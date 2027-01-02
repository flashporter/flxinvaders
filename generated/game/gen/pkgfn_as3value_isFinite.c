/* as3value_isFinite.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class pkgfn_as3value_isFinite_class = {
	"pkgfn_as3value_isFinite", NULL, (void *(*)(void))pkgfn_as3value_isFinite_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
};

pkgfn_as3value_isFinite *pkgfn_as3value_isFinite_new(void)
{
	pkgfn_as3value_isFinite *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &pkgfn_as3value_isFinite_class;
	pkgfn_as3value_isFinite_ctor(self);
	return self;
}

void pkgfn_as3value_isFinite_ctor(pkgfn_as3value_isFinite *self)
{
}

bool pkgfn_as3value_isFinite_call(Number value)
{
	return isfinite((Number)value);
	return false;
}

void pkgfn_as3value_isFinite_static_init(void)
{
}
