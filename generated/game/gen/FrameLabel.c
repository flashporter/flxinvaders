/* flash/display/FrameLabel.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

bool FrameLabel_listened = false;

static const GameVT FrameLabel_gvt = {
	.EventDispatcher_addEventListener = (void *)FrameLabel_addEventListener,
	.EventDispatcher_removeEventListener = (void *)EventDispatcher_removeEventListener,
	.EventDispatcher_eventParent = (void *)EventDispatcher_eventParent,
	.EventDispatcher_nativeHears = (void *)EventDispatcher_nativeHears,
	.EventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)FrameLabel_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)EventDispatcher_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
};
static const As3GcRef FrameLabel_gcRefs[] = {
	{(uint16_t)offsetof(FrameLabel, _listeners), 1},
	{(uint16_t)offsetof(FrameLabel, _dispatchTarget), 1},
	{(uint16_t)offsetof(FrameLabel, _name), 0},
};
const As3Class FrameLabel_class = {
	"FrameLabel", &EventDispatcher_class, NULL,
	.gvt = &FrameLabel_gvt,
	.gcRefs = FrameLabel_gcRefs,
	.gcRefCount = 3,
	.qualified = "flash.display::FrameLabel",
};

FrameLabel *FrameLabel_new(const char *name, int32_t frame)
{
	if (!FrameLabel_inited)
		FrameLabel_static_init();
	FrameLabel *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FrameLabel_class;
	EventDispatcher_fields((EventDispatcher *)self);
	FrameLabel_fields((FrameLabel *)self);
	FrameLabel_ctor(self, name, frame);
	return self;
}

void FrameLabel_ctor(FrameLabel *self, const char *name, int32_t frame)
{
	SUPER(EventDispatcher_ctor((EventDispatcher *)self, NULL));
	AS3_STORE_FIELD(const char *, self, self->_name, name);
	self->_frame = frame;
}

void FrameLabel_addEventListener(FrameLabel *self, const char *type, Any listener, bool useCapture, int32_t priority, bool useWeakReference)
{
	AS3_SELF(self);
	FrameLabel_listened = true;
	SUPER(EventDispatcher_addEventListener((EventDispatcher *)self, type, listener, useCapture, priority, useWeakReference));
}

const char *FrameLabel_get_name(FrameLabel *self)
{
	AS3_SELF(self);
	return self->_name;
	return NULL;
}

int32_t FrameLabel_get_frame(FrameLabel *self)
{
	AS3_SELF(self);
	return self->_frame;
	return 0;
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void FrameLabel_fields(FrameLabel *self)
{
}

bool FrameLabel_inited;
void FrameLabel_static_init(void)
{
	if (FrameLabel_inited)
		return;
	FrameLabel_inited = true;
	EventDispatcher_static_init();
}
