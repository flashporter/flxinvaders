/* flash/filters/ConvolutionFilter.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT ConvolutionFilter_gvt = {
	.BitmapFilter_shadowAlone = (void *)BitmapFilter_shadowAlone,
	.BitmapFilter_aloneAt = (void *)BitmapFilter_aloneAt,
	.BitmapFilter_clone = (void *)ConvolutionFilter_clone,
	.BitmapFilter_isNoOp = (void *)BitmapFilter_isNoOp,
	.BitmapFilter_applyTo = (void *)ConvolutionFilter_applyTo,
	.BitmapFilter_padX = (void *)BitmapFilter_padX,
	.BitmapFilter_padY = (void *)BitmapFilter_padY,
	.BitmapFilter_filterKey = (void *)BitmapFilter_filterKey,
	.BitmapFilter_sigKey = (void *)BitmapFilter_sigKey,
	.BitmapFilter_gpuScratch = (void *)BitmapFilter_gpuScratch,
};
static const As3GcRef ConvolutionFilter_gcRefs[] = {
	{(uint16_t)offsetof(ConvolutionFilter, _matrix), 0},
};
const As3Class ConvolutionFilter_class = {
	"ConvolutionFilter", &BitmapFilter_class, NULL,
	.gvt = &ConvolutionFilter_gvt,
	.gcRefs = ConvolutionFilter_gcRefs,
	.gcRefCount = 1,
	.qualified = "flash.filters::ConvolutionFilter",
};

ConvolutionFilter *ConvolutionFilter_new(Number matrixX, Number matrixY, As3List *matrix, Number divisor, Number bias, bool preserveAlpha, bool clamp, uint32_t color, Number alpha)
{
	ConvolutionFilter *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &ConvolutionFilter_class;
	BitmapFilter_fields((BitmapFilter *)self);
	ConvolutionFilter_fields((ConvolutionFilter *)self);
	ConvolutionFilter_ctor(self, matrixX, matrixY, matrix, divisor, bias, preserveAlpha, clamp, color, alpha);
	return self;
}

void ConvolutionFilter_ctor(ConvolutionFilter *self, Number matrixX, Number matrixY, As3List *matrix, Number divisor, Number bias, bool preserveAlpha, bool clamp, uint32_t color, Number alpha)
{
	SUPER(BitmapFilter_ctor((BitmapFilter *)self));
	ConvolutionFilter_set_matrixX(self, matrixX);
	ConvolutionFilter_set_matrixY(self, matrixY);
	if (matrix != NULL) {
		ConvolutionFilter_set_matrix(self, matrix);
	}
	self->divisor = divisor;
	self->bias = bias;
	self->preserveAlpha = preserveAlpha;
	self->clamp = clamp;
	ConvolutionFilter_set_color(self, color);
	ConvolutionFilter_set_alpha(self, alpha);
}

/* the matrix has matrixX * matrixY numbers, whatever was given: 0 for the missing ones */
void ConvolutionFilter_fit(ConvolutionFilter *self)
{
	int32_t n = 0;
	AS3_SELF(self);
	n = AS3_INT(((Number)self->_matrixX * self->_matrixY));
	if ((int64_t)(List_length(AS3_NN(As3List *, self->_matrix))) > (int64_t)n) {
		List_setLength(self->_matrix, AS3_UINT(n), ANY_UNDEF);
	}
	while ((int64_t)(List_length(AS3_NN(As3List *, self->_matrix))) < (int64_t)n) {
		List_push(AS3_NN(As3List *, self->_matrix), any_num(0));
	}
}

Number ConvolutionFilter_get_matrixX(ConvolutionFilter *self)
{
	AS3_SELF(self);
	return self->_matrixX;
	return NAN;
}

void ConvolutionFilter_set_matrixX(ConvolutionFilter *self, Number value)
{
	AS3_SELF(self);
	self->_matrixX = AS3_INT(BitmapFilter_within(value, 0, 15));
	ConvolutionFilter_fit((ConvolutionFilter *)self);
}

Number ConvolutionFilter_get_matrixY(ConvolutionFilter *self)
{
	AS3_SELF(self);
	return self->_matrixY;
	return NAN;
}

void ConvolutionFilter_set_matrixY(ConvolutionFilter *self, Number value)
{
	AS3_SELF(self);
	self->_matrixY = AS3_INT(BitmapFilter_within(value, 0, 15));
	ConvolutionFilter_fit((ConvolutionFilter *)self);
}

/* a copy, as from Flash: a change to it has to be set */
As3List *ConvolutionFilter_get_matrix(ConvolutionFilter *self)
{
	AS3_SELF(self);
	return List_slice(AS3_NN(As3List *, self->_matrix), 0, 16777215);
	return NULL;
}

/* a copy, as from Flash: a change to it has to be set */
void ConvolutionFilter_set_matrix(ConvolutionFilter *self, As3List *value)
{
	int32_t i = 0;
	AS3_SELF(self);
	if (value == NULL) {
		as3_throw(any_obj(TypeError_new("Error #2007: Parameter matrix must be non-null.", 2007)));
	}
	AS3_STORE_FIELD(As3List *, self, self->_matrix, List_new());
	for (i = 0; (int64_t)i < (int64_t)(List_length(AS3_NN(As3List *, value))); i++) {
		List_push(AS3_NN(As3List *, self->_matrix), any_num(List_getNum(value, i)));
	}
	ConvolutionFilter_fit((ConvolutionFilter *)self);
}

uint32_t ConvolutionFilter_get_color(ConvolutionFilter *self)
{
	AS3_SELF(self);
	return self->_color;
	return 0;
}

void ConvolutionFilter_set_color(ConvolutionFilter *self, uint32_t value)
{
	AS3_SELF(self);
	self->_color = AS3_UINT(((int32_t)(value) & 0xFFFFFF));
}

