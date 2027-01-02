/* flash/display/MorphShape.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT MorphShape_gvt = {
	.DisplayObject_contentRect = (void *)SwfShape_contentRect,
	.DisplayObject_contentBox = (void *)SwfShape_contentBox,
	.DisplayObject_solidRect = (void *)MorphShape_solidRect,
	.DisplayObject_renderContent = (void *)SwfShape_renderContent,
	.DisplayObject_sigOf = (void *)SwfShape_sigOf,
	.DisplayObject_dropPictures = (void *)DisplayObject_dropPictures,
	.EventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.EventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.DisplayObject_renderLayered = (void *)DisplayObject_renderLayered,
	.EventDispatcher_eventParent = (void *)DisplayObject_eventParent,
	.DisplayObject_addBounds = (void *)DisplayObject_addBounds,
	.DisplayObject_addPoints = (void *)DisplayObject_addPoints,
	.DisplayObject_get_width = (void *)DisplayObject_get_width,
	.DisplayObject_set_width = (void *)DisplayObject_set_width,
	.DisplayObject_get_height = (void *)DisplayObject_get_height,
	.DisplayObject_set_height = (void *)DisplayObject_set_height,
	.DisplayObject_contentHitTest = (void *)Shape_contentHitTest,
	.DisplayObject_hitTestLocal = (void *)SwfShape_hitTestLocal,
	.DisplayObject_hitTestPoint = (void *)DisplayObject_hitTestPoint,
	.DisplayObject_underChildren = (void *)DisplayObject_underChildren,
	.DisplayObject_mouseHitTest = (void *)SwfShape_mouseHitTest,
	.DisplayObject_staticText = (void *)DisplayObject_staticText,
	.DisplayObject_renderTree = (void *)DisplayObject_renderTree,
	.DisplayObject_contentCacheKey = (void *)SwfShape_contentCacheKey,
	.DisplayObject_pixelContent = (void *)SwfShape_pixelContent,
	.DisplayObject_contentRecordable = (void *)SwfShape_contentRecordable,
	.DisplayObject_contentDrawn = (void *)Shape_contentDrawn,
	.DisplayObject_contentPolygons = (void *)Shape_contentPolygons,
	.DisplayObject_drawContent = (void *)DisplayObject_drawContent,
	.DisplayObject_filterReach = (void *)DisplayObject_filterReach,
	.EventDispatcher_nativeHears = (void *)EventDispatcher_nativeHears,
	.EventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
};
static const As3GcRef MorphShape_gcRefs[] = {
	{(uint16_t)offsetof(MorphShape, _listeners), 1},
	{(uint16_t)offsetof(MorphShape, _dispatchTarget), 1},
	{(uint16_t)offsetof(MorphShape, name), 0},
	{(uint16_t)offsetof(MorphShape, _mask), 0},
	{(uint16_t)offsetof(MorphShape, _maskOwner), 0},
	{(uint16_t)offsetof(MorphShape, _parent), 0},
	{(uint16_t)offsetof(MorphShape, loadedBy), 0},
	{(uint16_t)offsetof(MorphShape, blendMode), 0},
	{(uint16_t)offsetof(MorphShape, ownFilters), 0},
	{(uint16_t)offsetof(MorphShape, scrollRect), 0},
	{(uint16_t)offsetof(MorphShape, opaqueBackground), 1},
	{(uint16_t)offsetof(MorphShape, accessibilityProperties), 1},
	{(uint16_t)offsetof(MorphShape, scale9Grid), 0},
	{(uint16_t)offsetof(MorphShape, _clipBd), 0},
	{(uint16_t)offsetof(MorphShape, _filterBd), 0},
	{(uint16_t)offsetof(MorphShape, _filterSrcBd), 0},
	{(uint16_t)offsetof(MorphShape, _filterLocBd), 0},
	{(uint16_t)offsetof(MorphShape, _cacheBd), 0},
	{(uint16_t)offsetof(MorphShape, _ct), 0},
	{(uint16_t)offsetof(MorphShape, nativeProjection), 1},
	{(uint16_t)offsetof(MorphShape, _hitBox), 0},
	{(uint16_t)offsetof(MorphShape, holder), 0},
	{(uint16_t)offsetof(MorphShape, _graphics), 0},
	{(uint16_t)offsetof(MorphShape, _c), 0},
};
const As3Class MorphShape_class = {
	"MorphShape", &SwfShape_class, NULL,
	.gvt = &MorphShape_gvt,
	.gcRefs = MorphShape_gcRefs,
	.gcRefCount = 24,
	.qualified = "flash.display::MorphShape",
};

MorphShape *MorphShape_new(SwfCharacter *c)
{
	if (!MorphShape_inited)
		MorphShape_static_init();
	MorphShape *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &MorphShape_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	Shape_fields((Shape *)self);
	SwfShape_fields((SwfShape *)self);
	MorphShape_fields((MorphShape *)self);
	MorphShape_ctor(self, c);
	return self;
}

void MorphShape_ctor(MorphShape *self, SwfCharacter *c)
{
	SUPER(SwfShape_ctor((SwfShape *)self, c));
}

As3List *MorphShape_solidRect(MorphShape *self)
{
	AS3_SELF(self);
	return NULL;
	return NULL;
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void MorphShape_fields(MorphShape *self)
{
}

bool MorphShape_inited;
void MorphShape_static_init(void)
{
	if (MorphShape_inited)
		return;
	MorphShape_inited = true;
	SwfShape_static_init();
}
