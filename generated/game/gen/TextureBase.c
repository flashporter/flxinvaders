/* flash/display3D/textures/TextureBase.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

typedef struct TextureBase_readySoon_env TextureBase_readySoon_env;
struct TextureBase_readySoon_env {
	void *up;
	TextureBase *self;
	TextureBase *self_;
};
static void TextureBase_fn1(TextureBase_readySoon_env *_penv);
static Any TextureBase_fn1_thunk(void *_penv, int argc, const Any *argv);

static const GameVT TextureBase_gvt = {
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
static const As3GcRef TextureBase_gcRefs[] = {
	{(uint16_t)offsetof(TextureBase, _listeners), 1},
	{(uint16_t)offsetof(TextureBase, _dispatchTarget), 1},
	{(uint16_t)offsetof(TextureBase, bitmapData), 0},
	{(uint16_t)offsetof(TextureBase, depthBuffer), 0},
	{(uint16_t)offsetof(TextureBase, stencilBuffer), 0},
	{(uint16_t)offsetof(TextureBase, format), 0},
};
const As3Class TextureBase_class = {
	"TextureBase", &EventDispatcher_class, NULL,
	.gvt = &TextureBase_gvt,
	.gcRefs = TextureBase_gcRefs,
	.gcRefCount = 6,
	.qualified = "flash.display3D.textures::TextureBase",
};

TextureBase *TextureBase_new(int32_t width, int32_t height, const char *format)
{
	if (!TextureBase_inited)
		TextureBase_static_init();
	TextureBase *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &TextureBase_class;
	EventDispatcher_fields((EventDispatcher *)self);
	TextureBase_fields((TextureBase *)self);
	TextureBase_ctor(self, width, height, format);
	return self;
}

void TextureBase_ctor(TextureBase *self, int32_t width, int32_t height, const char *format)
{
	SUPER(EventDispatcher_ctor((EventDispatcher *)self, NULL));
	self->width = width;
	self->height = height;
	AS3_STORE_FIELD(const char *, self, self->format, format);
}

int32_t TextureBase_textureFormatCode(const char *format)
{
	int _s1;
	const char *_t2;
	_t2 = format;
	_s1 = as3_streq(_t2, Context3DTextureFormat_BGR_PACKED) ? 0 : as3_streq(_t2, Context3DTextureFormat_BGRA_PACKED) ? 1 : as3_streq(_t2, Context3DTextureFormat_COMPRESSED) ? 2 : as3_streq(_t2, Context3DTextureFormat_COMPRESSED_ALPHA) ? 3 : as3_streq(_t2, Context3DTextureFormat_RGBA_HALF_FLOAT) ? 4 : 5;
	switch (_s1) {
	case 0:
		return 1;
	case 1:
		return 2;
	case 2:
		return 3;
	case 3:
		return 4;
	case 4:
		return 5;
	case 5:
		return 0;
		;
	}
	/* BGRA */
	return 0;
}

/* the GPU format tag of this texture's pictures: 0 RGBA8, 1 RGB565, 2 RGBA4 */
int32_t TextureBase_textureGpuFormat(const char *format)
{
	int _s1;
	const char *_t2;
	_t2 = format;
	_s1 = as3_streq(_t2, Context3DTextureFormat_BGR_PACKED) ? 0 : as3_streq(_t2, Context3DTextureFormat_BGRA_PACKED) ? 1 : 2;
	switch (_s1) {
	case 0:
		return 1;
	case 1:
		return 2;
	case 2:
		return 0;
		;
	}
	return 0;
}

/* Event "textureReady" of an async upload, once the frame's code has run. ADAPTATION: the picture is there at */
/* once; one this runtime cannot read says so too (its reason is in the log), or the game would wait for ever */
void TextureBase_readySoon(TextureBase *self)
{
	AS3_SELF(self);
	TextureBase_readySoon_env *_env = as3_alloc_obj(sizeof *_env);
	_env->up = NULL;
	_env->self = self;
	_env->self_ = NULL;
	AS3_STORE_WB(TextureBase *, _env->self_, self);
	(TimerQueue_inited ? (void)0 : TimerQueue_static_init()), TimerQueue_add(any_fn4(_env, (void *)TextureBase_fn1, TextureBase_fn1_thunk, 0), 0, List_new(), false);
}

void TextureBase_dispose(TextureBase *self)
{
	AS3_SELF(self);
	if (self->bitmapData != NULL) {
		Stage3DRender_disposeResource((void *)self->bitmapData, 1);
	}
	AS3_STORE_FIELD(BitmapData *, self, self->bitmapData, NULL);
	AS3_STORE_FIELD(BitmapData *, self, self->depthBuffer, NULL);
	AS3_STORE_FIELD(BitmapData *, self, self->stencilBuffer, NULL);
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void TextureBase_fields(TextureBase *self)
{
}

bool TextureBase_inited;
void TextureBase_static_init(void)
{
	if (TextureBase_inited)
		return;
	TextureBase_inited = true;
	EventDispatcher_static_init();
}

static void TextureBase_fn1(TextureBase_readySoon_env *_penv)
{
	(void)_penv;
	TextureBase *self = _penv->self;
	(void)self;
	V_EventDispatcher_dispatchEvent(_penv->self_, Event_new("textureReady", false, false));
}

static Any TextureBase_fn1_thunk(void *_penv, int argc, const Any *argv)
{
	(void)argc, (void)argv;
	TextureBase_fn1(_penv);
	return ANY_UNDEF;
}

