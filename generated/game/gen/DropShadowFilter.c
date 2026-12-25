/* flash/filters/DropShadowFilter.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT DropShadowFilter_gvt = {
	.BitmapFilter_shadowAlone = (void *)DropShadowFilter_shadowAlone,
	.BitmapFilter_aloneAt = (void *)DropShadowFilter_aloneAt,
	.BitmapFilter_clone = (void *)DropShadowFilter_clone,
	.BitmapFilter_isNoOp = (void *)DropShadowFilter_isNoOp,
	.BitmapFilter_applyTo = (void *)DropShadowFilter_applyTo,
	.BitmapFilter_padX = (void *)DropShadowFilter_padX,
	.BitmapFilter_padY = (void *)DropShadowFilter_padY,
	.BitmapFilter_filterKey = (void *)DropShadowFilter_filterKey,
	.BitmapFilter_sigKey = (void *)DropShadowFilter_sigKey,
	.BitmapFilter_gpuScratch = (void *)DropShadowFilter_gpuScratch,
};
const As3Class DropShadowFilter_class = {
	"DropShadowFilter", &BitmapFilter_class, NULL,
	.gvt = &DropShadowFilter_gvt,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "flash.filters::DropShadowFilter",
};

DropShadowFilter *DropShadowFilter_new(Number distance, Number angle, uint32_t color, Number alpha, Number blurX, Number blurY, Number strength, int32_t quality, bool inner, bool knockout, bool hideObject)
{
	DropShadowFilter *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &DropShadowFilter_class;
	BitmapFilter_fields((BitmapFilter *)self);
	DropShadowFilter_fields((DropShadowFilter *)self);
	DropShadowFilter_ctor(self, distance, angle, color, alpha, blurX, blurY, strength, quality, inner, knockout, hideObject);
	return self;
}

/* Flash keeps each value within its range: alpha 0 to 1, blur and strength 0 to 255, quality 0 to 15, a color without alpha */
Number DropShadowFilter_get_alpha(DropShadowFilter *self)
{
	AS3_SELF(self);
	return self->_alpha;
	return NAN;
}

/* Flash keeps each value within its range: alpha 0 to 1, blur and strength 0 to 255, quality 0 to 15, a color without alpha */
void DropShadowFilter_set_alpha(DropShadowFilter *self, Number value)
{
	AS3_SELF(self);
	self->_alpha = BitmapFilter_within(value, 0, 1);
}

uint32_t DropShadowFilter_get_color(DropShadowFilter *self)
{
	AS3_SELF(self);
	return self->_color;
	return 0;
}

void DropShadowFilter_set_color(DropShadowFilter *self, uint32_t value)
{
	AS3_SELF(self);
	self->_color = AS3_UINT(((int32_t)(value) & 0xFFFFFF));
}

Number DropShadowFilter_get_blurX(DropShadowFilter *self)
{
	AS3_SELF(self);
	return self->_blurX;
	return NAN;
}

void DropShadowFilter_set_blurX(DropShadowFilter *self, Number value)
{
	AS3_SELF(self);
	self->_blurX = BitmapFilter_within(value, 0, 255);
}

Number DropShadowFilter_get_blurY(DropShadowFilter *self)
{
	AS3_SELF(self);
	return self->_blurY;
	return NAN;
}

void DropShadowFilter_set_blurY(DropShadowFilter *self, Number value)
{
	AS3_SELF(self);
	self->_blurY = BitmapFilter_within(value, 0, 255);
}

Number DropShadowFilter_get_strength(DropShadowFilter *self)
{
	AS3_SELF(self);
	return self->_strength;
	return NAN;
}

void DropShadowFilter_set_strength(DropShadowFilter *self, Number value)
{
	AS3_SELF(self);
	self->_strength = BitmapFilter_within(value, 0, 255);
}

int32_t DropShadowFilter_get_quality(DropShadowFilter *self)
{
	AS3_SELF(self);
	return self->_quality;
	return 0;
}

void DropShadowFilter_set_quality(DropShadowFilter *self, int32_t value)
{
	AS3_SELF(self);
	self->_quality = ((value < 0) ? 0 : ((value > 15) ? 15 : value));
}

Number DropShadowFilter_get_angle(DropShadowFilter *self)
{
	AS3_SELF(self);
	return self->_angle;
	return NAN;
}

void DropShadowFilter_set_angle(DropShadowFilter *self, Number value)
{
	AS3_SELF(self);
	self->_angle = as3_mod(value, 360);
}

