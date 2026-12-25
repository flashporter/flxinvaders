/* flash/display/GradientType.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *GradientType_LINEAR = "linear";
const char *GradientType_RADIAL = "radial";

const As3Class GradientType_class = {
	"GradientType", NULL, (void *(*)(void))GradientType_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "flash.display::GradientType",
};

GradientType *GradientType_new(void)
{
	GradientType *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &GradientType_class;
	GradientType_fields((GradientType *)self);
	GradientType_ctor(self);
	return self;
}

void GradientType_ctor(GradientType *self)
{
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void GradientType_fields(GradientType *self)
{
}

void GradientType_static_init(void)
{
}
