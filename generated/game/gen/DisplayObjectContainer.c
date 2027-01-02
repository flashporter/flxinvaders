/* flash/display/DisplayObjectContainer.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

Any DisplayObjectContainer_takesMouse = {.tag = ANY_T_NULL};
Any DisplayObjectContainer_areaOf = {.tag = ANY_T_NULL};
SwfPlace *DisplayObjectContainer_arriving;
int32_t DisplayObjectContainer_STILL_LEAST = 6;
int32_t DisplayObjectContainer_STILL_TURNS = 240;

static const GameVT DisplayObjectContainer_gvt = {
	.DisplayObject_contentRect = (void *)DisplayObject_contentRect,
	.DisplayObject_contentBox = (void *)DisplayObject_contentBox,
	.DisplayObject_solidRect = (void *)DisplayObjectContainer_solidRect,
	.DisplayObject_renderContent = (void *)DisplayObject_renderContent,
	.DisplayObject_sigOf = (void *)DisplayObjectContainer_sigOf,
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
	.DisplayObject_contentHitTest = (void *)DisplayObject_contentHitTest,
	.DisplayObject_hitTestLocal = (void *)DisplayObjectContainer_hitTestLocal,
	.DisplayObject_hitTestPoint = (void *)DisplayObject_hitTestPoint,
	.DisplayObject_underChildren = (void *)DisplayObjectContainer_underChildren,
	.DisplayObject_mouseHitTest = (void *)DisplayObject_mouseHitTest,
	.DisplayObject_staticText = (void *)DisplayObject_staticText,
	.DisplayObject_renderTree = (void *)DisplayObjectContainer_renderTree,
	.DisplayObject_contentCacheKey = (void *)DisplayObject_contentCacheKey,
	.DisplayObject_pixelContent = (void *)DisplayObject_pixelContent,
	.DisplayObject_contentRecordable = (void *)DisplayObject_contentRecordable,
	.DisplayObject_contentDrawn = (void *)DisplayObject_contentDrawn,
	.DisplayObject_contentPolygons = (void *)DisplayObject_contentPolygons,
	.DisplayObject_drawContent = (void *)DisplayObject_drawContent,
	.DisplayObject_filterReach = (void *)DisplayObjectContainer_filterReach,
	.EventDispatcher_nativeHears = (void *)DisplayObjectContainer_nativeHears,
	.DisplayObjectContainer_mouseArea = (void *)DisplayObjectContainer_mouseArea,
	.InteractiveObject_tabByItself = (void *)InteractiveObject_tabByItself,
	.EventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
};
static const As3GcRef DisplayObjectContainer_gcRefs[] = {
	{(uint16_t)offsetof(DisplayObjectContainer, _listeners), 1},
	{(uint16_t)offsetof(DisplayObjectContainer, _dispatchTarget), 1},
	{(uint16_t)offsetof(DisplayObjectContainer, name), 0},
	{(uint16_t)offsetof(DisplayObjectContainer, _mask), 0},
	{(uint16_t)offsetof(DisplayObjectContainer, _maskOwner), 0},
	{(uint16_t)offsetof(DisplayObjectContainer, _parent), 0},
	{(uint16_t)offsetof(DisplayObjectContainer, loadedBy), 0},
	{(uint16_t)offsetof(DisplayObjectContainer, blendMode), 0},
	{(uint16_t)offsetof(DisplayObjectContainer, ownFilters), 0},
	{(uint16_t)offsetof(DisplayObjectContainer, scrollRect), 0},
	{(uint16_t)offsetof(DisplayObjectContainer, opaqueBackground), 1},
	{(uint16_t)offsetof(DisplayObjectContainer, accessibilityProperties), 1},
	{(uint16_t)offsetof(DisplayObjectContainer, scale9Grid), 0},
	{(uint16_t)offsetof(DisplayObjectContainer, _clipBd), 0},
	{(uint16_t)offsetof(DisplayObjectContainer, _filterBd), 0},
	{(uint16_t)offsetof(DisplayObjectContainer, _filterSrcBd), 0},
	{(uint16_t)offsetof(DisplayObjectContainer, _filterLocBd), 0},
	{(uint16_t)offsetof(DisplayObjectContainer, _cacheBd), 0},
	{(uint16_t)offsetof(DisplayObjectContainer, _ct), 0},
	{(uint16_t)offsetof(DisplayObjectContainer, nativeProjection), 1},
	{(uint16_t)offsetof(DisplayObjectContainer, _hitBox), 0},
	{(uint16_t)offsetof(DisplayObjectContainer, holder), 0},
	{(uint16_t)offsetof(DisplayObjectContainer, focusRect), 1},
	{(uint16_t)offsetof(DisplayObjectContainer, contextMenu), 1},
	{(uint16_t)offsetof(DisplayObjectContainer, accessibilityImplementation), 0},
	{(uint16_t)offsetof(DisplayObjectContainer, _children), 0},
	{(uint16_t)offsetof(DisplayObjectContainer, _outline), 0},
	{(uint16_t)offsetof(DisplayObjectContainer, _still), 0},
};
const As3Class DisplayObjectContainer_class = {
	"DisplayObjectContainer", &InteractiveObject_class, (void *(*)(void))DisplayObjectContainer_new,
	.gvt = &DisplayObjectContainer_gvt,
	.gcRefs = DisplayObjectContainer_gcRefs,
	.gcRefCount = 28,
	.qualified = "flash.display::DisplayObjectContainer",
};

DisplayObjectContainer *DisplayObjectContainer_new(void)
{
	if (!DisplayObjectContainer_inited)
		DisplayObjectContainer_static_init();
	DisplayObjectContainer *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &DisplayObjectContainer_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	DisplayObjectContainer_ctor(self);
	return self;
}

void DisplayObjectContainer_ctor(DisplayObjectContainer *self)
{
	SUPER(InteractiveObject_ctor((InteractiveObject *)self));
}

/* the static texts among its children */
TextSnapshot *DisplayObjectContainer_get_textSnapshot(DisplayObjectContainer *self)
{
	AS3_SELF(self);
	return TextSnapshot_of(self);
	return NULL;
}

int32_t DisplayObjectContainer_get_numChildren(DisplayObjectContainer *self)
{
	AS3_SELF(self);
	return (int32_t)(List_length(AS3_NN(As3List *, self->_children)));
	return 0;
}

/* with shapeFlag the shapes of the content, not the box around all of it (a hole between two children is */
/* no hit): each child's own test, then the container's own drawing. A mask is no hit, and a masked child only inside it: */
/* Super Mario 63's hero swam in the air, in the part of the cave water's pattern that its mask cuts away (2026-12-22) */
bool DisplayObjectContainer_hitTestLocal(DisplayObjectContainer *self, Number lx, Number ly)
{
	int32_t i = 0;
	DisplayObject *c = NULL;
	AS3_SELF(self);
	for (i = 0; (int64_t)i < (int64_t)(List_length(AS3_NN(As3List *, self->_children))); i++) {
		c = AS3_AS(any_to_inst(List_get(self->_children, i)), DisplayObject);
		if ((!(DisplayObject_isMaskObject((DisplayObject *)c)) && DisplayObject_hitTestFromParent((DisplayObject *)c, lx, ly)) && DisplayObject_maskHitFromParent((DisplayObject *)c, lx, ly)) {
			return true;
		}
	}
	return V_DisplayObject_contentHitTest(self, lx, ly);
	return false;
}