void DropShadowFilter_ctor(DropShadowFilter *self, Number distance, Number angle, uint32_t color, Number alpha, Number blurX, Number blurY, Number strength, int32_t quality, bool inner, bool knockout, bool hideObject)
{
	SUPER(BitmapFilter_ctor((BitmapFilter *)self));
	self->distance = distance;
	DropShadowFilter_set_angle(self, angle);
	DropShadowFilter_set_color(self, color);
	DropShadowFilter_set_alpha(self, alpha);
	DropShadowFilter_set_blurX(self, blurX);
	DropShadowFilter_set_blurY(self, blurY);
	DropShadowFilter_set_strength(self, strength);
	DropShadowFilter_set_quality(self, quality);
	self->inner = inner;
	self->knockout = knockout;
	self->hideObject = hideObject;
}

BitmapFilter *DropShadowFilter_clone(DropShadowFilter *self)
{
	AS3_SELF(self);
	return (BitmapFilter *)DropShadowFilter_new(self->distance, DropShadowFilter_get_angle(self), DropShadowFilter_get_color(self), DropShadowFilter_get_alpha(self), DropShadowFilter_get_blurX(self), DropShadowFilter_get_blurY(self), DropShadowFilter_get_strength(self), DropShadowFilter_get_quality(self), self->inner, self->knockout, self->hideObject);
	return NULL;
}

bool DropShadowFilter_noOp(DropShadowFilter *self)
{
	AS3_SELF(self);
	return (((!self->inner && !self->knockout) && !self->hideObject) && !(((DropShadowFilter_get_strength(self) * DropShadowFilter_get_alpha(self)) > 0)));
	return false;
}

bool DropShadowFilter_isNoOp(DropShadowFilter *self)
{
	AS3_SELF(self);
	return DropShadowFilter_noOp((DropShadowFilter *)self);
	return false;
}

void DropShadowFilter_applyTo(DropShadowFilter *self, BitmapData *target, BitmapData *source, Rectangle *sourceRect, Point *destPoint)
{
	Number a = NAN;
	BitmapData *_t1;
	BitmapData *_t2;
	Rectangle *_t3;
	Point *_t4;
	uint32_t _t5;
	Number _t6;
	Number _t7;
	Number _t8;
	Number _t9;
	int32_t _t10;
	Number _t11;
	Number _t12;
	AS3_SELF(self);
	BitmapFilter_needAlpha(target);
	if (DropShadowFilter_noOp((DropShadowFilter *)self)) {
		BitmapFilter_copyUnfiltered(target, source, sourceRect, destPoint);
		return;
	}
	a = ((Number)(DropShadowFilter_get_angle(self) * Math_PI) / 180);
	_t1 = target, _t2 = source, _t3 = sourceRect, _t4 = destPoint, _t5 = DropShadowFilter_get_color(self), _t6 = DropShadowFilter_get_alpha(self), _t7 = DropShadowFilter_get_blurX(self), _t8 = DropShadowFilter_get_blurY(self), _t9 = DropShadowFilter_get_strength(self), _t10 = DropShadowFilter_get_quality(self), _t11 = (cos(a) * self->distance), _t12 = (sin(a) * self->distance), BitmapFilter_shadow(_t1, _t2, _t3, _t4, _t5, _t6, _t7, _t8, _t9, _t10, _t11, _t12, self->inner, self->knockout, self->hideObject);
}

int32_t DropShadowFilter_padX(DropShadowFilter *self)
{
	Number d = NAN;
	Number _t1;
	Number _t2;
	AS3_SELF(self);
	if (self->inner || DropShadowFilter_noOp((DropShadowFilter *)self)) {
		return 0;
	}
	d = Math_abs((cos(((Number)(DropShadowFilter_get_angle(self) * Math_PI) / 180)) * self->distance));
	return AS3_INT(Math_min(BitmapFilter_REACH_MOST, ((_t2 = (_t1 = ceil((DropShadowFilter_get_blurX(self) * 0.5)), (_t1 * Math_max(1, Math_min(3, DropShadowFilter_get_quality(self))))), (_t2 + ceil(d))) + 1)));
	return 0;
}

