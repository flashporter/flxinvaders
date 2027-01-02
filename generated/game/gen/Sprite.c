/* flash/display/Sprite.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

Any Sprite_swfAttach = {.tag = ANY_T_NULL};
Sprite *Sprite__drag;
Number Sprite__dragDX = 0;
Number Sprite__dragDY = 0;
Rectangle *Sprite__dragBounds;
Number Sprite__dragX = 0;
Number Sprite__dragY = 0;

static const GameVT Sprite_gvt = {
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
static const As3GcRef Sprite_gcRefs[] = {
	{(uint16_t)offsetof(Sprite, _listeners), 1},
	{(uint16_t)offsetof(Sprite, _dispatchTarget), 1},
	{(uint16_t)offsetof(Sprite, name), 0},
	{(uint16_t)offsetof(Sprite, _mask), 0},
	{(uint16_t)offsetof(Sprite, _maskOwner), 0},
	{(uint16_t)offsetof(Sprite, _parent), 0},
	{(uint16_t)offsetof(Sprite, loadedBy), 0},
	{(uint16_t)offsetof(Sprite, blendMode), 0},
	{(uint16_t)offsetof(Sprite, ownFilters), 0},
	{(uint16_t)offsetof(Sprite, scrollRect), 0},
	{(uint16_t)offsetof(Sprite, opaqueBackground), 1},
	{(uint16_t)offsetof(Sprite, accessibilityProperties), 1},
	{(uint16_t)offsetof(Sprite, scale9Grid), 0},
	{(uint16_t)offsetof(Sprite, _clipBd), 0},
	{(uint16_t)offsetof(Sprite, _filterBd), 0},
	{(uint16_t)offsetof(Sprite, _filterSrcBd), 0},
	{(uint16_t)offsetof(Sprite, _filterLocBd), 0},
	{(uint16_t)offsetof(Sprite, _cacheBd), 0},
	{(uint16_t)offsetof(Sprite, _ct), 0},
	{(uint16_t)offsetof(Sprite, nativeProjection), 1},
	{(uint16_t)offsetof(Sprite, _hitBox), 0},
	{(uint16_t)offsetof(Sprite, holder), 0},
	{(uint16_t)offsetof(Sprite, focusRect), 1},
	{(uint16_t)offsetof(Sprite, contextMenu), 1},
	{(uint16_t)offsetof(Sprite, accessibilityImplementation), 0},
	{(uint16_t)offsetof(Sprite, _children), 0},
	{(uint16_t)offsetof(Sprite, _outline), 0},
	{(uint16_t)offsetof(Sprite, _still), 0},
	{(uint16_t)offsetof(Sprite, hitArea), 0},
	{(uint16_t)offsetof(Sprite, _soundTransform), 0},
	{(uint16_t)offsetof(Sprite, _graphics), 0},
	{(uint16_t)offsetof(Sprite, _dropTarget), 0},
};
const As3Class Sprite_class = {
	"Sprite", &DisplayObjectContainer_class, (void *(*)(void))Sprite_new,
	.gvt = &Sprite_gvt,
	.gcRefs = Sprite_gcRefs,
	.gcRefCount = 32,
	.qualified = "flash.display::Sprite",
};

Sprite *Sprite_new(void)
{
	if (!Sprite_inited)
		Sprite_static_init();
	Sprite *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Sprite_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	Sprite_ctor(self);
	return self;
}

bool Sprite_tabByItself(Sprite *self)
{
	AS3_SELF(self);
	return self->buttonMode;
	return false;
}

DisplayObject *Sprite_mouseArea(Sprite *self)
{
	AS3_SELF(self);
	return ((self->hitArea != NULL) ? (DisplayObject *)self->hitArea : SUPER(DisplayObjectContainer_mouseArea((DisplayObjectContainer *)self)));
	return NULL;
}

/* ADAPTATION: kept and given back, no sound of the object is made louder or softer by it */
SoundTransform *Sprite_get_soundTransform(Sprite *self)
{
	AS3_SELF(self);
	return SoundTransform_copyOf(self->_soundTransform);
	return NULL;
}

void Sprite_set_soundTransform(Sprite *self, SoundTransform *value)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(SoundTransform *, self, self->_soundTransform, SoundTransform_kept(value));
}

