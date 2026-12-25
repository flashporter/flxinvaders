/* flash/events/UncaughtErrorEvent.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *UncaughtErrorEvent_UNCAUGHT_ERROR = "uncaughtError";

static const GameVT UncaughtErrorEvent_gvt = {
	.Event_clone = (void *)UncaughtErrorEvent_clone,
	.Event_toString = (void *)UncaughtErrorEvent_toString,
};
static const As3GcRef UncaughtErrorEvent_gcRefs[] = {
	{(uint16_t)offsetof(UncaughtErrorEvent, type), 0},
	{(uint16_t)offsetof(UncaughtErrorEvent, target), 1},
	{(uint16_t)offsetof(UncaughtErrorEvent, currentTarget), 1},
	{(uint16_t)offsetof(UncaughtErrorEvent, text), 0},
	{(uint16_t)offsetof(UncaughtErrorEvent, _error), 1},
};
const As3Class UncaughtErrorEvent_class = {
	"UncaughtErrorEvent", &ErrorEvent_class, NULL,
	.gvt = &UncaughtErrorEvent_gvt,
	.gcRefs = UncaughtErrorEvent_gcRefs,
	.gcRefCount = 5,
	.qualified = "flash.events::UncaughtErrorEvent",
};

UncaughtErrorEvent *UncaughtErrorEvent_new(const char *type, bool bubbles, bool cancelable, Any error_in)
{
	UncaughtErrorEvent *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &UncaughtErrorEvent_class;
	Event_fields((Event *)self);
	TextEvent_fields((TextEvent *)self);
	ErrorEvent_fields((ErrorEvent *)self);
	UncaughtErrorEvent_fields((UncaughtErrorEvent *)self);
	UncaughtErrorEvent_ctor(self, type, bubbles, cancelable, error_in);
	return self;
}

void UncaughtErrorEvent_ctor(UncaughtErrorEvent *self, const char *type, bool bubbles, bool cancelable, Any error_in)
{
	SUPER(ErrorEvent_ctor((ErrorEvent *)self, type, bubbles, cancelable, "", 0));
	AS3_STORE_WB_ANY(self->_error, error_in);
}

Any UncaughtErrorEvent_get_error(UncaughtErrorEvent *self)
{
	AS3_SELF(self);
	return self->_error;
	return ANY_UNDEF;
}

Event *UncaughtErrorEvent_clone(UncaughtErrorEvent *self)
{
	AS3_SELF(self);
	return (Event *)UncaughtErrorEvent_new(self->type, self->bubbles, self->cancelable, self->_error);
	return NULL;
}

const char *UncaughtErrorEvent_toString(UncaughtErrorEvent *self)
{
	AS3_SELF(self);
	return Event_formatToString((Event *)self, "UncaughtErrorEvent", LIST(any_str("type"), any_str("bubbles"), any_str("cancelable"), any_str("eventPhase"), any_str("error")));
	return NULL;
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void UncaughtErrorEvent_fields(UncaughtErrorEvent *self)
{
	self->_error = ANY_UNDEF;
}

void UncaughtErrorEvent_static_init(void)
{
}