int32_t DropShadowFilter_padY(DropShadowFilter *self)
{
	Number d = NAN;
	Number _t1;
	Number _t2;
	AS3_SELF(self);
	if (self->inner || DropShadowFilter_noOp((DropShadowFilter *)self)) {
		return 0;
	}
	d = Math_abs((sin(((Number)(DropShadowFilter_get_angle(self) * Math_PI) / 180)) * self->distance));
	return AS3_INT(Math_min(BitmapFilter_REACH_MOST, ((_t2 = (_t1 = ceil((DropShadowFilter_get_blurY(self) * 0.5)), (_t1 * Math_max(1, Math_min(3, DropShadowFilter_get_quality(self))))), (_t2 + ceil(d))) + 1)));
	return 0;
}

/* FilterNative.shadow uses the blur widths, passes, scale and rounded dx, dy */
Number DropShadowFilter_filterKey(DropShadowFilter *self, Number h)
{
	Number a = NAN;
	Number ox = NAN;
	Number oy = NAN;
	Number rx = NAN;
	Number ry = NAN;
	int32_t passes = 0;
	Number sc = NAN;
	AS3_SELF(self);
	if (DropShadowFilter_noOp((DropShadowFilter *)self)) {
		return ((h * 0.97) + 779.0);
	}
	a = ((Number)(DropShadowFilter_get_angle(self) * Math_PI) / 180);
	ox = as3_floor(((cos(a) * self->distance) + 0.5));
	oy = as3_floor(((sin(a) * self->distance) + 0.5));
	rx = BitmapFilter_blurKey(DropShadowFilter_get_blurX(self));
	ry = BitmapFilter_blurKey(DropShadowFilter_get_blurY(self));
	passes = ((DropShadowFilter_get_quality(self) < 1) ? 1 : (((DropShadowFilter_get_quality(self) > 15) ? 15 : DropShadowFilter_get_quality(self))));
	sc = (DropShadowFilter_get_strength(self) * DropShadowFilter_get_alpha(self));
	if (!((sc > 0))) {
		sc = 0;
	}
	h = ((h * 0.97) + 4.0);
	h = ((h * 0.97) + (ox * 2.3));
	h = ((h * 0.97) + (oy * 2.9));
	h = ((h * 0.97) + (DropShadowFilter_get_color(self) * 0.00013));
	h = ((h * 0.97) + (sc * 11.3));
	h = ((h * 0.97) + (rx * 3.1));
	h = ((h * 0.97) + (ry * 5.3));
	h = ((h * 0.97) + (passes * 7.1));
	h = ((h * 0.97) + ((self->inner ? 17.0 : 0.0)));
	h = ((h * 0.97) + ((self->knockout ? 19.0 : 0.0)));
	return ((h * 0.97) + ((self->hideObject ? 23.0 : 0.0)));
	return NAN;
}

/* a filter with a complete filterKey can stand inside a cached picture (DisplayObject.sigBase) */
Number DropShadowFilter_sigKey(DropShadowFilter *self, Number h)
{
	AS3_SELF(self);
	return ((V_BitmapFilter_filterKey(self, h) * 0.97) + 13.0);
	return NAN;
}

BitmapFilter *DropShadowFilter_shadowAlone(DropShadowFilter *self, Number r)
{
	bool hole = false;
	AS3_SELF(self);
	/* (an outer shadow below the object is whole, one instead of it has its hole) */
	hole = (self->inner || self->knockout);
	return (BitmapFilter *)DropShadowFilter_new((self->distance * r), DropShadowFilter_get_angle(self), DropShadowFilter_get_color(self), DropShadowFilter_get_alpha(self), (DropShadowFilter_get_blurX(self) * r), (DropShadowFilter_get_blurY(self) * r), DropShadowFilter_get_strength(self), DropShadowFilter_get_quality(self), self->inner, hole, !hole);
	return NULL;
}

int32_t DropShadowFilter_aloneAt(DropShadowFilter *self)
{
	AS3_SELF(self);
	return ((self->knockout || self->hideObject) ? BitmapFilter_INSTEAD : (self->inner ? BitmapFilter_ABOVE : BitmapFilter_BELOW));
	return 0;
}

int32_t DropShadowFilter_gpuScratch(DropShadowFilter *self)
{
	AS3_SELF(self);
	return ((!self->inner && self->knockout) ? (-1) : 2);
	return 0;
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void DropShadowFilter_fields(DropShadowFilter *self)
{
	self->distance = NAN;
	self->_angle = NAN;
	self->_alpha = NAN;
	self->_blurX = NAN;
	self->_blurY = NAN;
	self->_strength = NAN;
}

void DropShadowFilter_static_init(void)
{
}
