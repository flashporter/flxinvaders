/* flash/filters/BitmapFilter.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t BitmapFilter_REACH_MOST = 192;
int32_t BitmapFilter_BELOW = 0;
int32_t BitmapFilter_ABOVE = 1;
int32_t BitmapFilter_INSTEAD = 2;

static const GameVT BitmapFilter_gvt = {
	.BitmapFilter_shadowAlone = (void *)BitmapFilter_shadowAlone,
	.BitmapFilter_aloneAt = (void *)BitmapFilter_aloneAt,
	.BitmapFilter_clone = (void *)BitmapFilter_clone,
	.BitmapFilter_isNoOp = (void *)BitmapFilter_isNoOp,
	.BitmapFilter_applyTo = (void *)BitmapFilter_applyTo,
	.BitmapFilter_padX = (void *)BitmapFilter_padX,
	.BitmapFilter_padY = (void *)BitmapFilter_padY,
	.BitmapFilter_filterKey = (void *)BitmapFilter_filterKey,
	.BitmapFilter_sigKey = (void *)BitmapFilter_sigKey,
	.BitmapFilter_gpuScratch = (void *)BitmapFilter_gpuScratch,
};
const As3Class BitmapFilter_class = {
	"BitmapFilter", NULL, (void *(*)(void))BitmapFilter_new,
	.gvt = &BitmapFilter_gvt,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "flash.filters::BitmapFilter",
};

BitmapFilter *BitmapFilter_new(void)
{
	BitmapFilter *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &BitmapFilter_class;
	BitmapFilter_fields((BitmapFilter *)self);
	BitmapFilter_ctor(self);
	return self;
}

void BitmapFilter_ctor(BitmapFilter *self)
{
}

/* a value as a filter keeps it: within its range, NaN as the lowest */
Number BitmapFilter_within(Number value, Number least, Number most)
{
	return ((value > least) ? (((value < most) ? value : most)) : least);
	return NAN;
}

BitmapFilter *BitmapFilter_clone(BitmapFilter *self)
{
	AS3_SELF(self);
	return BitmapFilter_new();
	return NULL;
}

/* Flash 32: a filter that works on the alpha channel (glow, drop shadow, bevel and their gradient */
/* forms) cannot be applied into an opaque BitmapData (Error #2077, a plain Error as in Flash) */
void BitmapFilter_needAlpha(BitmapData *target)
{
	if (!target->transparent) {
		as3_throw(any_obj(Error_new("Error #2077: This filter operation cannot be performed with the specified input parameters.", 2077)));
	}
}

/* the filtered rectangle of source into target at destPoint (the base: a plain copy) */
void BitmapFilter_applyTo(BitmapFilter *self, BitmapData *target, BitmapData *source, Rectangle *sourceRect, Point *destPoint)
{
	AS3_SELF(self);
	BitmapData_copyPixels((BitmapData *)target, (const BitmapData *)source, (*sourceRect), (*destPoint), false);
}

/* what a filter that changes nothing still does when it is given another bitmap, or another place, to write to */
void BitmapFilter_copyUnfiltered(BitmapData *target, BitmapData *source, Rectangle *sourceRect, Point *destPoint)
{
	if (((target != source) || (sourceRect->x != destPoint->x)) || (sourceRect->y != destPoint->y)) {
		BitmapData_copyPixels((BitmapData *)target, (const BitmapData *)source, (*sourceRect), (*destPoint), false);
	}
}

/* a blur width in a filterKey, in steps of half a pixel (ADAPTATION: every width has its own picture, but a smoothly animated */
/* blur would be made again every frame; between two steps the object keeps the picture it has) */
Number BitmapFilter_blurKey(Number blur)
{
	return ((blur > 1) ? (Math_round((blur * 2)) * 0.25) : 0);
	return NAN;
}

/* true when applyTo leaves its target as it found it: renderFiltered draws the object without a layer for it */
bool BitmapFilter_isNoOp(BitmapFilter *self)
{
	AS3_SELF(self);
	return false;
	return false;
}

/* margin in pixels the filter can paint outside the object's bounds. (At most 64 until 2026-12-25: the glow of the Dashkin's sun, */
/* blur 86 three times, ended in a square) */
int32_t BitmapFilter_padX(BitmapFilter *self)
{
	AS3_SELF(self);
	return 0;
	return 0;
}

int32_t BitmapFilter_padY(BitmapFilter *self)
{
	AS3_SELF(self);
	return 0;
	return 0;
}

/* how far a blurred copy `distance` away can reach */
int32_t BitmapFilter_reachOf(Number blur, Number distance, int32_t quality)
{
	Number _t1;
	Number _t2;
	return AS3_INT(Math_min(BitmapFilter_REACH_MOST, ((_t2 = (_t1 = ceil((blur * 0.5)), (_t1 * Math_max(1, Math_min(3, quality)))), (_t2 + ceil(Math_abs(distance)))) + 1)));
	return 0;
}

/* mixes the filter's current parameters into h for DisplayObject's filter cache; NaN: the filter does not say them, nothing */
/* is kept (a constant here kept the old picture when a setting changed, T_BigShadow, 2026-12-25) */
Number BitmapFilter_filterKey(BitmapFilter *self, Number h)
{
	AS3_SELF(self);
	return NAN;
	return NAN;
}

