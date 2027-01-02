/* as3value_isNaN.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class pkgfn_as3value_isNaN_class = {
	"pkgfn_as3value_isNaN", NULL, (void *(*)(void))pkgfn_as3value_isNaN_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
};

pkgfn_as3value_isNaN *pkgfn_as3value_isNaN_new(void)
{
	pkgfn_as3value_isNaN *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &pkgfn_as3value_isNaN_class;
	pkgfn_as3value_isNaN_ctor(self);
	return self;
}

void pkgfn_as3value_isNaN_ctor(pkgfn_as3value_isNaN *self)
{
}

bool pkgfn_as3value_isNaN_call(Number value)
{
	return isnan((Number)value);
	return false;
}

void pkgfn_as3value_isNaN_static_init(void)
{
}