/* ... or something in it (EventDispatcher.nativeHears) */
const char *DisplayObjectContainer_nativeHears(DisplayObjectContainer *self, As3List *own)
{
	const char *what = NULL;
	int32_t i = 0;
	DisplayObject *c = NULL;
	AS3_SELF(self);
	what = SUPER(EventDispatcher_nativeHears((EventDispatcher *)self, own));
	for (i = 0; (what == NULL) && ((int64_t)i < (int64_t)(List_length(AS3_NN(As3List *, self->_children)))); i++) {
		c = AS3_AS(any_to_inst(List_get(self->_children, i)), DisplayObject);
		if (AS3_NN(DisplayObject *, c)->visible) {
			what = V_EventDispatcher_nativeHears(c, NULL);
		}
	}
	return what;
	return NULL;
}

/* Sprite.hitArea */
DisplayObject *DisplayObjectContainer_mouseArea(DisplayObjectContainer *self)
{
	AS3_SELF(self);
	return (any_is_null(DisplayObjectContainer_areaOf) ? NULL : AS3_AS(any_to_inst(any_callv(DisplayObjectContainer_areaOf, 1, (Any[]){any_obj(self)})), DisplayObject));
	return NULL;
}

InteractiveObject *DisplayObjectContainer_mouseTargetAt(DisplayObjectContainer *self, Number x, Number y)
{
	DisplayObject *area = NULL;
	int32_t k = 0;
	InteractiveObject *inside = NULL;
	bool interactiveFirst = false;
	bool later = false;
	InteractiveObject *hit = NULL;
	int32_t i = 0;
	As3List *own = NULL;
	As3List *b = NULL;
	Number _t1;
	Number _t2;
	Number _t3;
	Number _t4;
	Number _t5;
	Number _t6;
	AS3_SELF(self);
	/* with a hit area its shape, seen or not, stands for the object's own drawing and pictures (T_HitArea). The interactive */
	/* children keep their own mouse; in an AS2 movie what is inside a clip that acts as a button gets none */
	area = V_DisplayObjectContainer_mouseArea(self);
	if (area != NULL) {
		if (self->mouseChildren && any_is_null(DisplayObjectContainer_takesMouse)) {
			for (k = (int32_t)(uint32_t)(((int64_t)(List_length(AS3_NN(As3List *, self->_children))) - 1)); k >= 0; k--) {
				inside = (as3_is(any_to_inst(List_get(self->_children, k)), &InteractiveObject_class) ? DisplayObjectContainer_pickChild((DisplayObjectContainer *)self, AS3_ITEM_TO(DisplayObject *, List_get(self->_children, k), List_getObj(self->_children, k), &DisplayObject_class), x, y) : NULL);
				if (inside != NULL) {
					return inside;
				}
			}
		}
		self->passedUp = DisplayObject_hitShapeAt((DisplayObject *)area, x, y);
		return (InteractiveObject *)((self->passedUp && self->mouseEnabled) ? self : NULL);
	}
	/* ActionScript 3 asks the interactive children first and the shapes and bitmaps after them, whatever their depths */
	/* (Ruffle's mouse_pick_avm2): a picture that lies over a button does not take its click (Burrito Bison's menu). In */
	/* ActionScript 1 (takesMouse) the depths alone count */
	interactiveFirst = any_is_null(DisplayObjectContainer_takesMouse);
	later = false;
	self->passedUp = false;
	for (_t1 = ((int64_t)(List_length(AS3_NN(As3List *, self->_children))) - 1), i = AS3_INT(_t1), _t1; i >= 0; i--) {
		if (interactiveFirst && !(as3_is(any_to_inst(List_get(self->_children, i)), &InteractiveObject_class))) {
			later = true;
			continue;
		}
		hit = DisplayObjectContainer_pickChild((DisplayObjectContainer *)self, AS3_ITEM_TO(DisplayObject *, List_get(self->_children, i), List_getObj(self->_children, i), &DisplayObject_class), x, y);
		if (hit != NULL) {
			return hit;
		}
	}
	for (_t2 = ((int64_t)(List_length(AS3_NN(As3List *, self->_children))) - 1), i = AS3_INT(_t2), _t2; later && (i >= 0); i--) {
		if (as3_is(any_to_inst(List_get(self->_children, i)), &InteractiveObject_class)) {
			continue;
		}
		hit = DisplayObjectContainer_pickChild((DisplayObjectContainer *)self, AS3_ITEM_TO(DisplayObject *, List_get(self->_children, i), List_getObj(self->_children, i), &DisplayObject_class), x, y);
		if (hit != NULL) {
			return hit;
		}
	}
	/* the container's own drawing (a Sprite's graphics) */
	own = V_DisplayObject_contentRect(self);
	if (own != NULL) {
		b = (_t3 = List_getNum(own, 0), _t4 = List_getNum(own, 1), _t5 = (List_getNum(own, 2) - List_getNum(own, 0)), _t6 = (List_getNum(own, 3) - List_getNum(own, 1)), ((DisplayObject_inited ? (void)0 : DisplayObject_static_init()), DisplayObject_rectThrough(_t3, _t4, _t5, _t6, DisplayObject_concatenatedMatrix((DisplayObject *)self))));
		if (((((b != NULL) && (x >= List_getNum(b, 0))) && (x < List_getNum(b, 2))) && (y >= List_getNum(b, 1))) && (y < List_getNum(b, 3))) {
			self->passedUp = true;
		}
	}
	if ((self->passedUp && self->mouseEnabled) && ((any_is_null(DisplayObjectContainer_takesMouse) || any_to_bool(any_callv(DisplayObjectContainer_takesMouse, 1, (Any[]){any_obj(self)}))))) {
		return (InteractiveObject *)self;
	}
	return NULL;
	return NULL;
}