Number ConvolutionFilter_get_alpha(ConvolutionFilter *self)
{
	AS3_SELF(self);
	return self->_alpha;
	return NAN;
}

void ConvolutionFilter_set_alpha(ConvolutionFilter *self, Number value)
{
	AS3_SELF(self);
	self->_alpha = BitmapFilter_within(value, 0, 1);
}

BitmapFilter *ConvolutionFilter_clone(ConvolutionFilter *self)
{
	AS3_SELF(self);
	return (BitmapFilter *)ConvolutionFilter_new(ConvolutionFilter_get_matrixX(self), ConvolutionFilter_get_matrixY(self), self->_matrix, self->divisor, self->bias, self->preserveAlpha, self->clamp, ConvolutionFilter_get_color(self), ConvolutionFilter_get_alpha(self));
	return NULL;
}

void ConvolutionFilter_applyTo(ConvolutionFilter *self, BitmapData *target, BitmapData *source, Rectangle *sourceRect, Point *destPoint)
{
	int32_t w = 0;
	int32_t h = 0;
	As3List *src = NULL;
	As3List *out = NULL;
	int32_t mx = 0;
	int32_t my = 0;
	Number div_ = NAN;
	uint32_t edge = 0;
	int32_t y = 0;
	int32_t x = 0;
	Number sa = NAN;
	Number sr = NAN;
	Number sg = NAN;
	Number sb = NAN;
	int32_t j = 0;
	int32_t i = 0;
	int32_t px = 0;
	int32_t py = 0;
	uint32_t c = 0;
	Number k = NAN;
	uint32_t a = 0;
	int64_t _t1;
	int64_t _t2;
	As3List *_t3;
	Number _t4;
	Number _t5;
	As3List *_t6;
	Number _t7;
	int32_t _t8;
	int32_t _t9;
	int32_t _t10;
	int32_t _t11;
	AS3_SELF(self);
	w = AS3_INT(sourceRect->width);
	h = AS3_INT(sourceRect->height);
	src = BitmapFilter_read(source, sourceRect);
	out = Vector_make(List_filledUints(AS3_INT(((Number)w * h)), any_num(0)), false);
	mx = self->_matrixX;
	my = self->_matrixY;
	div_ = ((self->divisor == 0) ? 1 : self->divisor);
	edge = AS3_UINT(((((int32_t)((uint32_t)(int32_t)(AS3_UINT((ConvolutionFilter_get_alpha(self) * 255))) << (24 & 31)))) | (((int32_t)(ConvolutionFilter_get_color(self)) & 0xFFFFFF))));
	for (y = 0; y < h; y++) {
		for (x = 0; x < w; x++) {
			sa = 0;
			sr = 0;
			sg = 0;
			sb = 0;
			for (j = 0; j < my; j++) {
				for (i = 0; i < mx; i++) {
					px = (int32_t)(uint32_t)((_t1 = ((int64_t)x + i), ((int64_t)_t1 - (AS3_INT(((Number)mx / 2))))));
					py = (int32_t)(uint32_t)((_t2 = ((int64_t)y + j), ((int64_t)_t2 - (AS3_INT(((Number)my / 2))))));
					if ((((px < 0) || (py < 0)) || (px >= w)) || (py >= h)) {
						c = (self->clamp ? (_t3 = src, _t5 = (_t4 = (Math_max(0, Math_min((Number)(((int64_t)h - 1)), py)) * w), (_t4 + Math_max(0, Math_min((Number)(((int64_t)w - 1)), px)))), AS3_UINT(List_getNum(_t3, AS3_INT(_t5)))) : edge);
					} else {
						c = AS3_UINT(List_getNum(src, AS3_INT((((Number)py * w) + px))));
					}
					k = any_to_num(List_getN(self->_matrix, (((Number)j * mx) + i)));
					sa += ((AS3_SHR((int32_t)(c), 24)) * k);
					sr += ((((AS3_SAR((int32_t)(c), 16)) & 255)) * k);
					sg += ((((AS3_SAR((int32_t)(c), 8)) & 255)) * k);
					sb += ((((int32_t)(c) & 255)) * k);
				}
			}
			a = (self->preserveAlpha ? AS3_SHR((int32_t)(AS3_UINT(List_getNum(src, AS3_INT((((Number)y * w) + x))))), 24) : AS3_UINT(Math_max(0, Math_min(255, (((Number)sa / div_) + self->bias)))));
			_t6 = out, _t7 = (((Number)y * w) + x), _t11 = (_t10 = (_t9 = (_t8 = (((int32_t)((uint32_t)(int32_t)(a) << (24 & 31)))), (_t8 | (((int32_t)((uint32_t)(int32_t)(AS3_UINT(Math_max(0, Math_min(255, (((Number)sr / div_) + self->bias))))) << (16 & 31)))))), (_t9 | (((int32_t)((uint32_t)(int32_t)(AS3_UINT(Math_max(0, Math_min(255, (((Number)sg / div_) + self->bias))))) << (8 & 31)))))), (_t10 | (int32_t)(AS3_UINT(Math_max(0, Math_min(255, (((Number)sb / div_) + self->bias))))))), List_set(_t6, AS3_INT(_t7), any_num(AS3_UINT(_t11)));
		}
	}
	BitmapFilter_write(target, out, w, h, destPoint);
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void ConvolutionFilter_fields(ConvolutionFilter *self)
{
	self->_matrixX = 0;
	self->_matrixY = 0;
	AS3_STORE_FIELD(As3List *, self, self->_matrix, List_new());
	self->divisor = NAN;
	self->bias = NAN;
	self->_alpha = NAN;
}

void ConvolutionFilter_static_init(void)
{
}
