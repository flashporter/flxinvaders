/* NativeError.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class NativeError_class = {
	"NativeError", NULL, (void *(*)(void))NativeError_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
};

NativeError *NativeError_new(void)
{
	NativeError *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &NativeError_class;
	NativeError_fields((NativeError *)self);
	NativeError_ctor(self);
	return self;
}

void NativeError_ctor(NativeError *self)
{
}

void NativeError_uncaught(Any error)
{
	if ((UncaughtErrorEvents_inited ? (void)0 : UncaughtErrorEvents_static_init()), UncaughtErrorEvents_tell(error)) {
		NativeErrorLog_uncaught(error);
	}
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void NativeError_fields(NativeError *self)
{
}

void NativeError_static_init(void)
{
}
