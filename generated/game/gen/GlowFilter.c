/* flash/filters/GlowFilter.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT GlowFilter_gvt = {
	.BitmapFilter_shadowAlone = (void *)GlowFilter_shadowAlone,
	.BitmapFilter_aloneAt = (void *)GlowFilter_aloneAt,
	.BitmapFilter_clone = (void *)GlowFilter_clone,
	.BitmapFilter_isNoOp = (void *)GlowFilter_isNoOp,
	.BitmapFilter_applyTo = (void *)GlowFilter_applyTo,
	.BitmapFilter_padX = (void *)GlowFilter_padX,
	.BitmapFilter_padY = (void *)GlowFilter_padY,
	.BitmapFilter_filterKey = (void *)GlowFilter_filterKey,
	.BitmapFilter_sigKey = (void *)GlowFilter_sigKey,
	.BitmapFilter_gpuScratch = (void *)GlowFilter_gpuScratch,
};
const As3Class GlowFilter_class = {
	"GlowFilter", &BitmapFilter_class, NULL,
	.gvt = &GlowFilter_gvt,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "flash.filters::GlowFilter",
};

GlowFilter *GlowFilter_new(uint32_t color, Number alpha, Number blurX, Number blurY, Number strength, int32_t quality, bool inner, bool knockout)
{
	GlowFilter *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &GlowFilter_class;
	BitmapFilter_fields((BitmapFilter *)self);
	GlowFilter_fields((GlowFilter *)self);
	GlowFilter_ctor(self, color, alpha, blurX, blurY, strength, quality, inner, knockout);
	return self;
}

/* Flash keeps each value within its range: alpha 0 to 1, blur and strength 0 to 255, quality 0 to 15, a color without alpha */
Number GlowFilter_get_alpha(GlowFilter *self)
{
	AS3_SELF(self);
	return self->_alpha;
	return NAN;
}

/* Flash keeps each value within its range: alpha 0 to 1, blur and strength 0 to 255, quality 0 to 15, a color without alpha */
void GlowFilter_set_alpha(GlowFilter *self, Number value)
{
	AS3_SELF(self);
	self->_alpha = BitmapFilter_within(value, 0, 1);
}

uint32_t GlowFilter_get_color(GlowFilter *self)
{
	AS3_SELF(self);
	return self->_color;
	return 0;
}

void GlowFilter_set_color(GlowFilter *self, uint32_t value)
{
	AS3_SELF(self);
	self->_color = AS3_UINT(((int32_t)(value) & 0xFFFFFF));
}

Number GlowFilter_get_blurX(GlowFilter *self)
{
	AS3_SELF(self);
	return self->_blurX;
	return NAN;
}

void GlowFilter_set_blurX(GlowFilter *self, Number value)
{
	AS3_SELF(self);
	self->_blurX = BitmapFilter_within(value, 0, 255);
}

Number GlowFilter_get_blurY(GlowFilter *self)
{
	AS3_SELF(self);
	return self->_blurY;
	return NAN;
}

void GlowFilter_set_blurY(GlowFilter *self, Number value)
{
	AS3_SELF(self);
	self->_blurY = BitmapFilter_within(value, 0, 255);
}

Number GlowFilter_get_strength(GlowFilter *self)
{
	AS3_SELF(self);
	return self->_strength;
	return NAN;
}

void GlowFilter_set_strength(GlowFilter *self, Number value)
{
	AS3_SELF(self);
	self->_strength = BitmapFilter_within(value, 0, 255);
}

int32_t GlowFilter_get_quality(GlowFilter *self)
{
	AS3_SELF(self);
	return self->_quality;
	return 0;
}

void GlowFilter_set_quality(GlowFilter *self, int32_t value)
{
	AS3_SELF(self);
	self->_quality = ((value < 0) ? 0 : ((value > 15) ? 15 : value));
}

void GlowFilter_ctor(GlowFilter *self, uint32_t color, Number alpha, Number blurX, Number blurY, Number strength, int32_t quality, bool inner, bool knockout)
{
	SUPER(BitmapFilter_ctor((BitmapFilter *)self));
	GlowFilter_set_color(self, color);
	GlowFilter_set_alpha(self, alpha);
	GlowFilter_set_blurX(self, blurX);
	GlowFilter_set_blurY(self, blurY);
	GlowFilter_set_strength(self, strength);
	GlowFilter_set_quality(self, quality);
	self->inner = inner;
	self->knockout = knockout;
}

BitmapFilter *GlowFilter_clone(GlowFilter *self)
{
	AS3_SELF(self);
	return (BitmapFilter *)GlowFilter_new(GlowFilter_get_color(self), GlowFilter_get_alpha(self), GlowFilter_get_blurX(self), GlowFilter_get_blurY(self), GlowFilter_get_strength(self), GlowFilter_get_quality(self), self->inner, self->knockout);
	return NULL;
}

/* an outer glow with no strength or alpha leaves the picture as it is (FilterNative.shadow's scale is 0) */
bool GlowFilter_noOp(GlowFilter *self)
{
	AS3_SELF(self);
	return ((!self->inner && !self->knockout) && !(((GlowFilter_get_strength(self) * GlowFilter_get_alpha(self)) > 0)));
	return false;
}

