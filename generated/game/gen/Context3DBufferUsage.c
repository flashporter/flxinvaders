/* flash/display3D/Context3DBufferUsage.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *Context3DBufferUsage_DYNAMIC_DRAW = "dynamicDraw";
const char *Context3DBufferUsage_STATIC_DRAW = "staticDraw";

const As3Class Context3DBufferUsage_class = {
	"Context3DBufferUsage", NULL, (void *(*)(void))Context3DBufferUsage_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "flash.display3D::Context3DBufferUsage",
};

Context3DBufferUsage *Context3DBufferUsage_new(void)
{
	Context3DBufferUsage *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Context3DBufferUsage_class;
	Context3DBufferUsage_fields((Context3DBufferUsage *)self);
	Context3DBufferUsage_ctor(self);
	return self;
}

void Context3DBufferUsage_ctor(Context3DBufferUsage *self)
{
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void Context3DBufferUsage_fields(Context3DBufferUsage *self)
{
}

void Context3DBufferUsage_static_init(void)
{
}
