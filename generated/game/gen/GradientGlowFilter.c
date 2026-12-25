/* flash/filters/GradientGlowFilter.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT GradientGlowFilter_gvt = {
	.BitmapFilter_shadowAlone = (void *)GradientGlowFilter_shadowAlone,
	.BitmapFilter_aloneAt = (void *)GradientGlowFilter_aloneAt,
	.BitmapFilter_clone = (void *)GradientGlowFilter_clone,
	.BitmapFilter_isNoOp = (void *)BitmapFilter_isNoOp,
	.BitmapFilter_applyTo = (void *)GradientGlowFilter_applyTo,
	.BitmapFilter_padX = (void *)GradientGlowFilter_padX,
	.BitmapFilter_padY = (void *)GradientGlowFilter_padY,
	.BitmapFilter_filterKey = (void *)GradientGlowFilter_filterKey,
	.BitmapFilter_sigKey = (void *)GradientGlowFilter_sigKey,
	.BitmapFilter_gpuScratch = (void *)BitmapFilter_gpuScratch,
};
static const As3GcRef GradientGlowFilter_gcRefs[] = {
	{(uint16_t)offsetof(GradientGlowFilter, colors), 0},
	{(uint16_t)offsetof(GradientGlowFilter, alphas), 0},
	{(uint16_t)offsetof(GradientGlowFilter, ratios), 0},
	{(uint16_t)offsetof(GradientGlowFilter, type), 0},
};
const As3Class GradientGlowFilter_class = {
	"GradientGlowFilter", &BitmapFilter_class, NULL,
	.gvt = &GradientGlowFilter_gvt,
	.gcRefs = GradientGlowFilter_gcRefs,
	.gcRefCount = 4,
	.qualified = "flash.filters::GradientGlowFilter",
};

GradientGlowFilter *GradientGlowFilter_new(Number distance, Number angle, As3List *colors, As3List *alphas, As3List *ratios, Number blurX, Number blurY, Number strength, int32_t quality, const char *type, bool knockout)
{
	GradientGlowFilter *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &GradientGlowFilter_class;
	BitmapFilter_fields((BitmapFilter *)self);
	GradientGlowFilter_fields((GradientGlowFilter *)self);
	GradientGlowFilter_ctor(self, distance, angle, colors, alphas, ratios, blurX, blurY, strength, quality, type, knockout);
	return self;
}

void GradientGlowFilter_ctor(GradientGlowFilter *self, Number distance, Number angle, As3List *colors, As3List *alphas, As3List *ratios, Number blurX, Number blurY, Number strength, int32_t quality, const char *type, bool knockout)
{
	SUPER(BitmapFilter_ctor((BitmapFilter *)self));
	self->distance = distance;
	self->angle = angle;
	AS3_STORE_FIELD(As3List *, self, self->colors, colors);
	AS3_STORE_FIELD(As3List *, self, self->alphas, alphas);
	AS3_STORE_FIELD(As3List *, self, self->ratios, ratios);
	self->blurX = blurX;
	self->blurY = blurY;
	self->strength = strength;
	self->quality = quality;
	AS3_STORE_FIELD(const char *, self, self->type, type);
	self->knockout = knockout;
}

Number GradientGlowFilter_filterKey(GradientGlowFilter *self, Number h)
{
	AS3_SELF(self);
	return BitmapFilter_gradientKey(((h * 0.97) + 29.0), LIST_NUMS(self->distance, self->angle, self->blurX, self->blurY, self->strength, self->quality), self->colors, self->alphas, self->ratios, self->type, self->knockout);
	return NAN;
}

Number GradientGlowFilter_sigKey(GradientGlowFilter *self, Number h)
{
	AS3_SELF(self);
	return V_BitmapFilter_filterKey(self, h);
	return NAN;
}

BitmapFilter *GradientGlowFilter_shadowAlone(GradientGlowFilter *self, Number r)
{
	AS3_SELF(self);
	return (BitmapFilter *)GradientGlowFilter_new((self->distance * r), self->angle, self->colors, self->alphas, self->ratios, (self->blurX * r), (self->blurY * r), self->strength, self->quality, self->type, true);
	return NULL;
}

int32_t GradientGlowFilter_aloneAt(GradientGlowFilter *self)
{
	AS3_SELF(self);
	return BitmapFilter_typeAt(self->type, self->knockout);
	return 0;
}

BitmapFilter *GradientGlowFilter_clone(GradientGlowFilter *self)
{
	Number _t1;
	Number _t2;
	As3List *_t3;
	As3List *_t4;
	As3List *_t5;
	AS3_SELF(self);
	return (BitmapFilter *)(_t1 = self->distance, _t2 = self->angle, _t3 = ((self->colors == NULL) ? NULL : List_slice(AS3_NN(As3List *, self->colors), 0, 0x7fffffff)), _t4 = ((self->alphas == NULL) ? NULL : List_slice(AS3_NN(As3List *, self->alphas), 0, 0x7fffffff)), _t5 = ((self->ratios == NULL) ? NULL : List_slice(AS3_NN(As3List *, self->ratios), 0, 0x7fffffff)), GradientGlowFilter_new(_t1, _t2, _t3, _t4, _t5, self->blurX, self->blurY, self->strength, self->quality, self->type, self->knockout));
	return NULL;
}

int32_t GradientGlowFilter_padX(GradientGlowFilter *self)
{
	AS3_SELF(self);
	return (as3_streq(self->type, "inner") ? 0 : BitmapFilter_reachOf(self->blurX, self->distance, self->quality));
	return 0;
}

int32_t GradientGlowFilter_padY(GradientGlowFilter *self)
{
	AS3_SELF(self);
	return (as3_streq(self->type, "inner") ? 0 : BitmapFilter_reachOf(self->blurY, self->distance, self->quality));
	return 0;
}

void GradientGlowFilter_applyTo(GradientGlowFilter *self, BitmapData *target, BitmapData *source, Rectangle *sourceRect, Point *destPoint)
{
	Number a = NAN;
	BitmapData *_t1;
	const BitmapData *_t2;
	Rectangle _t3;
	Point _t4;
	As3List *_t5;
	As3List *_t6;
	As3List *_t7;
	Number _t8;
	Number _t9;
	Number _t10;
	int32_t _t11;
	Number _t12;
	Number _t13;
	AS3_SELF(self);
	BitmapFilter_needAlpha(target);
	a = ((Number)(self->angle * Math_PI) / 180);
	_t1 = target, _t2 = (const BitmapData *)source, _t3 = (*sourceRect), _t4 = (*destPoint), _t5 = self->colors, _t6 = self->alphas, _t7 = self->ratios, _t8 = self->blurX, _t9 = self->blurY, _t10 = self->strength, _t11 = self->quality, _t12 = (cos(a) * self->distance), _t13 = (sin(a) * self->distance), FilterNative_gradient(_t1, _t2, _t3, _t4, _t5, _t6, _t7, _t8, _t9, _t10, _t11, _t12, _t13, false, (as3_streq(self->type, "inner") ? 0 : (as3_streq(self->type, "outer") ? 1 : 2)), self->knockout);
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void GradientGlowFilter_fields(GradientGlowFilter *self)
{
	self->distance = NAN;
	self->angle = NAN;
	self->blurX = NAN;
	self->blurY = NAN;
	self->strength = NAN;
}

void GradientGlowFilter_static_init(void)
{
}
