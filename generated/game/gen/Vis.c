/* org/flixel/system/debug/Vis.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char Vis_ImgBounds[] = "org/flixel/data/vis/bounds.png";
static const GameVT Vis_gvt = {
	.DisplayObject_contentRect = (void *)Sprite_contentRect,
	.DisplayObject_contentBox = (void *)Sprite_contentBox,
	.DisplayObject_solidRect = (void *)Sprite_solidRect,
	.DisplayObject_renderContent = (void *)Sprite_renderContent,
	.DisplayObject_sigOf = (void *)Sprite_sigOf,
	.DisplayObject_dropPictures = (void *)DisplayObject_dropPictures,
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
	.DisplayObject_renderTree = (void *)DisplayObjectContainer_renderTree,
	.DisplayObject_contentCacheKey = (void *)Sprite_contentCacheKey,
	.DisplayObject_pixelContent = (void *)Sprite_pixelContent,
	.DisplayObject_contentRecordable = (void *)Sprite_contentRecordable,
	.DisplayObject_contentDrawn = (void *)Sprite_contentDrawn,
	.DisplayObject_contentPolygons = (void *)Sprite_contentPolygons,
	.DisplayObject_drawContent = (void *)Sprite_drawContent,
	.DisplayObject_filterReach = (void *)DisplayObjectContainer_filterReach,
	.EventDispatcher_nativeHears = (void *)DisplayObjectContainer_nativeHears,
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
static const As3GcRef Vis_gcRefs[] = {
	{(uint16_t)offsetof(Vis, _listeners), 1},
	{(uint16_t)offsetof(Vis, _dispatchTarget), 1},
	{(uint16_t)offsetof(Vis, name), 0},
	{(uint16_t)offsetof(Vis, _mask), 0},
	{(uint16_t)offsetof(Vis, _maskOwner), 0},
	{(uint16_t)offsetof(Vis, _parent), 0},
	{(uint16_t)offsetof(Vis, loadedBy), 0},
	{(uint16_t)offsetof(Vis, blendMode), 0},
	{(uint16_t)offsetof(Vis, ownFilters), 0},
	{(uint16_t)offsetof(Vis, scrollRect), 0},
	{(uint16_t)offsetof(Vis, opaqueBackground), 1},
	{(uint16_t)offsetof(Vis, accessibilityProperties), 1},
	{(uint16_t)offsetof(Vis, scale9Grid), 0},
	{(uint16_t)offsetof(Vis, _clipBd), 0},
	{(uint16_t)offsetof(Vis, _filterBd), 0},
	{(uint16_t)offsetof(Vis, _filterSrcBd), 0},
	{(uint16_t)offsetof(Vis, _filterLocBd), 0},
	{(uint16_t)offsetof(Vis, _cacheBd), 0},
	{(uint16_t)offsetof(Vis, _ct), 0},
	{(uint16_t)offsetof(Vis, nativeProjection), 1},
	{(uint16_t)offsetof(Vis, _hitBox), 0},
	{(uint16_t)offsetof(Vis, holder), 0},
	{(uint16_t)offsetof(Vis, focusRect), 1},
	{(uint16_t)offsetof(Vis, contextMenu), 1},
	{(uint16_t)offsetof(Vis, accessibilityImplementation), 0},
	{(uint16_t)offsetof(Vis, _children), 0},
	{(uint16_t)offsetof(Vis, _outline), 0},
	{(uint16_t)offsetof(Vis, _still), 0},
	{(uint16_t)offsetof(Vis, hitArea), 0},
	{(uint16_t)offsetof(Vis, _soundTransform), 0},
	{(uint16_t)offsetof(Vis, _graphics), 0},
	{(uint16_t)offsetof(Vis, _dropTarget), 0},
	{(uint16_t)offsetof(Vis, _bounds), 0},
};
const As3Class Vis_class = {
	"Vis", &Sprite_class, (void *(*)(void))Vis_new,
	.gvt = &Vis_gvt,
	.gcRefs = Vis_gcRefs,
	.gcRefCount = 33,
	.qualified = "org.flixel.system.debug::Vis",
};

Vis *Vis_new(void)
{
	if (!Vis_inited)
		Vis_static_init();
	Vis *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Vis_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	Vis_ctor(self);
	return self;
}

/**
 * Instantiate the visual debugger panel.
 */
void Vis_ctor(Vis *self)
{
	uint32_t spacing = 0;
	SUPER(Sprite_ctor((Sprite *)self));
	spacing = 7;
	AS3_STORE_FIELD(Bitmap *, self, self->_bounds, AS3_ANY_TO(Bitmap *, Embed_object(Vis_ImgBounds), &Bitmap_class));
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)self->_bounds);
	Vis_unpress((Vis *)self);
	Vis_checkOver((Vis *)self);
	Vis_updateGUI((Vis *)self);
	V_EventDispatcher_addEventListener(self, Event_ENTER_FRAME, any_fn(self, (void *)Vis_init), false, 0, false);
}

/**
 * Clean up memory.
 */
void Vis_destroy(Vis *self)
{
	AS3_SELF(self);
	DisplayObjectContainer_removeChild((DisplayObjectContainer *)self, (DisplayObject *)self->_bounds);
	AS3_STORE_FIELD(Bitmap *, self, self->_bounds, NULL);
	V_EventDispatcher_removeEventListener(DisplayObject_get_parent((DisplayObject *)self), MouseEvent_MOUSE_MOVE, any_fn(self, (void *)Vis_onMouseMove), false);
	V_EventDispatcher_removeEventListener(DisplayObject_get_parent((DisplayObject *)self), MouseEvent_MOUSE_DOWN, any_fn(self, (void *)Vis_onMouseDown), false);
	V_EventDispatcher_removeEventListener(DisplayObject_get_parent((DisplayObject *)self), MouseEvent_MOUSE_UP, any_fn(self, (void *)Vis_onMouseUp), false);
}

