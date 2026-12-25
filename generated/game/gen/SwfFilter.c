/* flash/filters/SwfFilter.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class SwfFilter_class = {
	"SwfFilter", NULL, (void *(*)(void))SwfFilter_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "flash.filters::SwfFilter",
};

SwfFilter *SwfFilter_new(void)
{
	SwfFilter *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &SwfFilter_class;
	SwfFilter_fields((SwfFilter *)self);
	SwfFilter_ctor(self);
	return self;
}

void SwfFilter_ctor(SwfFilter *self)
{
}

/* flags: 1 inner, 2 knockout, 4 the object itself is not shown, 8 on top; a convolution's: 1 clamp, 2 keep the alpha */
BitmapFilter *SwfFilter_make(int32_t kind, int32_t quality, int32_t flags, As3List *color, As3List *alpha, As3List *ratio, As3List *v)
{
	bool inner = false;
	bool knockout = false;
	const char *type = NULL;
	Number _t1;
	Number _t2;
	As3List *_t3;
	inner = (((flags & 1)) != 0);
	knockout = (((flags & 2)) != 0);
	type = ((((flags & 8)) != 0) ? "full" : ((inner ? "inner" : "outer")));
	if (kind == 0) {
		return (BitmapFilter *)DropShadowFilter_new(List_getNum(v, 0), List_getNum(v, 1), AS3_UINT(List_getNum(color, 0)), List_getNum(alpha, 0), List_getNum(v, 2), List_getNum(v, 3), List_getNum(v, 4), quality, inner, knockout, (((flags & 4)) != 0));
	}
	if (kind == 1) {
		return (BitmapFilter *)BlurFilter_new(List_getNum(v, 0), List_getNum(v, 1), quality);
	}
	if (kind == 2) {
		return (BitmapFilter *)GlowFilter_new(AS3_UINT(List_getNum(color, 0)), List_getNum(alpha, 0), List_getNum(v, 0), List_getNum(v, 1), List_getNum(v, 2), quality, inner, knockout);
	}
	if (kind == 3) {
		return (BitmapFilter *)BevelFilter_new(List_getNum(v, 0), List_getNum(v, 1), AS3_UINT(List_getNum(color, 0)), List_getNum(alpha, 0), AS3_UINT(List_getNum(color, 1)), List_getNum(alpha, 1), List_getNum(v, 2), List_getNum(v, 3), List_getNum(v, 4), quality, type, knockout);
	}
	if (kind == 4) {
		return (BitmapFilter *)GradientGlowFilter_new(List_getNum(v, 0), List_getNum(v, 1), color, alpha, ratio, List_getNum(v, 2), List_getNum(v, 3), List_getNum(v, 4), quality, type, knockout);
	}
	if (kind == 5) {
		return (BitmapFilter *)(_t1 = List_getNum(v, 0), _t2 = List_getNum(v, 1), _t3 = List_slice(AS3_NN(As3List *, v), 4, 16777215), ConvolutionFilter_new(_t1, _t2, _t3, List_getNum(v, 2), List_getNum(v, 3), (((flags & 2)) != 0), inner, AS3_UINT(List_getNum(color, 0)), List_getNum(alpha, 0)));
	}
	if (kind == 6) {
		return (BitmapFilter *)ColorMatrixFilter_new(v);
	}
	if (kind == 7) {
		return (BitmapFilter *)GradientBevelFilter_new(List_getNum(v, 0), List_getNum(v, 1), color, alpha, ratio, List_getNum(v, 2), List_getNum(v, 3), List_getNum(v, 4), quality, type, knockout);
	}
	return NULL;
	return NULL;
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void SwfFilter_fields(SwfFilter *self)
{
}

void SwfFilter_static_init(void)
{
}
