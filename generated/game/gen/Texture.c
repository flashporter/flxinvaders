/* flash/display3D/textures/Texture.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Texture_gvt = {
	.EventDispatcher_addEventListener = (void *)EventDispatcher_addEventListener,
	.EventDispatcher_removeEventListener = (void *)EventDispatcher_removeEventListener,
	.EventDispatcher_eventParent = (void *)EventDispatcher_eventParent,
	.EventDispatcher_nativeHears = (void *)EventDispatcher_nativeHears,
	.EventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.TextureBase_dispose = (void *)Texture_dispose,
	.Texture_uploadFromBitmapData = (void *)Texture_uploadFromBitmapData,
	.Texture_uploadFromByteArray = (void *)Texture_uploadFromByteArray,
	.IEventDispatcher_addEventListener = (void *)EventDispatcher_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)EventDispatcher_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
};
static const As3GcRef Texture_gcRefs[] = {
	{(uint16_t)offsetof(Texture, _listeners), 1},
	{(uint16_t)offsetof(Texture, _dispatchTarget), 1},
	{(uint16_t)offsetof(Texture, bitmapData), 0},
	{(uint16_t)offsetof(Texture, depthBuffer), 0},
	{(uint16_t)offsetof(Texture, stencilBuffer), 0},
	{(uint16_t)offsetof(Texture, format), 0},
};
const As3Class Texture_class = {
	"Texture", &TextureBase_class, NULL,
	.gvt = &Texture_gvt,
	.gcRefs = Texture_gcRefs,
	.gcRefCount = 6,
	.qualified = "flash.display3D.textures::Texture",
};

Texture *Texture_new(int32_t width, int32_t height, const char *format)
{
	if (!Texture_inited)
		Texture_static_init();
	Texture *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Texture_class;
	EventDispatcher_fields((EventDispatcher *)self);
	TextureBase_fields((TextureBase *)self);
	Texture_fields((Texture *)self);
	Texture_ctor(self, width, height, format);
	return self;
}

void Texture_ctor(Texture *self, int32_t width, int32_t height, const char *format)
{
	SUPER(TextureBase_ctor((TextureBase *)self, width, height, format));
}

void Texture_uploadFromBitmapData(Texture *self, BitmapData *source, uint32_t miplevel)
{
	BitmapData *_t1;
	int32_t _t2;
	BitmapData *_t3;
	int32_t _t4;
	AS3_SELF(self);
	if (source == NULL) {
		return;
	}
	if ((int64_t)miplevel != (int64_t)0) {
		/* Flash uploads each mip level separately; the renderer generates the chain */
		/* from level 0, this call opts the texture into mipmapping. */
		if (self->bitmapData != NULL) {
			_t1 = self->bitmapData, _t2 = ((TextureBase_inited ? (void)0 : TextureBase_static_init()), TextureBase_textureGpuFormat(self->format)), Stage3DRender_setTextureMeta(_t1, _t2, true);
		}
		return;
	}
	/* a copy, as Flash's upload is: the texture does not follow later writes to the source. */
	/* Dynamic textures upload every frame: reuse the same BitmapData so the GPU texture */
	/* cache keeps its key and only re-swizzles the updated pixels (stable pointer). */
	if ((((self->bitmapData == NULL) || (self->bitmapData->width != source->width)) || (self->bitmapData->height != source->height)) || (self->bitmapData->transparent != source->transparent)) {
		AS3_STORE_FIELD(BitmapData *, self, self->bitmapData, BitmapData_clone((BitmapData *)source));
		Stage3DRender_texturePremultiply(self->bitmapData);
	} else {
		Stage3DRender_textureUpdate(self->bitmapData, (const BitmapData *)source);
	}
	self->width = source->width;
	self->height = source->height;
	_t3 = self->bitmapData, _t4 = ((TextureBase_inited ? (void)0 : TextureBase_static_init()), TextureBase_textureGpuFormat(self->format)), Stage3DRender_setTextureMeta(_t3, _t4, false);
}

void Texture_uploadFromByteArray(Texture *self, As3Bytes *data, uint32_t byteArrayOffset, uint32_t miplevel)
{
	int32_t code = 0;
	BitmapData *picture = NULL;
	BitmapData *_t1;
	int32_t _t2;
	AS3_SELF(self);
	if (((((int64_t)miplevel != (int64_t)0) || (data == NULL)) || (self->width <= 0)) || (self->height <= 0)) {
		return;
	}
	code = ((TextureBase_inited ? (void)0 : TextureBase_static_init()), TextureBase_textureFormatCode(self->format));
	if ((code == 3) || (code == 4)) {
		return;
		/* compressed bytes must arrive through uploadCompressedTextureFromByteArray */
	}
	picture = Stage3DRender_textureFromByteArray(self->width, self->height, code, (const As3Bytes *)data, (int32_t)(byteArrayOffset));
	if (picture != NULL) {
		AS3_STORE_FIELD(BitmapData *, self, self->bitmapData, picture);
		_t1 = picture, _t2 = ((TextureBase_inited ? (void)0 : TextureBase_static_init()), TextureBase_textureGpuFormat(self->format)), Stage3DRender_setTextureMeta(_t1, _t2, false);
	}
}

