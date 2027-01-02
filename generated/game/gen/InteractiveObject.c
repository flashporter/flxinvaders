/* flash/display/InteractiveObject.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT InteractiveObject_gvt = {
	.DisplayObject_contentRect = (void *)DisplayObject_contentRect,
	.DisplayObject_contentBox = (void *)DisplayObject_contentBox,
	.DisplayObject_solidRect = (void *)DisplayObject_solidRect,
	.DisplayObject_renderContent = (void *)DisplayObject_renderContent,
	.DisplayObject_sigOf = (void *)DisplayObject_sigOf,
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
	.DisplayObject_contentHitTest = (void *)DisplayObject_contentHitTest,
	.DisplayObject_hitTestLocal = (void *)DisplayObject_hitTestLocal,
	.DisplayObject_hitTestPoint = (void *)DisplayObject_hitTestPoint,
	.DisplayObject_underChildren = (void *)DisplayObject_underChildren,
	.DisplayObject_mouseHitTest = (void *)DisplayObject_mouseHitTest,
	.DisplayObject_staticText = (void *)DisplayObject_staticText,
	.DisplayObject_renderTree = (void *)DisplayObject_renderTree,
	.DisplayObject_contentCacheKey = (void *)DisplayObject_contentCacheKey,
	.DisplayObject_pixelContent = (void *)DisplayObject_pixelContent,
	.DisplayObject_contentRecordable = (void *)DisplayObject_contentRecordable,
	.DisplayObject_contentDrawn = (void *)DisplayObject_contentDrawn,
	.DisplayObject_contentPolygons = (void *)DisplayObject_contentPolygons,
	.DisplayObject_drawContent = (void *)DisplayObject_drawContent,
	.DisplayObject_filterReach = (void *)DisplayObject_filterReach,
	.EventDispatcher_nativeHears = (void *)EventDispatcher_nativeHears,
	.InteractiveObject_tabByItself = (void *)InteractiveObject_tabByItself,
	.EventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
};
static const As3GcRef InteractiveObject_gcRefs[] = {
	{(uint16_t)offsetof(InteractiveObject, _listeners), 1},
	{(uint16_t)offsetof(InteractiveObject, _dispatchTarget), 1},
	{(uint16_t)offsetof(InteractiveObject, name), 0},
	{(uint16_t)offsetof(InteractiveObject, _mask), 0},
	{(uint16_t)offsetof(InteractiveObject, _maskOwner), 0},
	{(uint16_t)offsetof(InteractiveObject, _parent), 0},
	{(uint16_t)offsetof(InteractiveObject, loadedBy), 0},
	{(uint16_t)offsetof(InteractiveObject, blendMode), 0},
	{(uint16_t)offsetof(InteractiveObject, ownFilters), 0},
	{(uint16_t)offsetof(InteractiveObject, scrollRect), 0},
	{(uint16_t)offsetof(InteractiveObject, opaqueBackground), 1},
	{(uint16_t)offsetof(InteractiveObject, accessibilityProperties), 1},
	{(uint16_t)offsetof(InteractiveObject, scale9Grid), 0},
	{(uint16_t)offsetof(InteractiveObject, _clipBd), 0},
	{(uint16_t)offsetof(InteractiveObject, _filterBd), 0},
	{(uint16_t)offsetof(InteractiveObject, _filterSrcBd), 0},
	{(uint16_t)offsetof(InteractiveObject, _filterLocBd), 0},
	{(uint16_t)offsetof(InteractiveObject, _cacheBd), 0},
	{(uint16_t)offsetof(InteractiveObject, _ct), 0},
	{(uint16_t)offsetof(InteractiveObject, nativeProjection), 1},
	{(uint16_t)offsetof(InteractiveObject, _hitBox), 0},
	{(uint16_t)offsetof(InteractiveObject, holder), 0},
	{(uint16_t)offsetof(InteractiveObject, focusRect), 1},
	{(uint16_t)offsetof(InteractiveObject, contextMenu), 1},
	{(uint16_t)offsetof(InteractiveObject, accessibilityImplementation), 0},
};
const As3Class InteractiveObject_class = {
	"InteractiveObject", &DisplayObject_class, (void *(*)(void))InteractiveObject_new,
	.gvt = &InteractiveObject_gvt,
	.gcRefs = InteractiveObject_gcRefs,
	.gcRefCount = 25,
	.qualified = "flash.display::InteractiveObject",
};

InteractiveObject *InteractiveObject_new(void)
{
	if (!InteractiveObject_inited)
		InteractiveObject_static_init();
	InteractiveObject *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &InteractiveObject_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	InteractiveObject_ctor(self);
	return self;
}

void InteractiveObject_ctor(InteractiveObject *self)
{
	SUPER(DisplayObject_ctor((DisplayObject *)self));
}

/* an editable text, a button and a sprite in buttonMode are in the tab order unless they are told otherwise */
bool InteractiveObject_tabByItself(InteractiveObject *self)
{
	AS3_SELF(self);
	return false;
	return false;
}

bool InteractiveObject_get_tabEnabled(InteractiveObject *self)
{
	AS3_SELF(self);
	return ((self->_tabEnabled < 0) ? V_InteractiveObject_tabByItself(self) : (self->_tabEnabled == 1));
	return false;
}

void InteractiveObject_set_tabEnabled(InteractiveObject *self, bool value)
{
	int32_t now = 0;
	AS3_SELF(self);
	now = (value ? 1 : 0);
	if (self->_tabEnabled == now) {
		return;
	}
	self->_tabEnabled = now;
	V_EventDispatcher_dispatchEvent(self, Event_new(Event_TAB_ENABLED_CHANGE, true, false));
}

int32_t InteractiveObject_get_tabIndex(InteractiveObject *self)
{
	AS3_SELF(self);
	return self->_tabIndex;
	return 0;
}

void InteractiveObject_set_tabIndex(InteractiveObject *self, int32_t value)
{
	AS3_SELF(self);
	if (self->_tabIndex == value) {
		return;
	}
	if (value < (-1)) {
		as3_throw(any_obj(RangeError_new(AS3_CAT("Error #2027: Parameter tabIndex must be a non-negative number; got ", as3_num_str(value), "."), 2027)));
	}
	self->_tabIndex = value;
	V_EventDispatcher_dispatchEvent(self, Event_new(Event_TAB_INDEX_CHANGE, true, false));
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void InteractiveObject_fields(InteractiveObject *self)
{
	self->mouseEnabled = true;
	self->doubleClickEnabled = false;
	self->focusRect = ANY_NULL;
	self->contextMenu = ANY_NULL;
	self->needsSoftKeyboard = false;
	self->_tabEnabled = (-1);
	self->_tabIndex = (-1);
}

bool InteractiveObject_inited;
void InteractiveObject_static_init(void)
{
	if (InteractiveObject_inited)
		return;
	InteractiveObject_inited = true;
	DisplayObject_static_init();
}
