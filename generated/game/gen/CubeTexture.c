/* flash/display3D/textures/CubeTexture.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT CubeTexture_gvt = {
	.EventDispatcher_addEventListener = (void *)EventDispatcher_addEventListener,
	.EventDispatcher_removeEventListener = (void *)EventDispatcher_removeEventListener,
	.EventDispatcher_eventParent = (void *)EventDispatcher_eventParent,
	.EventDispatcher_nativeHears = (void *)EventDispatcher_nativeHears,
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
	AS3_SELF(self);
	CubeTexture_uploadCubeAtf((CubeTexture *)self, data, byteArrayOffset);
	if (async) {
		TextureBase_readySoon((TextureBase *)self);
	}
}

void CubeTexture_uploadCubeAtf(CubeTexture *self, As3Bytes *data, uint32_t byteArrayOffset)
{
	int32_t version = 0;
	int32_t pos = 0;
	int32_t fmtByte = 0;
	int32_t fmt = 0;
	int32_t w = 0;
	int32_t h = 0;
	int32_t mips = 0;
	int32_t faceBytes = 0;
	int32_t f0 = 0;
	BitmapData *pic0 = NULL;
	int32_t gpuFormats = 0;
	int32_t face = 0;
	int32_t mw = 0;
	int32_t mh = 0;
	BitmapData *etc = NULL;
	int32_t m = 0;
	int32_t g = 0;
	int32_t len = 0;
	int32_t etcBlockBytes = 0;
	AS3_SELF(self);
	if ((data == NULL) || ((int64_t)(AS3_NN(As3Bytes *, data)->length) < (int64_t)((int64_t)byteArrayOffset + 10))) {
		return;
	}
	if (((As3Bytes_get(data, (int32_t)(byteArrayOffset)) != 65) || (As3Bytes_get(data, (int32_t)(uint32_t)(((int64_t)byteArrayOffset + 1))) != 84)) || (As3Bytes_get(data, (int32_t)(uint32_t)(((int64_t)byteArrayOffset + 2))) != 70)) {
		return;
	}
	version = 0;
	if (As3Bytes_get(data, (int32_t)(uint32_t)(((int64_t)byteArrayOffset + 6))) == 255) {
		version = (As3Bytes_get(data, (int32_t)(uint32_t)(((int64_t)byteArrayOffset + 7))) & 255);
		pos = (int32_t)(uint32_t)(((int64_t)byteArrayOffset + 12));
	} else {
		pos = (int32_t)(uint32_t)(((int64_t)byteArrayOffset + 6));
	}
	if ((int64_t)((int64_t)pos + 4) > (int64_t)(AS3_NN(As3Bytes *, data)->length)) {
		return;
	}
	fmtByte = (As3Bytes_get(data, pos) & 255);
	fmt = (fmtByte & 0x7f);
	w = ((int32_t)((uint32_t)1 << (((As3Bytes_get(data, (int32_t)(uint32_t)(((int64_t)pos + 1))) & 31)) & 31)));
	h = ((int32_t)((uint32_t)1 << (((As3Bytes_get(data, (int32_t)(uint32_t)(((int64_t)pos + 2))) & 31)) & 31)));
	mips = (As3Bytes_get(data, (int32_t)(uint32_t)(((int64_t)pos + 3))) & 255);
	pos += 4;
	if (((((w <= 0) || (h <= 0)) || (w != h)) || (w > 2048)) || (mips <= 0)) {
		return;
	}
	if ((fmt == 0) || (fmt == 1)) {
		faceBytes = AS3_INT((((Number)w * h) * 4));
		for (f0 = 0; f0 < 6; f0++) {
			if ((int64_t)((int64_t)pos + faceBytes) > (int64_t)(AS3_NN(As3Bytes *, data)->length)) {
				return;
			}
			pic0 = Stage3DRender_textureFromByteArray(w, h, 0, (const As3Bytes *)data, pos);
			if (pic0 != NULL) {
				/* Adobe ATF cubemaps store faces in [-X,+X,-Y,+Y,-Z,+Z] order; Stage3D uses [+X,-X,+Y,-Y,+Z,-Z]. */
				List_set(self->faces, (f0 ^ 1), any_obj(pic0));
				Stage3DRender_setTextureMeta(pic0, 0, false);
			}
			pos += faceBytes;
		}
		if (!any_is_null(List_get(self->faces, 0))) {
			AS3_STORE_FIELD(BitmapData *, self, self->bitmapData, ((BitmapData *)List_getObj(self->faces, 0)));
			self->size = w;
			self->width = w;
			self->height = h;
		}
		return;
	}
	if (((fmt == 3) || (fmt == 12)) || (fmt == 5)) {
		gpuFormats = ((version < 3) ? 3 : 4);
		for (face = 0; face < 6; face++) {
			mw = w;
			mh = h;
			etc = NULL;
			for (m = 0; m < mips; m++) {
				for (g = 0; g < gpuFormats; g++) {
					if (version == 0) {
						if ((int64_t)((int64_t)pos + 3) > (int64_t)(AS3_NN(As3Bytes *, data)->length)) {
							return;
						}
						len = (((((int32_t)((uint32_t)((As3Bytes_get(data, pos) & 255)) << (16 & 31)))) | (((int32_t)((uint32_t)((As3Bytes_get(data, (int32_t)(uint32_t)(((int64_t)pos + 1))) & 255)) << (8 & 31))))) | ((As3Bytes_get(data, (int32_t)(uint32_t)(((int64_t)pos + 2))) & 255)));
						pos += 3;
					} else {
						if ((int64_t)((int64_t)pos + 4) > (int64_t)(AS3_NN(As3Bytes *, data)->length)) {
							return;
						}
						len = ((((((int32_t)((uint32_t)((As3Bytes_get(data, pos) & 255)) << (24 & 31)))) | (((int32_t)((uint32_t)((As3Bytes_get(data, (int32_t)(uint32_t)(((int64_t)pos + 1))) & 255)) << (16 & 31))))) | (((int32_t)((uint32_t)((As3Bytes_get(data, (int32_t)(uint32_t)(((int64_t)pos + 2))) & 255)) << (8 & 31))))) | ((As3Bytes_get(data, (int32_t)(uint32_t)(((int64_t)pos + 3))) & 255)));
						pos += 4;
					}
					if ((len < 0) || ((int64_t)((int64_t)pos + len) > (int64_t)(AS3_NN(As3Bytes *, data)->length))) {
						return;
					}
					if ((g == 2) && (len > 0)) {
						if (etc != NULL) {
							Stage3DRender_addETC1Level(etc, mw, mh, (const As3Bytes *)data, pos, len);
						} else {
							if (fmt == 5) {
								etcBlockBytes = AS3_INT((((Number)(AS3_SAR((int32_t)(uint32_t)((((int64_t)mw + 3))), 2)) * (AS3_SAR((int32_t)(uint32_t)((((int64_t)mh + 3))), 2))) * 8));
								etc = ((len >= ((Number)etcBlockBytes * 2)) ? Stage3DRender_textureFromETC1Alpha(mw, mh, (const As3Bytes *)data, pos) : Stage3DRender_textureFromETC1(mw, mh, (const As3Bytes *)data, pos));
							} else {
								etc = Stage3DRender_textureFromETC1(mw, mh, (const As3Bytes *)data, pos);
							}
							if (etc != NULL) {
								/* Adobe ATF cubemaps store faces in [-X,+X,-Y,+Y,-Z,+Z] order; Stage3D uses [+X,-X,+Y,-Y,+Z,-Z]. */
								List_set(self->faces, (face ^ 1), any_obj(etc));
								Stage3DRender_setTextureMeta(etc, 0, false);
							}
						}
					}
					pos += len;
				}
				mw = AS3_INT(Math_max(1, AS3_SAR(mw, 1)));
				mh = AS3_INT(Math_max(1, AS3_SAR(mh, 1)));
			}
		}
		if (!any_is_null(List_get(self->faces, 0))) {
			AS3_STORE_FIELD(BitmapData *, self, self->bitmapData, ((BitmapData *)List_getObj(self->faces, 0)));
			self->size = w;
			self->width = w;
			self->height = h;
		}
		return;
	}
	Stage3DRender_atfUnsupported(fmt);
}

void CubeTexture_dispose(CubeTexture *self)
{
	int32_t i = 0;
	AS3_SELF(self);
	for (i = 0; (int64_t)i < (int64_t)(List_length(AS3_NN(As3List *, self->faces))); i++) {
		if (!any_is_null(List_get(self->faces, i))) {
			Stage3DRender_disposeResource(((void *)List_getObj(self->faces, i)), 1);
		}
	}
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
