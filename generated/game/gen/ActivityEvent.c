/* flash/events/ActivityEvent.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *ActivityEvent_ACTIVITY = "activity";

static const GameVT ActivityEvent_gvt = {
	.Event_clone = (void *)ActivityEvent_clone,
	.Event_toString = (void *)Event_toString,
};
static const As3GcRef ActivityEvent_gcRefs[] = {
	{(uint16_t)offsetof(ActivityEvent, type), 0},
	{(uint16_t)offsetof(ActivityEvent, target), 1},
	{(uint16_t)offsetof(ActivityEvent, currentTarget), 1},
};
const As3Class ActivityEvent_class = {
	"ActivityEvent", &Event_class, NULL,
	.gvt = &ActivityEvent_gvt,
	.gcRefs = ActivityEvent_gcRefs,
	.gcRefCount = 3,
	.qualified = "flash.events::ActivityEvent",
};

ActivityEvent *ActivityEvent_new(const char *type, bool bubbles, bool cancelable, bool activating)
{
	ActivityEvent *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &ActivityEvent_class;
	Event_fields((Event *)self);
	ActivityEvent_fields((ActivityEvent *)self);
	ActivityEvent_ctor(self, type, bubbles, cancelable, activating);
	return self;
}

void ActivityEvent_ctor(ActivityEvent *self, const char *type, bool bubbles, bool cancelable, bool activating)
{
	SUPER(Event_ctor((Event *)self, type, bubbles, cancelable));
	self->activating = activating;
}

Event *ActivityEvent_clone(ActivityEvent *self)
{
	AS3_SELF(self);
	return (Event *)ActivityEvent_new(self->type, self->bubbles, self->cancelable, self->activating);
	return NULL;
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void ActivityEvent_fields(ActivityEvent *self)
{
}

void ActivityEvent_static_init(void)
{
}