/* one child of mouseTargetAt: what it gives the mouse to, or null; passedUp: something is there that takes no mouse */
InteractiveObject *DisplayObjectContainer_pickChild(DisplayObjectContainer *self, DisplayObject *c, Number x, Number y)
{
	Number qx = NAN;
	Number qy = NAN;
	Point *at = NULL;
	Point *moved = NULL;
	InteractiveObject *hit = NULL;
	DisplayObjectContainer *box = NULL;
	InteractiveObject *inner = NULL;
	AS3_SELF(self);
	if (!(AS3_NN(DisplayObject *, c)->visible)) {
		return NULL;
	}
	/* as it is drawn (renderClipped): a mask object is not drawn, an object shows only inside */
	/* its scrollRect and where its mask is (the mask's bounds); the stylus went to what was */
	/* cut away and to the masks themselves (audit EKT-07, 2026-11-25) */
	if (DisplayObject_isMaskObject((DisplayObject *)c)) {
		return NULL;
	}
	/* the point the object's own drawing and its children are tested at: with a scrollRect they are */
	/* drawn moved by -scrollRect.x, -scrollRect.y (renderClipped), the matrices do not have that, */
	/* so the point moves the other way. They were tested where they would be unscrolled: the */
	/* stylus hit the wrong child (code scan KS-65) */
	qx = x;
	qy = y;
	if (AS3_NN(DisplayObject *, c)->scrollRect != NULL) {
		at = DisplayObject_globalToLocal((DisplayObject *)c, Point_alloc(x, y));
		if ((((at->x < 0) || (at->y < 0)) || (at->x >= (AS3_NN(DisplayObject *, c)->scrollRect)->width)) || (at->y >= (AS3_NN(DisplayObject *, c)->scrollRect)->height)) {
			return NULL;
		}
		moved = DisplayObject_localToGlobal((DisplayObject *)c, Point_alloc((at->x + (AS3_NN(DisplayObject *, c)->scrollRect)->x), (at->y + (AS3_NN(DisplayObject *, c)->scrollRect)->y)));
		qx = moved->x;
		qy = moved->y;
	}
	if ((DisplayObject_get_mask(c) != NULL) && !(V_DisplayObject_hitTestPoint(DisplayObject_get_mask(c), x, y, false))) {
		return NULL;
	}
	hit = NULL;
	if (as3_is((void *)c, &DisplayObjectContainer_class)) {
		box = ((DisplayObjectContainer *)as3_cast((void *)c, &DisplayObjectContainer_class));
		inner = DisplayObjectContainer_mouseTargetAt((DisplayObjectContainer *)box, qx, qy);
		if (inner != NULL) {
			hit = (AS3_NN(DisplayObjectContainer *, box)->mouseChildren ? inner : (InteractiveObject *)box);
		} else if (AS3_NN(DisplayObjectContainer *, box)->passedUp) {
			self->passedUp = true;
		}
	} else if (V_DisplayObject_mouseHitTest(c, qx, qy)) {
		hit = (as3_is((void *)c, &InteractiveObject_class) ? ((InteractiveObject *)as3_cast((void *)c, &InteractiveObject_class)) : (InteractiveObject *)self);
		if (!any_is_null(DisplayObjectContainer_takesMouse) && !(any_to_bool(any_callv(DisplayObjectContainer_takesMouse, 1, (Any[]){any_obj(hit)})))) {
			return NULL;
		}
	}
	if (hit != NULL) {
		if (AS3_NN(InteractiveObject *, hit)->mouseEnabled) {
			return hit;
		}
		self->passedUp = true;
	}
	return NULL;
	return NULL;
}

/* flash.display.DisplayObjectContainer.getObjectsUnderPoint: every object whose hit box covers */
/* the stage point (visible and mask are not checked), in drawing order; a child comes before */
/* the objects inside it */
As3List *DisplayObjectContainer_getObjectsUnderPoint(DisplayObjectContainer *self, Point *point)
{
	As3List *out = NULL;
	AS3_SELF(self);
	out = List_new();
	if (isfinite((Number)point->x) && isfinite((Number)point->y)) {
		DisplayObject_underHere((DisplayObject *)self, out, point->x, point->y);
	}
	return out;
	return NULL;
}

void DisplayObjectContainer_underChildren(DisplayObjectContainer *self, As3List *out, Number x, Number y, Number a, Number b, Number c, Number d, Number tx, Number ty)
{
	int32_t i = 0;
	AS3_SELF(self);
	for (i = 0; (int64_t)i < (int64_t)(List_length(AS3_NN(As3List *, self->_children))); i++) {
		DisplayObject_underInto((DisplayObject *)(AS3_AS(any_to_inst(List_get(self->_children, i)), DisplayObject)), out, x, y, a, b, c, d, tx, ty);
	}
}

/* objects of another site's SWF that getObjectsUnderPoint leaves out: there is none here */
bool DisplayObjectContainer_areInaccessibleObjectsUnderPoint(DisplayObjectContainer *self, Point *point)
{
	AS3_SELF(self);
	return false;
	return false;
}

/* every MovieClip in it, however deep, and itself when it is one */
void DisplayObjectContainer_stopAllMovieClips(DisplayObjectContainer *self)
{
	int32_t i = 0;
	DisplayObjectContainer *c = NULL;
	AS3_SELF(self);
	if (as3_is((void *)self, &MovieClip_class)) {
		MovieClip_stop((MovieClip *)((MovieClip *)as3_cast((void *)self, &MovieClip_class)));
	}
	for (i = 0; (int64_t)i < (int64_t)(List_length(AS3_NN(As3List *, self->_children))); i++) {
		c = AS3_AS(any_to_inst(List_get(self->_children, i)), DisplayObjectContainer);
		if (c != NULL) {
			DisplayObjectContainer_stopAllMovieClips((DisplayObjectContainer *)c);
		}
	}
}

/* the document class joins the stage while it is made (DisplayObject.adoptingStage): no events then, */
/* its own children made in its constructor already got theirs (they were added to the stage) */
void DisplayObjectContainer_adoptDocument(DisplayObjectContainer *self, DisplayObject *child)
{
	AS3_SELF(self);
	List_push(AS3_NN(As3List *, self->_children), any_obj(child));
	DisplayObjectContainer_childListChanged((DisplayObjectContainer *)self);
	(DisplayObjectContainer *)as3_shown_ptr(AS3_NN(DisplayObject *, child), AS3_STORE_FIELD(DisplayObjectContainer *, AS3_NN(DisplayObject *, child), AS3_NN(DisplayObject *, child)->_parent, self));
}

void DisplayObjectContainer_adoptTimeline(DisplayObjectContainer *self, DisplayObject *child)
{
	SwfPlace *e = NULL;
	AS3_SELF(self);
	e = DisplayObjectContainer_arriving;
	DisplayObjectContainer_arriving = NULL;
	if (e != NULL) {
		as3_shown_num(&AS3_NN(DisplayObject *, child)->x, offsetof(DisplayObject, x), AS3_NN(SwfPlace *, e)->tx);
		as3_shown_num(&AS3_NN(DisplayObject *, child)->y, offsetof(DisplayObject, y), AS3_NN(SwfPlace *, e)->ty);
		/* (past the class's own setters: its constructor has not made what they use) */
		DisplayObject_placeEarly((DisplayObject *)child, AS3_NN(SwfPlace *, e)->a, AS3_NN(SwfPlace *, e)->b, AS3_NN(SwfPlace *, e)->c, AS3_NN(SwfPlace *, e)->d);
	}
	List_push(AS3_NN(As3List *, self->_children), any_obj(child));
	DisplayObjectContainer_childListChanged((DisplayObjectContainer *)self);
	(DisplayObjectContainer *)as3_shown_ptr(AS3_NN(DisplayObject *, child), AS3_STORE_FIELD(DisplayObjectContainer *, AS3_NN(DisplayObject *, child), AS3_NN(DisplayObject *, child)->_parent, self));
}

