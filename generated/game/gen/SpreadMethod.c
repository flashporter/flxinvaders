/* flash/display/SpreadMethod.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *SpreadMethod_PAD = "pad";
const char *SpreadMethod_REFLECT = "reflect";
const char *SpreadMethod_REPEAT = "repeat";

const As3Class SpreadMethod_class = {
	"SpreadMethod", NULL, (void *(*)(void))SpreadMethod_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "flash.display::SpreadMethod",
};

SpreadMethod *SpreadMethod_new(void)
{
	SpreadMethod *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &SpreadMethod_class;
	SpreadMethod_fields((SpreadMethod *)self);
	SpreadMethod_ctor(self);
	return self;
}

void SpreadMethod_ctor(SpreadMethod *self)
{
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void SpreadMethod_fields(SpreadMethod *self)
{
}

void SpreadMethod_static_init(void)
{
}
