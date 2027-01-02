/* as3value_parseFloat.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class pkgfn_as3value_parseFloat_class = {
	"pkgfn_as3value_parseFloat", NULL, (void *(*)(void))pkgfn_as3value_parseFloat_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
};

pkgfn_as3value_parseFloat *pkgfn_as3value_parseFloat_new(void)
{
	pkgfn_as3value_parseFloat *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &pkgfn_as3value_parseFloat_class;
	pkgfn_as3value_parseFloat_ctor(self);
	return self;
}

void pkgfn_as3value_parseFloat_ctor(pkgfn_as3value_parseFloat *self)
{
}

Number pkgfn_as3value_parseFloat_call(const char *value)
{
	return as3_parseFloat(value);
	return NAN;
}

void pkgfn_as3value_parseFloat_static_init(void)
{
}