/* SwfClip.insert: the object was adopted before its constructor; insert puts it at its depth now (addChildAt */
/* dispatches the ADDED events) */
void DisplayObjectContainer_detachTimeline(DisplayObjectContainer *self, DisplayObject *child)
{
	int32_t at = 0;
	AS3_SELF(self);
	if (AS3_NN(DisplayObject *, child)->_parent != self) {
		return;
	}
	at = List_indexOf(AS3_NN(As3List *, self->_children), any_obj(child));
	if (at >= 0) {
		List_spliceDrop(AS3_NN(As3List *, self->_children), at, 1, NULL);
	}
	DisplayObjectContainer_childListChanged((DisplayObjectContainer *)self);
	(DisplayObjectContainer *)as3_shown_ptr(AS3_NN(DisplayObject *, child), AS3_STORE_FIELD(DisplayObjectContainer *, AS3_NN(DisplayObject *, child), AS3_NN(DisplayObject *, child)->_parent, NULL));
}

/* After the document class's constructor (the platform calls it): the document class itself gets ADDED and */
/* ADDED_TO_STAGE once, as a Flash program expects (Big Pixel Racing's preloader and its Main wait for */
/* ADDED_TO_STAGE in their constructors, with no `if (stage)` before it). */
void DisplayObjectContainer_documentReady(DisplayObjectContainer *self, DisplayObject *doc)
{
	AS3_SELF(self);
	if ((doc == NULL) || (AS3_NN(DisplayObject *, doc)->_parent != self)) {
		return;
	}
	if (EventDispatcher_hasEventListener((EventDispatcher *)doc, Event_ADDED)) {
		V_EventDispatcher_dispatchEvent(doc, Event_new(Event_ADDED, true, false));
	}
	if (((AS3_NN(DisplayObject *, doc)->_parent == self) && (DisplayObject_nativeStage((DisplayObject *)self) != NULL)) && EventDispatcher_hasEventListener((EventDispatcher *)doc, Event_ADDED_TO_STAGE)) {
		V_EventDispatcher_dispatchEvent(doc, Event_new(Event_ADDED_TO_STAGE, false, false));
	}
}

DisplayObject *DisplayObjectContainer_addChild(DisplayObjectContainer *self, DisplayObject *child)
{
	int32_t at = 0;
	AS3_SELF(self);
	at = (int32_t)(List_length(AS3_NN(As3List *, self->_children)));
	if ((child != NULL) && (AS3_NN(DisplayObject *, child)->_parent == self)) {
		at--;
	}
	return DisplayObjectContainer_nativePut((DisplayObjectContainer *)self, child, at);
	return NULL;
}

DisplayObject *DisplayObjectContainer_addChildAt(DisplayObjectContainer *self, DisplayObject *child, int32_t index_)
{
	AS3_SELF(self);
	return DisplayObjectContainer_nativePut((DisplayObjectContainer *)self, child, index_);
	return NULL;
}

/* Flash Player: addChild, removeChild, swapChildren, setChildIndex and removeChildren are native and call no */
/* override of the class (a Flex SystemManager shifts the index in its own removeChildAt: T_ChildCallsNative) */
DisplayObject *DisplayObjectContainer_nativePut(DisplayObjectContainer *self, DisplayObject *child, int32_t index_)
{
	DisplayObjectContainer *p = NULL;
	AS3_SELF(self);
	if (child == NULL) {
		as3_throw(any_obj(TypeError_new("Error #2007: Parameter child must be non-null.", 2007)));
	}
	if (as3_is((void *)child, &Stage_class)) {
		as3_throw(any_obj(ArgumentError_new("Error #3783: A Stage object cannot be added as the child of another object.", 3783)));
	}
	if ((void *)child == (void *)self) {
		as3_throw(any_obj(ArgumentError_new("Error #2024: An object cannot be added as a child of itself.", 2024)));
	}
	for (p = self->_parent; p != NULL; p = AS3_NN(DisplayObjectContainer *, p)->_parent) {
		if ((void *)p == (void *)child) {
			as3_throw(any_obj(ArgumentError_new("Error #2150: An object cannot be added as a child to one of it's children (or children's children, etc.).", 2150)));
		}
	}
	if (AS3_NN(DisplayObject *, child)->_parent == self) {
		if ((index_ < 0) || ((int64_t)index_ >= (int64_t)(List_length(AS3_NN(As3List *, self->_children))))) {
			as3_throw(any_obj(RangeError_new("Error #2006: The supplied index is out of bounds.", 2006)));
		}
		List_spliceDrop(AS3_NN(As3List *, self->_children), List_indexOf(AS3_NN(As3List *, self->_children), any_obj(child)), 1, NULL);
		List_spliceDrop(AS3_NN(As3List *, self->_children), index_, 0, LIST(any_obj(child)));
		return child;
	}
	if ((index_ < 0) || ((int64_t)index_ > (int64_t)(List_length(AS3_NN(As3List *, self->_children))))) {
		as3_throw(any_obj(RangeError_new("Error #2006: The supplied index is out of bounds.", 2006)));
	}
	if (AS3_NN(DisplayObject *, child)->_parent != NULL) {
		DisplayObjectContainer_nativeTake((DisplayObjectContainer *)(AS3_NN(DisplayObject *, child)->_parent), List_indexOf(AS3_NN(As3List *, AS3_NN(DisplayObjectContainer *, AS3_NN(DisplayObject *, child)->_parent)->_children), any_obj(child)));
	}
	List_spliceDrop(AS3_NN(As3List *, self->_children), index_, 0, LIST(any_obj(child)));
	DisplayObjectContainer_childListChanged((DisplayObjectContainer *)self);
	(DisplayObjectContainer *)as3_shown_ptr(AS3_NN(DisplayObject *, child), AS3_STORE_FIELD(DisplayObjectContainer *, AS3_NN(DisplayObject *, child), AS3_NN(DisplayObject *, child)->_parent, self));
	if ((EventDispatcher_inited ? (void)0 : EventDispatcher_static_init()), EventDispatcher_hasAnyListener(Event_ADDED)) {
		V_EventDispatcher_dispatchEvent(child, Event_new(Event_ADDED, true, false));
	}
	/* an ADDED listener may have moved the child: off the stage it gets no ADDED_TO_STAGE, and */
	/* moved to another container that one's addChild sent it already (audit EKT-08, 2026-11-25) */
	if (((AS3_NN(DisplayObject *, child)->_parent == self) && ((EventDispatcher_inited ? (void)0 : EventDispatcher_static_init()), EventDispatcher_hasAnyListener(Event_ADDED_TO_STAGE))) && (DisplayObject_nativeStage((DisplayObject *)self) != NULL)) {
		DisplayObjectContainer_broadcastTree(child, Event_ADDED_TO_STAGE);
	}
	return child;
	return NULL;
}

