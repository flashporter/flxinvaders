/* flash/media/SoundTransform.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class SoundTransform_class = {
	"SoundTransform", NULL, NULL,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "flash.media::SoundTransform",
};

SoundTransform *SoundTransform_new(Number vol, Number panning)
{
	SoundTransform *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &SoundTransform_class;
	SoundTransform_fields((SoundTransform *)self);
	SoundTransform_ctor(self, vol, panning);
	return self;
}

void SoundTransform_ctor(SoundTransform *self, Number vol, Number panning)
{
	self->volume = vol;
	self->pan = panning;
}

/* what an object's soundTransform gives and takes in Flash: a copy, never the object's own */
SoundTransform *SoundTransform_copyOf(SoundTransform *t)
{
	SoundTransform *c = NULL;
	c = SoundTransform_new(1, 0);
	if (t != NULL) {
		AS3_NN(SoundTransform *, c)->volume = AS3_NN(SoundTransform *, t)->volume;
		AS3_NN(SoundTransform *, c)->pan = AS3_NN(SoundTransform *, t)->pan;
		AS3_NN(SoundTransform *, c)->leftToLeft = AS3_NN(SoundTransform *, t)->leftToLeft;
		AS3_NN(SoundTransform *, c)->leftToRight = AS3_NN(SoundTransform *, t)->leftToRight;
		AS3_NN(SoundTransform *, c)->rightToLeft = AS3_NN(SoundTransform *, t)->rightToLeft;
		AS3_NN(SoundTransform *, c)->rightToRight = AS3_NN(SoundTransform *, t)->rightToRight;
	}
	return c;
	return NULL;
}

/* what is kept when a program sets one: whole hundredths, cut. A pan is kept as the two sides' square roots, and read back */
/* from the left one (recorded in Adobe AIR: swf2es, tests/player sprite-sound: 0.9583, -0.333 read 0.95, -0.3224999999999998) */
SoundTransform *SoundTransform_kept(SoundTransform *t)
{
	SoundTransform *c = NULL;
	SoundTransform *_t1;
	SoundTransform *_t2;
	SoundTransform *_t3;
	SoundTransform *_t4;
	SoundTransform *_t5;
	SoundTransform *_t6;
	SoundTransform *_t7;
	if (t == NULL) {
		as3_throw(any_obj(TypeError_new("Error #2007: Parameter soundTransform must be non-null.", 2007)));
	}
	c = SoundTransform_copyOf(t);
	if (((AS3_NN(SoundTransform *, c)->pan != 0) && (AS3_NN(SoundTransform *, c)->leftToLeft == 1)) && (AS3_NN(SoundTransform *, c)->rightToRight == 1)) {
		_t1 = c, AS3_NN(SoundTransform *, _t1)->leftToLeft = Math_sqrt((1 - AS3_NN(SoundTransform *, c)->pan));
		_t2 = c, AS3_NN(SoundTransform *, _t2)->rightToRight = Math_sqrt((1 + AS3_NN(SoundTransform *, c)->pan));
	}
	_t3 = c, AS3_NN(SoundTransform *, _t3)->volume = ((Number)(AS3_INT((AS3_NN(SoundTransform *, c)->volume * 100))) / 100);
	_t4 = c, AS3_NN(SoundTransform *, _t4)->leftToLeft = ((Number)(AS3_INT((AS3_NN(SoundTransform *, c)->leftToLeft * 100))) / 100);
	_t5 = c, AS3_NN(SoundTransform *, _t5)->leftToRight = ((Number)(AS3_INT((AS3_NN(SoundTransform *, c)->leftToRight * 100))) / 100);
	_t6 = c, AS3_NN(SoundTransform *, _t6)->rightToLeft = ((Number)(AS3_INT((AS3_NN(SoundTransform *, c)->rightToLeft * 100))) / 100);
	_t7 = c, AS3_NN(SoundTransform *, _t7)->rightToRight = ((Number)(AS3_INT((AS3_NN(SoundTransform *, c)->rightToRight * 100))) / 100);
	if (AS3_NN(SoundTransform *, c)->pan != 0) {
		AS3_NN(SoundTransform *, c)->pan = (1 - (AS3_NN(SoundTransform *, c)->leftToLeft * AS3_NN(SoundTransform *, c)->leftToLeft));
	}
	return c;
	return NULL;
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void SoundTransform_fields(SoundTransform *self)
{
	self->volume = NAN;
	self->pan = NAN;
	self->leftToLeft = 1;
	self->leftToRight = 0;
	self->rightToLeft = 0;
	self->rightToRight = 1;
}

void SoundTransform_static_init(void)
{
}
