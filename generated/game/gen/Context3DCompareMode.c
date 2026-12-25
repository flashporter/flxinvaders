/* flash/display3D/Context3DCompareMode.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *Context3DCompareMode_NEVER = "never";
const char *Context3DCompareMode_LESS = "less";
const char *Context3DCompareMode_EQUAL = "equal";
const char *Context3DCompareMode_LESS_EQUAL = "lessEqual";
const char *Context3DCompareMode_GREATER = "greater";
const char *Context3DCompareMode_GREATER_EQUAL = "greaterEqual";
const char *Context3DCompareMode_NOT_EQUAL = "notEqual";
const char *Context3DCompareMode_ALWAYS = "always";

const As3Class Context3DCompareMode_class = {
	"Context3DCompareMode", NULL, (void *(*)(void))Context3DCompareMode_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "flash.display3D::Context3DCompareMode",
};

Context3DCompareMode *Context3DCompareMode_new(void)
{
	Context3DCompareMode *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Context3DCompareMode_class;
	Context3DCompareMode_fields((Context3DCompareMode *)self);
	Context3DCompareMode_ctor(self);
	return self;
}

void Context3DCompareMode_ctor(Context3DCompareMode *self)
{
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void Context3DCompareMode_fields(Context3DCompareMode *self)
{
}

void Context3DCompareMode_static_init(void)
{
}