/* mixes everything the filter paints into h, for a cached picture that holds this filter as a child */
/* (DisplayObject.sigBase); NaN: not one of the library's filters, or not all its parameters are in */
/* filterKey, so the picture cannot be cached while it has one */
Number BitmapFilter_sigKey(BitmapFilter *self, Number h)
{
	AS3_SELF(self);
	return NAN;
	return NAN;
}

/* GPU surface path of DisplayObject.renderFiltered (flash/gpu.h Gpu_filterLayer): how many scratch GPU */
/* surfaces applyTo needs (0, 1 or 2); -1: no GPU path for this filter, the object is drawn on the CPU */
int32_t BitmapFilter_gpuScratch(BitmapFilter *self)
{
	AS3_SELF(self);
	return (-1);
	return 0;
}

/* what this filter adds to the object, alone and for a picture `r` times as large; null: it changes the object */
/* itself (DisplayObject.bigShadow). aloneAt: where that belongs */
BitmapFilter *BitmapFilter_shadowAlone(BitmapFilter *self, Number r)
{
	AS3_SELF(self);
	return NULL;
	return NULL;
}

int32_t BitmapFilter_aloneAt(BitmapFilter *self)
{
	AS3_SELF(self);
	return BitmapFilter_BELOW;
	return 0;
}

/* all that a gradient filter is made of, into h (filterKey) */
Number BitmapFilter_gradientKey(Number h, As3List *of, As3List *colors, As3List *alphas, As3List *ratios, const char *type, bool knockout)
{
	Number v = NAN;
	As3List *list = NULL;
	int32_t i = 0;
	uint32_t _i1;
	As3List *_l1;
	uint32_t _i2;
	As3List *_l2;
	Number _t3;
	for (_l1 = list_values(of), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		v = List_getNum(_l1, _i1);
		h = ((h * 0.97) + (v * 3.1));
	}
	for (_l2 = list_values(LIST(any_obj(colors), any_obj(alphas), any_obj(ratios))), _i2 = 0; _l2 != NULL && _i2 < _l2->length; _i2++) {
		if (!list_has_item(_l2, _i2))
			continue;
		list = ((As3List *)List_getObj(_l2, _i2));
		for (i = 0; (list != NULL) && ((int64_t)i < (int64_t)(List_length(AS3_NN(As3List *, list)))); i++) {
			h = (_t3 = (h * 0.97), (_t3 + (List_getNum(list, i) * (((list == colors) ? 0.00013 : 2.3)))));
		}
		h = ((h * 0.97) + 7.0);
	}
	return (((((h * 0.97) + ((as3_streq(type, "inner") ? 11.0 : (as3_streq(type, "outer") ? 13.0 : 17.0))))) * 0.97) + ((knockout ? 19.0 : 0.0)));
	return NAN;
}

/* (of a bevel and the gradient filters: the outer part below the object is none of what it covers) */
int32_t BitmapFilter_typeAt(const char *type, bool knockout)
{
	return (knockout ? BitmapFilter_INSTEAD : (as3_streq(type, "outer") ? BitmapFilter_BELOW : BitmapFilter_ABOVE));
	return 0;
}

/* ---- helpers for the filters --------------------------------------------------------------- */
As3List *BitmapFilter_read(BitmapData *source, Rectangle *r)
{
	int32_t w = 0;
	int32_t h = 0;
	As3List *px = NULL;
	int32_t y = 0;
	int32_t x = 0;
	As3List *_t1;
	Number _t2;
	uint32_t _t3;
	w = AS3_INT(r->width);
	h = AS3_INT(r->height);
	px = Vector_make(List_filledUints(AS3_INT(((Number)w * h)), any_num(0)), false);
	for (y = 0; y < h; y++) {
		for (x = 0; x < w; x++) {
			_t1 = px, _t2 = (((Number)y * w) + x), _t3 = BitmapData_getPixel32((BitmapData *)source, AS3_INT((r->x + x)), AS3_INT((r->y + y))), List_set(_t1, AS3_INT(_t2), any_num(_t3));
		}
	}
	return px;
	return NULL;
}

void BitmapFilter_write(BitmapData *target, As3List *px, int32_t w, int32_t h, Point *p)
{
	int32_t y = 0;
	int32_t x = 0;
	for (y = 0; y < h; y++) {
		for (x = 0; x < w; x++) {
			BitmapData_setPixel32((BitmapData *)target, AS3_INT((p->x + x)), AS3_INT((p->y + y)), AS3_UINT(List_getNum(px, AS3_INT((((Number)y * w) + x)))));
		}
	}
}

/* a shadow / glow: the source's alpha, blurred, in one colour, `dx` `dy` away, under the source */
void BitmapFilter_shadow(BitmapData *target, BitmapData *source, Rectangle *r, Point *p, uint32_t color, Number alpha, Number blurX, Number blurY, Number strength, int32_t quality, Number dx, Number dy, bool inner, bool knockout, bool hideObject)
{
	FilterNative_shadow(target, (const BitmapData *)source, (*r), (*p), color, alpha, blurX, blurY, strength, quality, dx, dy, inner, knockout, hideObject);
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void BitmapFilter_fields(BitmapFilter *self)
{
}

void BitmapFilter_static_init(void)
{
}
