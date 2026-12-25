/* flash/system/IME.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

bool IME_enabled = false;
const char *IME_conversionMode;
const char *IME_compositionString = "";
int32_t IME_compositionSelection = 0;

const As3Class IME_class = {
	"IME", NULL, (void *(*)(void))IME_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "flash.system::IME",
};

IME *IME_new(void)
{
	if (!IME_inited)
		IME_static_init();
	IME *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &IME_class;
	IME_fields((IME *)self);
	IME_ctor(self);
	return self;
}

void IME_ctor(IME *self)
{
}

void IME_doConversion(void)
{
}

void IME_setCompositionString(const char *composition, int32_t selection)
{
	IME_compositionString = composition;
	IME_compositionSelection = selection;
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void IME_fields(IME *self)
{
}

bool IME_inited;
void IME_static_init(void)
{
	if (IME_inited)
		return;
	IME_inited = true;
	IME_conversionMode = IMEConversionMode_UNKNOWN;
}
