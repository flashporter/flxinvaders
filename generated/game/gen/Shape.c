/* flash/display/Shape.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Shape_gvt = {
	.DisplayObject_contentRect = (void *)Shape_contentRect,
	.DisplayObject_contentBox = (void *)Shape_contentBox,
	.DisplayObject_solidRect = (void *)Shape_solidRect,
	.DisplayObject_renderContent = (void *)Shape_renderContent,
	.DisplayObject_sigOf = (void *)Shape_sigOf,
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
	.DisplayObject_hitTestLocal = (void *)DisplayObject_hitTestLocal,
	.DisplayObject_hitTestPoint = (void *)DisplayObject_hitTestPoint,
	.DisplayObject_underChildren = (void *)DisplayObject_underChildren,
	.DisplayObject_mouseHitTest = (void *)DisplayObject_mouseHitTest,
	.DisplayObject_staticText = (void *)DisplayObject_staticText,
	.DisplayObject_renderTree = (void *)DisplayObject_renderTree,
	.DisplayObject_contentCacheKey = (void *)Shape_contentCacheKey,
	.DisplayObject_pixelContent = (void *)Shape_pixelContent,
	.DisplayObject_contentRecordable = (void *)Shape_contentRecordable,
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
static const As3GcRef Shape_gcRefs[] = {
	{(uint16_t)offsetof(Shape, _listeners), 1},
	{(uint16_t)offsetof(Shape, _dispatchTarget), 1},
	{(uint16_t)offsetof(Shape, name), 0},
	{(uint16_t)offsetof(Shape, _mask), 0},
	{(uint16_t)offsetof(Shape, _maskOwner), 0},
	{(uint16_t)offsetof(Shape, _parent), 0},
	{(uint16_t)offsetof(Shape, loadedBy), 0},
	{(uint16_t)offsetof(Shape, blendMode), 0},
	{(uint16_t)offsetof(Shape, ownFilters), 0},
	{(uint16_t)offsetof(Shape, scrollRect), 0},
	{(uint16_t)offsetof(Shape, opaqueBackground), 1},
	{(uint16_t)offsetof(Shape, accessibilityProperties), 1},
	{(uint16_t)offsetof(Shape, scale9Grid), 0},
	{(uint16_t)offsetof(Shape, _clipBd), 0},
	{(uint16_t)offsetof(Shape, _filterBd), 0},
	{(uint16_t)offsetof(Shape, _filterSrcBd), 0},
	{(uint16_t)offsetof(Shape, _filterLocBd), 0},
	{(uint16_t)offsetof(Shape, _cacheBd), 0},
	{(uint16_t)offsetof(Shape, _ct), 0},
	{(uint16_t)offsetof(Shape, nativeProjection), 1},
	{(uint16_t)offsetof(Shape, _hitBox), 0},
	{(uint16_t)offsetof(Shape, holder), 0},
	{(uint16_t)offsetof(Shape, _graphics), 0},
};
const As3Class Shape_class = {
	"Shape", &DisplayObject_class, (void *(*)(void))Shape_new,
	.gvt = &Shape_gvt,
	.gcRefs = Shape_gcRefs,
	.gcRefCount = 23,
	.qualified = "flash.display::Shape",
};

Shape *Shape_new(void)
{
	if (!Shape_inited)
		Shape_static_init();
	Shape *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Shape_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	Shape_fields((Shape *)self);
	Shape_ctor(self);
	return self;
}

void Shape_ctor(Shape *self)
{
	SUPER(DisplayObject_ctor((DisplayObject *)self));
}

Graphics *Shape_get_graphics(Shape *self)
{
	AS3_SELF(self);
	if (self->_graphics == NULL) {
		(Graphics *)as3_shown_ptr(AS3_SHOWN_IN(self), AS3_STORE_FIELD(Graphics *, self, self->_graphics, Graphics_new()));
	}
	return self->_graphics;
	return NULL;
}

As3List *Shape_contentRect(Shape *self)
{
	AS3_SELF(self);
	return ((self->_graphics == NULL) ? NULL : Graphics_bounds((Graphics *)self->_graphics));
	return NULL;
}

bool Shape_contentBox(Shape *self)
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

As3List *Shape_solidRect(Shape *self)
{
	AS3_SELF(self);
	return ((self->_graphics == NULL) ? NULL : Graphics_solidRect((Graphics *)self->_graphics));
	return NULL;
}

void Shape_renderContent(Shape *self, BitmapData *target, Matrix *m, ColorTransform *ct)
{
	Graphics *_t1;
	BitmapData *_t2;
	As3List *_t3;
	AS3_SELF(self);
	if (self->_graphics != NULL) {
		_t1 = DisplayObject_sliced((DisplayObject *)self, self->_graphics), _t2 = target, _t3 = ((DisplayObject_inited ? (void)0 : DisplayObject_static_init()), DisplayObject_matrixToArr(m, (*((DisplayObject_inited ? (void)0 : DisplayObject_static_init()), &DisplayObject__gM)))), Graphics_render((Graphics *)_t1, _t2, _t3, ((DisplayObject_inited ? (void)0 : DisplayObject_static_init()), DisplayObject_ctToArr(ct, (*((DisplayObject_inited ? (void)0 : DisplayObject_static_init()), &DisplayObject__gCT)))));
	}
}

bool Shape_contentHitTest(Shape *self, Number lx, Number ly)
{
	AS3_SELF(self);
	return ((self->_graphics != NULL) && Graphics_hitTestLocal((Graphics *)(DisplayObject_sliced((DisplayObject *)self, self->_graphics)), lx, ly));
	return false;
}

bool Shape_pixelContent(Shape *self)
{
	AS3_SELF(self);
	return ((self->_graphics != NULL) && Graphics_hasPaths((Graphics *)self->_graphics));
	return false;
}

bool Shape_contentDrawn(Shape *self, BitmapData *target, Matrix *m, ColorTransform *ct)
{
	Graphics *_t1;
	BitmapData *_t2;
	As3List *_t3;
	AS3_SELF(self);
	return ((self->_graphics != NULL) && (_t1 = DisplayObject_sliced((DisplayObject *)self, self->_graphics), _t2 = target, _t3 = ((DisplayObject_inited ? (void)0 : DisplayObject_static_init()), DisplayObject_matrixToArr(m, (*((DisplayObject_inited ? (void)0 : DisplayObject_static_init()), &DisplayObject__gM)))), Graphics_trianglesOn((Graphics *)_t1, _t2, _t3, ((DisplayObject_inited ? (void)0 : DisplayObject_static_init()), DisplayObject_ctToArr(ct, (*((DisplayObject_inited ? (void)0 : DisplayObject_static_init()), &DisplayObject__gCT)))))));
	return false;
}

bool Shape_contentPolygons(Shape *self, BitmapData *target, Matrix *m, ColorTransform *ct, int32_t most)
{
	Graphics *_t1;
	BitmapData *_t2;
	As3List *_t3;
	As3List *_t4;
	AS3_SELF(self);
	return ((self->_graphics != NULL) && (_t1 = DisplayObject_sliced((DisplayObject *)self, self->_graphics), _t2 = target, _t3 = ((DisplayObject_inited ? (void)0 : DisplayObject_static_init()), DisplayObject_matrixToArr(m, (*((DisplayObject_inited ? (void)0 : DisplayObject_static_init()), &DisplayObject__gM)))), _t4 = ((DisplayObject_inited ? (void)0 : DisplayObject_static_init()), DisplayObject_ctToArr(ct, (*((DisplayObject_inited ? (void)0 : DisplayObject_static_init()), &DisplayObject__gCT)))), Graphics_polygonsOn((Graphics *)_t1, _t2, _t3, _t4, most)));
	return false;
}

bool Shape_contentRecordable(Shape *self, BitmapData *target, Matrix *m, ColorTransform *ct)
{
	Graphics *_t1;
	BitmapData *_t2;
	As3List *_t3;
	AS3_SELF(self);
	return ((self->_graphics != NULL) && (_t1 = DisplayObject_sliced((DisplayObject *)self, self->_graphics), _t2 = target, _t3 = ((DisplayObject_inited ? (void)0 : DisplayObject_static_init()), DisplayObject_matrixToArr(m, (*((DisplayObject_inited ? (void)0 : DisplayObject_static_init()), &DisplayObject__gM)))), Graphics_recordableOn((Graphics *)_t1, _t2, _t3, ((DisplayObject_inited ? (void)0 : DisplayObject_static_init()), DisplayObject_ctToArr(ct, (*((DisplayObject_inited ? (void)0 : DisplayObject_static_init()), &DisplayObject__gCT)))))));
	return false;
}

int32_t Shape_contentCacheKey(Shape *self)
{
	AS3_SELF(self);
	return ((self->_graphics != NULL) ? Graphics_contentKey((Graphics *)(DisplayObject_sliced((DisplayObject *)self, self->_graphics))) : (-1));
	return 0;
}

/* vector drawing the code made is a picture while its Graphics stay the same (DisplayObject.sigOf): */
/* a filtered Shape (a glow on a drawn panel) is then filtered once, not again every frame */
Number Shape_sigOf(Shape *self, Number h)
{
	Number _t1;
	AS3_SELF(self);
	if (self->_graphics != NULL) {
		h = ((_t1 = ((((h * 0.97) + (AS3_NN(Graphics *, self->_graphics)->lookId * 1.61803))) * 0.97), (_t1 + (Graphics_contentKey((Graphics *)self->_graphics) * 1.13))) + 3.7);
	}
	return DisplayObject_sigBase((DisplayObject *)self, h);
	return NAN;
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void Shape_fields(Shape *self)
{
}

bool Shape_inited;
void Shape_static_init(void)
{
	if (Shape_inited)
		return;
	Shape_inited = true;
	DisplayObject_static_init();
}