/* ***ACTUAL BUTTON BEHAVIORS*** // */
/**
 * Called when the bounding box toggle is pressed.
 */
void Vis_onBounds(Vis *self)
{
	AS3_SELF(self);
	FlxG_visualDebug = !FlxG_visualDebug;
}

/* ***EVENT HANDLERS*** // */
/**
 * Just sets up basic mouse listeners, a la FlxWindow.
 *
 * @param	E	Flash event.
 */
void Vis_init(Vis *self, Event *E)
{
	AS3_SELF(self);
	if (DisplayObject_get_root((DisplayObject *)self) == NULL) {
		return;
	}
	V_EventDispatcher_removeEventListener(self, Event_ENTER_FRAME, any_fn(self, (void *)Vis_init), false);
	V_EventDispatcher_addEventListener(DisplayObject_get_parent((DisplayObject *)self), MouseEvent_MOUSE_MOVE, any_fn(self, (void *)Vis_onMouseMove), false, 0, false);
	V_EventDispatcher_addEventListener(DisplayObject_get_parent((DisplayObject *)self), MouseEvent_MOUSE_DOWN, any_fn(self, (void *)Vis_onMouseDown), false, 0, false);
	V_EventDispatcher_addEventListener(DisplayObject_get_parent((DisplayObject *)self), MouseEvent_MOUSE_UP, any_fn(self, (void *)Vis_onMouseUp), false, 0, false);
}

/**
 * If the mouse moves, check to see if any buttons should be highlighted.
 *
 * @param	E	Flash mouse event.
 */
void Vis_onMouseMove(Vis *self, MouseEvent *E)
{
	AS3_SELF(self);
	if (!(Vis_checkOver((Vis *)self))) {
		Vis_unpress((Vis *)self);
	}
	Vis_updateGUI((Vis *)self);
}

/**
 * If the mouse is pressed down, check to see if the user started pressing down a specific button.
 *
 * @param	E	Flash mouse event.
 */
void Vis_onMouseDown(Vis *self, MouseEvent *E)
{
	AS3_SELF(self);
	Vis_unpress((Vis *)self);
	if (self->_overBounds) {
		self->_pressingBounds = true;
	}
}

/**
 * If the mouse is released, check to see if it was released over a button that was pressed.
 * If it was, take the appropriate action based on button state and visibility.
 *
 * @param	E	Flash mouse event.
 */
void Vis_onMouseUp(Vis *self, MouseEvent *E)
{
	AS3_SELF(self);
	if (self->_overBounds && self->_pressingBounds) {
		Vis_onBounds((Vis *)self);
	}
	Vis_unpress((Vis *)self);
	Vis_checkOver((Vis *)self);
	Vis_updateGUI((Vis *)self);
}

/* ***MISC GUI MGMT STUFF*** // */
/**
 * This function checks to see what button the mouse is currently over.
 * Has some special behavior based on whether a recording is happening or not.
 *
 * @return	Whether the mouse was over any buttons or not.
 */
bool Vis_checkOver(Vis *self)
{
	AS3_SELF(self);
	self->_overBounds = false;
	if (((((DisplayObject_get_mouseX((DisplayObject *)self) < 0)) || ((DisplayObject_get_mouseX((DisplayObject *)self) > V_DisplayObject_get_width(self)))) || ((DisplayObject_get_mouseY((DisplayObject *)self) < 0))) || ((DisplayObject_get_mouseY((DisplayObject *)self) > V_DisplayObject_get_height(self)))) {
		return false;
	}
	if (((DisplayObject_get_mouseX((DisplayObject *)self) > AS3_NN(Bitmap *, self->_bounds)->x)) || ((DisplayObject_get_mouseX((DisplayObject *)self) < (AS3_NN(Bitmap *, self->_bounds)->x + V_DisplayObject_get_width(self->_bounds))))) {
		self->_overBounds = true;
	}
	return true;
	return false;
}

/**
 * Sets all the pressed state variables for the buttons to false.
 */
void Vis_unpress(Vis *self)
{
	AS3_SELF(self);
	self->_pressingBounds = false;
}

/**
 * Figures out what buttons to highlight based on the _overWhatever and _pressingWhatever variables.
 */
void Vis_updateGUI(Vis *self)
{
	AS3_SELF(self);
	if (FlxG_visualDebug) {
		if (self->_overBounds && ((DisplayObject_get_alpha((DisplayObject *)self->_bounds) != 1.0))) {
			DisplayObject_set_alpha((DisplayObject *)self->_bounds, 1.0);
		} else if (!self->_overBounds && ((DisplayObject_get_alpha((DisplayObject *)self->_bounds) != 0.9))) {
			DisplayObject_set_alpha((DisplayObject *)self->_bounds, 0.9);
		}
	} else {
		if (self->_overBounds && ((DisplayObject_get_alpha((DisplayObject *)self->_bounds) != 0.6))) {
			DisplayObject_set_alpha((DisplayObject *)self->_bounds, 0.6);
		} else if (!self->_overBounds && ((DisplayObject_get_alpha((DisplayObject *)self->_bounds) != 0.5))) {
			DisplayObject_set_alpha((DisplayObject *)self->_bounds, 0.5);
		}
	}
}

bool Vis_inited;
void Vis_static_init(void)
{
	if (Vis_inited)
		return;
	Vis_inited = true;
	Sprite_static_init();
}
