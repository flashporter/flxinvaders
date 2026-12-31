/* flash/display3D/textures/VideoTexture.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT VideoTexture_gvt = {
	.EventDispatcher_addEventListener = (void *)EventDispatcher_addEventListener,
	.EventDispatcher_removeEventListener = (void *)EventDispatcher_removeEventListener,
	.EventDispatcher_eventParent = (void *)EventDispatcher_eventParent,
	.EventDispatcher_nativeHears = (void *)EventDispatcher_nativeHears,
	.EventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.TextureBase_dispose = (void *)TextureBase_dispose,
	.IEventDispatcher_addEventListener = (void *)EventDispatcher_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)EventDispatcher_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
};
static const As3GcRef VideoTexture_gcRefs[] = {
	{(uint16_t)offsetof(VideoTexture, _listeners), 1},
	{(uint16_t)offsetof(VideoTexture, _dispatchTarget), 1},
	{(uint16_t)offsetof(VideoTexture, bitmapData), 0},
	{(uint16_t)offsetof(VideoTexture, depthBuffer), 0},
	{(uint16_t)offsetof(VideoTexture, stencilBuffer), 0},
	{(uint16_t)offsetof(VideoTexture, format), 0},
};
const As3Class VideoTexture_class = {
	"VideoTexture", &TextureBase_class, (void *(*)(void))VideoTexture_new,
	.gvt = &VideoTexture_gvt,
	.gcRefs = VideoTexture_gcRefs,
	.gcRefCount = 6,
	.qualified = "flash.display3D.textures::VideoTexture",
};

VideoTexture *VideoTexture_new(void)
{
	if (!VideoTexture_inited)
		VideoTexture_static_init();
	VideoTexture *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &VideoTexture_class;
	EventDispatcher_fields((EventDispatcher *)self);
	TextureBase_fields((TextureBase *)self);
	VideoTexture_fields((VideoTexture *)self);
	VideoTexture_ctor(self);
	return self;
}

void VideoTexture_ctor(VideoTexture *self)
{
	SUPER(TextureBase_ctor((TextureBase *)self, 0, 0, "bgra"));
}

void VideoTexture_attachNetStream(VideoTexture *self, Any netStream)
{
	AS3_SELF(self);
}

void VideoTexture_attachCamera(VideoTexture *self, Any theCamera)
{
	AS3_SELF(self);
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void VideoTexture_fields(VideoTexture *self)
{
	self->videoWidth = 0;
	self->videoHeight = 0;
}

bool VideoTexture_inited;
void VideoTexture_static_init(void)
{
	if (VideoTexture_inited)
		return;
	VideoTexture_inited = true;
	TextureBase_static_init();
}
