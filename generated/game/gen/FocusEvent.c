/* flash/events/FocusEvent.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *FocusEvent_FOCUS_IN = "focusIn";
const char *FocusEvent_FOCUS_OUT = "focusOut";
const char *FocusEvent_KEY_FOCUS_CHANGE = "keyFocusChange";
const char *FocusEvent_MOUSE_FOCUS_CHANGE = "mouseFocusChange";

static const GameVT FocusEvent_gvt = {
	.Event_clone = (void *)FocusEvent_clone,
	.Event_toString = (void *)Event_toString,
};
static const As3GcRef FocusEvent_gcRefs[] = {
	{(uint16_t)offsetof(FocusEvent, type), 0},
	{(uint16_t)offsetof(FocusEvent, target), 1},
	{(uint16_t)offsetof(FocusEvent, currentTarget), 1},
	{(uint16_t)offsetof(FocusEvent, relatedObject), 1},
};
const As3Class FocusEvent_class = {
	"FocusEvent", &Event_class, NULL,
	.gvt = &FocusEvent_gvt,
	.gcRefs = FocusEvent_gcRefs,
	.gcRefCount = 4,
	.qualified = "flash.events::FocusEvent",
};

FocusEvent *FocusEvent_new(const char *type, bool bubbles, bool cancelable, Any relatedObject, bool shiftKey, uint32_t keyCode)
{
	FocusEvent *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FocusEvent_class;
	Event_fields((Event *)self);
	FocusEvent_fields((FocusEvent *)self);
	FocusEvent_ctor(self, type, bubbles, cancelable, relatedObject, shiftKey, keyCode);
	return self;
}

void FocusEvent_ctor(FocusEvent *self, const char *type, bool bubbles, bool cancelable, Any relatedObject, bool shiftKey, uint32_t keyCode)
{
	SUPER(Event_ctor((Event *)self, type, bubbles, cancelable));
	AS3_STORE_WB_ANY(self->relatedObject, relatedObject);
	self->shiftKey = shiftKey;
	self->keyCode = keyCode;
}

Event *FocusEvent_clone(FocusEvent *self)
{
	AS3_SELF(self);
	return (Event *)FocusEvent_new(self->type, self->bubbles, self->cancelable, self->relatedObject, self->shiftKey, self->keyCode);
	return NULL;
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void FocusEvent_fields(FocusEvent *self)
{
	self->relatedObject = ANY_NULL;
}

void FocusEvent_static_init(void)
{
}
