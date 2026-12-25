/* flash/system/System.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

bool System_useCodePage = false;

const As3Class System_class = {
	"System", NULL, (void *(*)(void))System_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "flash.system::System",
};

System *System_new(void)
{
	System *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &System_class;
	System_fields((System *)self);
	System_ctor(self);
	return self;
}

void System_ctor(System *self)
{
}

/* what lives as of the last collection and what was made since */
uint32_t System_get_totalMemory(void)
{
	return AS3_UINT(NativeGc_memoryUsed());
	return 0;
}

/* what lives as of the last collection and what was made since */
Number System_get_totalMemoryNumber(void)
{
	return NativeGc_memoryUsed();
	return NAN;
}

/* taken from the machine: all of it, and what of that nothing is in */
Number System_get_privateMemory(void)
{
	return NativeGc_memoryTaken();
	return NAN;
}

/* taken from the machine: all of it, and what of that nothing is in */
Number System_get_freeMemory(void)
{
	Number _t1;
	return Math_max(0, (_t1 = NativeGc_memoryTaken(), (_t1 - NativeGc_memoryUsed())));
	return NAN;
}

Number System_get_processCPUUsage(void)
{
	return 0;
	return NAN;
}

const char *System_get_vmVersion(void)
{
	return "2.1";
	return NULL;
}

IME *System_get_ime(void)
{
	return NULL;
	return NULL;
}

void System_disposeXML(As3Xml *node)
{
}

void System_gc(void)
{
}

void System_pauseForGCIfCollectionImminent(Number imminence)
{
}

void System_pause(void)
{
}

void System_resume(void)
{
}

void System_exit(uint32_t code)
{
}

void System_setClipboard(const char *string)
{
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void System_fields(System *self)
{
}

void System_static_init(void)
{
}
