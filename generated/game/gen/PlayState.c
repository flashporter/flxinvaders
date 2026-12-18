/* PlayState.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT PlayState_gvt = {
	.FlxBasic_destroy = (void *)FlxGroup_destroy,
	.FlxBasic_preUpdate = (void *)FlxGroup_preUpdate,
	.FlxBasic_update = (void *)PlayState_update,
	.FlxBasic_postUpdate = (void *)FlxBasic_postUpdate,
	.FlxBasic_draw = (void *)FlxGroup_draw,
	.FlxBasic_drawDebug = (void *)FlxBasic_drawDebug,
	.FlxBasic_kill = (void *)FlxGroup_kill,
	.FlxState_create = (void *)PlayState_create,
};
static const As3GcRef PlayState_gcRefs[] = {
	{(uint16_t)offsetof(PlayState, cameras), 0},
	{(uint16_t)offsetof(PlayState, members), 0},
	{(uint16_t)offsetof(PlayState, _sortIndex), 0},
	{(uint16_t)offsetof(PlayState, player), 0},
	{(uint16_t)offsetof(PlayState, playerBullets), 0},
	{(uint16_t)offsetof(PlayState, aliens), 0},
	{(uint16_t)offsetof(PlayState, alienBullets), 0},
	{(uint16_t)offsetof(PlayState, shields), 0},
	{(uint16_t)offsetof(PlayState, vsPlayerBullets), 0},
	{(uint16_t)offsetof(PlayState, vsAlienBullets), 0},
};
const As3Class PlayState_class = {
	"PlayState", &FlxState_class, (void *(*)(void))PlayState_new,
	.gvt = &PlayState_gvt,
	.gcRefs = PlayState_gcRefs,
	.gcRefCount = 10,
};

PlayState *PlayState_new(void)
{
	PlayState *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &PlayState_class;
	self->length = NAN;
	PlayState_ctor(self);
	return self;
}

void PlayState_ctor(PlayState *self)
{
	SUPER(FlxState_ctor((FlxState *)self));
}

/* This is where we create the main game state! */
/* Inside this function we will create and orient all the important game objects. */
void PlayState_create(PlayState *self)
{
	int32_t i = 0;
	uint32_t numPlayerBullets = 0;
	FlxSprite *sprite = NULL;
	uint32_t numAlienBullets = 0;
	uint32_t numAliens = 0;
	Alien *a = NULL;
	As3List *colors = NULL;
	FlxText *t = NULL;
	int32_t _t1;
	int32_t _t2;
	As3List *_t3;
	int32_t _t4;
	uint32_t _t5;
	Number _t6;
	int64_t _t7;
	AS3_SELF(self);
	/* We're using the global scores array to store a basic, state-independent status string. */
	/* If there is no status string (the scores array is empty) then make a new welcome message. */
	if ((int64_t)(List_length(AS3_NN(As3List *, FlxG_scores))) <= (int64_t)0) {
		List_set(FlxG_scores, 0, any_str("WELCOME TO FLX INVADERS"));
	}
	/* First we will instantiate the bullets you fire at your enemies. */
	numPlayerBullets = 8;
	AS3_STORE_FIELD(FlxGroup *, self, self->playerBullets, FlxGroup_new(numPlayerBullets));
	/* Initializing the array is very important and easy to forget! */
	for (i = 0; (int64_t)i < (int64_t)numPlayerBullets; i++) {
		/* Create 8 bullets for the player to recycle */
		sprite = FlxSprite_new((-100), (-100), NULL);
		/* Instantiate a new sprite offscreen */
		FlxSprite_makeGraphic((FlxSprite *)sprite, 2, 8, 0xffffffffu, false, NULL);
		/* Create a 2x8 white box */
		AS3_NN(FlxSprite *, sprite)->exists = false;
		FlxGroup_add((FlxGroup *)self->playerBullets, (FlxBasic *)sprite);
		/* Add it to the group of player bullets */
	}
	FlxGroup_add((FlxGroup *)self, (FlxBasic *)self->playerBullets);
	/* NOTE: what we're doing here with bullets might seem kind of complicated but */
	/* it is a good thing to get into the practice of doing.  What we are doing */
	/* is creating a big pile of bullets that we can recycle, because there are only */
	/* ever like 10 bullets or something on screen at once anyways. */
	/* Now that we have a list of bullets, we can initialize the player (and give them the bullets) */
	AS3_STORE_FIELD(PlayerShip *, self, self->player, PlayerShip_new());
	FlxGroup_add((FlxGroup *)self, (FlxBasic *)self->player);
	/* Adds the player to the state */
	/* Then we kind of do the same thing for the enemy invaders; first we make their bullets. */
	numAlienBullets = 32;
	AS3_STORE_FIELD(FlxGroup *, self, self->alienBullets, FlxGroup_new(numAlienBullets));
	for (i = 0; (int64_t)i < (int64_t)numAlienBullets; i++) {
		sprite = FlxSprite_new((-100), (-100), NULL);
		FlxSprite_makeGraphic((FlxSprite *)sprite, 2, 8, 0xffffffffu, false, NULL);
		AS3_NN(FlxSprite *, sprite)->exists = false;
		FlxGroup_add((FlxGroup *)self->alienBullets, (FlxBasic *)sprite);
	}
	FlxGroup_add((FlxGroup *)self, (FlxBasic *)self->alienBullets);
	/* ...then we go through and make the invaders.  This looks all mathy but it's not that bad! */
	/* We're basically making 5 rows of 10 invaders, and each row is a different color. */
	numAliens = 50;
	AS3_STORE_FIELD(FlxGroup *, self, self->aliens, FlxGroup_new(numAliens));
	colors = LIST(any_num(FlxG_BLUE), any_num((((int32_t)(FlxG_BLUE) | (int32_t)(FlxG_GREEN)))), any_num(FlxG_GREEN), any_num((((int32_t)(FlxG_GREEN) | (int32_t)(FlxG_RED)))), any_num(FlxG_RED));
	for (i = 0; (int64_t)i < (int64_t)numAliens; i++) {
		a = (_t1 = AS3_INT((8 + ((as3_mod(i, 10)) * 32))), _t2 = AS3_INT((24 + ((Number)(AS3_INT(((Number)i / 10))) * 32))), _t5 = AS3_UINT(any_to_num((_t3 = colors, _t4 = AS3_INT(((Number)i / 10)), List_get(_t3, _t4)))), Alien_new(_t1, _t2, _t5, self->alienBullets));
		/* The X position of the alien */
		/* The Y position of the alien */
		FlxGroup_add((FlxGroup *)self->aliens, (FlxBasic *)a);
	}
	FlxGroup_add((FlxGroup *)self, (FlxBasic *)self->aliens);
	/* Finally, we're going to make the little box shields at the bottom of the screen. */
	/* Each shield is made up of a bunch of little white 2x2 pixel blocks. */
	/* That way they look like they're getting chipped apart as they get shot. */
	/* This also looks kind of crazy and mathy (it sort of is), but we're just */
	/* telling the game where to put all the individual bits that make up each box. */
	AS3_STORE_FIELD(FlxGroup *, self, self->shields, FlxGroup_new(0));
	for (i = 0; i < 64; i++) {
		sprite = (_t6 = ((32 + ((Number)80 * (AS3_INT(((Number)i / 16))))) + ((as3_mod(i, 4)) * 4)), FlxSprite_new(_t6, (_t7 = ((int64_t)FlxG_height - 32), (_t7 + (((Number)(AS3_INT(((Number)(as3_mod(i, 16)) / 4))) * 4)))), NULL));
		/* The X position of this shield piece */
		/* The Y position of this shield piece */
		AS3_NN(FlxSprite *, sprite)->active = false;
		FlxSprite_makeGraphic((FlxSprite *)sprite, 4, 4, 0xffffffffu, false, NULL);
		FlxGroup_add((FlxGroup *)self->shields, (FlxBasic *)sprite);
	}
	FlxGroup_add((FlxGroup *)self, (FlxBasic *)self->shields);
	/* This "meta-group" stores the things the player bullets can shoot. */
	AS3_STORE_FIELD(FlxGroup *, self, self->vsPlayerBullets, FlxGroup_new(0));
	FlxGroup_add((FlxGroup *)self->vsPlayerBullets, (FlxBasic *)self->shields);
	FlxGroup_add((FlxGroup *)self->vsPlayerBullets, (FlxBasic *)self->aliens);
	/* This "meta-group" stores the things the alien bullets can shoot. */
	AS3_STORE_FIELD(FlxGroup *, self, self->vsAlienBullets, FlxGroup_new(0));
	FlxGroup_add((FlxGroup *)self->vsAlienBullets, (FlxBasic *)self->shields);
	FlxGroup_add((FlxGroup *)self->vsAlienBullets, (FlxBasic *)self->player);
	/* Then we're going to add a text field to display the label we're storing in the scores array. */
	t = FlxText_new(4, 4, (uint32_t)(((int64_t)FlxG_width - 8)), any_coerce_str(List_get(FlxG_scores, 0)), true);
	FlxText_set_alignment(t, "center");
	FlxGroup_add((FlxGroup *)self, (FlxBasic *)t);
}

