/* as3value_getTimer.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class pkgfn_as3value_getTimer_class = {
	"pkgfn_as3value_getTimer", NULL, (void *(*)(void))pkgfn_as3value_getTimer_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
};

pkgfn_as3value_getTimer *pkgfn_as3value_getTimer_new(void)
{
	pkgfn_as3value_getTimer *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &pkgfn_as3value_getTimer_class;
	pkgfn_as3value_getTimer_ctor(self);
	return self;
}

void pkgfn_as3value_getTimer_ctor(pkgfn_as3value_getTimer *self)
{
}

int32_t pkgfn_as3value_getTimer_call(void)
{
	return as3_getTimer();
	return 0;
}

void pkgfn_as3value_getTimer_static_init(void)
{
}
