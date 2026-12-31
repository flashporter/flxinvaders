/* flash/display/SwfChunk.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const As3GcRef SwfChunk_gcRefs[] = {
	{(uint16_t)offsetof(SwfChunk, picture), 0},
};
const As3Class SwfChunk_class = {
	"SwfChunk", NULL, (void *(*)(void))SwfChunk_new,
	.gcRefs = SwfChunk_gcRefs,
	.gcRefCount = 1,
	.qualified = "flash.display::SwfChunk",
};

SwfChunk *SwfChunk_new(void)
{
	SwfChunk *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &SwfChunk_class;
	SwfChunk_fields((SwfChunk *)self);
	SwfChunk_ctor(self);
	return self;
}

void SwfChunk_ctor(SwfChunk *self)
{
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void SwfChunk_fields(SwfChunk *self)
{
	self->served = 0;
	self->brief = 0;
	self->key = 0;
	self->seen = false;
	self->still = 0;
	self->skip = 0;
	self->ready = false;
	self->ox = 0;
	self->oy = 0;
	self->less = 1;
}

void SwfChunk_static_init(void)
{
}