Graphics *Sprite_get_graphics(Sprite *self)
{
	AS3_SELF(self);
	if (self->_graphics == NULL) {
		(Graphics *)as3_shown_ptr(AS3_SHOWN_IN(self), AS3_STORE_FIELD(Graphics *, self, self->_graphics, Graphics_new()));
	}
	return self->_graphics;
	return NULL;
}

/* vector drawing of the code is a picture while its Graphics stay the same (Graphics.contentKey) */
Number Sprite_sigOf(Sprite *self, Number h)
{
	Number _t1;
	AS3_SELF(self);
	if (self->_graphics != NULL) {
		h = ((_t1 = ((((h * 0.97) + (AS3_NN(Graphics *, self->_graphics)->lookId * 1.61803))) * 0.97), (_t1 + (Graphics_contentKey((Graphics *)self->_graphics) * 1.13))) + 7.3);
	}
	return SUPER(DisplayObjectContainer_sigOf((DisplayObjectContainer *)self, h));
	return NAN;
}

As3List *Sprite_solidRect(Sprite *self)
{
	AS3_SELF(self);
	if ((self->_graphics == NULL) || !(Graphics_hasPaths((Graphics *)self->_graphics))) {
		return SUPER(DisplayObjectContainer_solidRect((DisplayObjectContainer *)self));
	}
	return ((DisplayObjectContainer_get_numChildren((DisplayObjectContainer *)self) == 0) ? Graphics_solidRect((Graphics *)self->_graphics) : NULL);
	return NULL;
}

As3List *Sprite_contentRect(Sprite *self)
{
	AS3_SELF(self);
	return ((self->_graphics == NULL) ? NULL : Graphics_bounds((Graphics *)self->_graphics));
	return NULL;
}

bool Sprite_contentBox(Sprite *self)
{
	As3List *b = NULL;
	AS3_SELF(self);
	if (self->_graphics == NULL) {
		return false;
	}
	AS3_STORE_WB(DisplayObject *, AS3_NN(Graphics *, self->_graphics)->holder, (DisplayObject *)self);
	/* (what is drawn from now on is told to this object: DisplayObject.shownLook) */
	b = Graphics_boundsShared((Graphics *)self->_graphics);
	if (b == NULL) {
		return false;
	}
	DisplayObject_boxL = List_getNum(b, 0);
	DisplayObject_boxT = List_getNum(b, 1);
	DisplayObject_boxR = List_getNum(b, 2);
	DisplayObject_boxB = List_getNum(b, 3);
	return true;
	return false;
}

void Sprite_drawContent(Sprite *self, BitmapData *target, Matrix *m, ColorTransform *ct)
{
	AS3_SELF(self);
	if ((self->_graphics == NULL) || !(Graphics_hasPaths((Graphics *)self->_graphics))) {
		return;
	}
	SUPER(DisplayObject_drawContent((DisplayObject *)self, target, m, ct));
}

void Sprite_renderContent(Sprite *self, BitmapData *target, Matrix *m, ColorTransform *ct)
{
	Graphics *_t1;
	BitmapData *_t2;
	As3List *_t3;
	AS3_SELF(self);
	if (self->_graphics != NULL) {
		_t1 = DisplayObject_sliced((DisplayObject *)self, self->_graphics), _t2 = target, _t3 = ((DisplayObject_inited ? (void)0 : DisplayObject_static_init()), DisplayObject_matrixToArr(m, (*((DisplayObject_inited ? (void)0 : DisplayObject_static_init()), &DisplayObject__gM)))), Graphics_render((Graphics *)_t1, _t2, _t3, ((DisplayObject_inited ? (void)0 : DisplayObject_static_init()), DisplayObject_ctToArr(ct, (*((DisplayObject_inited ? (void)0 : DisplayObject_static_init()), &DisplayObject__gCT)))));
	}
}

bool Sprite_contentHitTest(Sprite *self, Number lx, Number ly)
{
	AS3_SELF(self);
	return ((self->_graphics != NULL) && Graphics_hitTestLocal((Graphics *)(DisplayObject_sliced((DisplayObject *)self, self->_graphics)), lx, ly));
	return false;
}

bool Sprite_pixelContent(Sprite *self)
{
	AS3_SELF(self);
	return ((self->_graphics != NULL) && Graphics_hasPaths((Graphics *)self->_graphics));
	return false;
}