/* This is the main game loop function, where all the logic is done. */
void PlayState_update(PlayState *self)
{
	AS3_SELF(self);
	/* This just says if the user clicked on the game to hide the cursor */
	if (Mouse_justPressed((Mouse *)FlxG_mouse)) {
		Mouse_hide((Mouse *)FlxG_mouse);
	}
	/* Space invaders doesn't really even use collisions, we're just checking for overlaps between */
	/* the bullets flying around and the shields and player and stuff. */
	FlxG_overlap((FlxBasic *)self->playerBullets, (FlxBasic *)self->vsPlayerBullets, any_fn(self, (void *)PlayState_stuffHitStuff), any_obj(NULL));
	FlxG_overlap((FlxBasic *)self->alienBullets, (FlxBasic *)self->vsAlienBullets, any_fn(self, (void *)PlayState_stuffHitStuff), any_obj(NULL));
	/* THIS IS SUPER IMPORTANT and also easy to forget.  But all those objects that we added */
	/* to the state earlier (i.e. all of everything) will not get automatically updated */
	/* if you forget to call this function.  This is basically saying "state, call update */
	/* right now on all of the objects that were added." */
	SUPER(FlxGroup_update((FlxGroup *)self));
	/* Now that everything has been updated, we are going to check and see if there */
	/* is a game over yet.  There are two ways to get a game over - player dies, */
	/* OR player kills all aliens.  First we check to see if the player is dead: */
	if (!(AS3_NN(PlayerShip *, self->player)->exists)) {
		List_set(FlxG_scores, 0, any_str("YOU LOST"));
		/* Player died, so set our label to YOU LOST */
		FlxG_resetState();
	} else if (FlxGroup_getFirstExtant((FlxGroup *)self->aliens) == NULL) {
		List_set(FlxG_scores, 0, any_str("YOU WON"));
		/* No aliens left; you win! */
		FlxG_resetState();
	}
}

/* We want aliens to mow down shields when they touch them, not die */
void PlayState_stuffHitStuff(PlayState *self, FlxObject *Object1, FlxObject *Object2)
{
	AS3_SELF(self);
	V_FlxBasic_kill(Object1);
	V_FlxBasic_kill(Object2);
}

void PlayState_static_init(void)
{
}
