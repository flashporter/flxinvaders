/* flash/display3D/textures/RectangleTexture.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT RectangleTexture_gvt = {
	.EventDispatcher_addEventListener = (void *)EventDispatcher_addEventListener,
	.EventDispatcher_removeEventListener = (void *)EventDispatcher_removeEventListener,
	.EventDispatcher_eventParent = (void *)EventDispatcher_eventParent,
	.EventDispatcher_nativeHears = (void *)EventDispatcher_nativeHears,
	.EventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.TextureBase_dispose = (void *)Texture_dispose,
	.Texture_uploadFromBitmapData = (void *)RectangleTexture_uploadFromBitmapData,
	.Texture_uploadFromByteArray = (void *)RectangleTexture_uploadFromByteArray,
	.IEventDispatcher_addEventListener = (void *)EventDispatcher_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)EventDispatcher_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
};
static const As3GcRef RectangleTexture_gcRefs[] = {
	{(uint16_t)offsetof(RectangleTexture, _listeners), 1},
	{(uint16_t)offsetof(RectangleTexture, _dispatchTarget), 1},
	{(uint16_t)offsetof(RectangleTexture, bitmapData), 0},
	{(uint16_t)offsetof(RectangleTexture, depthBuffer), 0},
	{(uint16_t)offsetof(RectangleTexture, stencilBuffer), 0},
	{(uint16_t)offsetof(RectangleTexture, format), 0},
};
const As3Class RectangleTexture_class = {
	"RectangleTexture", &Texture_class, NULL,
	.gvt = &RectangleTexture_gvt,
	.gcRefs = RectangleTexture_gcRefs,
	.gcRefCount = 6,
	.qualified = "flash.display3D.textures::RectangleTexture",
};

RectangleTexture *RectangleTexture_new(int32_t width, int32_t height, const char *format)
{
	if (!RectangleTexture_inited)
		RectangleTexture_static_init();
	RectangleTexture *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &RectangleTexture_class;
	EventDispatcher_fields((EventDispatcher *)self);
	TextureBase_fields((TextureBase *)self);
	Texture_fields((Texture *)self);
	RectangleTexture_fields((RectangleTexture *)self);
	RectangleTexture_ctor(self, width, height, format);
	return self;
}

void RectangleTexture_ctor(RectangleTexture *self, int32_t width, int32_t height, const char *format)
{
	SUPER(Texture_ctor((Texture *)self, width, height, format));
}

void RectangleTexture_uploadFromBitmapData(RectangleTexture *self, BitmapData *source, uint32_t miplevel)
{
	AS3_SELF(self);
	SUPER(Texture_uploadFromBitmapData((Texture *)self, source, 0));
}

void RectangleTexture_uploadFromByteArray(RectangleTexture *self, As3Bytes *data, uint32_t byteArrayOffset, uint32_t miplevel)
{
	AS3_SELF(self);
	SUPER(Texture_uploadFromByteArray((Texture *)self, data, byteArrayOffset, 0));
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void RectangleTexture_fields(RectangleTexture *self)
{
}

bool RectangleTexture_inited;
void RectangleTexture_static_init(void)
{
	if (RectangleTexture_inited)
		return;
	RectangleTexture_inited = true;
	Texture_static_init();
}
