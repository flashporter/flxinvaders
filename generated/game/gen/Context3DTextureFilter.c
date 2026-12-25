/* flash/display3D/Context3DTextureFilter.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *Context3DTextureFilter_ANISOTROPIC2X = "anisotropic2x";
const char *Context3DTextureFilter_ANISOTROPIC4X = "anisotropic4x";
const char *Context3DTextureFilter_ANISOTROPIC8X = "anisotropic8x";
const char *Context3DTextureFilter_ANISOTROPIC16X = "anisotropic16x";
const char *Context3DTextureFilter_LINEAR = "linear";
const char *Context3DTextureFilter_NEAREST = "nearest";

const As3Class Context3DTextureFilter_class = {
	"Context3DTextureFilter", NULL, (void *(*)(void))Context3DTextureFilter_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "flash.display3D::Context3DTextureFilter",
};

Context3DTextureFilter *Context3DTextureFilter_new(void)
{
	Context3DTextureFilter *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Context3DTextureFilter_class;
	Context3DTextureFilter_fields((Context3DTextureFilter *)self);
	Context3DTextureFilter_ctor(self);
	return self;
}

void Context3DTextureFilter_ctor(Context3DTextureFilter *self)
{
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void Context3DTextureFilter_fields(Context3DTextureFilter *self)
{
}

void Context3DTextureFilter_static_init(void)
{
}
