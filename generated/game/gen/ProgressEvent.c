/* flash/events/ProgressEvent.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *ProgressEvent_PROGRESS = "progress";
const char *ProgressEvent_SOCKET_DATA = "socketData";
const char *ProgressEvent_STANDARD_ERROR_DATA = "standardErrorData";
const char *ProgressEvent_STANDARD_INPUT_PROGRESS = "standardInputProgress";
const char *ProgressEvent_STANDARD_OUTPUT_DATA = "standardOutputData";

static const GameVT ProgressEvent_gvt = {
	.Event_clone = (void *)ProgressEvent_clone,
	.Event_toString = (void *)Event_toString,
};
static const As3GcRef ProgressEvent_gcRefs[] = {
	{(uint16_t)offsetof(ProgressEvent, type), 0},
	{(uint16_t)offsetof(ProgressEvent, target), 1},
	{(uint16_t)offsetof(ProgressEvent, currentTarget), 1},
};
const As3Class ProgressEvent_class = {
	"ProgressEvent", &Event_class, NULL,
	.gvt = &ProgressEvent_gvt,
	.gcRefs = ProgressEvent_gcRefs,
	.gcRefCount = 3,
	.qualified = "flash.events::ProgressEvent",
};

ProgressEvent *ProgressEvent_new(const char *type, bool bubbles, bool cancelable, Number bytesLoaded, Number bytesTotal)
{
	ProgressEvent *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &ProgressEvent_class;
	Event_fields((Event *)self);
	ProgressEvent_fields((ProgressEvent *)self);
	ProgressEvent_ctor(self, type, bubbles, cancelable, bytesLoaded, bytesTotal);
	return self;
}

void ProgressEvent_ctor(ProgressEvent *self, const char *type, bool bubbles, bool cancelable, Number bytesLoaded, Number bytesTotal)
{
	SUPER(Event_ctor((Event *)self, type, bubbles, cancelable));
	self->bytesLoaded = bytesLoaded;
	self->bytesTotal = bytesTotal;
}

Event *ProgressEvent_clone(ProgressEvent *self)
{
	AS3_SELF(self);
	return (Event *)ProgressEvent_new(self->type, self->bubbles, self->cancelable, self->bytesLoaded, self->bytesTotal);
	return NULL;
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void ProgressEvent_fields(ProgressEvent *self)
{
	self->bytesLoaded = NAN;
	self->bytesTotal = NAN;
}

void ProgressEvent_static_init(void)
{
}
