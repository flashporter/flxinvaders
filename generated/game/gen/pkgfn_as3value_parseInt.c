/* as3value_parseInt.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class pkgfn_as3value_parseInt_class = {
	"pkgfn_as3value_parseInt", NULL, (void *(*)(void))pkgfn_as3value_parseInt_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
};

pkgfn_as3value_parseInt *pkgfn_as3value_parseInt_new(void)
{
	pkgfn_as3value_parseInt *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &pkgfn_as3value_parseInt_class;
	pkgfn_as3value_parseInt_ctor(self);
	return self;
}

void pkgfn_as3value_parseInt_ctor(pkgfn_as3value_parseInt *self)
{
}

Number pkgfn_as3value_parseInt_call(const char *value, uint32_t radix)
{
	return parseIntRadix(value, (int32_t)(radix));
	return NAN;
}

void pkgfn_as3value_parseInt_static_init(void)
{
}