bool GlowFilter_isNoOp(GlowFilter *self)
{
	AS3_SELF(self);
	return GlowFilter_noOp((GlowFilter *)self);
	return false;
}

void GlowFilter_applyTo(GlowFilter *self, BitmapData *target, BitmapData *source, Rectangle *sourceRect, Point *destPoint)
{
	AS3_SELF(self);
	BitmapFilter_needAlpha(target);
	if (GlowFilter_noOp((GlowFilter *)self)) {
		BitmapFilter_copyUnfiltered(target, source, sourceRect, destPoint);
		return;
	}
	BitmapFilter_shadow(target, source, sourceRect, destPoint, GlowFilter_get_color(self), GlowFilter_get_alpha(self), GlowFilter_get_blurX(self), GlowFilter_get_blurY(self), GlowFilter_get_strength(self), GlowFilter_get_quality(self), 0, 0, self->inner, self->knockout, false);
}

int32_t GlowFilter_padX(GlowFilter *self)
{
	Number _t1;
	AS3_SELF(self);
	if (self->inner || GlowFilter_noOp((GlowFilter *)self)) {
		return 0;
	}
	return AS3_INT(((GlowFilter_get_blurX(self) > 0) ? Math_min(BitmapFilter_REACH_MOST, ((_t1 = ceil((GlowFilter_get_blurX(self) * 0.5)), (_t1 * Math_max(1, Math_min(3, GlowFilter_get_quality(self))))) + 1)) : 0));
	return 0;
}

int32_t GlowFilter_padY(GlowFilter *self)
{
	Number _t1;
	AS3_SELF(self);
	if (self->inner || GlowFilter_noOp((GlowFilter *)self)) {
		return 0;
	}
	return AS3_INT(((GlowFilter_get_blurY(self) > 0) ? Math_min(BitmapFilter_REACH_MOST, ((_t1 = ceil((GlowFilter_get_blurY(self) * 0.5)), (_t1 * Math_max(1, Math_min(3, GlowFilter_get_quality(self))))) + 1)) : 0));
	return 0;
}

/* FilterNative.shadow uses the blur widths, passes and scale = strength * alpha */
Number GlowFilter_filterKey(GlowFilter *self, Number h)
{
	Number rx = NAN;
	Number ry = NAN;
	int32_t passes = 0;
	Number sc = NAN;
	AS3_SELF(self);
	if (GlowFilter_noOp((GlowFilter *)self)) {
		return ((h * 0.97) + 777.0);
	}
	rx = BitmapFilter_blurKey(GlowFilter_get_blurX(self));
	ry = BitmapFilter_blurKey(GlowFilter_get_blurY(self));
	passes = ((GlowFilter_get_quality(self) < 1) ? 1 : (((GlowFilter_get_quality(self) > 15) ? 15 : GlowFilter_get_quality(self))));
	sc = (GlowFilter_get_strength(self) * GlowFilter_get_alpha(self));
	if (!((sc > 0))) {
		sc = 0;
	}
	h = ((h * 0.97) + 3.0);
	h = ((h * 0.97) + (GlowFilter_get_color(self) * 0.00013));
	h = ((h * 0.97) + (sc * 11.3));
	h = ((h * 0.97) + (rx * 3.1));
	h = ((h * 0.97) + (ry * 5.3));
	h = ((h * 0.97) + (passes * 7.1));
	h = ((h * 0.97) + ((self->inner ? 17.0 : 0.0)));
	return ((h * 0.97) + ((self->knockout ? 19.0 : 0.0)));
	return NAN;
}

/* a filter with a complete filterKey can stand inside a cached picture (DisplayObject.sigBase) */
Number GlowFilter_sigKey(GlowFilter *self, Number h)
{
	AS3_SELF(self);
	return ((V_BitmapFilter_filterKey(self, h) * 0.97) + 17.0);
	return NAN;
}

BitmapFilter *GlowFilter_shadowAlone(GlowFilter *self, Number r)
{
	bool hole = false;
	AS3_SELF(self);
	hole = (self->inner || self->knockout);
	return (BitmapFilter *)DropShadowFilter_new(0, 0, GlowFilter_get_color(self), GlowFilter_get_alpha(self), (GlowFilter_get_blurX(self) * r), (GlowFilter_get_blurY(self) * r), GlowFilter_get_strength(self), GlowFilter_get_quality(self), self->inner, hole, !hole);
	return NULL;
}

int32_t GlowFilter_aloneAt(GlowFilter *self)
{
	AS3_SELF(self);
	return (self->knockout ? BitmapFilter_INSTEAD : (self->inner ? BitmapFilter_ABOVE : BitmapFilter_BELOW));
	return 0;
}

int32_t GlowFilter_gpuScratch(GlowFilter *self)
{
	AS3_SELF(self);
	return ((!self->inner && self->knockout) ? (-1) : 2);
	return 0;
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void GlowFilter_fields(GlowFilter *self)
{
	self->_alpha = NAN;
	self->_blurX = NAN;
	self->_blurY = NAN;
	self->_strength = NAN;
}

void GlowFilter_static_init(void)
{
}
