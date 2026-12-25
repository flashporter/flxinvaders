/* flash/display3D/Context3DMipFilter.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *Context3DMipFilter_MIPLINEAR = "miplinear";
const char *Context3DMipFilter_MIPNEAREST = "mipnearest";
const char *Context3DMipFilter_MIPNONE = "mipnone";

const As3Class Context3DMipFilter_class = {
	"Context3DMipFilter", NULL, (void *(*)(void))Context3DMipFilter_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "flash.display3D::Context3DMipFilter",
};

Context3DMipFilter *Context3DMipFilter_new(void)
{
	Context3DMipFilter *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Context3DMipFilter_class;
	Context3DMipFilter_fields((Context3DMipFilter *)self);
	Context3DMipFilter_ctor(self);
	return self;
}

void Context3DMipFilter_ctor(Context3DMipFilter *self)
{
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void Context3DMipFilter_fields(Context3DMipFilter *self)
{
}

void Context3DMipFilter_static_init(void)
{
}
