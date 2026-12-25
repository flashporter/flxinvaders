/* flash/filters/BevelFilter.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT BevelFilter_gvt = {
	.BitmapFilter_shadowAlone = (void *)BevelFilter_shadowAlone,
	.BitmapFilter_aloneAt = (void *)BevelFilter_aloneAt,
	.BitmapFilter_clone = (void *)BevelFilter_clone,
	.BitmapFilter_isNoOp = (void *)BevelFilter_isNoOp,
	.BitmapFilter_applyTo = (void *)BevelFilter_applyTo,
	.BitmapFilter_padX = (void *)BevelFilter_padX,
	.BitmapFilter_padY = (void *)BevelFilter_padY,
	.BitmapFilter_filterKey = (void *)BevelFilter_filterKey,
	.BitmapFilter_sigKey = (void *)BevelFilter_sigKey,
	.BitmapFilter_gpuScratch = (void *)BevelFilter_gpuScratch,
};
static const As3GcRef BevelFilter_gcRefs[] = {
	{(uint16_t)offsetof(BevelFilter, type), 0},
};
const As3Class BevelFilter_class = {
	"BevelFilter", &BitmapFilter_class, NULL,
	.gvt = &BevelFilter_gvt,
	.gcRefs = BevelFilter_gcRefs,
	.gcRefCount = 1,
	.qualified = "flash.filters::BevelFilter",
};

BevelFilter *BevelFilter_new(Number distance, Number angle, uint32_t highlightColor, Number highlightAlpha, uint32_t shadowColor, Number shadowAlpha, Number blurX, Number blurY, Number strength, int32_t quality, const char *type, bool knockout)
{
	BevelFilter *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &BevelFilter_class;
	BitmapFilter_fields((BitmapFilter *)self);
	BevelFilter_fields((BevelFilter *)self);
	BevelFilter_ctor(self, distance, angle, highlightColor, highlightAlpha, shadowColor, shadowAlpha, blurX, blurY, strength, quality, type, knockout);
	return self;
}

void BevelFilter_ctor(BevelFilter *self, Number distance, Number angle, uint32_t highlightColor, Number highlightAlpha, uint32_t shadowColor, Number shadowAlpha, Number blurX, Number blurY, Number strength, int32_t quality, const char *type, bool knockout)
{
	SUPER(BitmapFilter_ctor((BitmapFilter *)self));
	self->distance = distance;
	self->angle = angle;
	self->highlightColor = highlightColor;
	self->highlightAlpha = highlightAlpha;
	self->shadowColor = shadowColor;
	self->shadowAlpha = shadowAlpha;
	self->blurX = blurX;
	self->blurY = blurY;
	self->strength = strength;
	self->quality = quality;
	AS3_STORE_FIELD(const char *, self, self->type, type);
	self->knockout = knockout;
}

BitmapFilter *BevelFilter_shadowAlone(BevelFilter *self, Number r)
{
	AS3_SELF(self);
	return (BitmapFilter *)BevelFilter_new((self->distance * r), self->angle, self->highlightColor, self->highlightAlpha, self->shadowColor, self->shadowAlpha, (self->blurX * r), (self->blurY * r), self->strength, self->quality, self->type, true);
	return NULL;
}

int32_t BevelFilter_aloneAt(BevelFilter *self)
{
	AS3_SELF(self);
	return BitmapFilter_typeAt(self->type, self->knockout);
	return 0;
}

BitmapFilter *BevelFilter_clone(BevelFilter *self)
{
	AS3_SELF(self);
	return (BitmapFilter *)BevelFilter_new(self->distance, self->angle, self->highlightColor, self->highlightAlpha, self->shadowColor, self->shadowAlpha, self->blurX, self->blurY, self->strength, self->quality, self->type, self->knockout);
	return NULL;
}

bool BevelFilter_noOp(BevelFilter *self)
{
	AS3_SELF(self);
	if (self->knockout) {
		return false;
	}
	return (!((self->strength > 0)) || ((!(((self->strength * self->shadowAlpha) > 0)) && !(((self->strength * self->highlightAlpha) > 0)))));
	return false;
}

bool BevelFilter_isNoOp(BevelFilter *self)
{
	AS3_SELF(self);
	return BevelFilter_noOp((BevelFilter *)self);
	return false;
}

void BevelFilter_applyTo(BevelFilter *self, BitmapData *target, BitmapData *source, Rectangle *sourceRect, Point *destPoint)
{
	Number a = NAN;
	Number dx = NAN;
	Number dy = NAN;
	BitmapData *_t1;
	BitmapData *_t2;
	Rectangle *_t3;
	AS3_SELF(self);
	BitmapFilter_needAlpha(target);
	if (BevelFilter_noOp((BevelFilter *)self)) {
		BitmapFilter_copyUnfiltered(target, source, sourceRect, destPoint);
		return;
	}
	if (!as3_streq(self->type, "inner") || self->knockout) {
		V_BitmapFilter_applyTo(GradientBevelFilter_new(self->distance, self->angle, LIST_NUMS((Number)(self->shadowColor), (Number)(self->shadowColor), (Number)(self->highlightColor), (Number)(self->highlightColor)), LIST_NUMS(self->shadowAlpha, 0, 0, self->highlightAlpha), LIST_NUMS(0, 128, 128, 255), self->blurX, self->blurY, self->strength, self->quality, self->type, self->knockout), target, source, sourceRect, destPoint);
		return;
	}
	a = ((Number)(self->angle * Math_PI) / 180);
	dx = (cos(a) * self->distance);
	dy = (sin(a) * self->distance);
	/* an inner shadow of (dx, dy) lies on the edge at -(dx, dy): the highlight takes the filter's own offset (they were the */
	/* other way round until 2026-12-24; Flash Player 32: angle 45 lights the upper left edge) */
	if ((self->strength * self->shadowAlpha) > 0) {
		BitmapFilter_shadow(target, source, sourceRect, destPoint, self->shadowColor, self->shadowAlpha, self->blurX, self->blurY, self->strength, self->quality, (-dx), (-dy), true, false, false);
	} else {
		BitmapFilter_copyUnfiltered(target, source, sourceRect, destPoint);
	}
	if ((self->strength * self->highlightAlpha) > 0) {
		_t1 = target, _t2 = target, _t3 = Rectangle_alloc(destPoint->x, destPoint->y, sourceRect->width, sourceRect->height), BitmapFilter_shadow(_t1, _t2, _t3, destPoint, self->highlightColor, self->highlightAlpha, self->blurX, self->blurY, self->strength, self->quality, dx, dy, true, false, false);
	}
}

