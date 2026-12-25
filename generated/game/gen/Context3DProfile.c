/* flash/display3D/Context3DProfile.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *Context3DProfile_BASELINE = "baseline";
const char *Context3DProfile_BASELINE_CONSTRAINED = "baselineConstrained";
const char *Context3DProfile_BASELINE_EXTENDED = "baselineExtended";
const char *Context3DProfile_ENHANCED = "enhanced";
const char *Context3DProfile_STANDARD = "standard";
const char *Context3DProfile_STANDARD_CONSTRAINED = "standardConstrained";
const char *Context3DProfile_STANDARD_EXTENDED = "standardExtended";

const As3Class Context3DProfile_class = {
	"Context3DProfile", NULL, (void *(*)(void))Context3DProfile_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "flash.display3D::Context3DProfile",
};

Context3DProfile *Context3DProfile_new(void)
{
	Context3DProfile *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Context3DProfile_class;
	Context3DProfile_fields((Context3DProfile *)self);
	Context3DProfile_ctor(self);
	return self;
}

void Context3DProfile_ctor(Context3DProfile *self)
{
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void Context3DProfile_fields(Context3DProfile *self)
{
}

void Context3DProfile_static_init(void)
{
}
