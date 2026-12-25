/* flash/display3D/Context3DWrapMode.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *Context3DWrapMode_CLAMP = "clamp";
const char *Context3DWrapMode_CLAMP_U_REPEAT_V = "clamp_u_repeat_v";
const char *Context3DWrapMode_REPEAT = "repeat";
const char *Context3DWrapMode_REPEAT_U_CLAMP_V = "repeat_u_clamp_v";

const As3Class Context3DWrapMode_class = {
	"Context3DWrapMode", NULL, (void *(*)(void))Context3DWrapMode_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "flash.display3D::Context3DWrapMode",
};

Context3DWrapMode *Context3DWrapMode_new(void)
{
	Context3DWrapMode *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Context3DWrapMode_class;
	Context3DWrapMode_fields((Context3DWrapMode *)self);
	Context3DWrapMode_ctor(self);
	return self;
}

void Context3DWrapMode_ctor(Context3DWrapMode *self)
{
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void Context3DWrapMode_fields(Context3DWrapMode *self)
{
}

void Context3DWrapMode_static_init(void)
{
}