void Texture_uploadCompressedTextureFromByteArray(Texture *self, As3Bytes *data, uint32_t byteArrayOffset, bool async)
{
	AS3_SELF(self);
	Texture_uploadAtf((Texture *)self, data, byteArrayOffset);
	if (async) {
		TextureBase_readySoon((TextureBase *)self);
	}
}

void Texture_uploadAtf(Texture *self, As3Bytes *data, uint32_t byteArrayOffset)
{
	int32_t version = 0;
	int32_t pos = 0;
	int32_t fmtByte = 0;
	int32_t fmt = 0;
	int32_t w = 0;
	int32_t h = 0;
	BitmapData *picture = NULL;
	int32_t gpuFormats = 0;
	int32_t fullWidth = 0;
	int32_t fullHeight = 0;
	BitmapData *etc = NULL;
	int32_t g = 0;
	int32_t len = 0;
	int32_t etcBlockBytes = 0;
	AS3_SELF(self);
	if ((data == NULL) || ((int64_t)(AS3_NN(As3Bytes *, data)->length) < (int64_t)((int64_t)byteArrayOffset + 10))) {
		return;
	}
	/* ATF container (Starling AtfData / OpenFL ATFReader): "ATF", old header starts the */
	/* payload at 6, new file version (byte 6 == 255) at 12 with version at byte 7. */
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
	pos += 4;
	if ((((w <= 0) || (h <= 0)) || (w > 4096)) || (h > 4096)) {
		return;
	}
	if ((fmt == 0) || (fmt == 1)) {
		/* raw BGRA pixels of level 0 */
		picture = Stage3DRender_textureFromByteArray(w, h, 0, (const As3Bytes *)data, pos);
		if (picture != NULL) {
			AS3_STORE_FIELD(BitmapData *, self, self->bitmapData, picture);
			self->width = w;
			self->height = h;
			Stage3DRender_setTextureMeta(picture, 0, false);
		}
		return;
	}
	if (((fmt == 2) || (fmt == 4)) || (fmt == 13)) {
		/* JPEG-XR+LZMA or compressedAlpha ATF: no decoder in this runtime, say so once */
		Stage3DRender_atfUnsupported(fmt);
		return;
	}
	if (((fmtByte & 0x80)) != 0) {
		Stage3DRender_atfUnsupported(16);
		return;
		/* cubemap ATF is handled by CubeTexture */
	}
	if (((fmt == 3) || (fmt == 12)) || (fmt == 5)) {
		/* raw block-compressed ATF (format 5 = ETC1 colour + ETC1 alpha plane): the levels one after the other, */
		/* each in GPU format order DXT, PVRTC, ETC1(, ETC2). A level may be left out (length 0: png2atf -n, and */
		/* tools/atf for a texture larger than the 3DS takes): the first one that is there is the picture, the */
		/* smaller ones after it are kept with it, and the texture keeps its size for the program */
		gpuFormats = ((version < 3) ? 3 : 4);
		fullWidth = w;
		fullHeight = h;
		etc = NULL;
		for (g = 0; ; g++) {
			if (g == gpuFormats) {
				if ((w == 1) && (h == 1)) {
					return;
				}
				w = AS3_INT(Math_max(1, AS3_SAR(w, 1)));
				h = AS3_INT(Math_max(1, AS3_SAR(h, 1)));
				g = 0;
			}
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
			if (len < 0) {
				return;
			}
			if ((g == 2) && (len > 0)) {
				if ((int64_t)((int64_t)pos + len) > (int64_t)(AS3_NN(As3Bytes *, data)->length)) {
					return;
				}
				if (etc != NULL) {
					Stage3DRender_addETC1Level(etc, w, h, (const As3Bytes *)data, pos, len);
					pos += len;
					continue;
				}
				if (fmt == 5) {
					etcBlockBytes = AS3_INT((((Number)(AS3_SAR((int32_t)(uint32_t)((((int64_t)w + 3))), 2)) * (AS3_SAR((int32_t)(uint32_t)((((int64_t)h + 3))), 2))) * 8));
					if (len >= ((Number)etcBlockBytes * 2)) {
						etc = Stage3DRender_textureFromETC1Alpha(w, h, (const As3Bytes *)data, pos);
					} else {
						etc = Stage3DRender_textureFromETC1(w, h, (const As3Bytes *)data, pos);
					}
				} else {
					etc = Stage3DRender_textureFromETC1(w, h, (const As3Bytes *)data, pos);
				}
				if (etc == NULL) {
					return;
				}
				AS3_STORE_FIELD(BitmapData *, self, self->bitmapData, etc);
				self->width = fullWidth;
				self->height = fullHeight;
				Stage3DRender_setTextureMeta(etc, 0, false);
			}
			pos += len;
			if ((int64_t)pos > (int64_t)(AS3_NN(As3Bytes *, data)->length)) {
				return;
			}
		}
	}
}

void Texture_dispose(Texture *self)
{
	AS3_SELF(self);
	SUPER(TextureBase_dispose((TextureBase *)self));
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void Texture_fields(Texture *self)
{
}

bool Texture_inited;
void Texture_static_init(void)
{
	if (Texture_inited)
		return;
	Texture_inited = true;
	TextureBase_static_init();
}
