/* flash/display3D/Context3DTextureFormat.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *Context3DTextureFormat_BGRA = "bgra";
const char *Context3DTextureFormat_BGR_PACKED = "bgrPacked";
const char *Context3DTextureFormat_BGRA_PACKED = "bgraPacked";
const char *Context3DTextureFormat_COMPRESSED = "compressed";
const char *Context3DTextureFormat_COMPRESSED_ALPHA = "compressedAlpha";
const char *Context3DTextureFormat_RGBA_HALF_FLOAT = "rgbaHalfFloat";

const As3Class Context3DTextureFormat_class = {
	"Context3DTextureFormat", NULL, (void *(*)(void))Context3DTextureFormat_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "flash.display3D::Context3DTextureFormat",
};

Context3DTextureFormat *Context3DTextureFormat_new(void)
{
	Context3DTextureFormat *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Context3DTextureFormat_class;
	Context3DTextureFormat_fields((Context3DTextureFormat *)self);
	Context3DTextureFormat_ctor(self);
	return self;
}

void Context3DTextureFormat_ctor(Context3DTextureFormat *self)
{
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void Context3DTextureFormat_fields(Context3DTextureFormat *self)
{
}

void Context3DTextureFormat_static_init(void)
{
}
