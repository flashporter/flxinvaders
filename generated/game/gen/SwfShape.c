/* flash/display/SwfShape.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT SwfShape_gvt = {
	.DisplayObject_contentRect = (void *)SwfShape_contentRect,
	.DisplayObject_contentBox = (void *)SwfShape_contentBox,
	.DisplayObject_solidRect = (void *)SwfShape_solidRect,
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
	.EventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
};
static const As3GcRef SwfShape_gcRefs[] = {
	{(uint16_t)offsetof(SwfShape, _listeners), 1},
	{(uint16_t)offsetof(SwfShape, _dispatchTarget), 1},
	{(uint16_t)offsetof(SwfShape, name), 0},
	{(uint16_t)offsetof(SwfShape, _mask), 0},
	{(uint16_t)offsetof(SwfShape, _maskOwner), 0},
	{(uint16_t)offsetof(SwfShape, _parent), 0},
	{(uint16_t)offsetof(SwfShape, loadedBy), 0},
	{(uint16_t)offsetof(SwfShape, blendMode), 0},
	{(uint16_t)offsetof(SwfShape, ownFilters), 0},
	{(uint16_t)offsetof(SwfShape, scrollRect), 0},
	{(uint16_t)offsetof(SwfShape, opaqueBackground), 1},
	{(uint16_t)offsetof(SwfShape, accessibilityProperties), 1},
	{(uint16_t)offsetof(SwfShape, scale9Grid), 0},
	{(uint16_t)offsetof(SwfShape, _clipBd), 0},
	{(uint16_t)offsetof(SwfShape, _filterBd), 0},
	{(uint16_t)offsetof(SwfShape, _filterSrcBd), 0},
	{(uint16_t)offsetof(SwfShape, _filterLocBd), 0},
	{(uint16_t)offsetof(SwfShape, _cacheBd), 0},
	{(uint16_t)offsetof(SwfShape, _ct), 0},
	{(uint16_t)offsetof(SwfShape, _hitBox), 0},
	{(uint16_t)offsetof(SwfShape, holder), 0},
	{(uint16_t)offsetof(SwfShape, _graphics), 0},
	{(uint16_t)offsetof(SwfShape, _c), 0},
};
const As3Class SwfShape_class = {
	"SwfShape", &Shape_class, NULL,
	.gvt = &SwfShape_gvt,
	.gcRefs = SwfShape_gcRefs,
	.gcRefCount = 23,
	.qualified = "flash.display::SwfShape",
};

SwfShape *SwfShape_new(SwfCharacter *c)
{
	if (!SwfShape_inited)
		SwfShape_static_init();
	SwfShape *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &SwfShape_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	Shape_fields((Shape *)self);
	SwfShape_fields((SwfShape *)self);
	SwfShape_ctor(self, c);
	return self;
}

void SwfShape_ctor(SwfShape *self, SwfCharacter *c)
{
	SUPER(Shape_ctor((Shape *)self));
	(SwfCharacter *)as3_shown_ptr(AS3_SHOWN_IN(self), AS3_STORE_FIELD(SwfCharacter *, self, self->_c, c));
}

/* SwfClip.again: this object, which waits for its depth, shows another picture from now on */
void SwfShape_become(SwfShape *self, SwfCharacter *c)
{
	AS3_SELF(self);
	(SwfCharacter *)as3_shown_ptr(AS3_SHOWN_IN(self), AS3_STORE_FIELD(SwfCharacter *, self, self->_c, c));
	V_DisplayObject_dropPictures(self);
}

/* a picture that does not change (DisplayObject.sigOf) */
Number SwfShape_sigOf(SwfShape *self, Number h)
{
	AS3_SELF(self);
	return DisplayObject_sigBase((DisplayObject *)self, ((h * 0.97) + (AS3_NN(SwfCharacter *, self->_c)->id * 2.3)));
	return NAN;
}

As3List *SwfShape_contentRect(SwfShape *self)
{
	BitmapData *bd = NULL;
	AS3_SELF(self);
	bd = ((AS3_NN(SwfCharacter *, self->_c)->kind == SwfCharacter_TILED) ? NULL : SwfCharacter_picture((SwfCharacter *)self->_c));
	GraphicsRaster_measured(bd);
	return LIST_NUMS(AS3_NN(SwfCharacter *, self->_c)->x, AS3_NN(SwfCharacter *, self->_c)->y, (AS3_NN(SwfCharacter *, self->_c)->x + ((Number)(((bd == NULL) ? AS3_NN(SwfCharacter *, self->_c)->width : bd->width)) / (AS3_NN(SwfCharacter *, self->_c)->scale))), (AS3_NN(SwfCharacter *, self->_c)->y + ((Number)(((bd == NULL) ? AS3_NN(SwfCharacter *, self->_c)->height : bd->height)) / (AS3_NN(SwfCharacter *, self->_c)->scale))));
	return NULL;
}

