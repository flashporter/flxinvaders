/* FlxInvaders: the lower screen and the 3D depth of the hand port (game/port.c).
   ADAPTATION: Flash has no second screen and no stereo picture; the left eye is the original frame, without what the
   lower screen shows. */
#include "platform/flash/port_hooks.h"

/* the playfield is a board that leans away: the top, where the aliens start, is far, the ship is on the screen */
/* as2c-base: fde51fde833c */
bool PortHooks_layer(void *object, float *depth)
{
	if (as3_is(object, &FlxText_class)) {
		return false; /* the message is on the lower screen */
	}
	const FlxObject *o = object;
	Number t = 1 - (o->y + o->height) / FlxG_height;
	*depth = (float)(0.9 * (t < 0 ? 0 : t > 1 ? 1 : t));
	return true;
}



/* the alien's picture in the colour of its row, as FlxSprite.color tints it */
static BitmapData *alien_picture(int row, uint32_t color)
{
	static BitmapData *pictures[5];
	if (pictures[row] == NULL) {
		BitmapData *sheet = FlxG_addBitmap(Alien_ImgAlien, false, false, NULL), *b = pictures[row] = BitmapData_new(16, 16, true, 0);
		ColorTransform c = ColorTransform_new((color >> 16 & 255) / 255.0, (color >> 8 & 255) / 255.0, (color & 255) / 255.0, 1, 0, 0, 0, 0);
		BitmapData_draw(b, sheet, NULL, &c, NULL, NULL, false);
	}
	return pictures[row];
}

/* a radar of the alien formation, the bullets in the gun, the shields */
/* as2c-base: 93c8e46e27f1 */
bool PortHooks_drawBottom(BitmapData *dst)
{
	char line[64];
	PortHooks_rect(dst, 0, 0, 320, 240, 0xFF000000u);
	PortHooks_text(dst, 0, 6, 320, "FLX INVADERS", 16, 0xFFFFFFFFu, "center", NULL);
	PlayState *s = PORT_STATE(PlayState);
	if (s == NULL || s->aliens == NULL || s->playerBullets == NULL || s->shields == NULL) {
		return true;
	}
	if (FlxG_scores != NULL && FlxG_scores->length > 0 && any_is_str(List_get(FlxG_scores, 0))) {
		PortHooks_text(dst, 0, 28, 320, any_to_str(List_get(FlxG_scores, 0)), 8, 0xFF00F225u, "center", NULL);
	}
	/* the formation: every alien in its row's colour, dark when it was shot */
	static const uint32_t colors[] = {0xFF0090E9u, 0xFF00F2E9u, 0xFF00F225u, 0xFFF0F225u, 0xFFFF0012u};
	int alive = 0;
	for (uint32_t i = 0; i < s->aliens->members->length && i < 50; i++) {
		const FlxBasic *alien = List_getObj(s->aliens->members, (int32_t)i);
		int x = 43 + (int)(i % 10) * 24, y = 42 + (int)(i / 10) * 17;
		bool there = alien != NULL && alien->exists;
		PortHooks_picture(dst, alien_picture((int)(i / 10), colors[i / 10]), x, y, 1, there ? 1 : 0.15);
		alive += there;
	}
	snprintf(line, sizeof line, "ALIENS  %d / 50", alive);
	PortHooks_text(dst, 0, 128, 320, line, 16, 0xFFFFFFFFu, "center", NULL);
	/* bullets ready to fire (the gun holds 8) */
	int ready = 0;
	for (uint32_t i = 0; i < s->playerBullets->members->length; i++) {
		const FlxBasic *b = List_getObj(s->playerBullets->members, (int32_t)i);
		ready += b != NULL && !b->exists;
	}
	PortHooks_text(dst, 20, 160, 100, "GUN", 8, 0xFFAAAAAAu, "left", NULL);
	for (int i = 0; i < 8; i++)
		PortHooks_rect(dst, 60 + i * 10, 158, 4, 12, i < ready ? 0xFFFFFFFFu : 0xFF303030u);
	int blocks = FlxGroup_countLiving(s->shields);
	PortHooks_text(dst, 170, 160, 100, "SHIELDS", 8, 0xFFAAAAAAu, "left", NULL);
	PortHooks_bar(dst, 226, 158, 74, 12, blocks < 0 ? 0 : blocks, 64, 0xFFFFFFFFu);
	PortHooks_text(dst, 0, 196, 320, "D-Pad: move     A / B / L / R: fire", 8, 0xFFFFFFFFu, "center", NULL);
	return true;
}