/* the event to o, then to each descendant of o (depth first, in child order) */
void DisplayObjectContainer_broadcastTree(DisplayObject *o, const char *type)
{
	DisplayObjectContainer *c = NULL;
	As3List *now = NULL;
	int32_t i = 0;
	if (EventDispatcher_hasEventListener((EventDispatcher *)o, type)) {
		V_EventDispatcher_dispatchEvent(o, Event_new(type, false, false));
	}
	c = AS3_AS((void *)o, DisplayObjectContainer);
	if ((c == NULL) || ((int64_t)(List_length(AS3_NN(As3List *, AS3_NN(DisplayObjectContainer *, c)->_children))) == (int64_t)0)) {
		return;
	}
	now = List_slice(AS3_NN(As3List *, AS3_NN(DisplayObjectContainer *, c)->_children), 0, 16777215);
	for (i = 0; (int64_t)i < (int64_t)(List_length(AS3_NN(As3List *, now))); i++) {
		DisplayObjectContainer_broadcastTree(AS3_ITEM_TO(DisplayObject *, List_get(now, i), List_getObj(now, i), &DisplayObject_class), type);
	}
}

DisplayObject *DisplayObjectContainer_removeChild(DisplayObjectContainer *self, DisplayObject *child)
{
	int32_t i = 0;
	AS3_SELF(self);
	i = ((child == NULL) ? (-1) : List_indexOf(AS3_NN(As3List *, self->_children), any_obj(child)));
	if (i < 0) {
		as3_throw(any_obj(ArgumentError_new("Error #2025: The supplied DisplayObject must be a child of the caller.", 2025)));
	}
	return DisplayObjectContainer_nativeTake((DisplayObjectContainer *)self, i);
	return NULL;
}

DisplayObject *DisplayObjectContainer_removeChildAt(DisplayObjectContainer *self, int32_t index_)
{
	AS3_SELF(self);
	return DisplayObjectContainer_nativeTake((DisplayObjectContainer *)self, index_);
	return NULL;
}

DisplayObject *DisplayObjectContainer_nativeTake(DisplayObjectContainer *self, int32_t index_)
{
	DisplayObject *child = NULL;
	AS3_SELF(self);
	if ((index_ < 0) || ((int64_t)index_ >= (int64_t)(List_length(AS3_NN(As3List *, self->_children))))) {
		as3_throw(any_obj(RangeError_new("Error #2006: The supplied index is out of bounds.", 2006)));
	}
	child = AS3_ITEM_TO(DisplayObject *, List_get(self->_children, index_), List_getObj(self->_children, index_), &DisplayObject_class);
	if ((EventDispatcher_inited ? (void)0 : EventDispatcher_static_init()), EventDispatcher_hasAnyListener(Event_REMOVED)) {
		V_EventDispatcher_dispatchEvent(child, Event_new(Event_REMOVED, true, false));
	}
	if (((EventDispatcher_inited ? (void)0 : EventDispatcher_static_init()), EventDispatcher_hasAnyListener(Event_REMOVED_FROM_STAGE)) && (DisplayObject_nativeStage((DisplayObject *)self) != NULL)) {
		DisplayObjectContainer_broadcastTree(child, Event_REMOVED_FROM_STAGE);
	}
	index_ = List_indexOf(AS3_NN(As3List *, self->_children), any_obj(child));
	/* a listener may have moved it */
	if (index_ >= 0) {
		List_spliceDrop(AS3_NN(As3List *, self->_children), index_, 1, NULL);
		DisplayObjectContainer_childListChanged((DisplayObjectContainer *)self);
		(DisplayObjectContainer *)as3_shown_ptr(AS3_NN(DisplayObject *, child), AS3_STORE_FIELD(DisplayObjectContainer *, AS3_NN(DisplayObject *, child), AS3_NN(DisplayObject *, child)->_parent, NULL));
	}
	return child;
	return NULL;
}

void DisplayObjectContainer_removeChildren(DisplayObjectContainer *self, int32_t beginIndex, int32_t endIndex)
{
	As3List *gone = NULL;
	int32_t i = 0;
	DisplayObject *child = NULL;
	AS3_SELF(self);
	/* with the default endIndex a beginIndex that names no child (past the last, or negative) removes nothing: */
	/* Ruffle does not throw there (audit RF-09) */
	if (endIndex == 2147483647) {
		if ((beginIndex < 0) || ((int64_t)beginIndex >= (int64_t)(List_length(AS3_NN(As3List *, self->_children))))) {
			return;
		}
		endIndex = (int32_t)(uint32_t)(((int64_t)(List_length(AS3_NN(As3List *, self->_children))) - 1));
	}
	if (((int64_t)(List_length(AS3_NN(As3List *, self->_children))) == (int64_t)0) && (beginIndex == 0)) {
		return;
	}
	if (((beginIndex < 0) || (endIndex < beginIndex)) || ((int64_t)endIndex >= (int64_t)(List_length(AS3_NN(As3List *, self->_children))))) {
		as3_throw(any_obj(RangeError_new("Error #2006: The supplied index is out of bounds.", 2006)));
	}
	/* the children to remove are taken first: a REMOVED listener that adds, moves or removes children */
	/* does not change which ones go */
	gone = List_slice(AS3_NN(As3List *, self->_children), beginIndex, (int32_t)(uint32_t)(((int64_t)endIndex + 1)));
	for (i = (int32_t)(uint32_t)(((int64_t)(List_length(AS3_NN(As3List *, gone))) - 1)); i >= 0; i--) {
		child = AS3_ITEM_TO(DisplayObject *, List_get(gone, i), List_getObj(gone, i), &DisplayObject_class);
		if (AS3_NN(DisplayObject *, child)->_parent == self) {
			DisplayObjectContainer_nativeTake((DisplayObjectContainer *)self, List_indexOf(AS3_NN(As3List *, self->_children), any_obj(child)));
		}
	}
}

DisplayObject *DisplayObjectContainer_getChildAt(DisplayObjectContainer *self, int32_t index_)
{
	AS3_SELF(self);
	if ((index_ < 0) || ((int64_t)index_ >= (int64_t)(List_length(AS3_NN(As3List *, self->_children))))) {
		as3_throw(any_obj(RangeError_new("Error #2006: The supplied index is out of bounds.", 2006)));
	}
	return AS3_ITEM_TO(DisplayObject *, List_get(self->_children, index_), List_getObj(self->_children, index_), &DisplayObject_class);
	return NULL;
}

DisplayObject *DisplayObjectContainer_getChildByName(DisplayObjectContainer *self, const char *name)
{
	int32_t i = 0;
	AS3_SELF(self);
	for (i = 0; (int64_t)i < (int64_t)(List_length(AS3_NN(As3List *, self->_children))); i++) {
		if (as3_streq(AS3_NN(DisplayObject *, (AS3_AS(any_to_inst(List_get(self->_children, i)), DisplayObject)))->name, name)) {
			return AS3_ITEM_TO(DisplayObject *, List_get(self->_children, i), List_getObj(self->_children, i), &DisplayObject_class);
		}
	}
	return NULL;
	return NULL;
}

int32_t DisplayObjectContainer_getChildIndex(DisplayObjectContainer *self, DisplayObject *child)
{
	AS3_SELF(self);
	return DisplayObjectContainer_nativeIndex((DisplayObjectContainer *)self, child);
	return 0;
}

