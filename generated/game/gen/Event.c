/* flash/events/Event.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *Event_ACTIVATE = "activate";
const char *Event_ADDED = "added";
const char *Event_ADDED_TO_STAGE = "addedToStage";
const char *Event_CANCEL = "cancel";
const char *Event_CHANGE = "change";
const char *Event_CLEAR = "clear";
const char *Event_CLOSE = "close";
const char *Event_CLOSING = "closing";
const char *Event_EXITING = "exiting";
const char *Event_NETWORK_CHANGE = "networkChange";
const char *Event_USER_IDLE = "userIdle";
const char *Event_USER_PRESENT = "userPresent";
const char *Event_STANDARD_OUTPUT_CLOSE = "standardOutputClose";
const char *Event_STANDARD_ERROR_CLOSE = "standardErrorClose";
const char *Event_STANDARD_INPUT_CLOSE = "standardInputClose";
const char *Event_COMPLETE = "complete";
const char *Event_CONNECT = "connect";
const char *Event_CONTEXT3D_CREATE = "context3DCreate";
const char *Event_COPY = "copy";
const char *Event_CUT = "cut";
const char *Event_DEACTIVATE = "deactivate";
const char *Event_ENTER_FRAME = "enterFrame";
const char *Event_EXIT_FRAME = "exitFrame";
const char *Event_FRAME_CONSTRUCTED = "frameConstructed";
const char *Event_FRAME_LABEL = "frameLabel";
const char *Event_FULLSCREEN = "fullScreen";
const char *Event_ID3 = "id3";
const char *Event_INIT = "init";
const char *Event_MOUSE_LEAVE = "mouseLeave";
const char *Event_OPEN = "open";
const char *Event_PASTE = "paste";
const char *Event_REMOVED = "removed";
const char *Event_REMOVED_FROM_STAGE = "removedFromStage";
const char *Event_RENDER = "render";
const char *Event_RESIZE = "resize";
const char *Event_SCROLL = "scroll";
const char *Event_SELECT = "select";
const char *Event_SELECT_ALL = "selectAll";
const char *Event_SOUND_COMPLETE = "soundComplete";
const char *Event_TAB_CHILDREN_CHANGE = "tabChildrenChange";
const char *Event_TAB_ENABLED_CHANGE = "tabEnabledChange";
const char *Event_TAB_INDEX_CHANGE = "tabIndexChange";
const char *Event_UNLOAD = "unload";
const char *Event_VIDEO_FRAME = "videoFrame";

static const GameVT Event_gvt = {
	.Event_clone = (void *)Event_clone,
	.Event_toString = (void *)Event_toString,
};
static const As3GcRef Event_gcRefs[] = {
	{(uint16_t)offsetof(Event, type), 0},
	{(uint16_t)offsetof(Event, target), 1},
	{(uint16_t)offsetof(Event, currentTarget), 1},
};
const As3Class Event_class = {
	"Event", NULL, NULL,
	.gvt = &Event_gvt,
	.gcRefs = Event_gcRefs,
	.gcRefCount = 3,
	.qualified = "flash.events::Event",
};

Event *Event_new(const char *type, bool bubbles, bool cancelable)
{
	Event *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Event_class;
	Event_fields((Event *)self);
	Event_ctor(self, type, bubbles, cancelable);
	return self;
}

void Event_ctor(Event *self, const char *type, bool bubbles, bool cancelable)
{
	AS3_STORE_FIELD(const char *, self, self->type, type);
	self->bubbles = bubbles;
	self->cancelable = cancelable;
}

Event *Event_clone(Event *self)
{
	AS3_SELF(self);
	return Event_new(self->type, self->bubbles, self->cancelable);
	return NULL;
}

void Event_preventDefault(Event *self)
{
	AS3_SELF(self);
	if (self->cancelable) {
		self->_defaultPrevented = true;
	}
}

bool Event_isDefaultPrevented(Event *self)
{
	AS3_SELF(self);
	return self->_defaultPrevented;
	return false;
}

void Event_stopPropagation(Event *self)
{
	AS3_SELF(self);
	self->propagationStopped = true;
}

void Event_stopImmediatePropagation(Event *self)
{
	AS3_SELF(self);
	self->propagationStopped = true;
	self->immediateStopped = true;
}

const char *Event_formatToString(Event *self, const char *className, As3List *args)
{
	const char *out = NULL;
	int32_t i = 0;
	const char *name = NULL;
	Any v = ANY_UNDEF;
	AS3_SELF(self);
	out = AS3_CAT("[", className);
	for (i = 0; (int64_t)i < (int64_t)(List_length(AS3_NN(As3List *, args))); i++) {
		name = any_String(List_get(args, i));
		v = dyn_index_in(&Event_class, any_obj(self), any_str(name));
		out = AS3_CAT(out, AS3_CAT(" ", name, "="));
		if (any_is_str(v)) {
			out = AS3_CAT(out, AS3_CAT("\"", any_to_str(v), "\""));
		} else {
			out = AS3_CAT(out, any_String(v));
		}
	}
	return AS3_CAT(out, "]");
	return NULL;
}

const char *Event_toString(Event *self)
{
	AS3_SELF(self);
	return Event_formatToString((Event *)self, "Event", LIST(any_str("type"), any_str("bubbles"), any_str("cancelable"), any_str("eventPhase")));
	return NULL;
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void Event_fields(Event *self)
{
	self->target = ANY_NULL;
	self->currentTarget = ANY_NULL;
}

void Event_static_init(void)
{
}
