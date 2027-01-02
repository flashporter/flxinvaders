/* Preloader.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Preloader_gvt = {
	.DisplayObject_contentRect = (void *)Sprite_contentRect,
	.DisplayObject_contentBox = (void *)Sprite_contentBox,
	.DisplayObject_solidRect = (void *)Sprite_solidRect,
	.DisplayObject_renderContent = (void *)Sprite_renderContent,
	.DisplayObject_sigOf = (void *)MovieClip_sigOf,
	.DisplayObject_dropPictures = (void *)MovieClip_dropPictures,
	.EventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.EventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.DisplayObject_renderLayered = (void *)DisplayObjectContainer_renderLayered,
	.EventDispatcher_eventParent = (void *)DisplayObject_eventParent,
	.DisplayObject_addBounds = (void *)DisplayObjectContainer_addBounds,
	.DisplayObject_addPoints = (void *)DisplayObjectContainer_addPoints,
	.DisplayObject_get_width = (void *)DisplayObject_get_width,
	.DisplayObject_set_width = (void *)DisplayObject_set_width,
	.DisplayObject_get_height = (void *)DisplayObject_get_height,
	.DisplayObject_set_height = (void *)DisplayObject_set_height,
	.DisplayObject_contentHitTest = (void *)Sprite_contentHitTest,
	.DisplayObject_hitTestLocal = (void *)DisplayObjectContainer_hitTestLocal,
	.DisplayObject_hitTestPoint = (void *)DisplayObject_hitTestPoint,
	.DisplayObject_underChildren = (void *)DisplayObjectContainer_underChildren,
	.DisplayObject_mouseHitTest = (void *)DisplayObject_mouseHitTest,
	.DisplayObject_staticText = (void *)DisplayObject_staticText,
	.DisplayObject_renderTree = (void *)MovieClip_renderTree,
	.DisplayObject_contentCacheKey = (void *)Sprite_contentCacheKey,
	.DisplayObject_pixelContent = (void *)Sprite_pixelContent,
	.DisplayObject_contentRecordable = (void *)Sprite_contentRecordable,
	.DisplayObject_contentDrawn = (void *)Sprite_contentDrawn,
	.DisplayObject_contentPolygons = (void *)Sprite_contentPolygons,
	.DisplayObject_drawContent = (void *)Sprite_drawContent,
	.DisplayObject_filterReach = (void *)DisplayObjectContainer_filterReach,
	.EventDispatcher_nativeHears = (void *)MovieClip_nativeHears,
	.DisplayObjectContainer_mouseArea = (void *)Sprite_mouseArea,
	.InteractiveObject_tabByItself = (void *)Sprite_tabByItself,
	.EventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
};
static const As3GcRef Preloader_gcRefs[] = {
	{(uint16_t)offsetof(Preloader, _dyn), 0},
	{(uint16_t)offsetof(Preloader, _listeners), 1},
	{(uint16_t)offsetof(Preloader, _dispatchTarget), 1},
	{(uint16_t)offsetof(Preloader, name), 0},
	{(uint16_t)offsetof(Preloader, _mask), 0},
	{(uint16_t)offsetof(Preloader, _maskOwner), 0},
	{(uint16_t)offsetof(Preloader, _parent), 0},
	{(uint16_t)offsetof(Preloader, loadedBy), 0},
	{(uint16_t)offsetof(Preloader, blendMode), 0},
	{(uint16_t)offsetof(Preloader, ownFilters), 0},
	{(uint16_t)offsetof(Preloader, scrollRect), 0},
	{(uint16_t)offsetof(Preloader, opaqueBackground), 1},
	{(uint16_t)offsetof(Preloader, accessibilityProperties), 1},
	{(uint16_t)offsetof(Preloader, scale9Grid), 0},
	{(uint16_t)offsetof(Preloader, _clipBd), 0},
	{(uint16_t)offsetof(Preloader, _filterBd), 0},
	{(uint16_t)offsetof(Preloader, _filterSrcBd), 0},
	{(uint16_t)offsetof(Preloader, _filterLocBd), 0},
	{(uint16_t)offsetof(Preloader, _cacheBd), 0},
	{(uint16_t)offsetof(Preloader, _ct), 0},
	{(uint16_t)offsetof(Preloader, nativeProjection), 1},
	{(uint16_t)offsetof(Preloader, _hitBox), 0},
	{(uint16_t)offsetof(Preloader, holder), 0},
	{(uint16_t)offsetof(Preloader, focusRect), 1},
	{(uint16_t)offsetof(Preloader, contextMenu), 1},
	{(uint16_t)offsetof(Preloader, accessibilityImplementation), 0},
	{(uint16_t)offsetof(Preloader, _children), 0},
	{(uint16_t)offsetof(Preloader, _outline), 0},
	{(uint16_t)offsetof(Preloader, _still), 0},
	{(uint16_t)offsetof(Preloader, hitArea), 0},
	{(uint16_t)offsetof(Preloader, _soundTransform), 0},
	{(uint16_t)offsetof(Preloader, _graphics), 0},
	{(uint16_t)offsetof(Preloader, _dropTarget), 0},
	{(uint16_t)offsetof(Preloader, _swfShow), 1},
	{(uint16_t)offsetof(Preloader, _swfDraw), 1},
	{(uint16_t)offsetof(Preloader, _labelNames), 0},
	{(uint16_t)offsetof(Preloader, _labelFrames), 0},
	{(uint16_t)offsetof(Preloader, _labelNow), 0},
	{(uint16_t)offsetof(Preloader, _scripts), 1},
	{(uint16_t)offsetof(Preloader, _sceneNames), 0},
	{(uint16_t)offsetof(Preloader, _swfDrop), 1},
	{(uint16_t)offsetof(Preloader, _swfStream), 0},
	{(uint16_t)offsetof(Preloader, _scenes), 0},
	{(uint16_t)offsetof(Preloader, _sceneFrom), 0},
	{(uint16_t)offsetof(Preloader, _buffer), 0},
	{(uint16_t)offsetof(Preloader, _bmpBar), 0},
	{(uint16_t)offsetof(Preloader, _text), 0},
	{(uint16_t)offsetof(Preloader, _logo), 0},
	{(uint16_t)offsetof(Preloader, _logoGlow), 0},
	{(uint16_t)offsetof(Preloader, className), 0},
	{(uint16_t)offsetof(Preloader, myURL), 0},
};
const As3Class Preloader_class = {
	"Preloader", &FlxPreloader_class, (void *(*)(void))Preloader_new,
	.gvt = &Preloader_gvt,
	.gcRefs = Preloader_gcRefs,
	.gcRefCount = 51,
};

Preloader *Preloader_new(void)
{
	if (!Preloader_inited)
		Preloader_static_init();
	Preloader *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Preloader_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	self->minDisplayTime = NAN;
	Preloader_ctor(self);
	return self;
}

void Preloader_ctor(Preloader *self)
{
	AS3_STORE_FIELD(const char *, self, self->className, "FlxInvaders");
	SUPER(FlxPreloader_ctor((FlxPreloader *)self));
}

bool Preloader_inited;
void Preloader_static_init(void)
{
	if (Preloader_inited)
		return;
	Preloader_inited = true;
	FlxPreloader_static_init();
}
