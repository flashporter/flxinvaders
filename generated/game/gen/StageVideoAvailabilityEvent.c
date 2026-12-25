/* flash/events/StageVideoAvailabilityEvent.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *StageVideoAvailabilityEvent_STAGE_VIDEO_AVAILABILITY = "stageVideoAvailability";

static const GameVT StageVideoAvailabilityEvent_gvt = {
	.Event_clone = (void *)StageVideoAvailabilityEvent_clone,
	.Event_toString = (void *)Event_toString,
};
static const As3GcRef StageVideoAvailabilityEvent_gcRefs[] = {
	{(uint16_t)offsetof(StageVideoAvailabilityEvent, type), 0},
	{(uint16_t)offsetof(StageVideoAvailabilityEvent, target), 1},
	{(uint16_t)offsetof(StageVideoAvailabilityEvent, currentTarget), 1},
	{(uint16_t)offsetof(StageVideoAvailabilityEvent, _availability), 0},
};
const As3Class StageVideoAvailabilityEvent_class = {
	"StageVideoAvailabilityEvent", &Event_class, NULL,
	.gvt = &StageVideoAvailabilityEvent_gvt,
	.gcRefs = StageVideoAvailabilityEvent_gcRefs,
	.gcRefCount = 4,
	.qualified = "flash.events::StageVideoAvailabilityEvent",
};

StageVideoAvailabilityEvent *StageVideoAvailabilityEvent_new(const char *type, bool bubbles, bool cancelable, const char *availability)
{
	StageVideoAvailabilityEvent *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &StageVideoAvailabilityEvent_class;
	Event_fields((Event *)self);
	StageVideoAvailabilityEvent_fields((StageVideoAvailabilityEvent *)self);
	StageVideoAvailabilityEvent_ctor(self, type, bubbles, cancelable, availability);
	return self;
}

void StageVideoAvailabilityEvent_ctor(StageVideoAvailabilityEvent *self, const char *type, bool bubbles, bool cancelable, const char *availability)
{
	SUPER(Event_ctor((Event *)self, type, bubbles, cancelable));
	AS3_STORE_FIELD(const char *, self, self->_availability, availability);
}

const char *StageVideoAvailabilityEvent_get_availability(StageVideoAvailabilityEvent *self)
{
	AS3_SELF(self);
	return self->_availability;
	return NULL;
}

Event *StageVideoAvailabilityEvent_clone(StageVideoAvailabilityEvent *self)
{
	AS3_SELF(self);
	return (Event *)StageVideoAvailabilityEvent_new(self->type, self->bubbles, self->cancelable, self->_availability);
	return NULL;
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void StageVideoAvailabilityEvent_fields(StageVideoAvailabilityEvent *self)
{
}

void StageVideoAvailabilityEvent_static_init(void)
{
}
