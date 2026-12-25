/* flash/media/StageVideoAvailability.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *StageVideoAvailability_AVAILABLE = "available";
const char *StageVideoAvailability_UNAVAILABLE = "unavailable";

const As3Class StageVideoAvailability_class = {
	"StageVideoAvailability", NULL, (void *(*)(void))StageVideoAvailability_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "flash.media::StageVideoAvailability",
};

StageVideoAvailability *StageVideoAvailability_new(void)
{
	StageVideoAvailability *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &StageVideoAvailability_class;
	StageVideoAvailability_fields((StageVideoAvailability *)self);
	StageVideoAvailability_ctor(self);
	return self;
}

void StageVideoAvailability_ctor(StageVideoAvailability *self)
{
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void StageVideoAvailability_fields(StageVideoAvailability *self)
{
}

void StageVideoAvailability_static_init(void)
{
}
