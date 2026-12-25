/* flash/display/SwfPlace.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t SwfPlace_made = 0;

static const As3GcRef SwfPlace_gcRefs[] = {
	{(uint16_t)offsetof(SwfPlace, color), 0},
	{(uint16_t)offsetof(SwfPlace, own), 0},
	{(uint16_t)offsetof(SwfPlace, name), 0},
	{(uint16_t)offsetof(SwfPlace, field), 0},
	{(uint16_t)offsetof(SwfPlace, filters), 0},
};
const As3Class SwfPlace_class = {
	"SwfPlace", NULL, (void *(*)(void))SwfPlace_new,
	.gcRefs = SwfPlace_gcRefs,
	.gcRefCount = 5,
	.qualified = "flash.display::SwfPlace",
};

SwfPlace *SwfPlace_new(void)
{
	SwfPlace *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &SwfPlace_class;
	SwfPlace_fields((SwfPlace *)self);
	SwfPlace_ctor(self);
	return self;
}

void SwfPlace_ctor(SwfPlace *self)
{
	SwfPlace_made++;
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void SwfPlace_fields(SwfPlace *self)
{
	self->at = 0;
	self->a = NAN;
	self->b = NAN;
	self->c = NAN;
	self->d = NAN;
	self->tx = NAN;
	self->ty = NAN;
}

void SwfPlace_static_init(void)
{
}
