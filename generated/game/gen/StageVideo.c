/* flash/media/StageVideo.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT StageVideo_gvt = {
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
static const As3GcRef StageVideo_gcRefs[] = {
	{(uint16_t)offsetof(StageVideo, _listeners), 1},
	{(uint16_t)offsetof(StageVideo, _dispatchTarget), 1},
	{(uint16_t)offsetof(StageVideo, pan), 0},
	{(uint16_t)offsetof(StageVideo, viewPort), 0},
	{(uint16_t)offsetof(StageVideo, zoom), 0},
};
const As3Class StageVideo_class = {
	"StageVideo", &EventDispatcher_class, (void *(*)(void))StageVideo_new,
	.gvt = &StageVideo_gvt,
	.gcRefs = StageVideo_gcRefs,
	.gcRefCount = 5,
	.qualified = "flash.media::StageVideo",
};

StageVideo *StageVideo_new(void)
{
	if (!StageVideo_inited)
		StageVideo_static_init();
	StageVideo *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &StageVideo_class;
	EventDispatcher_fields((EventDispatcher *)self);
	StageVideo_fields((StageVideo *)self);
	StageVideo_ctor(self);
	return self;
}

void StageVideo_ctor(StageVideo *self)
{
	SUPER(EventDispatcher_ctor((EventDispatcher *)self, NULL));
}

As3List *StageVideo_get_colorSpaces(StageVideo *self)
{
	AS3_SELF(self);
	return Vector_make(List_new(), false);
	return NULL;
}

int32_t StageVideo_get_videoWidth(StageVideo *self)
{
	AS3_SELF(self);
	return 0;
	return 0;
}

int32_t StageVideo_get_videoHeight(StageVideo *self)
{
	AS3_SELF(self);
	return 0;
	return 0;
}

void StageVideo_attachNetStream(StageVideo *self, Any netStream)
{
	AS3_SELF(self);
}

void StageVideo_attachCamera(StageVideo *self, Any theCamera)
{
	AS3_SELF(self);
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void StageVideo_fields(StageVideo *self)
{
	self->depth = 0;
	AS3_STORE_FIELD(Point *, self, self->pan, Point_alloc(0, 0));
	AS3_STORE_FIELD(Rectangle *, self, self->viewPort, Rectangle_alloc(0, 0, 0, 0));
	AS3_STORE_FIELD(Point *, self, self->zoom, Point_alloc(1, 1));
}

bool StageVideo_inited;
void StageVideo_static_init(void)
{
	if (StageVideo_inited)
		return;
	StageVideo_inited = true;
	EventDispatcher_static_init();
}
