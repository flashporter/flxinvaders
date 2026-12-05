/* PlayerShip.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char PlayerShip_ImgShip[] = "ship.png";
static const GameVT PlayerShip_gvt = {
	.FlxBasic_destroy = (void *)FlxSprite_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)PlayerShip_update,
	.FlxBasic_postUpdate = (void *)FlxSprite_postUpdate,
	.FlxBasic_draw = (void *)FlxSprite_draw,
	.FlxBasic_drawDebug = (void *)FlxObject_drawDebug,
	.FlxBasic_kill = (void *)FlxBasic_kill,
	.FlxObject_overlaps = (void *)FlxObject_overlaps,
	.FlxObject_overlapsAt = (void *)FlxObject_overlapsAt,
	.FlxObject_overlapsPoint = (void *)FlxObject_overlapsPoint,
	.FlxObject_onScreen = (void *)FlxSprite_onScreen,
	.FlxSprite_get_color = (void *)FlxSprite_get_color,
	.FlxSprite_set_color = (void *)FlxSprite_set_color,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
};
const As3Class PlayerShip_class = {
	"PlayerShip", &FlxSprite_class, (void *(*)(void))PlayerShip_new,
	.gvt = &PlayerShip_gvt,
};

PlayerShip *PlayerShip_new(void)
{
	if (!PlayerShip_inited)
		PlayerShip_static_init();
	PlayerShip *self = as3_alloc_obj(sizeof *self);
	self->klass = &PlayerShip_class;
	self->x = NAN;
	self->y = NAN;
	self->width = NAN;
	self->height = NAN;
	self->mass = NAN;
	self->elasticity = NAN;
	self->angle = NAN;
	self->angularVelocity = NAN;
	self->angularAcceleration = NAN;
	self->angularDrag = NAN;
	self->maxAngular = NAN;
	self->_flickerTimer = NAN;
	self->health = NAN;
	self->pathSpeed = NAN;
	self->pathAngle = NAN;
	self->_frameTimer = NAN;
	AS3_STORE_WB_ANY(self->_callback, ANY_NULL);
	self->_alpha = NAN;
	self->_bakedRotation = NAN;
	PlayerShip_ctor(self);
	return self;
}

/* Constructor for the player - just initializing a simple sprite using a graphic. */
void PlayerShip_ctor(PlayerShip *self)
{
	/* This initializes this sprite object with the graphic of the ship and */
	/* positions it in the middle of the screen. */
	SUPER(FlxSprite_ctor((FlxSprite *)self, (((Number)FlxG_width / 2) - 6), (Number)(((int64_t)FlxG_height - 12)), PlayerShip_ImgShip));
}

/* Basic game loop function again! */
void PlayerShip_update(PlayerShip *self)
{
	FlxSprite *bullet = NULL;
	AS3_SELF(self);
	/* Controls! */
	AS3_NN(FlxPoint *, self->velocity)->x = 0;
	/* Default velocity to zero */
	if (AS3_NN(Keyboard *, FlxG_keys)->LEFT) {
		AS3_NN(FlxPoint *, self->velocity)->x -= 150;
	}
	/* If the player is pressing left, set velocity to left 150 */
	if (AS3_NN(Keyboard *, FlxG_keys)->RIGHT) {
		AS3_NN(FlxPoint *, self->velocity)->x += 150;
	}
	/* If the player is pressing right, then right 150 */
	/* Just like in PlayState, this is easy to forget but very important! */
	/* Call this to automatically evaluate your velocity and position and stuff. */
	SUPER(FlxBasic_update((FlxBasic *)self));
	/* Here we are stopping the player from moving off the screen, */
	/* with a little border or margin of 4 pixels. */
	if (self->x > ((FlxG_width - self->width) - 4)) {
		self->x = ((FlxG_width - self->width) - 4);
	}
	/* Checking and setting the right side boundary */
	if (self->x < 4) {
		self->x = 4;
	}
	/* Checking and setting the left side boundary */
	/* Finally, we gotta shoot some bullets amirite?  First we check to see if the */
	/* space bar was just pressed (no autofire in space invaders you guys) */
	if (Input_justPressed((Input *)FlxG_keys, "SPACE")) {
		/* Space bar was pressed!  FIRE A BULLET */
		bullet = AS3_AS((void *)FlxGroup_recycle((FlxGroup *)(AS3_NN(PlayState *, (AS3_AS((void *)FlxG_get_state(), PlayState)))->playerBullets), NULL), FlxSprite);
		FlxObject_reset((FlxObject *)bullet, ((self->x + ((Number)self->width / 2)) - ((Number)(AS3_NN(FlxSprite *, bullet)->width) / 2)), self->y);
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, bullet)->velocity)->y = (-140);
	}
}

bool PlayerShip_inited;
void PlayerShip_static_init(void)
{
	if (PlayerShip_inited)
		return;
	PlayerShip_inited = true;
	FlxSprite_static_init();
}
