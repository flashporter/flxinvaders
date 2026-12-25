/* flash/filters/BlurFilter.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT BlurFilter_gvt = {
	.BitmapFilter_shadowAlone = (void *)BitmapFilter_shadowAlone,
	.BitmapFilter_aloneAt = (void *)BitmapFilter_aloneAt,
	.BitmapFilter_clone = (void *)BlurFilter_clone,
	.BitmapFilter_isNoOp = (void *)BlurFilter_isNoOp,
	.BitmapFilter_applyTo = (void *)BlurFilter_applyTo,
	.BitmapFilter_padX = (void *)BlurFilter_padX,
	.BitmapFilter_padY = (void *)BlurFilter_padY,
	.BitmapFilter_filterKey = (void *)BlurFilter_filterKey,
	.BitmapFilter_sigKey = (void *)BlurFilter_sigKey,
	.BitmapFilter_gpuScratch = (void *)BlurFilter_gpuScratch,
};
const As3Class BlurFilter_class = {
	"BlurFilter", &BitmapFilter_class, NULL,
	.gvt = &BlurFilter_gvt,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "flash.filters::BlurFilter",
};

BlurFilter *BlurFilter_new(Number blurX, Number blurY, int32_t quality)
{
	BlurFilter *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &BlurFilter_class;
	BitmapFilter_fields((BitmapFilter *)self);
	BlurFilter_fields((BlurFilter *)self);
	BlurFilter_ctor(self, blurX, blurY, quality);
	return self;
}

void BlurFilter_ctor(BlurFilter *self, Number blurX, Number blurY, int32_t quality)
{
	SUPER(BitmapFilter_ctor((BitmapFilter *)self));
	self->blurX = blurX;
	self->blurY = blurY;
	self->quality = quality;
}

BitmapFilter *BlurFilter_clone(BlurFilter *self)
{
	AS3_SELF(self);
	return (BitmapFilter *)BlurFilter_new(self->blurX, self->blurY, self->quality);
	return NULL;
}

void BlurFilter_applyTo(BlurFilter *self, BitmapData *target, BitmapData *source, Rectangle *sourceRect, Point *destPoint)
{
	AS3_SELF(self);
	FilterNative_blur(target, (const BitmapData *)source, (*sourceRect), (*destPoint), self->blurX, self->blurY, self->quality);
}

int32_t BlurFilter_padX(BlurFilter *self)
{
	Number _t1;
	AS3_SELF(self);
	return AS3_INT(((self->blurX > 0) ? Math_min(BitmapFilter_REACH_MOST, (_t1 = ceil((self->blurX * 0.5)), (_t1 * Math_max(1, Math_min(3, self->quality))))) : 0));
	return 0;
}

int32_t BlurFilter_padY(BlurFilter *self)
{
	Number _t1;
	AS3_SELF(self);
	return AS3_INT(((self->blurY > 0) ? Math_min(BitmapFilter_REACH_MOST, (_t1 = ceil((self->blurY * 0.5)), (_t1 * Math_max(1, Math_min(3, self->quality))))) : 0));
	return 0;
}

bool BlurFilter_isNoOp(BlurFilter *self)
{
	AS3_SELF(self);
	return (!((self->blurX > 1)) && !((self->blurY > 1)));
	return false;
}

Number BlurFilter_filterKey(BlurFilter *self, Number h)
{
	Number rx = NAN;
	Number ry = NAN;
	int32_t passes = 0;
	AS3_SELF(self);
	rx = BitmapFilter_blurKey(self->blurX);
	ry = BitmapFilter_blurKey(self->blurY);
	passes = ((self->quality < 1) ? 1 : (((self->quality > 15) ? 15 : self->quality)));
	return ((((((((((((h * 0.97) + 2.0)) * 0.97) + (rx * 3.1))) * 0.97) + (ry * 5.3))) * 0.97) + (passes * 7.1)));
	return NAN;
}

/* a filter with a complete filterKey can stand inside a cached picture (DisplayObject.sigBase) */
Number BlurFilter_sigKey(BlurFilter *self, Number h)
{
	AS3_SELF(self);
	return ((V_BitmapFilter_filterKey(self, h) * 0.97) + 11.0);
	return NAN;
}

int32_t BlurFilter_gpuScratch(BlurFilter *self)
{
	AS3_SELF(self);
	return 1;
	return 0;
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void BlurFilter_fields(BlurFilter *self)
{
	self->blurX = NAN;
	self->blurY = NAN;
}

void BlurFilter_static_init(void)
{
}
