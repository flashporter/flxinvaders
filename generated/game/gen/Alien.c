/* Alien.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char Alien_ImgAlien[] = "alien.png";
static const GameVT Alien_gvt = {
	.FlxBasic_destroy = (void *)FlxSprite_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)Alien_update,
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
static const As3GcRef Alien_gcRefs[] = {
	{(uint16_t)offsetof(Alien, cameras), 0},
	{(uint16_t)offsetof(Alien, velocity), 0},
	{(uint16_t)offsetof(Alien, acceleration), 0},
	{(uint16_t)offsetof(Alien, drag), 0},
	{(uint16_t)offsetof(Alien, maxVelocity), 0},
	{(uint16_t)offsetof(Alien, scrollFactor), 0},
	{(uint16_t)offsetof(Alien, _point), 0},
	{(uint16_t)offsetof(Alien, _rect), 0},
	{(uint16_t)offsetof(Alien, last), 0},
	{(uint16_t)offsetof(Alien, path), 0},
	{(uint16_t)offsetof(Alien, origin), 0},
	{(uint16_t)offsetof(Alien, offset), 0},
	{(uint16_t)offsetof(Alien, scale), 0},
	{(uint16_t)offsetof(Alien, blend), 0},
	{(uint16_t)offsetof(Alien, framePixels), 0},
	{(uint16_t)offsetof(Alien, _animations), 0},
	{(uint16_t)offsetof(Alien, _curAnim), 0},
	{(uint16_t)offsetof(Alien, _callback), 1},
	{(uint16_t)offsetof(Alien, _pixels), 0},
	{(uint16_t)offsetof(Alien, _flashPoint), 0},
	{(uint16_t)offsetof(Alien, _flashRect), 0},
	{(uint16_t)offsetof(Alien, _flashRect2), 0},
	{(uint16_t)offsetof(Alien, _flashPointZero), 0},
	{(uint16_t)offsetof(Alien, _colorTransform), 0},
	{(uint16_t)offsetof(Alien, _matrix), 0},
};
const As3Class Alien_class = {
	"Alien", &FlxSprite_class, NULL,
	.gvt = &Alien_gvt,
	.gcRefs = Alien_gcRefs,
	.gcRefCount = 25,
};

Alien *Alien_new(int32_t X, int32_t Y, uint32_t Color, FlxGroup *Bullets)
{
	if (!Alien_inited)
		Alien_static_init();
	Alien *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Alien_class;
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
	self->shotClock = NAN;
	Alien_ctor(self, X, Y, Color, Bullets);
	return self;
}

/* This is the constructor for the squid monster. */
/* We are going to set up the basic values and then create a simple animation. */
void Alien_ctor(Alien *self, int32_t X, int32_t Y, uint32_t Color, FlxGroup *Bullets)
{
	As3List *_t1;
	SUPER(FlxSprite_ctor((FlxSprite *)self, X, Y, NULL));
	/* Initialize sprite object */
	FlxSprite_loadGraphic((FlxSprite *)self, Alien_ImgAlien, true, false, 0, 0, false);
	/* Load this animated graphic file */
	V_FlxSprite_set_color((FlxSprite *)self, Color);
	/* setting the color tints the plain white alien graphic */
	self->originalX = X;
	Alien_resetShotClock((Alien *)self);
	/* Time to create a simple animation!  alien.png has 3 frames of animation in it. */
	/* We want to play them in the order 1, 2, 3, 1 (but of course this stuff is 0-index). */
	/* To avoid a weird, annoying appearance the framerate is randomized a little bit */
	/* to a value between 6 and 10 (6+4) frames per second. */
	_t1 = LIST(any_num(0), any_num(1), any_num(0), any_num(2)), FlxSprite_addAnimation((FlxSprite *)self, "Default", _t1, (6 + (FlxG_random() * 4)), true);
	/* Now that the animation is set up, it's very easy to play it back! */
	FlxSprite_play((FlxSprite *)self, "Default", false);
	/* Everybody move to the right! */
	AS3_NN(FlxPoint *, self->velocity)->x = 10;
}

/* Basic game loop is BACK y'all */
void Alien_update(Alien *self)
{
	FlxSprite *bullet = NULL;
	AS3_SELF(self);
	/* If alien has moved too far to the left, reverse direction and increase speed! */
	if (self->x < ((int64_t)self->originalX - 8)) {
		self->x = (Number)(((int64_t)self->originalX - 8));
		AS3_NN(FlxPoint *, self->velocity)->x = (-(AS3_NN(FlxPoint *, self->velocity)->x));
		AS3_NN(FlxPoint *, self->velocity)->y++;
	}
	if (self->x > ((int64_t)self->originalX + 8)) {
		/* If alien has moved too far to the right, reverse direction */
		self->x = (Number)(((int64_t)self->originalX + 8));
		AS3_NN(FlxPoint *, self->velocity)->x = (-(AS3_NN(FlxPoint *, self->velocity)->x));
	}
	/* Then do some bullet shooting logic */
	if (self->y > (FlxG_height * 0.35)) {
		self->shotClock -= FlxG_elapsed;
	}
	/* Only count down if on the bottom two-thirds of the screen */
	if (self->shotClock <= 0) {
		/* We counted down to zero, so it's time to shoot a bullet! */
		Alien_resetShotClock((Alien *)self);
		bullet = AS3_AS((void *)FlxGroup_recycle((FlxGroup *)(AS3_NN(PlayState *, (AS3_AS((void *)FlxG_get_state(), PlayState)))->alienBullets), NULL), FlxSprite);
		FlxObject_reset((FlxObject *)bullet, ((self->x + ((Number)self->width / 2)) - ((Number)(AS3_NN(FlxSprite *, bullet)->width) / 2)), self->y);
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, bullet)->velocity)->y = 65;
	}
}

/* This function just resets our bullet logic timer to a random value between 1 and 11 */
void Alien_resetShotClock(Alien *self)
{
	AS3_SELF(self);
	self->shotClock = (1 + (FlxG_random() * 10));
}

bool Alien_inited;
void Alien_static_init(void)
{
	if (Alien_inited)
		return;
	Alien_inited = true;
	FlxSprite_static_init();
}
