/* flash/display/InterpolationMethod.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *InterpolationMethod_LINEAR_RGB = "linearRGB";
const char *InterpolationMethod_RGB = "rgb";

const As3Class InterpolationMethod_class = {
	"InterpolationMethod", NULL, (void *(*)(void))InterpolationMethod_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "flash.display::InterpolationMethod",
};

InterpolationMethod *InterpolationMethod_new(void)
{
	InterpolationMethod *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &InterpolationMethod_class;
	InterpolationMethod_fields((InterpolationMethod *)self);
	InterpolationMethod_ctor(self);
	return self;
}

void InterpolationMethod_ctor(InterpolationMethod *self)
{
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void InterpolationMethod_fields(InterpolationMethod *self)
{
}

void InterpolationMethod_static_init(void)
{
}
