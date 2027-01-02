/* flash/media/Video.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */

static const GameVT Video_gvt = {
	.DisplayObject_contentRect = (void *)Video_contentRect,
	.DisplayObject_contentBox = (void *)Video_contentBox,
	.DisplayObject_solidRect = (void *)DisplayObject_solidRect,
	.DisplayObject_renderContent = (void *)Video_renderContent,
	.DisplayObject_sigOf = (void *)Video_sigOf,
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
	.EventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.Video_get_videoWidth = (void *)Video_get_videoWidth,
	.Video_get_videoHeight = (void *)Video_get_videoHeight,
	.IEventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
};
static const As3GcRef Video_gcRefs[] = {
	{(uint16_t)offsetof(Video, _listeners), 1},
	{(uint16_t)offsetof(Video, _dispatchTarget), 1},
	{(uint16_t)offsetof(Video, name), 0},
	{(uint16_t)offsetof(Video, _mask), 0},
	{(uint16_t)offsetof(Video, _maskOwner), 0},
	{(uint16_t)offsetof(Video, _parent), 0},
	{(uint16_t)offsetof(Video, loadedBy), 0},
	{(uint16_t)offsetof(Video, blendMode), 0},
	{(uint16_t)offsetof(Video, ownFilters), 0},
	{(uint16_t)offsetof(Video, scrollRect), 0},
	{(uint16_t)offsetof(Video, opaqueBackground), 1},
	{(uint16_t)offsetof(Video, accessibilityProperties), 1},
	{(uint16_t)offsetof(Video, scale9Grid), 0},
	{(uint16_t)offsetof(Video, _clipBd), 0},
	{(uint16_t)offsetof(Video, _filterBd), 0},
	{(uint16_t)offsetof(Video, _filterSrcBd), 0},
	{(uint16_t)offsetof(Video, _filterLocBd), 0},
	{(uint16_t)offsetof(Video, _cacheBd), 0},
	{(uint16_t)offsetof(Video, _ct), 0},
	{(uint16_t)offsetof(Video, nativeProjection), 1},
	{(uint16_t)offsetof(Video, _hitBox), 0},
	{(uint16_t)offsetof(Video, holder), 0},
	{(uint16_t)offsetof(Video, _camera), 1},
	{(uint16_t)offsetof(Video, _shown), 0},
};
const As3Class Video_class = {
	"Video", &DisplayObject_class, NULL,
	.gvt = &Video_gvt,
	.gcRefs = Video_gcRefs,
	.gcRefCount = 24,
	.qualified = "flash.media::Video",
};

Video *Video_new(int32_t width, int32_t height)
{
	if (!Video_inited)
		Video_static_init();
	Video *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Video_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	Video_fields((Video *)self);
	Video_ctor(self, width, height);
	return self;
}

void Video_ctor(Video *self, int32_t width, int32_t height)
{
	SUPER(DisplayObject_ctor((DisplayObject *)self));
	as3_shown_int(&self->_width, offsetof(Video, _width) - 1, ((width > 0) ? width : 320));
	as3_shown_int(&self->_height, offsetof(Video, _height) - 1, ((height > 0) ? height : 240));
}

/* of the camera's picture, 0 while there is none */
int32_t Video_get_videoWidth(Video *self)
{
	AS3_SELF(self);
	return ((self->_shown != NULL) ? self->_shown->width : 0);
	return 0;
}

/* of the camera's picture, 0 while there is none */
int32_t Video_get_videoHeight(Video *self)
{
	AS3_SELF(self);
	return ((self->_shown != NULL) ? self->_shown->height : 0);
	return 0;
}

void Video_attachNetStream(Video *self, Any netStream)
{
	AS3_SELF(self);
}

/* null: the last picture stays */
void Video_attachCamera(Video *self, Any camera)
{
	AS3_SELF(self);
	if ((!any_is_null(self->_camera) && any_is_null(camera)) && (self->_shown != NULL)) {
		AS3_STORE_FIELD(BitmapData *, self, self->_shown, BitmapData_clone((BitmapData *)self->_shown));
	}
	AS3_STORE_WB_ANY(self->_camera, camera);
	Video_look((Video *)self);
}

void Video_clear(Video *self)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(BitmapData *, self, self->_shown, NULL);
}

void Video_look(Video *self)
{
	BitmapData *p = NULL;
	AS3_SELF(self);
	if (any_is_null(self->_camera)) {
		return;
	}
	p = ((BitmapData *)any_to_obj(dyn_callv_site(&_dx1, &Video_class, self->_camera, "picture", 0, NULL)));
	if (p != NULL) {
		AS3_STORE_FIELD(BitmapData *, self, self->_shown, p);
	}
}

As3List *Video_contentRect(Video *self)
{
	AS3_SELF(self);
	return LIST_NUMS(0, 0, self->_width, self->_height);
	return NULL;
}

bool Video_contentBox(Video *self)
{
	AS3_SELF(self);
	DisplayObject_boxL = 0;
	DisplayObject_boxT = 0;
	DisplayObject_boxR = self->_width;
	DisplayObject_boxB = self->_height;
	return true;
	return false;
}

void Video_renderContent(Video *self, BitmapData *target, Matrix *m, ColorTransform *ct)
{
	Matrix *own = NULL;
	const BitmapData *_t1;
	const Matrix *_t2;
	const ColorTransform *_t3;
	const char *_t4;
	AS3_SELF(self);
	Video_look((Video *)self);
	if (self->_shown == NULL) {
		return;
	}
	own = as3_copy((Matrix[]){{((Number)self->_width / self->_shown->width), 0, 0, ((Number)self->_height / self->_shown->height), 0, 0}}, sizeof(Matrix));
	Matrix_concat((Matrix *)own, (const Matrix *)m);
	_t1 = (const BitmapData *)self->_shown, _t2 = (const Matrix *)own, _t3 = (const ColorTransform *)ct, _t4 = DisplayObject_drawBlend((DisplayObject *)self), BitmapData_draw((BitmapData *)target, _t1, _t2, _t3, _t4, NULL, self->smoothing);
}

Number Video_sigOf(Video *self, Number h)
{
	Number _t1;
	Number _t2;
	AS3_SELF(self);
	Video_look((Video *)self);
	if (self->_shown != NULL) {
		h = ((_t2 = (((_t1 = (h * 0.97), (_t1 + (NativePicture_serial((const BitmapData *)self->_shown) * 1.61803)))) * 0.97), (_t2 + (NativePicture_gen((const BitmapData *)self->_shown) * 1.13))) + ((self->smoothing ? 17.0 : 0.0)));
	}
	return DisplayObject_sigBase((DisplayObject *)self, h);
	return NAN;
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void Video_fields(Video *self)
{
	self->deblocking = 0;
	self->smoothing = false;
	self->_camera = ANY_NULL;
}

bool Video_inited;
void Video_static_init(void)
{
	if (Video_inited)
		return;
	Video_inited = true;
	DisplayObject_static_init();
}
