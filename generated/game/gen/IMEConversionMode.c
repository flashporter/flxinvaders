/* flash/system/IMEConversionMode.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *IMEConversionMode_ALPHANUMERIC_FULL = "ALPHANUMERIC_FULL";
const char *IMEConversionMode_ALPHANUMERIC_HALF = "ALPHANUMERIC_HALF";
const char *IMEConversionMode_CHINESE = "CHINESE";
const char *IMEConversionMode_JAPANESE_HIRAGANA = "JAPANESE_HIRAGANA";
const char *IMEConversionMode_JAPANESE_KATAKANA_FULL = "JAPANESE_KATAKANA_FULL";
const char *IMEConversionMode_JAPANESE_KATAKANA_HALF = "JAPANESE_KATAKANA_HALF";
const char *IMEConversionMode_KOREAN = "KOREAN";
const char *IMEConversionMode_UNKNOWN = "UNKNOWN";

const As3Class IMEConversionMode_class = {
	"IMEConversionMode", NULL, (void *(*)(void))IMEConversionMode_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "flash.system::IMEConversionMode",
};

IMEConversionMode *IMEConversionMode_new(void)
{
	IMEConversionMode *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &IMEConversionMode_class;
	IMEConversionMode_fields((IMEConversionMode *)self);
	IMEConversionMode_ctor(self);
	return self;
}

void IMEConversionMode_ctor(IMEConversionMode *self)
{
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void IMEConversionMode_fields(IMEConversionMode *self)
{
}

void IMEConversionMode_static_init(void)
{
}