int32_t DisplayObjectContainer_nativeIndex(DisplayObjectContainer *self, DisplayObject *child)
{
	int32_t i = 0;
	AS3_SELF(self);
	i = List_indexOf(AS3_NN(As3List *, self->_children), any_obj(child));
	if (i < 0) {
		as3_throw(any_obj(ArgumentError_new("Error #2025: The supplied DisplayObject must be a child of the caller.", 2025)));
	}
	return i;
	return 0;
}

void DisplayObjectContainer_setChildIndex(DisplayObjectContainer *self, DisplayObject *child, int32_t index_)
{
	int32_t i = 0;
	AS3_SELF(self);
	/* Flash looks at the child being null, then at the index, then at whose child it is */
	if (child == NULL) {
		as3_throw(any_obj(TypeError_new("Error #2007: Parameter child must be non-null.", 2007)));
	}
	if ((index_ < 0) || ((int64_t)index_ >= (int64_t)(List_length(AS3_NN(As3List *, self->_children))))) {
		as3_throw(any_obj(RangeError_new("Error #2006: The supplied index is out of bounds.", 2006)));
	}
	i = DisplayObjectContainer_nativeIndex((DisplayObjectContainer *)self, child);
	List_spliceDrop(AS3_NN(As3List *, self->_children), i, 1, NULL);
	List_spliceDrop(AS3_NN(As3List *, self->_children), index_, 0, LIST(any_obj(child)));
}

void DisplayObjectContainer_swapChildrenAt(DisplayObjectContainer *self, int32_t index1, int32_t index2)
{
	AS3_SELF(self);
	DisplayObjectContainer_nativeSwap((DisplayObjectContainer *)self, index1, index2);
}

void DisplayObjectContainer_nativeSwap(DisplayObjectContainer *self, int32_t index1, int32_t index2)
{
	DisplayObject *t = NULL;
	AS3_SELF(self);
	if ((((index1 < 0) || ((int64_t)index1 >= (int64_t)(List_length(AS3_NN(As3List *, self->_children))))) || (index2 < 0)) || ((int64_t)index2 >= (int64_t)(List_length(AS3_NN(As3List *, self->_children))))) {
		as3_throw(any_obj(RangeError_new("Error #2006: The supplied index is out of bounds.", 2006)));
	}
	t = AS3_ITEM_TO(DisplayObject *, List_get(self->_children, index1), List_getObj(self->_children, index1), &DisplayObject_class);
	List_set(self->_children, index1, List_get(self->_children, index2));
	List_set(self->_children, index2, any_obj(t));
}

void DisplayObjectContainer_swapChildren(DisplayObjectContainer *self, DisplayObject *child1, DisplayObject *child2)
{
	int32_t _t1;
	AS3_SELF(self);
	_t1 = DisplayObjectContainer_nativeIndex((DisplayObjectContainer *)self, child1), DisplayObjectContainer_nativeSwap((DisplayObjectContainer *)self, _t1, DisplayObjectContainer_nativeIndex((DisplayObjectContainer *)self, child2));
}

bool DisplayObjectContainer_contains(DisplayObjectContainer *self, DisplayObject *child)
{
	DisplayObject *o = NULL;
	AS3_SELF(self);
	if (child == NULL) {
		as3_throw(any_obj(TypeError_new("Error #2007: Parameter child must be non-null.", 2007)));
	}
	for (o = child; o != NULL; o = (DisplayObject *)AS3_NN(DisplayObject *, o)->_parent) {
		if ((void *)o == (void *)self) {
			return true;
		}
	}
	return false;
	return false;
}

/* DisplayObject.sigOf: the container's own look, then the children in order */
/* one child that is a rectangle, and nothing else */
As3List *DisplayObjectContainer_solidRect(DisplayObjectContainer *self)
{
	DisplayObject *only = NULL;
	DisplayObject *c = NULL;
	uint32_t _i1;
	As3List *_l1;
	AS3_SELF(self);
	only = NULL;
	for (_l1 = list_values(self->_children), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		c = AS3_ITEM_TO(DisplayObject *, List_get(_l1, _i1), List_getObj(_l1, _i1), &DisplayObject_class);
		if (DisplayObject_isMaskObject((DisplayObject *)c)) {
			/* (asMask: how transparent it is does not count) */
			continue;
		}
		if (only != NULL) {
			return NULL;
		}
		only = c;
	}
	return ((only == NULL) ? NULL : DisplayObject_solidInParent((DisplayObject *)only));
	return NULL;
}

Number DisplayObjectContainer_sigOf(DisplayObjectContainer *self, Number h)
{
	AS3_SELF(self);
	h = DisplayObject_sigBase((DisplayObject *)self, h);
	return (DisplayObject_sigBad ? h : DisplayObjectContainer_sigChildren((DisplayObjectContainer *)self, h));
	return NAN;
}

Number DisplayObjectContainer_sigChildren(DisplayObjectContainer *self, Number h)
{
	AS3_SELF(self);
	return DisplayObjectContainer_sigRange((DisplayObjectContainer *)self, ((h * 0.97) + (List_length(AS3_NN(As3List *, self->_children)) * 1.9)), 0, (int32_t)(List_length(AS3_NN(As3List *, self->_children))));
	return NAN;
}

/* the children from up to (not including) to */
Number DisplayObjectContainer_sigRange(DisplayObjectContainer *self, Number h, int32_t from, int32_t to)
{
	int32_t i = 0;
	DisplayObject *c = NULL;
	AS3_SELF(self);
	for (i = from; i < to; i++) {
		c = AS3_ITEM_TO(DisplayObject *, List_get(self->_children, i), List_getObj(self->_children, i), &DisplayObject_class);
		if (((!DisplayObject_asMask && ((!(AS3_NN(DisplayObject *, c)->visible) || (DisplayObject_get_alpha(c) <= 0))))) || DisplayObject_isMaskObject((DisplayObject *)c)) {
			h = ((h * 0.97) + 7.7);
			/* not drawn (renderTree skips these): only that it is not */
			continue;
		}
		if (!(isnan((Number)(AS3_NN(DisplayObject *, c)->stereoDepth)))) {
			DisplayObject_sigBad = true;
		} else {
			/* a depth of its own: one picture of the run would have one for all of them */
			h = V_DisplayObject_sigOf(c, h);
		}
		if (DisplayObject_sigBad) {
			return h;
		}
	}
	return h;
	return NAN;
}

