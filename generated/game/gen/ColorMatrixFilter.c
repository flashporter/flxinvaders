/* flash/filters/ColorMatrixFilter.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT ColorMatrixFilter_gvt = {
	.BitmapFilter_shadowAlone = (void *)BitmapFilter_shadowAlone,
	.BitmapFilter_aloneAt = (void *)BitmapFilter_aloneAt,
	.BitmapFilter_clone = (void *)ColorMatrixFilter_clone,
	.BitmapFilter_isNoOp = (void *)BitmapFilter_isNoOp,
	.BitmapFilter_applyTo = (void *)ColorMatrixFilter_applyTo,
	.BitmapFilter_padX = (void *)BitmapFilter_padX,
	.BitmapFilter_padY = (void *)BitmapFilter_padY,
	.BitmapFilter_filterKey = (void *)ColorMatrixFilter_filterKey,
	.BitmapFilter_sigKey = (void *)ColorMatrixFilter_sigKey,
	.BitmapFilter_gpuScratch = (void *)ColorMatrixFilter_gpuScratch,
};
static const As3GcRef ColorMatrixFilter_gcRefs[] = {
	{(uint16_t)offsetof(ColorMatrixFilter, _matrix), 0},
};
const As3Class ColorMatrixFilter_class = {
	"ColorMatrixFilter", &BitmapFilter_class, NULL,
	.gvt = &ColorMatrixFilter_gvt,
	.gcRefs = ColorMatrixFilter_gcRefs,
	.gcRefCount = 1,
	.qualified = "flash.filters::ColorMatrixFilter",
};

ColorMatrixFilter *ColorMatrixFilter_new(As3List *matrix)
{
	ColorMatrixFilter *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &ColorMatrixFilter_class;
	BitmapFilter_fields((BitmapFilter *)self);
	ColorMatrixFilter_fields((ColorMatrixFilter *)self);
	ColorMatrixFilter_ctor(self, matrix);
	return self;
}

void ColorMatrixFilter_ctor(ColorMatrixFilter *self, As3List *matrix)
{
	SUPER(BitmapFilter_ctor((BitmapFilter *)self));
	ColorMatrixFilter_set_matrix(self, matrix);
}

/* Flash keeps 20 numbers: a shorter array is filled with 0, the getter returns a copy */
As3List *ColorMatrixFilter_get_matrix(ColorMatrixFilter *self)
{
	AS3_SELF(self);
	return List_slice(AS3_NN(As3List *, self->_matrix), 0, 16777215);
	return NULL;
}

void ColorMatrixFilter_set_matrix(ColorMatrixFilter *self, As3List *value)
{
	int32_t i = 0;
	AS3_SELF(self);
	if (value == NULL) {
		AS3_STORE_FIELD(As3List *, self, self->_matrix, LIST_NUMS(1, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 1, 0));
		return;
	}
	AS3_STORE_FIELD(As3List *, self, self->_matrix, List_new());
	for (i = 0; i < 20; i++) {
		List_push(AS3_NN(As3List *, self->_matrix), any_num((((int64_t)i < (int64_t)(List_length(AS3_NN(As3List *, value)))) ? List_getNum(value, i) : 0)));
	}
}

BitmapFilter *ColorMatrixFilter_clone(ColorMatrixFilter *self)
{
	AS3_SELF(self);
	return (BitmapFilter *)ColorMatrixFilter_new(self->_matrix);
	return NULL;
}

void ColorMatrixFilter_applyTo(ColorMatrixFilter *self, BitmapData *target, BitmapData *source, Rectangle *sourceRect, Point *destPoint)
{
	AS3_SELF(self);
	FilterNative_colorMatrix(target, (const BitmapData *)source, (*sourceRect), (*destPoint), self->_matrix);
}

Number ColorMatrixFilter_filterKey(ColorMatrixFilter *self, Number h)
{
	int32_t i = 0;
	AS3_SELF(self);
	h = ((h * 0.97) + 6.0);
	{
		const As3NumRo _nr0 = List_numRo(self->_matrix);
		if (_nr0.compact == 5) {
			const float *_nf0 = (const float *)_nr0.items;
			const uint32_t _nl0 = _nr0.length;
			for (i = 0; i < 20; i++) {
				h = ((h * 0.97) + (List_f32Get(_nf0, _nl0, self->_matrix, i) * ((2.3 + (i * 0.37)))));
			}
		} else if (_nr0.compact == 2) {
			const double *_nd0 = (const double *)_nr0.items;
			const uint32_t _nl0 = _nr0.length;
			for (i = 0; i < 20; i++) {
				h = ((h * 0.97) + (List_f64Get(_nd0, _nl0, self->_matrix, i) * ((2.3 + (i * 0.37)))));
			}
		} else {
			for (i = 0; i < 20; i++) {
				h = ((h * 0.97) + (List_getNum(self->_matrix, i) * ((2.3 + (i * 0.37)))));
			}
		}
	}
	return h;
	return NAN;
}

/* a filter with a complete filterKey can stand inside a cached picture (DisplayObject.sigBase) */
Number ColorMatrixFilter_sigKey(ColorMatrixFilter *self, Number h)
{
	AS3_SELF(self);
	return ((V_BitmapFilter_filterKey(self, h) * 0.97) + 23.0);
	return NAN;
}

/* the GPU colour matrix command rewrites the RGB channels only: an alpha row that leaves alpha alone fits */
int32_t ColorMatrixFilter_gpuScratch(ColorMatrixFilter *self)
{
	AS3_SELF(self);
	return (((((any_eq(List_get(self->_matrix, 15), any_num(0)) && any_eq(List_get(self->_matrix, 16), any_num(0))) && any_eq(List_get(self->_matrix, 17), any_num(0))) && any_eq(List_get(self->_matrix, 18), any_num(1))) && any_eq(List_get(self->_matrix, 19), any_num(0))) ? 0 : (-1));
	return 0;
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void ColorMatrixFilter_fields(ColorMatrixFilter *self)
{
}

void ColorMatrixFilter_static_init(void)
{
}
