/* flash/filters/GradientBevelFilter.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT GradientBevelFilter_gvt = {
	.BitmapFilter_shadowAlone = (void *)GradientBevelFilter_shadowAlone,
	.BitmapFilter_aloneAt = (void *)GradientBevelFilter_aloneAt,
	.BitmapFilter_clone = (void *)GradientBevelFilter_clone,
	.BitmapFilter_isNoOp = (void *)BitmapFilter_isNoOp,
	.BitmapFilter_applyTo = (void *)GradientBevelFilter_applyTo,
	.BitmapFilter_padX = (void *)GradientBevelFilter_padX,
	.BitmapFilter_padY = (void *)GradientBevelFilter_padY,
	.BitmapFilter_filterKey = (void *)GradientBevelFilter_filterKey,
	.BitmapFilter_sigKey = (void *)GradientBevelFilter_sigKey,
	.BitmapFilter_gpuScratch = (void *)BitmapFilter_gpuScratch,
};
static const As3GcRef GradientBevelFilter_gcRefs[] = {
	{(uint16_t)offsetof(GradientBevelFilter, colors), 0},
	{(uint16_t)offsetof(GradientBevelFilter, alphas), 0},
	{(uint16_t)offsetof(GradientBevelFilter, ratios), 0},
	{(uint16_t)offsetof(GradientBevelFilter, type), 0},
};
const As3Class GradientBevelFilter_class = {
	"GradientBevelFilter", &BitmapFilter_class, NULL,
	.gvt = &GradientBevelFilter_gvt,
	.gcRefs = GradientBevelFilter_gcRefs,
	.gcRefCount = 4,
	.qualified = "flash.filters::GradientBevelFilter",
};

GradientBevelFilter *GradientBevelFilter_new(Number distance, Number angle, As3List *colors, As3List *alphas, As3List *ratios, Number blurX, Number blurY, Number strength, int32_t quality, const char *type, bool knockout)
{
	GradientBevelFilter *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &GradientBevelFilter_class;
	BitmapFilter_fields((BitmapFilter *)self);
	GradientBevelFilter_fields((GradientBevelFilter *)self);
	GradientBevelFilter_ctor(self, distance, angle, colors, alphas, ratios, blurX, blurY, strength, quality, type, knockout);
	return self;
}

void GradientBevelFilter_ctor(GradientBevelFilter *self, Number distance, Number angle, As3List *colors, As3List *alphas, As3List *ratios, Number blurX, Number blurY, Number strength, int32_t quality, const char *type, bool knockout)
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

Number GradientBevelFilter_filterKey(GradientBevelFilter *self, Number h)
{
	AS3_SELF(self);
	return BitmapFilter_gradientKey(((h * 0.97) + 23.0), LIST_NUMS(self->distance, self->angle, self->blurX, self->blurY, self->strength, self->quality), self->colors, self->alphas, self->ratios, self->type, self->knockout);
	return NAN;
}

Number GradientBevelFilter_sigKey(GradientBevelFilter *self, Number h)
{
	AS3_SELF(self);
	return V_BitmapFilter_filterKey(self, h);
	return NAN;
}

BitmapFilter *GradientBevelFilter_shadowAlone(GradientBevelFilter *self, Number r)
{
	AS3_SELF(self);
	return (BitmapFilter *)GradientBevelFilter_new((self->distance * r), self->angle, self->colors, self->alphas, self->ratios, (self->blurX * r), (self->blurY * r), self->strength, self->quality, self->type, true);
	return NULL;
}

int32_t GradientBevelFilter_aloneAt(GradientBevelFilter *self)
{
	AS3_SELF(self);
	return BitmapFilter_typeAt(self->type, self->knockout);
	return 0;
}

BitmapFilter *GradientBevelFilter_clone(GradientBevelFilter *self)
{
	Number _t1;
	Number _t2;
	As3List *_t3;
	As3List *_t4;
	As3List *_t5;
	AS3_SELF(self);
	return (BitmapFilter *)(_t1 = self->distance, _t2 = self->angle, _t3 = ((self->colors == NULL) ? NULL : List_slice(AS3_NN(As3List *, self->colors), 0, 0x7fffffff)), _t4 = ((self->alphas == NULL) ? NULL : List_slice(AS3_NN(As3List *, self->alphas), 0, 0x7fffffff)), _t5 = ((self->ratios == NULL) ? NULL : List_slice(AS3_NN(As3List *, self->ratios), 0, 0x7fffffff)), GradientBevelFilter_new(_t1, _t2, _t3, _t4, _t5, self->blurX, self->blurY, self->strength, self->quality, self->type, self->knockout));
	return NULL;
}

int32_t GradientBevelFilter_padX(GradientBevelFilter *self)
{
	AS3_SELF(self);
	return (as3_streq(self->type, "inner") ? 0 : BitmapFilter_reachOf(self->blurX, self->distance, self->quality));
	return 0;
}

int32_t GradientBevelFilter_padY(GradientBevelFilter *self)
{
	AS3_SELF(self);
	return (as3_streq(self->type, "inner") ? 0 : BitmapFilter_reachOf(self->blurY, self->distance, self->quality));
	return 0;
}

void GradientBevelFilter_applyTo(GradientBevelFilter *self, BitmapData *target, BitmapData *source, Rectangle *sourceRect, Point *destPoint)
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
	_t1 = target, _t2 = (const BitmapData *)source, _t3 = (*sourceRect), _t4 = (*destPoint), _t5 = self->colors, _t6 = self->alphas, _t7 = self->ratios, _t8 = self->blurX, _t9 = self->blurY, _t10 = self->strength, _t11 = self->quality, _t12 = (cos(a) * self->distance), _t13 = (sin(a) * self->distance), FilterNative_gradient(_t1, _t2, _t3, _t4, _t5, _t6, _t7, _t8, _t9, _t10, _t11, _t12, _t13, true, (as3_streq(self->type, "inner") ? 0 : (as3_streq(self->type, "outer") ? 1 : 2)), self->knockout);
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void GradientBevelFilter_fields(GradientBevelFilter *self)
{
	self->distance = NAN;
	self->angle = NAN;
	self->blurX = NAN;
	self->blurY = NAN;
	self->strength = NAN;
}

void GradientBevelFilter_static_init(void)
{
}