int32_t BevelFilter_padX(BevelFilter *self)
{
	AS3_SELF(self);
	if (as3_streq(self->type, "inner") || BevelFilter_noOp((BevelFilter *)self)) {
		return 0;
	}
	return BitmapFilter_reachOf(self->blurX, self->distance, self->quality);
	return 0;
}

int32_t BevelFilter_padY(BevelFilter *self)
{
	AS3_SELF(self);
	if (as3_streq(self->type, "inner") || BevelFilter_noOp((BevelFilter *)self)) {
		return 0;
	}
	return BitmapFilter_reachOf(self->blurY, self->distance, self->quality);
	return 0;
}

/* FilterNative.shadow uses the blur widths, passes, scales and rounded dx, dy of both inner shadows */
Number BevelFilter_filterKey(BevelFilter *self, Number h)
{
	Number a = NAN;
	Number cx = NAN;
	Number cy = NAN;
	Number ox = NAN;
	Number oy = NAN;
	Number hx = NAN;
	Number hy = NAN;
	Number rx = NAN;
	Number ry = NAN;
	int32_t passes = 0;
	Number ss = NAN;
	Number hs = NAN;
	AS3_SELF(self);
	if (BevelFilter_noOp((BevelFilter *)self)) {
		return ((h * 0.97) + 781.0);
	}
	a = ((Number)(self->angle * Math_PI) / 180);
	cx = (cos(a) * self->distance);
	cy = (sin(a) * self->distance);
	ox = as3_floor((cx + 0.5));
	oy = as3_floor((cy + 0.5));
	hx = as3_floor(((-cx) + 0.5));
	hy = as3_floor(((-cy) + 0.5));
	rx = BitmapFilter_blurKey(self->blurX);
	ry = BitmapFilter_blurKey(self->blurY);
	passes = ((self->quality < 1) ? 1 : (((self->quality > 15) ? 15 : self->quality)));
	ss = (self->strength * self->shadowAlpha);
	hs = (self->strength * self->highlightAlpha);
	if (!((ss > 0))) {
		ss = 0;
	}
	if (!((hs > 0))) {
		hs = 0;
	}
	h = ((h * 0.97) + 5.0);
	h = ((h * 0.97) + (ox * 2.3));
	h = ((h * 0.97) + (oy * 2.9));
	h = ((h * 0.97) + (hx * 3.1));
	h = ((h * 0.97) + (hy * 3.7));
	h = ((h * 0.97) + (self->shadowColor * 0.00013));
	h = ((h * 0.97) + (ss * 11.3));
	h = ((h * 0.97) + (self->highlightColor * 0.00013));
	h = ((h * 0.97) + (hs * 13.7));
	h = ((h * 0.97) + (rx * 3.1));
	h = ((h * 0.97) + (ry * 5.3));
	h = ((h * 0.97) + (passes * 17.0));
	h = ((h * 0.97) + ((as3_streq(self->type, "inner") ? 11.0 : (as3_streq(self->type, "outer") ? 13.0 : 17.0))));
	return ((h * 0.97) + ((self->knockout ? 19.0 : 0.0)));
	return NAN;
}

/* a filter with a complete filterKey can stand inside a cached picture (DisplayObject.sigBase) */
Number BevelFilter_sigKey(BevelFilter *self, Number h)
{
	AS3_SELF(self);
	return ((V_BitmapFilter_filterKey(self, h) * 0.97) + 19.0);
	return NAN;
}

int32_t BevelFilter_gpuScratch(BevelFilter *self)
{
	AS3_SELF(self);
	return (as3_streq(self->type, "inner") ? 2 : (-1));
	return 0;
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void BevelFilter_fields(BevelFilter *self)
{
	self->distance = NAN;
	self->angle = NAN;
	self->highlightAlpha = NAN;
	self->shadowAlpha = NAN;
	self->blurX = NAN;
	self->blurY = NAN;
	self->strength = NAN;
}

void BevelFilter_static_init(void)
{
}