bool SwfShape_contentBox(SwfShape *self)
{
	BitmapData *bd = NULL;
	AS3_SELF(self);
	bd = ((AS3_NN(SwfCharacter *, self->_c)->kind == SwfCharacter_TILED) ? NULL : SwfCharacter_picture((SwfCharacter *)self->_c));
	GraphicsRaster_measured(bd);
	DisplayObject_boxL = AS3_NN(SwfCharacter *, self->_c)->x;
	DisplayObject_boxT = AS3_NN(SwfCharacter *, self->_c)->y;
	DisplayObject_boxR = (AS3_NN(SwfCharacter *, self->_c)->x + ((Number)(((bd == NULL) ? AS3_NN(SwfCharacter *, self->_c)->width : bd->width)) / (AS3_NN(SwfCharacter *, self->_c)->scale)));
	DisplayObject_boxB = (AS3_NN(SwfCharacter *, self->_c)->y + ((Number)(((bd == NULL) ? AS3_NN(SwfCharacter *, self->_c)->height : bd->height)) / (AS3_NN(SwfCharacter *, self->_c)->scale)));
	return true;
	return false;
}

As3List *SwfShape_solidRect(SwfShape *self)
{
	AS3_SELF(self);
	return ((((AS3_NN(SwfCharacter *, self->_c)->form == SwfCharacter_FORM_SHAPE) || (AS3_NN(SwfCharacter *, self->_c)->form == SwfCharacter_FORM_AREA)) || (AS3_NN(SwfCharacter *, self->_c)->form == SwfCharacter_FORM_HIT)) ? SwfCharacter_solidRect((SwfCharacter *)self->_c) : NULL);
	return NULL;
}

