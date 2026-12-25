/* flash/display3D/Context3DStencilAction.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *Context3DStencilAction_KEEP = "keep";
const char *Context3DStencilAction_ZERO = "zero";
const char *Context3DStencilAction_SET = "set";
const char *Context3DStencilAction_INVERT = "invert";
const char *Context3DStencilAction_INCREMENT_SATURATE = "incrementSaturate";
const char *Context3DStencilAction_DECREMENT_SATURATE = "decrementSaturate";
const char *Context3DStencilAction_INCREMENT_WRAP = "incrementWrap";
const char *Context3DStencilAction_DECREMENT_WRAP = "decrementWrap";

const As3Class Context3DStencilAction_class = {
	"Context3DStencilAction", NULL, (void *(*)(void))Context3DStencilAction_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "flash.display3D::Context3DStencilAction",
};

Context3DStencilAction *Context3DStencilAction_new(void)
{
	Context3DStencilAction *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Context3DStencilAction_class;
	Context3DStencilAction_fields((Context3DStencilAction *)self);
	Context3DStencilAction_ctor(self);
	return self;
}

void Context3DStencilAction_ctor(Context3DStencilAction *self)
{
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void Context3DStencilAction_fields(Context3DStencilAction *self)
{
}

void Context3DStencilAction_static_init(void)
{
}