bool Sprite_contentDrawn(Sprite *self, BitmapData *target, Matrix *m, ColorTransform *ct)
{
	Graphics *_t1;
	BitmapData *_t2;
	As3List *_t3;
	AS3_SELF(self);
	return ((self->_graphics != NULL) && (_t1 = DisplayObject_sliced((DisplayObject *)self, self->_graphics), _t2 = target, _t3 = ((DisplayObject_inited ? (void)0 : DisplayObject_static_init()), DisplayObject_matrixToArr(m, (*((DisplayObject_inited ? (void)0 : DisplayObject_static_init()), &DisplayObject__gM)))), Graphics_trianglesOn((Graphics *)_t1, _t2, _t3, ((DisplayObject_inited ? (void)0 : DisplayObject_static_init()), DisplayObject_ctToArr(ct, (*((DisplayObject_inited ? (void)0 : DisplayObject_static_init()), &DisplayObject__gCT)))))));
	return false;
}

bool Sprite_contentPolygons(Sprite *self, BitmapData *target, Matrix *m, ColorTransform *ct, int32_t most)
{
	Graphics *_t1;
	BitmapData *_t2;
	As3List *_t3;
	As3List *_t4;
	AS3_SELF(self);
	return ((self->_graphics != NULL) && (_t1 = DisplayObject_sliced((DisplayObject *)self, self->_graphics), _t2 = target, _t3 = ((DisplayObject_inited ? (void)0 : DisplayObject_static_init()), DisplayObject_matrixToArr(m, (*((DisplayObject_inited ? (void)0 : DisplayObject_static_init()), &DisplayObject__gM)))), _t4 = ((DisplayObject_inited ? (void)0 : DisplayObject_static_init()), DisplayObject_ctToArr(ct, (*((DisplayObject_inited ? (void)0 : DisplayObject_static_init()), &DisplayObject__gCT)))), Graphics_polygonsOn((Graphics *)_t1, _t2, _t3, _t4, most)));
	return false;
}

bool Sprite_contentRecordable(Sprite *self, BitmapData *target, Matrix *m, ColorTransform *ct)
{
	Graphics *_t1;
	BitmapData *_t2;
	As3List *_t3;
	AS3_SELF(self);
	return ((self->_graphics != NULL) && (_t1 = DisplayObject_sliced((DisplayObject *)self, self->_graphics), _t2 = target, _t3 = ((DisplayObject_inited ? (void)0 : DisplayObject_static_init()), DisplayObject_matrixToArr(m, (*((DisplayObject_inited ? (void)0 : DisplayObject_static_init()), &DisplayObject__gM)))), Graphics_recordableOn((Graphics *)_t1, _t2, _t3, ((DisplayObject_inited ? (void)0 : DisplayObject_static_init()), DisplayObject_ctToArr(ct, (*((DisplayObject_inited ? (void)0 : DisplayObject_static_init()), &DisplayObject__gCT)))))));
	return false;
}

int32_t Sprite_contentCacheKey(Sprite *self)
{
	AS3_SELF(self);
	return ((self->_graphics != NULL) ? Graphics_contentKey((Graphics *)(DisplayObject_sliced((DisplayObject *)self, self->_graphics))) : (-1));
	return 0;
}

/* ADAPTATION: Flash moves the dragged sprite as the pointer moves. Here it moves at startDrag and once a frame */
/* (Stage.enterFrame, before the frame's scripts and events), where the pointer is then. */
void Sprite_startDrag(Sprite *self, bool lockCenter, Any bounds)
{
	Point *p = NULL;
	AS3_SELF(self);
	Sprite__drag = self;
	Sprite__dragBounds = ((Rectangle *)any_as_Rectangle(bounds));
	Sprite__dragDX = 0;
	Sprite__dragDY = 0;
	p = Sprite__dragPointer((Sprite *)self);
	if (!lockCenter && (p != NULL)) {
		Sprite__dragDX = (p->x - self->x);
		Sprite__dragDY = (p->y - self->y);
	}
	Sprite__dragX = self->x;
	Sprite__dragY = self->y;
	Sprite_followDrag();
}

/* (Flash ends the drag whichever sprite it is called on) */
void Sprite_stopDrag(Sprite *self)
{
	Sprite *_t1;
	AS3_SELF(self);
	if (Sprite__drag != NULL) {
		_t1 = Sprite__drag, AS3_STORE_FIELD(DisplayObject *, AS3_NN(Sprite *, _t1), AS3_NN(Sprite *, _t1)->_dropTarget, Sprite_underDrag((Sprite *)Sprite__drag));
	}
	Sprite__drag = NULL;
	Sprite__dragBounds = NULL;
}

