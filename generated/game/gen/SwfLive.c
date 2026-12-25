/* flash/display/SwfLive.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const As3GcRef SwfLive_gcRefs[] = {
	{(uint16_t)offsetof(SwfLive, object), 0},
	{(uint16_t)offsetof(SwfLive, place), 0},
	{(uint16_t)offsetof(SwfLive, spare), 0},
};
const As3Class SwfLive_class = {
	"SwfLive", NULL, (void *(*)(void))SwfLive_new,
	.gcRefs = SwfLive_gcRefs,
	.gcRefCount = 3,
	.qualified = "flash.display::SwfLive",
};

SwfLive *SwfLive_new(void)
{
	SwfLive *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &SwfLive_class;
	SwfLive_fields((SwfLive *)self);
	SwfLive_ctor(self);
	return self;
}

void SwfLive_ctor(SwfLive *self)
{
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void SwfLive_fields(SwfLive *self)
{
}

void SwfLive_static_init(void)
{
}
