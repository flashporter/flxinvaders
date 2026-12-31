/* flash/events/UncaughtErrorEvents.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

bool UncaughtErrorEvents__telling = false;

static const GameVT UncaughtErrorEvents_gvt = {
	.EventDispatcher_addEventListener = (void *)EventDispatcher_addEventListener,
	.EventDispatcher_removeEventListener = (void *)EventDispatcher_removeEventListener,
	.EventDispatcher_eventParent = (void *)EventDispatcher_eventParent,
	.EventDispatcher_nativeHears = (void *)EventDispatcher_nativeHears,
	.EventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)EventDispatcher_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)EventDispatcher_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
};
static const As3GcRef UncaughtErrorEvents_gcRefs[] = {
	{(uint16_t)offsetof(UncaughtErrorEvents, _listeners), 1},
	{(uint16_t)offsetof(UncaughtErrorEvents, _dispatchTarget), 1},
};
const As3Class UncaughtErrorEvents_class = {
	"UncaughtErrorEvents", &EventDispatcher_class, (void *(*)(void))UncaughtErrorEvents_new,
	.gvt = &UncaughtErrorEvents_gvt,
	.gcRefs = UncaughtErrorEvents_gcRefs,
	.gcRefCount = 2,
	.qualified = "flash.events::UncaughtErrorEvents",
};

UncaughtErrorEvents *UncaughtErrorEvents_new(void)
{
	if (!UncaughtErrorEvents_inited)
		UncaughtErrorEvents_static_init();
	UncaughtErrorEvents *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &UncaughtErrorEvents_class;
	EventDispatcher_fields((EventDispatcher *)self);
	UncaughtErrorEvents_fields((UncaughtErrorEvents *)self);
	UncaughtErrorEvents_ctor(self);
	return self;
}

void UncaughtErrorEvents_ctor(UncaughtErrorEvents *self)
{
	SUPER(EventDispatcher_ctor((EventDispatcher *)self, NULL));
}

/* false: a listener's preventDefault() keeps the error out of the log (Flash: no error window in the debug player) */
bool UncaughtErrorEvents_tell(Any volatile error)
{
	UncaughtErrorEvents *volatile to = NULL;
	bool volatile go = false;
	to = ((DisplayObject_inited ? (void)0 : DisplayObject_static_init()), DisplayObject_programErrorEvents());
	/* an error of a listener of these events goes to the log: not round and round */
	if (((to != NULL) && !UncaughtErrorEvents__telling) && EventDispatcher_hasEventListener((EventDispatcher *)to, UncaughtErrorEvent_UNCAUGHT_ERROR)) {
		UncaughtErrorEvents__telling = true;
		go = true;
		{
			As3Try _try1;
			bool _try1_pass = false;
			as3_try_enter(&_try1);
			if (setjmp(_try1.jb) == 0) {
				go = V_EventDispatcher_dispatchEvent(to, (Event *)UncaughtErrorEvent_new(UncaughtErrorEvent_UNCAUGHT_ERROR, true, true, error));
				as3_try_leave();
			}
			else
				_try1_pass = true; /* no catch for this error: on to the next try, after finally */
			/* finally */ {
				UncaughtErrorEvents__telling = false;
			}
			if (_try1_pass)
				as3_throw(_try1.error);
		}
		return go;
	}
	return true;
	return false;
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void UncaughtErrorEvents_fields(UncaughtErrorEvents *self)
{
}

bool UncaughtErrorEvents_inited;
void UncaughtErrorEvents_static_init(void)
{
	if (UncaughtErrorEvents_inited)
		return;
	UncaughtErrorEvents_inited = true;
	EventDispatcher_static_init();
}