void SwfShape_renderContent(SwfShape *self, BitmapData *target, Matrix *m, ColorTransform *ct)
{
	Number s = NAN;
	Matrix *mx = NULL;
	Number cx0 = NAN;
	Number cy0 = NAN;
	Number rx0 = NAN;
	Number ry0 = NAN;
	Number ox = NAN;
	Number oy = NAN;
	Number sx0 = NAN;
	Number sx1 = NAN;
	Number sy0 = NAN;
	Number sy1 = NAN;
	int32_t minX = 0;
	int32_t maxX = 0;
	int32_t minY = 0;
	int32_t maxY = 0;
	int32_t colStart = 0;
	int32_t colEnd = 0;
	int32_t rowStart = 0;
	int32_t rowEnd = 0;
	int32_t cols = 0;
	int32_t rowA = 0;
	int32_t rowOff = 0;
	int32_t colA = 0;
	int32_t idxA = 0;
	int32_t leftA = 0;
	int32_t topA = 0;
	int32_t extA = 0;
	int32_t offA = 0;
	int32_t index_ = 0;
	int32_t row = 0;
	int32_t rowHeight = 0;
	int32_t col = 0;
	int32_t w = 0;
	int32_t h = 0;
	int32_t left = 0;
	int32_t top = 0;
	int32_t extent = 0;
	int32_t offset = 0;
	Number tx = NAN;
	Number ty = NAN;
	Number cx = NAN;
	Number cy = NAN;
	Number rx = NAN;
	Number ry = NAN;
	Number _t1;
	Number _t2;
	Number _t3;
	Number _t4;
	Number _t5;
	Number _t6;
	const BitmapData *_t7;
	const Matrix *_t8;
	const ColorTransform *_t9;
	const char *_t10;
	const BitmapData *_t11;
	const Matrix *_t12;
	const ColorTransform *_t13;
	const char *_t14;
	int32_t _t15;
	Number _t16;
	int32_t _t17;
	int32_t _t18;
	Number _t19;
	int32_t _t20;
	const BitmapData *_t21;
	const Matrix *_t22;
	const ColorTransform *_t23;
	const char *_t24;
	AS3_SELF(self);
	if ((AS3_NN(SwfCharacter *, self->_c)->form == SwfCharacter_FORM_HIT) && !DisplayObject_asMask) {
		return;
	}
	s = ((Number)1 / (AS3_NN(SwfCharacter *, self->_c)->scale));
	mx = (*((DisplayObject_inited ? (void)0 : DisplayObject_static_init()), &DisplayObject__scratchMx));
	mx->a = (m->a * s);
	mx->b = (m->b * s);
	mx->c = (m->c * s);
	mx->d = (m->d * s);
	mx->tx = (((m->a * AS3_NN(SwfCharacter *, self->_c)->x) + (m->c * AS3_NN(SwfCharacter *, self->_c)->y)) + m->tx);
	mx->ty = (((m->b * AS3_NN(SwfCharacter *, self->_c)->x) + (m->d * AS3_NN(SwfCharacter *, self->_c)->y)) + m->ty);
	if (AS3_NN(SwfCharacter *, self->_c)->kind != SwfCharacter_TILED) {
		if ((AS3_NN(SwfCharacter *, self->_c)->width > 0) && (AS3_NN(SwfCharacter *, self->_c)->height > 0)) {
			cx0 = (mx->tx + ((((AS3_NN(SwfCharacter *, self->_c)->width * mx->a) + (AS3_NN(SwfCharacter *, self->_c)->height * mx->c))) * 0.5));
			cy0 = (mx->ty + ((((AS3_NN(SwfCharacter *, self->_c)->width * mx->b) + (AS3_NN(SwfCharacter *, self->_c)->height * mx->d))) * 0.5));
			rx0 = (((_t2 = (_t1 = AS3_NN(SwfCharacter *, self->_c)->width, (_t1 * Math_abs(mx->a))), (_t2 + (_t3 = AS3_NN(SwfCharacter *, self->_c)->height, (_t3 * Math_abs(mx->c)))))) * 0.5);
			ry0 = (((_t5 = (_t4 = AS3_NN(SwfCharacter *, self->_c)->width, (_t4 * Math_abs(mx->b))), (_t5 + (_t6 = AS3_NN(SwfCharacter *, self->_c)->height, (_t6 * Math_abs(mx->d)))))) * 0.5);
			if (((((cx0 + rx0) <= 0) || ((cy0 + ry0) <= 0)) || ((cx0 - rx0) >= target->width)) || ((cy0 - ry0) >= target->height)) {
				return;
			}
		}
		_t7 = (const BitmapData *)SwfCharacter_picture((SwfCharacter *)self->_c), _t8 = (const Matrix *)mx, _t9 = (const ColorTransform *)ct, _t10 = DisplayObject_drawBlend((DisplayObject *)self), BitmapData_draw((BitmapData *)target, _t7, _t8, _t9, _t10, NULL, true);
		return;
	}
	/* Reject in destination space before loading. Project both axes so */
	/* that rotations and negative scales keep all visible corners. */
	ox = mx->tx;
	oy = mx->ty;
	if ((((mx->b == 0) && (mx->c == 0)) && (mx->a != 0)) && (mx->d != 0)) {
		sx0 = ((Number)(-ox) / mx->a);
		sx1 = ((Number)((target->width - ox)) / mx->a);
		sy0 = ((Number)(-oy) / mx->d);
		sy1 = ((Number)((target->height - oy)) / mx->d);
		minX = AS3_INT(Math_max(0, as3_floor(((sx0 < sx1) ? sx0 : sx1))));
		maxX = AS3_INT(Math_min(AS3_NN(SwfCharacter *, self->_c)->width, ceil(((sx0 > sx1) ? sx0 : sx1))));
		minY = AS3_INT(Math_max(0, as3_floor(((sy0 < sy1) ? sy0 : sy1))));
		maxY = AS3_INT(Math_min(AS3_NN(SwfCharacter *, self->_c)->height, ceil(((sy0 > sy1) ? sy0 : sy1))));
		if ((maxX <= minX) || (maxY <= minY)) {
			return;
		}
		colStart = ((int32_t)((uint32_t)(AS3_SAR(minX, 8)) << (8 & 31)));
		colEnd = ((int32_t)((uint32_t)(AS3_SAR((int32_t)(uint32_t)((((int64_t)maxX - 1))), 8)) << (8 & 31)));
		rowStart = ((int32_t)((uint32_t)(AS3_SAR(minY, 8)) << (8 & 31)));
		rowEnd = ((int32_t)((uint32_t)(AS3_SAR((int32_t)(uint32_t)((((int64_t)maxY - 1))), 8)) << (8 & 31)));
		cols = AS3_SAR(AS3_INT(((AS3_NN(SwfCharacter *, self->_c)->width + 255))), 8);
		for (rowA = rowStart; rowA <= rowEnd; rowA += 256) {
			rowOff = AS3_INT(((Number)(AS3_SAR(rowA, 8)) * cols));
			for (colA = colStart; colA <= colEnd; colA += 256) {
				idxA = (int32_t)(uint32_t)(((int64_t)rowOff + (AS3_SAR(colA, 8))));
				leftA = colA;
				topA = rowA;
				if (AS3_NN(SwfCharacter *, self->_c)->regions != NULL) {
					extA = AS3_INT(any_to_num(List_getN(AS3_NN(SwfCharacter *, self->_c)->regions, (((Number)idxA * 2) + 1))));
					if (extA == 0) {
						continue;
					}
					offA = AS3_INT(any_to_num(List_getN(AS3_NN(SwfCharacter *, self->_c)->regions, ((Number)idxA * 2))));
					leftA += AS3_SAR(offA, 8);
					topA += (offA & 255);
				}
				mx->tx = (ox + (leftA * mx->a));
				mx->ty = (oy + (topA * mx->d));
				_t11 = (const BitmapData *)SwfCharacter_tile((SwfCharacter *)self->_c, idxA), _t12 = (const Matrix *)mx, _t13 = (const ColorTransform *)ct, _t14 = DisplayObject_drawBlend((DisplayObject *)self), BitmapData_draw((BitmapData *)target, _t11, _t12, _t13, _t14, NULL, true);
			}
		}
		return;
	}
	index_ = 0;
	for (row = 0; row < AS3_NN(SwfCharacter *, self->_c)->height; row += 256) {
		rowHeight = AS3_INT(Math_min(256, (AS3_NN(SwfCharacter *, self->_c)->height - row)));
		for (col = 0; col < AS3_NN(SwfCharacter *, self->_c)->width; col += 256) {
			w = AS3_INT(Math_min(256, (AS3_NN(SwfCharacter *, self->_c)->width - col)));
			h = rowHeight;
			left = col;
			top = row;
			if (AS3_NN(SwfCharacter *, self->_c)->regions != NULL) {
				extent = AS3_INT(any_to_num(List_getN(AS3_NN(SwfCharacter *, self->_c)->regions, (((Number)index_ * 2) + 1))));
				if (extent == 0) {
					index_++;
					continue;
				}
				offset = AS3_INT(any_to_num(List_getN(AS3_NN(SwfCharacter *, self->_c)->regions, ((Number)index_ * 2))));
				left += AS3_SAR(offset, 8);
				top += (offset & 255);
				w = (extent & 511);
				h = AS3_SAR(extent, 9);
			}
			tx = ((ox + (left * mx->a)) + (top * mx->c));
			ty = ((oy + (left * mx->b)) + (top * mx->d));
			cx = (tx + ((((w * mx->a) + (h * mx->c))) * 0.5));
			cy = (ty + ((((w * mx->b) + (h * mx->d))) * 0.5));
			rx = (((_t16 = (_t15 = w, (_t15 * Math_abs(mx->a))), (_t16 + (_t17 = h, (_t17 * Math_abs(mx->c)))))) * 0.5);
			ry = (((_t19 = (_t18 = w, (_t18 * Math_abs(mx->b))), (_t19 + (_t20 = h, (_t20 * Math_abs(mx->d)))))) * 0.5);
			if (((((cx + rx) > 0) && ((cy + ry) > 0)) && ((cx - rx) < target->width)) && ((cy - ry) < target->height)) {
				mx->tx = tx;
				mx->ty = ty;
				_t21 = (const BitmapData *)SwfCharacter_tile((SwfCharacter *)self->_c, index_), _t22 = (const Matrix *)mx, _t23 = (const ColorTransform *)ct, _t24 = DisplayObject_drawBlend((DisplayObject *)self), BitmapData_draw((BitmapData *)target, _t21, _t22, _t23, _t24, NULL, true);
			}
			index_++;
		}
	}
}