/* what the dragged sprite is over now, or was let go on: the topmost object under the pointer that is not in the sprite itself */
DisplayObject *Sprite_get_dropTarget(Sprite *self)
{
	AS3_SELF(self);
	return ((Sprite__drag == self) ? Sprite_underDrag((Sprite *)self) : self->_dropTarget);
	return NULL;
}

DisplayObject *Sprite_underDrag(Sprite *self)
{
	Stage *top = NULL;
	As3List *under = NULL;
	int32_t i = 0;
	DisplayObject *o = NULL;
	AS3_SELF(self);
	top = DisplayObject_nativeStage((DisplayObject *)self);
	if (((top == NULL) || (DisplayObject_pointerX <= (-10000))) || (DisplayObject_pointerY <= (-10000))) {
		return NULL;
	}
	under = DisplayObjectContainer_getObjectsUnderPoint((DisplayObjectContainer *)top, Point_alloc(DisplayObject_pointerX, DisplayObject_pointerY));
	for (i = (int32_t)(uint32_t)(((int64_t)(List_length(AS3_NN(As3List *, under))) - 1)); i >= 0; i--) {
		o = AS3_AS(any_to_inst(List_get(under, i)), DisplayObject);
		if (((void *)o != (void *)self) && !(DisplayObjectContainer_contains((DisplayObjectContainer *)self, o))) {
			return o;
		}
	}
	return NULL;
	return NULL;
}

/* the pointer in the dragged sprite's parent, null when it is off the stage (a touch screen before its first touch) */
Point *Sprite__dragPointer(Sprite *self)
{
	Point *p = NULL;
	AS3_SELF(self);
	if ((DisplayObject_pointerX <= (-10000)) || (DisplayObject_pointerY <= (-10000))) {
		return NULL;
	}
	p = Point_alloc(DisplayObject_pointerX, DisplayObject_pointerY);
	return ((self->_parent != NULL) ? DisplayObject_globalToLocal((DisplayObject *)self->_parent, p) : p);
	return NULL;
}

void Sprite_followDrag(void)
{
	Sprite *s = NULL;
	Point *p = NULL;
	Number nx = NAN;
	Number ny = NAN;
	Rectangle *r = NULL;
	s = Sprite__drag;
	if (s == NULL) {
		return;
	}
	DisplayObject_pointerRead = true;
	p = Sprite__dragPointer((Sprite *)s);
	if (p == NULL) {
		return;
	}
	Sprite__dragDX -= (AS3_NN(Sprite *, s)->x - Sprite__dragX);
	Sprite__dragDY -= (AS3_NN(Sprite *, s)->y - Sprite__dragY);
	nx = (p->x - Sprite__dragDX);
	ny = (p->y - Sprite__dragDY);
	r = Sprite__dragBounds;
	if (r != NULL) {
		nx = Math_max(Math_min(Rectangle_get_left(r), Rectangle_get_right(r)), Math_min(nx, Math_max(Rectangle_get_left(r), Rectangle_get_right(r))));
		ny = Math_max(Math_min(Rectangle_get_top(r), Rectangle_get_bottom(r)), Math_min(ny, Math_max(Rectangle_get_top(r), Rectangle_get_bottom(r))));
	}
	if (AS3_NN(Sprite *, s)->x != nx) {
		as3_shown_num(&AS3_NN(Sprite *, s)->x, offsetof(Sprite, x), nx);
	}
	if (AS3_NN(Sprite *, s)->y != ny) {
		as3_shown_num(&AS3_NN(Sprite *, s)->y, offsetof(Sprite, y), ny);
	}
	Sprite__dragX = AS3_NN(Sprite *, s)->x;
	Sprite__dragY = AS3_NN(Sprite *, s)->y;
}

void Sprite_ctor(Sprite *self)
{
	SUPER(DisplayObjectContainer_ctor((DisplayObjectContainer *)self));
	if (!any_is_null(Sprite_swfAttach)) {
		any_callv(Sprite_swfAttach, 1, (Any[]){any_obj(self)});
	}
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void Sprite_fields(Sprite *self)
{
	self->buttonMode = false;
	self->useHandCursor = true;
}

bool Sprite_inited;
void Sprite_static_init(void)
{
	if (Sprite_inited)
		return;
	Sprite_inited = true;
	DisplayObjectContainer_static_init();
}
