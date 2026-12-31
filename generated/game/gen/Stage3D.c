/* flash/display/Stage3D.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

As3List *Stage3D_asked = NULL;

static const GameVT Stage3D_gvt = {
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
static const As3GcRef Stage3D_gcRefs[] = {
	{(uint16_t)offsetof(Stage3D, _listeners), 1},
	{(uint16_t)offsetof(Stage3D, _dispatchTarget), 1},
	{(uint16_t)offsetof(Stage3D, context3D), 0},
};
const As3Class Stage3D_class = {
	"Stage3D", &EventDispatcher_class, NULL,
	.gvt = &Stage3D_gvt,
	.gcRefs = Stage3D_gcRefs,
	.gcRefCount = 3,
	.qualified = "flash.display::Stage3D",
};

Stage3D *Stage3D_new(int32_t slot)
{
	if (!Stage3D_inited)
		Stage3D_static_init();
	Stage3D *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Stage3D_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Stage3D_fields((Stage3D *)self);
	Stage3D_ctor(self, slot);
	return self;
}

void Stage3D_ctor(Stage3D *self, int32_t slot)
{
	SUPER(EventDispatcher_ctor((EventDispatcher *)self, NULL));
	self->index_ = slot;
}

/* The context is made and "context3DCreate" sent before the next frame, as Flash Player (its render thread */
/* makes it): a program adds listeners after the call (Samorost 1: `new Starling(..)` asks, and the listener for */
/* Starling's own "rootCreated" is added after it). */
void Stage3D_requestContext3D(Stage3D *self, const char *renderMode, const char *profile)
{
	AS3_SELF(self);
	if (self->context3D != NULL) {
		return;
		/* Flash: a call after the context exists has no effect */
	}
	if (Stage3D_asked == NULL) {
		Stage3D_asked = Vector_make(List_new(), false);
	}
	if (List_indexOf(AS3_NN(As3List *, Stage3D_asked), any_obj(self)) < 0) {
		List_push(AS3_NN(As3List *, Stage3D_asked), any_obj(self));
	}
}

/* Stage.enterFrame, before the frame */
void Stage3D_makeAsked(void)
{
	As3List *slots = NULL;
	Stage3D *slot = NULL;
	uint32_t _i1;
	As3List *_l1;
	Stage3D *_t2;
	slots = Stage3D_asked;
	Stage3D_asked = NULL;
	/* (a listener may ask for another) */
	for (_l1 = slots, _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		slot = AS3_ITEM_TO(Stage3D *, List_get(_l1, _i1), List_getObj(_l1, _i1), &Stage3D_class);
		_t2 = slot, AS3_STORE_FIELD(Context3D *, AS3_NN(Stage3D *, _t2), AS3_NN(Stage3D *, _t2)->context3D, Context3D_new(slot));
		V_EventDispatcher_dispatchEvent(slot, Event_new("context3DCreate", false, false));
	}
}

bool Stage3D_get_waiting(void)
{
	return (Stage3D_asked != NULL);
	return false;
}

/* the profiles the device can give (Flash: a subset of the requested ones) */
void Stage3D_requestContext3DMatchingProfiles(Stage3D *self, As3List *profiles)
{
	AS3_SELF(self);
	Stage3D_requestContext3D((Stage3D *)self, NULL, NULL);
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void Stage3D_fields(Stage3D *self)
{
	self->x = 0;
	self->y = 0;
	self->visible = true;
	self->index_ = 0;
}

bool Stage3D_inited;
void Stage3D_static_init(void)
{
	if (Stage3D_inited)
		return;
	Stage3D_inited = true;
	EventDispatcher_static_init();
}