bool SwfShape_pixelContent(SwfShape *self)
{
	AS3_SELF(self);
	return false;
	return false;
}

bool SwfShape_contentRecordable(SwfShape *self, BitmapData *target, As3List *m, As3List *ct)
{
	AS3_SELF(self);
	return false;
	return false;
}

int32_t SwfShape_contentCacheKey(SwfShape *self)
{
	AS3_SELF(self);
	return (-1);
	return 0;
}

bool SwfShape_hitTestLocal(SwfShape *self, Number lx, Number ly)
{
	int32_t ax = 0;
	int32_t ay = 0;
	int32_t bit = 0;
	int32_t px = 0;
	int32_t py = 0;
	int32_t tileIndex = 0;
	int32_t stride = 0;
	int32_t rows = 0;
	int32_t offset = 0;
	int32_t extent = 0;
	BitmapData *bd = NULL;
	AS3_SELF(self);
	if (AS3_NN(SwfCharacter *, self->_c)->areaWidth > 0) {
		ax = AS3_INT(as3_floor((((lx - AS3_NN(SwfCharacter *, self->_c)->x)) * AS3_NN(SwfCharacter *, self->_c)->areaScale)));
		ay = AS3_INT(as3_floor((((ly - AS3_NN(SwfCharacter *, self->_c)->y)) * AS3_NN(SwfCharacter *, self->_c)->areaScale)));
		if ((((ax < 0) || (ay < 0)) || (ax >= AS3_NN(SwfCharacter *, self->_c)->areaWidth)) || (ay >= AS3_NN(SwfCharacter *, self->_c)->areaHeight)) {
			return false;
		}
		bit = AS3_INT((((Number)ay * (AS3_NN(SwfCharacter *, self->_c)->areaWidth)) + ax));
		return ((AS3_NN(SwfCharacter *, self->_c)->areaBits == NULL) || (((As3Bytes_get(AS3_NN(SwfCharacter *, self->_c)->areaBits, AS3_SAR(bit, 3)) & (((int32_t)((uint32_t)1 << (((bit & 7)) & 31)))))) != 0));
	}
	px = AS3_INT(as3_floor((((lx - AS3_NN(SwfCharacter *, self->_c)->x)) * AS3_NN(SwfCharacter *, self->_c)->scale)));
	py = AS3_INT(as3_floor((((ly - AS3_NN(SwfCharacter *, self->_c)->y)) * AS3_NN(SwfCharacter *, self->_c)->scale)));
	if (AS3_NN(SwfCharacter *, self->_c)->kind == SwfCharacter_TILED) {
		if ((((px < 0) || (py < 0)) || (px >= AS3_NN(SwfCharacter *, self->_c)->width)) || (py >= AS3_NN(SwfCharacter *, self->_c)->height)) {
			return false;
		}
		tileIndex = AS3_INT((((Number)(AS3_SAR(py, 8)) * (AS3_SAR(AS3_INT(((AS3_NN(SwfCharacter *, self->_c)->width + 255))), 8))) + (AS3_SAR(px, 8))));
		stride = AS3_INT(Math_min(256, (AS3_NN(SwfCharacter *, self->_c)->width - ((px & (~255))))));
		rows = AS3_INT(Math_min(256, (AS3_NN(SwfCharacter *, self->_c)->height - ((py & (~255))))));
		px = (px & 255);
		py = (py & 255);
		if (AS3_NN(SwfCharacter *, self->_c)->regions != NULL) {
			offset = AS3_INT(any_to_num(List_getN(AS3_NN(SwfCharacter *, self->_c)->regions, ((Number)tileIndex * 2))));
			extent = AS3_INT(any_to_num(List_getN(AS3_NN(SwfCharacter *, self->_c)->regions, (((Number)tileIndex * 2) + 1))));
			px -= AS3_SAR(offset, 8);
			py -= (offset & 255);
			stride = (extent & 511);
			rows = AS3_SAR(extent, 9);
			if ((((px < 0) || (py < 0)) || (px >= stride)) || (py >= rows)) {
				return false;
			}
		}
		return SwfCharacter_tileHit((SwfCharacter *)self->_c, tileIndex, px, py, stride, rows);
	}
	bd = SwfCharacter_picture((SwfCharacter *)self->_c);
	return (((((px >= 0) && (py >= 0)) && (px < bd->width)) && (py < bd->height)) && ((int64_t)(AS3_SHR((int32_t)(BitmapData_getPixel32((BitmapData *)bd, px, py)), 24)) != (int64_t)0));
	return false;
}

/* is the stage point on a painted pixel */
bool SwfShape_painted(SwfShape *self, Number x, Number y)
{
	AS3_SELF(self);
	if (!(DisplayObject_stageToLocalXY((DisplayObject *)self, x, y))) {
		return false;
	}
	return V_DisplayObject_hitTestLocal(self, DisplayObject_hitLocalX, DisplayObject_hitLocalY);
	return false;
}

/* the pointer is on a shape where it is filled (Flash picks by the shape, not by its box or its colours) */
bool SwfShape_mouseHitTest(SwfShape *self, Number x, Number y)
{
	AS3_SELF(self);
	return SwfShape_painted((SwfShape *)self, x, y);
	return false;
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void SwfShape_fields(SwfShape *self)
{
}

bool SwfShape_inited;
void SwfShape_static_init(void)
{
	if (SwfShape_inited)
		return;
	SwfShape_inited = true;
	Shape_static_init();
}