/* the rectangle (xmin, ymin, xmax, ymax) the children from up to to cover, in this object's space; null: none */
As3List *DisplayObjectContainer_rangeBounds(DisplayObjectContainer *self, int32_t from, int32_t to)
{
	As3List *r = NULL;
	int32_t i = 0;
	DisplayObject *c = NULL;
	Rectangle *b = NULL;
	As3List *_t1;
	Number _t2;
	As3List *_t3;
	Number _t4;
	As3List *_t5;
	Number _t6;
	As3List *_t7;
	Number _t8;
	AS3_SELF(self);
	r = NULL;
	for (i = from; i < to; i++) {
		c = AS3_ITEM_TO(DisplayObject *, List_get(self->_children, i), List_getObj(self->_children, i), &DisplayObject_class);
		if ((!(AS3_NN(DisplayObject *, c)->visible) || (DisplayObject_get_alpha(c) <= 0)) || DisplayObject_isMaskObject((DisplayObject *)c)) {
			continue;
		}
		b = DisplayObject_getBounds((DisplayObject *)c, (DisplayObject *)self);
		if ((b->width <= 0) && (b->height <= 0)) {
			continue;
		}
		if (r == NULL) {
			r = LIST_NUMS(b->x, b->y, Rectangle_get_right(b), Rectangle_get_bottom(b));
		} else {
			_t1 = r, _t2 = Math_min(List_getNum(r, 0), b->x), List_setNum(_t1, 0, _t2);
			_t3 = r, _t4 = Math_min(List_getNum(r, 1), b->y), List_setNum(_t3, 1, _t4);
			_t5 = r, _t6 = Math_max(List_getNum(r, 2), Rectangle_get_right(b)), List_setNum(_t5, 2, _t6);
			_t7 = r, _t8 = Math_max(List_getNum(r, 3), Rectangle_get_bottom(b)), List_setNum(_t7, 3, _t8);
		}
	}
	return r;
	return NULL;
}

void DisplayObjectContainer_renderTree(DisplayObjectContainer *self, BitmapData *target, Matrix *m, ColorTransform *ct)
{
	const char *above = NULL;
	AS3_SELF(self);
	above = DisplayObject_blendFromAbove;
	if ((!as3_streq(self->blendMode, "normal") && !as3_streq(self->blendMode, "layer")) && ((void *)DisplayObject_blendDone != (void *)self)) {
		DisplayObject_blendFromAbove = self->blendMode;
	}
	V_DisplayObject_drawContent(self, target, m, ct);
	DisplayObjectContainer_renderRange((DisplayObjectContainer *)self, target, m, ct, 0, (int32_t)(List_length(AS3_NN(As3List *, self->_children))));
	DisplayObject_blendFromAbove = above;
}

/* DisplayObject.renderBlended: where the children that cut are to be seen. false: there is none */
bool DisplayObjectContainer_renderLayered(DisplayObjectContainer *self, BitmapData *target, Matrix *m, ColorTransform *ct)
{
	Number l = NAN;
	Number t = NAN;
	Number r = NAN;
	Number b = NAN;
	bool any = false;
	int32_t i = 0;
	DisplayObject *c = NULL;
	Matrix *cm = NULL;
	As3List *at = NULL;
	Matrix *_t1;
	AS3_SELF(self);
	l = INFINITY;
	t = INFINITY;
	r = (-INFINITY);
	b = (-INFINITY);
	any = false;
	for (i = 0; (int64_t)i < (int64_t)(List_length(AS3_NN(As3List *, self->_children))); i++) {
		c = AS3_ITEM_TO(DisplayObject *, List_get(self->_children, i), List_getObj(self->_children, i), &DisplayObject_class);
		if (((((!as3_streq(AS3_NN(DisplayObject *, c)->blendMode, "erase") && !as3_streq(AS3_NN(DisplayObject *, c)->blendMode, "alpha"))) || !(AS3_NN(DisplayObject *, c)->visible)) || (DisplayObject_get_alpha(c) <= 0)) || DisplayObject_isMaskObject((DisplayObject *)c)) {
			continue;
		}
		cm = (_t1 = m, DisplayObject_matrixInTo((DisplayObject *)c, _t1, as3_copy((Matrix[]){{1, 0, 0, 1, 0, 0}}, sizeof(Matrix))));
		at = DisplayObject_boundsThrough((DisplayObject *)c, LIST_NUMS(cm->a, cm->b, cm->c, cm->d, cm->tx, cm->ty));
		if (at == NULL) {
			continue;
		}
		any = true;
		l = Math_min(l, List_getNum(at, 0));
		t = Math_min(t, List_getNum(at, 1));
		r = Math_max(r, List_getNum(at, 2));
		b = Math_max(b, List_getNum(at, 3));
	}
	if (any) {
		DisplayObject_renderGroup((DisplayObject *)self, target, m, ct, l, t, r, b);
	}
	return any;
	return false;
}

/* the children from up to to, as renderTree draws them (the caller has set blendFromAbove) */
void DisplayObjectContainer_renderRange(DisplayObjectContainer *self, BitmapData *target, Matrix *m, ColorTransform *ct, int32_t from, int32_t to)
{
	int32_t depth = 0;
	Matrix *cm = NULL;
	ColorTransform *cct = NULL;
	int32_t i = 0;
	DisplayObject *c = NULL;
	Matrix *nm = NULL;
	ColorTransform *nct = NULL;
	bool deep = false;
	int32_t was = 0;
	AS3_SELF(self);
	if ((from >= to) || ((int64_t)from >= (int64_t)(List_length(AS3_NN(As3List *, self->_children))))) {
		return;
	}
	depth = DisplayObject__rDepth;
	cm = ((DisplayObject_inited ? (void)0 : DisplayObject_static_init()), DisplayObject_renderScratchM(depth));
	cct = ((DisplayObject_inited ? (void)0 : DisplayObject_static_init()), DisplayObject_renderScratchCT(depth));
	DisplayObject__rDepth = (int32_t)(uint32_t)(((int64_t)depth + 1));
	for (i = from; (i < to) && ((int64_t)i < (int64_t)(List_length(AS3_NN(As3List *, self->_children)))); i++) {
		c = AS3_ITEM_TO(DisplayObject *, List_get(self->_children, i), List_getObj(self->_children, i), &DisplayObject_class);
		if (((!DisplayObject_asMask && ((!(AS3_NN(DisplayObject *, c)->visible) || (DisplayObject_get_alpha(c) <= 0))))) || DisplayObject_isMaskObject((DisplayObject *)c)) {
			continue;
		}
		/* an object that is another's mask is not drawn itself (Flash) */
		nm = DisplayObject_matrixInTo((DisplayObject *)c, m, cm);
		nct = (DisplayObject_asMask ? NULL : DisplayObject_childCTTo((DisplayObject *)c, ct, cct));
		deep = !(isnan((Number)(AS3_NN(DisplayObject *, c)->stereoDepth)));
		was = (deep ? NativePicture_stereoEnter((Number)(AS3_NN(DisplayObject *, c)->stereoDepth)) : 0);
		if ((AS3_NN(DisplayObject *, c)->scrollRect != NULL) || (DisplayObject_get_mask(c) != NULL)) {
			DisplayObject_renderClipped((DisplayObject *)c, target, nm, nct);
		} else if ((int64_t)(List_length(AS3_NN(As3List *, AS3_NN(DisplayObject *, c)->ownFilters))) > (int64_t)0) {
			DisplayObject_renderFiltered((DisplayObject *)c, target, nm, nct);
		} else if (as3_streq(AS3_NN(DisplayObject *, c)->blendMode, "normal") || !(DisplayObject_renderBlended((DisplayObject *)c, target, nm, nct))) {
			V_DisplayObject_renderTree(c, target, nm, nct);
		}
		if (deep) {
			NativePicture_stereoLeave(was);
		}
	}
	DisplayObject__rDepth = depth;
}

