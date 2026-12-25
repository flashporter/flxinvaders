/* flash/display3D/textures/CubeTexture.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT CubeTexture_gvt = {
	.EventDispatcher_addEventListener = (void *)EventDispatcher_addEventListener,
	.EventDispatcher_removeEventListener = (void *)EventDispatcher_removeEventListener,
	.EventDispatcher_eventParent = (void *)EventDispatcher_eventParent,
	.EventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.TextureBase_dispose = (void *)CubeTexture_dispose,
	.IEventDispatcher_addEventListener = (void *)EventDispatcher_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)EventDispatcher_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
};
static const As3GcRef CubeTexture_gcRefs[] = {
	{(uint16_t)offsetof(CubeTexture, _listeners), 1},
	{(uint16_t)offsetof(CubeTexture, _dispatchTarget), 1},
	{(uint16_t)offsetof(CubeTexture, bitmapData), 0},
	{(uint16_t)offsetof(CubeTexture, depthBuffer), 0},
	{(uint16_t)offsetof(CubeTexture, stencilBuffer), 0},
	{(uint16_t)offsetof(CubeTexture, format), 0},
	{(uint16_t)offsetof(CubeTexture, faces), 0},
};
const As3Class CubeTexture_class = {
	"CubeTexture", &TextureBase_class, NULL,
	.gvt = &CubeTexture_gvt,
	.gcRefs = CubeTexture_gcRefs,
	.gcRefCount = 7,
	.qualified = "flash.display3D.textures::CubeTexture",
};

CubeTexture *CubeTexture_new(int32_t size, const char *format)
{
	if (!CubeTexture_inited)
		CubeTexture_static_init();
	CubeTexture *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &CubeTexture_class;
	EventDispatcher_fields((EventDispatcher *)self);
	TextureBase_fields((TextureBase *)self);
	CubeTexture_fields((CubeTexture *)self);
	CubeTexture_ctor(self, size, format);
	return self;
}

void CubeTexture_ctor(CubeTexture *self, int32_t size, const char *format)
{
	SUPER(TextureBase_ctor((TextureBase *)self, size, size, format));
	self->size = size;
}

void CubeTexture_uploadFromBitmapData(CubeTexture *self, BitmapData *source, uint32_t side, uint32_t miplevel)
{
	BitmapData *copy = NULL;
	BitmapData *_t1;
	int32_t _t2;
	AS3_SELF(self);
	if ((((int64_t)miplevel != (int64_t)0) || (source == NULL)) || ((int64_t)side > (int64_t)5)) {
		return;
	}
	copy = ((BitmapData *)any_to_obj(List_getU(self->faces, side)));
	if ((((copy == NULL) || (copy->width != source->width)) || (copy->height != source->height)) || (copy->transparent != source->transparent)) {
		copy = BitmapData_clone((BitmapData *)source);
		Stage3DRender_texturePremultiply(copy);
		List_setU(self->faces, side, any_obj(copy));
	} else {
		Stage3DRender_textureUpdate(copy, (const BitmapData *)source);
	}
	_t1 = copy, _t2 = ((TextureBase_inited ? (void)0 : TextureBase_static_init()), TextureBase_textureGpuFormat(self->format)), Stage3DRender_setTextureMeta(_t1, _t2, false);
	if (((int64_t)side == (int64_t)0) || (self->bitmapData == NULL)) {
		AS3_STORE_FIELD(BitmapData *, self, self->bitmapData, copy);
	}
	self->size = source->width;
	self->width = source->width;
	self->height = source->height;
}

void CubeTexture_uploadFromByteArray(CubeTexture *self, As3Bytes *data, uint32_t byteArrayOffset, uint32_t side, uint32_t miplevel)
{
	int32_t code = 0;
	BitmapData *picture = NULL;
	BitmapData *_t1;
	int32_t _t2;
	AS3_SELF(self);
	if (((((int64_t)miplevel != (int64_t)0) || (data == NULL)) || ((int64_t)side > (int64_t)5)) || (self->size <= 0)) {
		return;
	}
	code = ((TextureBase_inited ? (void)0 : TextureBase_static_init()), TextureBase_textureFormatCode(self->format));
	if ((code == 3) || (code == 4)) {
		return;
	}
	picture = Stage3DRender_textureFromByteArray(self->size, self->size, code, (const As3Bytes *)data, (int32_t)(byteArrayOffset));
	if (picture != NULL) {
		List_setU(self->faces, side, any_obj(picture));
		_t1 = picture, _t2 = ((TextureBase_inited ? (void)0 : TextureBase_static_init()), TextureBase_textureGpuFormat(self->format)), Stage3DRender_setTextureMeta(_t1, _t2, false);
		if (((int64_t)side == (int64_t)0) || (self->bitmapData == NULL)) {
			AS3_STORE_FIELD(BitmapData *, self, self->bitmapData, picture);
		}
		self->width = self->size;
		self->height = self->size;
	}
}

void CubeTexture_uploadCompressedTextureFromByteArray(CubeTexture *self, As3Bytes *data, uint32_t byteArrayOffset, bool async)
{
	int32_t pos = 0;
	AS3_SELF(self);
	/* Compressed cube ATF (DXT/PVRTC/ETC1) has no decoder in this runtime yet: report */
	/* the unsupported format once instead of silently drawing nothing. */
	if (((((data != NULL) && ((int64_t)(AS3_NN(As3Bytes *, data)->length) >= (int64_t)((int64_t)byteArrayOffset + 12))) && (As3Bytes_get(data, (int32_t)(byteArrayOffset)) == 65)) && (As3Bytes_get(data, (int32_t)(uint32_t)(((int64_t)byteArrayOffset + 1))) == 84)) && (As3Bytes_get(data, (int32_t)(uint32_t)(((int64_t)byteArrayOffset + 2))) == 70)) {
		pos = (int32_t)(uint32_t)(((int64_t)byteArrayOffset + (((As3Bytes_get(data, (int32_t)(uint32_t)(((int64_t)byteArrayOffset + 6))) == 255) ? 12 : 6))));
		if ((int64_t)pos < (int64_t)(AS3_NN(As3Bytes *, data)->length)) {
			Stage3DRender_atfUnsupported((As3Bytes_get(data, pos) & 127));
		}
	}
	if (async) {
		TextureBase_readySoon((TextureBase *)self);
	}
}

void CubeTexture_dispose(CubeTexture *self)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(As3List *, self, self->faces, List_new());
	SUPER(TextureBase_dispose((TextureBase *)self));
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void CubeTexture_fields(CubeTexture *self)
{
	AS3_STORE_FIELD(As3List *, self, self->faces, List_new());
}

bool CubeTexture_inited;
void CubeTexture_static_init(void)
{
	if (CubeTexture_inited)
		return;
	CubeTexture_inited = true;
	TextureBase_static_init();
}
