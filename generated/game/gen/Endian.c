/* flash/utils/Endian.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *Endian_BIG_ENDIAN = "bigEndian";
const char *Endian_LITTLE_ENDIAN = "littleEndian";

const As3Class Endian_class = {
	"Endian", NULL, (void *(*)(void))Endian_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "flash.utils::Endian",
};

Endian *Endian_new(void)
{
	Endian *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Endian_class;
	Endian_fields((Endian *)self);
	Endian_ctor(self);
	return self;
}

void Endian_ctor(Endian *self)
{
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void Endian_fields(Endian *self)
{
}

void Endian_static_init(void)
{
}