/* the content and every child (DisplayObject: bounds without Arrays) */
void DisplayObjectContainer_addBounds(DisplayObjectContainer *self, Number a, Number b, Number c, Number d, Number tx, Number ty)
{
	As3List *_t1;
	AS3_SELF(self);
	if ((int64_t)(List_length(AS3_NN(As3List *, self->_children))) == (int64_t)0) {
		SUPER(DisplayObject_addBounds((DisplayObject *)self, a, b, c, d, tx, ty));
	} else {
		_t1 = DisplayObjectContainer_outline((DisplayObjectContainer *)self), ((DisplayObject_inited ? (void)0 : DisplayObject_static_init()), DisplayObject_accOutline(_t1, a, b, c, d, tx, ty));
	}
}

void DisplayObjectContainer_filterReach(DisplayObjectContainer *self, int32_t x, int32_t y)
{
	int32_t i = 0;
	DisplayObject *c = NULL;
	AS3_SELF(self);
	SUPER(DisplayObject_filterReach((DisplayObject *)self, x, y));
	x += DisplayObject_reachOwn((DisplayObject *)self, true);
	y += DisplayObject_reachOwn((DisplayObject *)self, false);
	for (i = 0; (int64_t)i < (int64_t)(List_length(AS3_NN(As3List *, self->_children))); i++) {
		c = AS3_AS(any_to_inst(List_get(self->_children, i)), DisplayObject);
		if ((c != NULL) && AS3_NN(DisplayObject *, c)->visible) {
			V_DisplayObject_filterReach(c, x, y);
		}
	}
}

void DisplayObjectContainer_addPoints(DisplayObjectContainer *self, As3List *to, Number a, Number b, Number c, Number d, Number tx, Number ty)
{
	As3List *_t1;
	const As3List *_t2;
	AS3_SELF(self);
	if ((int64_t)(List_length(AS3_NN(As3List *, self->_children))) == (int64_t)0) {
		SUPER(DisplayObject_addPoints((DisplayObject *)self, to, a, b, c, d, tx, ty));
	} else {
		_t1 = to, _t2 = (const As3List *)DisplayObjectContainer_outline((DisplayObjectContainer *)self), GraphicsRaster_pointsAdd(_t1, _t2, a, b, c, d, tx, ty);
	}
}

void DisplayObjectContainer_childListChanged(DisplayObjectContainer *self)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(As3List *, self, self->_still, NULL);
	GraphicsRaster_shownChildren((const void *)self);
}

As3List *DisplayObjectContainer_outline(DisplayObjectContainer *self)
{
	uint32_t at = 0;
	As3List *out = NULL;
	int32_t i = 0;
	int32_t n = 0;
	bool parts = false;
	DisplayObject *o = NULL;
	AS3_SELF(self);
	if ((self->_outline != NULL) && DisplayObject_insideHolds((DisplayObject *)self, self->_outlineAt)) {
		return self->_outline;
	}
	DisplayObject_insideHolds((DisplayObject *)self, 0);
	/* (looks at what was written until now) */
	at = ((DisplayObject_inited ? (void)0 : DisplayObject_static_init()), DisplayObject_shownNow());
	out = GraphicsRaster_pointsNew();
	/* (a new one: the old may be in use around this call) */
	SUPER(DisplayObject_addPoints((DisplayObject *)self, out, 1, 0, 0, 1, 0, 0));
	n = (int32_t)(List_length(AS3_NN(As3List *, self->_children)));
	parts = (((n >= DisplayObjectContainer_STILL_LEAST) && (self->_outline != NULL)) && ((DisplayObject_inited ? (void)0 : DisplayObject_static_init()), DisplayObject_allSeen(self->_outlineAt)));
	if (parts) {
		DisplayObjectContainer_findStill((DisplayObjectContainer *)self);
		GraphicsRaster_pointsAdd(out, (const As3List *)self->_still, 1, 0, 0, 1, 0, 0);
	} else {
		AS3_STORE_FIELD(As3List *, self, self->_still, NULL);
	}
	for (i = 0; i < n; i++) {
		o = AS3_ITEM_TO(DisplayObject *, List_get(self->_children, i), List_getObj(self->_children, i), &DisplayObject_class);
		if (!parts || AS3_NN(DisplayObject *, o)->lively) {
			DisplayObject_addPointsAsChild((DisplayObject *)o, out, 1, 0, 0, 1, 0, 0);
		}
	}
	GraphicsRaster_pointsFew(out);
	AS3_STORE_FIELD(As3List *, self, self->_outline, out);
	self->_outlineAt = at;
	return out;
	return NULL;
}

/* _still: the outline of the children that did not change since the last outline and were not lively before */
void DisplayObjectContainer_findStill(DisplayObjectContainer *self)
{
	int32_t i = 0;
	int32_t n = 0;
	DisplayObject *o = NULL;
	bool anew = false;
	bool changed = false;
	As3List *still = NULL;
	AS3_SELF(self);
	n = (int32_t)(List_length(AS3_NN(As3List *, self->_children)));
	anew = ((self->_still == NULL) || (++self->_stillTurns >= DisplayObjectContainer_STILL_TURNS));
	for (i = 0; i < n; i++) {
		o = AS3_ITEM_TO(DisplayObject *, List_get(self->_children, i), List_getObj(self->_children, i), &DisplayObject_class);
		changed = DisplayObject_changedSince((DisplayObject *)o, self->_outlineAt);
		if (anew) {
			AS3_NN(DisplayObject *, o)->lively = (changed || (((self->_still == NULL) && AS3_NN(DisplayObject *, o)->lively)));
		} else if (changed && !(AS3_NN(DisplayObject *, o)->lively)) {
			AS3_NN(DisplayObject *, o)->lively = true;
			AS3_STORE_FIELD(As3List *, self, self->_still, NULL);
		}
	}
	if ((self->_still != NULL) && !anew) {
		return;
	}
	still = GraphicsRaster_pointsNew();
	for (i = 0; i < n; i++) {
		o = AS3_ITEM_TO(DisplayObject *, List_get(self->_children, i), List_getObj(self->_children, i), &DisplayObject_class);
		if (!(AS3_NN(DisplayObject *, o)->lively)) {
			DisplayObject_addPointsAsChild((DisplayObject *)o, still, 1, 0, 0, 1, 0, 0);
		}
	}
	GraphicsRaster_pointsFew(still);
	AS3_STORE_FIELD(As3List *, self, self->_still, still);
	self->_stillTurns = 0;
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void DisplayObjectContainer_fields(DisplayObjectContainer *self)
{
	self->mouseChildren = true;
	self->tabChildren = true;
	AS3_STORE_FIELD(As3List *, self, self->_children, List_new());
	self->_stillTurns = 0;
}

bool DisplayObjectContainer_inited;
void DisplayObjectContainer_static_init(void)
{
	if (DisplayObjectContainer_inited)
		return;
	DisplayObjectContainer_inited = true;
	InteractiveObject_static_init();
	DisplayObjectContainer_takesMouse = any_obj(NULL);
	DisplayObjectContainer_areaOf = any_obj(NULL);
}
