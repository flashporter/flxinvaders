/* flash/display/DisplayObject.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */

int32_t DisplayObject__instances = 0;
bool DisplayObject_sigBad = false;
As3Dict *DisplayObject__keepers;
bool DisplayObject__keepersChange = false;
DisplayObjectContainer *DisplayObject_adoptingStage;
const void *DisplayObject_adoptingClass;
DisplayObjectContainer *DisplayObject_adoptingParent;
const void *DisplayObject_adoptingParentClass;
LoaderInfo *DisplayObject_adoptingInfo;
const void *DisplayObject_adoptingInfoClass;
LoaderInfo *DisplayObject__swfInfo;
Any DisplayObject__broadcast = {.tag = ANY_T_NULL};
int32_t DisplayObject_CATCH_UP = 8;
Number DisplayObject_pointerX = (-10000);
Number DisplayObject_pointerY = (-10000);
bool DisplayObject_pointerRead = false;
const char *DisplayObject_blendFromAbove;
DisplayObject *DisplayObject_blendDone;
As3List *DisplayObject__rMPool;
As3List *DisplayObject__rCTPool;
int32_t DisplayObject__rDepth = 0;
Matrix *DisplayObject__scratchMx;
Matrix *DisplayObject__rootMx;
Matrix *DisplayObject__scratchLmMx;
Matrix *DisplayObject_IDENTITY_MX;
Rectangle *DisplayObject__scratchRect;
Point *DisplayObject__scratchPt;
As3List *DisplayObject__gM;
As3List *DisplayObject__gCT;
Number DisplayObject_iA = NAN;
Number DisplayObject_iB = NAN;
Number DisplayObject_iC = NAN;
Number DisplayObject_iD = NAN;
Number DisplayObject_iX = NAN;
Number DisplayObject_iY = NAN;
Number DisplayObject_cA = NAN;
Number DisplayObject_cB = NAN;
Number DisplayObject_cC = NAN;
Number DisplayObject_cD = NAN;
Number DisplayObject_cX = NAN;
Number DisplayObject_cY = NAN;
Number DisplayObject_lA = NAN;
Number DisplayObject_lB = NAN;
Number DisplayObject_lC = NAN;
Number DisplayObject_lD = NAN;
Number DisplayObject_accL = NAN;
Number DisplayObject_accT = NAN;
Number DisplayObject_accR = NAN;
Number DisplayObject_accB = NAN;
bool DisplayObject_accAny = false;
Number DisplayObject_boxL = NAN;
Number DisplayObject_boxT = NAN;
Number DisplayObject_boxR = NAN;
Number DisplayObject_boxB = NAN;
Number DisplayObject_measL = NAN;
Number DisplayObject_measT = NAN;
Number DisplayObject_measR = NAN;
Number DisplayObject_measB = NAN;
Number DisplayObject_hitLocalX = NAN;
Number DisplayObject_hitLocalY = NAN;
bool DisplayObject_textAsBox = false;
Number DisplayObject_NEAR = 0.1;
bool DisplayObject_asMask = false;
int32_t DisplayObject_CLIP_PIECE_W = 510;
int32_t DisplayObject_CLIP_PIECE_H = 254;
int32_t DisplayObject_clipsDrawn = 0;
int32_t DisplayObject_CLIP_STILL = 8;
int32_t DisplayObject_CLIP_GPU_MIN = 1024;
int32_t DisplayObject_FILTER_MAX_PIXELS = 163840;
int32_t DisplayObject_FILTER_WHOLE_MAX_PIXELS;
int32_t DisplayObject_FILTER_CACHE_MAX_PIXELS;
int32_t DisplayObject_FILTER_LOCAL_MIN_PIXELS = 64;
DisplayObject *DisplayObject__ignoreSelfFilter = NULL;
bool DisplayObject__flatSelf = false;
int32_t DisplayObject_FILTER_STILL = 8;
int32_t DisplayObject_FILTER_AT_ONCE = 16384;
int32_t DisplayObject_SHADOW_MAX_PIXELS = 40960;
Number DisplayObject__rootScale = 1;
int32_t DisplayObject__filterMade = (-1);
int32_t DisplayObject_PIECE_W = 512;
int32_t DisplayObject_PIECE_H = 256;
int32_t DisplayObject_PIECE_SMALL = 256;
int32_t DisplayObject_SMALL_FRAMES = 60;
int32_t DisplayObject__smallPieces = 0;
int32_t DisplayObject__smallUntil = 0;
int32_t DisplayObject__filterStep = 0;
BitmapData *DisplayObject_layerTarget = NULL;
As3List *DisplayObject_layerPool;
int32_t DisplayObject_layerUsed = 0;
int32_t DisplayObject_BAKES_PER_FRAME = 3;
bool DisplayObject_bakeOff = false;
int32_t DisplayObject_bakeBudget;
bool DisplayObject_layerSmooth = false;
int32_t DisplayObject_layerFrame = 0;
int32_t DisplayObject_CACHE_MAX_PIXELS = 65536;
int32_t DisplayObject_POLYGONS_LARGE = 1500;
int32_t DisplayObject_POLYGONS_SMALL = 96;
As3List *DisplayObject__cutPool;
int32_t DisplayObject__cuts = 0;
As3List *DisplayObject_IDENTITY_CT;
int32_t DisplayObject__reachX;
int32_t DisplayObject__reachY;
int32_t DisplayObject_STRIP_PIXELS = 131072;
bool DisplayObject__inStrips = false;
uint32_t DisplayObject__shownSeen = 1;
uint32_t DisplayObject__shownAll = 0;

static const GameVT DisplayObject_gvt = {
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
	.EventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
};
static const As3GcRef DisplayObject_gcRefs[] = {
	{(uint16_t)offsetof(DisplayObject, _listeners), 1},
	{(uint16_t)offsetof(DisplayObject, _dispatchTarget), 1},
	{(uint16_t)offsetof(DisplayObject, name), 0},
	{(uint16_t)offsetof(DisplayObject, _mask), 0},
	{(uint16_t)offsetof(DisplayObject, _maskOwner), 0},
	{(uint16_t)offsetof(DisplayObject, _parent), 0},
	{(uint16_t)offsetof(DisplayObject, loadedBy), 0},
	{(uint16_t)offsetof(DisplayObject, blendMode), 0},
	{(uint16_t)offsetof(DisplayObject, ownFilters), 0},
	{(uint16_t)offsetof(DisplayObject, scrollRect), 0},
	{(uint16_t)offsetof(DisplayObject, opaqueBackground), 1},
	{(uint16_t)offsetof(DisplayObject, accessibilityProperties), 1},
	{(uint16_t)offsetof(DisplayObject, scale9Grid), 0},
	{(uint16_t)offsetof(DisplayObject, _clipBd), 0},
	{(uint16_t)offsetof(DisplayObject, _filterBd), 0},
	{(uint16_t)offsetof(DisplayObject, _filterSrcBd), 0},
	{(uint16_t)offsetof(DisplayObject, _filterLocBd), 0},
	{(uint16_t)offsetof(DisplayObject, _cacheBd), 0},
	{(uint16_t)offsetof(DisplayObject, _ct), 0},
	{(uint16_t)offsetof(DisplayObject, nativeProjection), 1},
	{(uint16_t)offsetof(DisplayObject, _hitBox), 0},
	{(uint16_t)offsetof(DisplayObject, holder), 0},
};
const As3Class DisplayObject_class = {
	"DisplayObject", &EventDispatcher_class, (void *(*)(void))DisplayObject_new,
	.gvt = &DisplayObject_gvt,
	.gcRefs = DisplayObject_gcRefs,
	.gcRefCount = 22,
	.qualified = "flash.display::DisplayObject",
};

DisplayObject *DisplayObject_new(void)
{
	if (!DisplayObject_inited)
		DisplayObject_static_init();
	DisplayObject *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &DisplayObject_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	DisplayObject_ctor(self);
	return self;
}

Number DisplayObject_get_alpha(DisplayObject *self)
{
	AS3_SELF(self);
	return self->_alpha;
	return NAN;
}

/* Flash keeps it in 1/256ths, cut towards 0 (Flash Player 32: 0.732 reads 0.73046875), so a fade by small */
/* steps goes at Flash's pace; NaN is 0 */
void DisplayObject_set_alpha(DisplayObject *self, Number value)
{
	AS3_SELF(self);
	self->_alpha = ((Number)(AS3_INT((value * 256))) / 256);
}

/* (an object with filters is always cached: it reads true, and what was set comes back when they go) */
bool DisplayObject_get_cacheAsBitmap(DisplayObject *self)
{
	AS3_SELF(self);
	return (self->_cacheAsBitmap || ((int64_t)(List_length(AS3_NN(As3List *, self->ownFilters))) > (int64_t)0));
	return false;
}

/* (an object with filters is always cached: it reads true, and what was set comes back when they go) */
void DisplayObject_set_cacheAsBitmap(DisplayObject *self, bool value)
{
	AS3_SELF(self);
	self->_cacheAsBitmap = value;
}

DisplayObject *DisplayObject_get_mask(DisplayObject *self)
{
	AS3_SELF(self);
	return self->_mask;
	return NULL;
}

void DisplayObject_set_mask(DisplayObject *self, DisplayObject *value)
{
	DisplayObject *before = NULL;
	AS3_SELF(self);
	if ((self->_mask != NULL) && (AS3_NN(DisplayObject *, self->_mask)->_maskOwner == self)) {
		AS3_STORE_WB(DisplayObject *, AS3_NN(DisplayObject *, self->_mask)->_maskOwner, NULL);
	}
	AS3_STORE_FIELD(DisplayObject *, self, self->_mask, value);
	if (value == NULL) {
		return;
	}
	/* a mask masks one object: the one it masked before has none now (OpenFL's test_mask, which Adobe AIR runs as well); */
	/* a mask layer of a timeline cuts all the objects up to its clip depth */
	before = AS3_NN(DisplayObject *, value)->_maskOwner;
	if ((((before != NULL) && (before != self)) && !(AS3_NN(DisplayObject *, value)->_maskLayer)) && (AS3_NN(DisplayObject *, before)->_mask == value)) {
		AS3_STORE_FIELD(DisplayObject *, AS3_NN(DisplayObject *, before), AS3_NN(DisplayObject *, before)->_mask, NULL);
	}
	AS3_STORE_FIELD(DisplayObject *, AS3_NN(DisplayObject *, value), AS3_NN(DisplayObject *, value)->_maskOwner, self);
}

/* a mask layer of a SWF's timeline (SwfClip, clipDepth): Flash never draws it, also in a frame where nothing */
/* lies in its range (it masks nothing then, and was drawn like any shape: GROW CUBE's black slab) */
void DisplayObject_setMaskLayer(DisplayObject *self)
{
	AS3_SELF(self);
	self->_maskLayer = true;
}

/* a mask layer of a SWF's timeline (SwfClip, clipDepth): Flash never draws it, also in a frame where nothing */
/* lies in its range (it masks nothing then, and was drawn like any shape: GROW CUBE's black slab) */
bool DisplayObject_isMaskObject(DisplayObject *self)
{
	AS3_SELF(self);
	return (self->_maskLayer || (((self->_maskOwner != NULL) && (AS3_NN(DisplayObject *, self->_maskOwner)->_mask == self))));
	return false;
}

/* hitTestPoint with shapeFlag: what the mask cuts away is not hit (Ruffle: MovieClip hit_test_shape). Here the point is */
/* in the space of this object's parent, where the mask of a SWF's timeline lies as well; elsewhere it is asked on the stage */
bool DisplayObject_maskHitFromParent(DisplayObject *self, Number px, Number py)
{
	Point *at = NULL;
	AS3_SELF(self);
	if (self->_mask == NULL) {
		return true;
	}
	if (AS3_NN(DisplayObject *, self->_mask)->_parent == self->_parent) {
		return DisplayObject_hitTestFromParent((DisplayObject *)self->_mask, px, py);
	}
	at = DisplayObject_localToGlobal((DisplayObject *)self->_parent, Point_alloc(px, py));
	return DisplayObject_hitShape((DisplayObject *)self->_mask, at->x, at->y);
	return false;
}

Number DisplayObject_sigOf(DisplayObject *self, Number h)
{
	AS3_SELF(self);
	DisplayObject_sigBad = true;
	return h;
	return NAN;
}

/* (Numbers, not ints: int(x * 32) is a modulo of a double on the console, a fifth of a frame for 800 clips) */
Number DisplayObject_sigBase(DisplayObject *self, Number h)
{
	bool selfFilter = false;
	bool wasMask = false;
	int32_t fi = 0;
	BitmapFilter *bf = NULL;
	Number fk = NAN;
	int32_t i = 0;
	AS3_SELF(self);
	selfFilter = (DisplayObject__ignoreSelfFilter == self);
	if (((self->scrollRect != NULL) || (((!as3_streq(self->blendMode, "normal") && !as3_streq(self->blendMode, "layer")) && !selfFilter))) || (((self->_mask != NULL) && (AS3_NN(DisplayObject *, self->_mask)->_parent != self->_parent)))) {
		DisplayObject_sigBad = true;
		return h;
	}
	if (self->_mask != NULL) {
		/* a mask layer of the same parent (a timeline's clipDepth): what the mask looks like decides what shows */
		wasMask = DisplayObject_asMask;
		DisplayObject_asMask = !((DisplayObject_get_cacheAsBitmap(self) && DisplayObject_get_cacheAsBitmap(self->_mask)));
		h = V_DisplayObject_sigOf(self->_mask, (DisplayObject_asMask ? h : (h + 0.71)));
		DisplayObject_asMask = wasMask;
		if (DisplayObject_sigBad) {
			return h;
		}
	}
	if (!selfFilter && ((int64_t)(List_length(AS3_NN(As3List *, self->ownFilters))) > (int64_t)0)) {
		/* a filtered child is its own picture too: the filters' complete keys say what it paints */
		h = ((h * 0.97) + (List_length(AS3_NN(As3List *, self->ownFilters)) * 1.3));
		for (fi = 0; (int64_t)fi < (int64_t)(List_length(AS3_NN(As3List *, self->ownFilters))); fi++) {
			bf = AS3_AS(any_to_inst(List_get(self->ownFilters, fi)), BitmapFilter);
			if (bf == NULL) {
				DisplayObject_sigBad = true;
				return h;
			}
			fk = V_BitmapFilter_sigKey(bf, h);
			if (fk != fk) {
				DisplayObject_sigBad = true;
				return h;
			}
			h = fk;
		}
	}
	if (selfFilter) {
		if (!DisplayObject__flatSelf) {
			h = ((((h * 0.97) + (self->scaleX * 37.1)) + (self->scaleY * 41.3)) + (self->_rotation * 0.57));
		}
	} else {
		h = (((((((h * 0.97) + (self->x * 1.31)) + (self->y * 1.73)) + (self->scaleX * 37.1)) + (self->scaleY * 41.3)) + (self->_rotation * 0.57)) + (DisplayObject_get_alpha(self) * 53.9));
	}
	if (self->_skew && !((selfFilter && DisplayObject__flatSelf))) {
		h = (((((h * 0.97) + (self->_ma * 7.1)) + (self->_mb * 11.3)) + (self->_mc * 13.7)) + (self->_md * 17.9));
	}
	if (!selfFilter && (self->_ct != NULL)) {
		{
			const As3NumRo _nr0 = List_numRo(self->_ct);
			if (_nr0.compact == 5) {
				const float *_nf0 = (const float *)_nr0.items;
				const uint32_t _nl0 = _nr0.length;
				for (i = 0; i < 8; i++) {
					h = ((h * 0.97) + (List_f32Get(_nf0, _nl0, self->_ct, i) * ((3.1 + i))));
				}
			} else if (_nr0.compact == 2) {
				const double *_nd0 = (const double *)_nr0.items;
				const uint32_t _nl0 = _nr0.length;
				for (i = 0; i < 8; i++) {
					h = ((h * 0.97) + (List_f64Get(_nd0, _nl0, self->_ct, i) * ((3.1 + i))));
				}
			} else {
				for (i = 0; i < 8; i++) {
					h = ((h * 0.97) + (List_getNum(self->_ct, i) * ((3.1 + i))));
				}
			}
		}
	}
	return h;
	return NAN;
}

/* SwfClip: an object of the timeline that comes back; its placement sets its place, scale and rotation */
void DisplayObject_asNew(DisplayObject *self)
{
	AS3_SELF(self);
	DisplayObject_dropLayers((DisplayObject *)self);
	DisplayObject_set_alpha((DisplayObject *)self, 1);
	AS3_STORE_FIELD(As3List *, self, self->_ct, NULL);
	as3_shown_bool(&self->visible, offsetof(DisplayObject, visible), true);
	AS3_STORE_FIELD(const char *, self, self->blendMode, "normal");
	AS3_STORE_FIELD(Rectangle *, self, self->scrollRect, NULL);
	DisplayObject_set_cacheAsBitmap((DisplayObject *)self, false);
	DisplayObject_set_mask((DisplayObject *)self, NULL);
	if ((int64_t)(List_length(AS3_NN(As3List *, self->ownFilters))) > (int64_t)0) {
		AS3_STORE_FIELD(As3List *, self, self->ownFilters, List_new());
	}
	self->_filterLocSeen = NAN;
}

/* the pictures the object keeps of itself (under its mask, filtered): made again when */
/* it is drawn */
void DisplayObject_dropLayers(DisplayObject *self)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(BitmapData *, self, self->_clipBd, NULL);
	self->_clipMade = NAN;
	AS3_STORE_FIELD(BitmapData *, self, self->_filterBd, NULL);
	self->_filterKey = NAN;
	AS3_STORE_FIELD(BitmapData *, self, self->_filterSrcBd, NULL);
	self->_filterSrcKey = NAN;
	AS3_STORE_FIELD(BitmapData *, self, self->_filterLocBd, NULL);
	self->_filterLocKey = NAN;
}

/* all of them (MovieClip: also those of runs of its children) */
void DisplayObject_dropPictures(DisplayObject *self)
{
	AS3_SELF(self);
	DisplayObject_dropLayers((DisplayObject *)self);
	AS3_STORE_FIELD(BitmapData *, self, self->_cacheBd, NULL);
	self->_cacheHasM = false;
}

/* before the object draws or makes a picture it keeps: a recorded command reads its pixels until the frame is drawn */
void DisplayObject_keepsLayers(DisplayObject *self)
{
	AS3_SELF(self);
	self->_keptFrame = DisplayObject_layerFrame;
	if (self->_keeps) {
		return;
	}
	self->_keeps = true;
	DisplayObject__keepersChange = true;
	Dict_set(DisplayObject__keepers, any_obj(self), any_bool(true));
	DisplayObject__keepersChange = false;
}

/* ADAPTATION: a block found no room in the console's memory (platform/flash/flash_port.c): the pictures kept by */
/* objects this frame has not drawn go. Lume held 7 MB of them, of rooms left long ago (2026-12-22). True when */
/* there were some */
bool DisplayObject_urgent(void)
{
	bool some = false;
	Any k = ANY_NULL;
	DisplayObject *o = NULL;
	uint32_t _i1;
	As3List *_l1;
	Any _o1;
	uint32_t _d1;
	some = (((int64_t)(List_length(AS3_NN(As3List *, DisplayObject_layerPool))) > (int64_t)DisplayObject_layerUsed) || ((int64_t)(List_length(AS3_NN(As3List *, DisplayObject__cutPool))) > (int64_t)DisplayObject__cuts));
	if ((int64_t)(List_length(AS3_NN(As3List *, DisplayObject_layerPool))) > (int64_t)DisplayObject_layerUsed) {
		List_setLength(DisplayObject_layerPool, AS3_UINT(DisplayObject_layerUsed), ANY_UNDEF);
	}
	if ((int64_t)(List_length(AS3_NN(As3List *, DisplayObject__cutPool))) > (int64_t)DisplayObject__cuts) {
		List_setLength(DisplayObject__cutPool, AS3_UINT(DisplayObject__cuts), ANY_UNDEF);
	}
	if (DisplayObject__keepersChange) {
		return some;
	}
	for (_o1 = any_obj(DisplayObject__keepers), _d1 = as3_dictDeletes, _l1 = any_keys(_o1), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (any_key_gone(_o1, _l1, _i1, _d1)) {
			continue;
		}
		k = List_get(_l1, _i1);
		o = AS3_AS(any_to_inst(k), DisplayObject);
		if ((o != NULL) && (AS3_NN(DisplayObject *, o)->_keptFrame != DisplayObject_layerFrame)) {
			V_DisplayObject_dropPictures(o);
			AS3_NN(DisplayObject *, o)->_keptFrame = DisplayObject_layerFrame;
			/* (nothing left: not counted again) */
			some = true;
		}
	}
	return some;
	return false;
}

void DisplayObject_placeEarly(DisplayObject *self, Number a, Number b, Number c, Number d)
{
	AS3_SELF(self);
	as3_shown_num(&self->scaleX, offsetof(DisplayObject, scaleX), Math_sqrt(((a * a) + (b * b))));
	as3_shown_num(&self->scaleY, offsetof(DisplayObject, scaleY), ((((a * d) - (b * c)) < 0) ? (-(Math_sqrt(((c * c) + (d * d))))) : Math_sqrt(((c * c) + (d * d)))));
	DisplayObject_turn((DisplayObject *)self, ((Number)(Math_atan2(b, a) * 180) / Math_PI));
}

void DisplayObject_ctor(DisplayObject *self)
{
	DisplayObjectContainer *s = NULL;
	DisplayObjectContainer *pp = NULL;
	SUPER(EventDispatcher_ctor((EventDispatcher *)self, NULL));
	DisplayObject__instances++;
	AS3_STORE_FIELD(const char *, self, self->name, AS3_CAT("instance", as3_num_str(DisplayObject__instances)));
	if (((DisplayObject_adoptingStage != NULL) && !(as3_is((void *)self, &Stage_class))) && (((DisplayObject_adoptingClass == NULL) || as3_is_value(any_obj(self), any_classref(DisplayObject_adoptingClass))))) {
		s = DisplayObject_adoptingStage;
		DisplayObject_adoptingStage = NULL;
		AS3_STORE_FIELD(const char *, self, self->name, "root1");
		DisplayObjectContainer_adoptDocument((DisplayObjectContainer *)s, self);
	}
	if ((DisplayObject_adoptingInfo != NULL) && (((DisplayObject_adoptingInfoClass == NULL) || as3_is_value(any_obj(self), any_classref(DisplayObject_adoptingInfoClass))))) {
		AS3_STORE_FIELD(LoaderInfo *, self, self->loadedBy, DisplayObject_adoptingInfo);
		DisplayObject_adoptingInfo = NULL;
		DisplayObject_adoptingInfoClass = NULL;
	}
	if ((DisplayObject_adoptingParent != NULL) && (((DisplayObject_adoptingParentClass == NULL) || as3_is_value(any_obj(self), any_classref(DisplayObject_adoptingParentClass))))) {
		pp = DisplayObject_adoptingParent;
		DisplayObject_adoptingParent = NULL;
		DisplayObject_adoptingParentClass = NULL;
		DisplayObjectContainer_adoptTimeline((DisplayObjectContainer *)pp, self);
	}
}

/* UncaughtErrorEvents.tell: the program's own, null while nothing has asked for its LoaderInfo */
UncaughtErrorEvents *DisplayObject_programErrorEvents(void)
{
	return ((DisplayObject__swfInfo != NULL) ? AS3_NN(LoaderInfo *, DisplayObject__swfInfo)->uncaughtErrorEvents : NULL);
	return NULL;
}

LoaderInfo *DisplayObject_get_loaderInfo(DisplayObject *self)
{
	DisplayObject *o = NULL;
	AS3_SELF(self);
	for (o = self; o != NULL; o = (DisplayObject *)AS3_NN(DisplayObject *, o)->_parent) {
		if (AS3_NN(DisplayObject *, o)->loadedBy != NULL) {
			return AS3_NN(DisplayObject *, o)->loadedBy;
		}
	}
	/* (what is in a loaded SWF has the SWF's) */
	if (DisplayObject_nativeStage((DisplayObject *)self) == NULL) {
		return NULL;
	}
	/* Flash: only what is on the stage has one (OpenFL's test_loaderInfo, which Adobe AIR runs as well) */
	if (DisplayObject__swfInfo == NULL) {
		DisplayObject__swfInfo = LoaderInfo_new();
	}
	return DisplayObject__swfInfo;
	return NULL;
}

bool DisplayObject_isBroadcast(const char *type)
{
	return (((((as3_streq(type, "enterFrame") || as3_streq(type, "exitFrame")) || as3_streq(type, "frameConstructed")) || as3_streq(type, "render")) || as3_streq(type, "activate")) || as3_streq(type, "deactivate"));
	return false;
}

void DisplayObject_addEventListener(DisplayObject *self, const char *type, Any listener, bool useCapture, int32_t priority, bool useWeakReference)
{
	AS3_SELF(self);
	SUPER(EventDispatcher_addEventListener((EventDispatcher *)self, type, listener, useCapture, priority, useWeakReference));
	if (!(DisplayObject_isBroadcast(type))) {
		return;
	}
	DisplayObject_updateBroadcast((DisplayObject *)self, type);
}

void DisplayObject_removeEventListener(DisplayObject *self, const char *type, Any listener, bool useCapture)
{
	AS3_SELF(self);
	SUPER(EventDispatcher_removeEventListener((EventDispatcher *)self, type, listener, useCapture));
	if (!(DisplayObject_isBroadcast(type))) {
		return;
	}
	DisplayObject_updateBroadcast((DisplayObject *)self, type);
}

void DisplayObject_updateBroadcast(DisplayObject *self, const char *type)
{
	As3List *list = NULL;
	BroadcastEntry *e = NULL;
	int32_t at = 0;
	DisplayObject *_t1;
	AS3_SELF(self);
	list = ((As3List *)any_to_obj(dyn_index_in(&DisplayObject_class, DisplayObject__broadcast, any_str(type))));
	if (list == NULL) {
		list = List_new();
		dyn_index_set_in(&DisplayObject_class, DisplayObject__broadcast, any_str(type), any_obj(list));
	}
	e = NULL;
	at = 0;
	for (; (int64_t)at < (int64_t)(List_length(AS3_NN(As3List *, list))); at++) {
		e = AS3_AS(any_to_inst(List_get(list, at)), BroadcastEntry);
		if (BroadcastEntry_isFor((BroadcastEntry *)e, self)) {
			break;
		}
		e = NULL;
	}
	if (!(EventDispatcher_hasEventListener((EventDispatcher *)self, type))) {
		if (e != NULL) {
			List_spliceDrop(AS3_NN(As3List *, list), at, 1, NULL);
		}
		return;
	}
	if (e == NULL) {
		e = BroadcastEntry_new();
		List_push(AS3_NN(As3List *, list), any_obj(e));
	}
	_t1 = self, BroadcastEntry_hold((BroadcastEntry *)e, _t1, EventDispatcher_hasStrongListener((EventDispatcher *)self, type));
}

/* a new event of this type to every object that listens for it (a snapshot of the list). Flash Player's list keeps no object */
/* alive: one that left the stage hears it until the collector frees it (T_FrameListenerOffStage, 2026-12-24). ADAPTATION: one */
/* that never was on the stage or in a container is kept, for our collector runs far more often than Flash's; and while an incremental collection */
/* marks, an object off the stage that it has not reached waits, as a playing clip does (MovieClip.advanceAll), and catches up */
void DisplayObject_broadcast(const char *type)
{
	As3List *list = NULL;
	As3List *now = NULL;
	bool dead = false;
	int32_t i = 0;
	BroadcastEntry *e = NULL;
	DisplayObject *o = NULL;
	int32_t times = 0;
	Number _t1;
	list = ((As3List *)any_to_obj(dyn_index_in(&DisplayObject_class, DisplayObject__broadcast, any_str(type))));
	if (list == NULL) {
		return;
	}
	now = List_slice(AS3_NN(As3List *, list), 0, 16777215);
	dead = false;
	for (i = 0; (int64_t)i < (int64_t)(List_length(AS3_NN(As3List *, now))); i++) {
		e = AS3_AS(any_to_inst(List_get(now, i)), BroadcastEntry);
		o = BroadcastEntry_object((BroadcastEntry *)e);
		if (o == NULL) {
			dead = true;
			continue;
		}
		if (!(EventDispatcher_hasEventListener((EventDispatcher *)o, type))) {
			continue;
		}
		times = 1;
		if (!(BroadcastEntry_onStage((BroadcastEntry *)e, o))) {
			AS3_NN(BroadcastEntry *, e)->behind++;
			if (!(NativeWeak_reached(any_obj(o)))) {
				continue;
			}
			times = AS3_INT(Math_min(AS3_NN(BroadcastEntry *, e)->behind, DisplayObject_CATCH_UP));
		}
		AS3_NN(BroadcastEntry *, e)->behind = 0;
		for (; (times > 0) && EventDispatcher_hasEventListener((EventDispatcher *)o, type); times--) {
			V_EventDispatcher_dispatchEvent(o, Event_new(type, false, false));
		}
	}
	if (!dead) {
		return;
	}
	for (_t1 = ((int64_t)(List_length(AS3_NN(As3List *, list))) - 1), i = AS3_INT(_t1), _t1; i >= 0; i--) {
		if (BroadcastEntry_object((BroadcastEntry *)(AS3_AS(any_to_inst(List_get(list, i)), BroadcastEntry))) == NULL) {
			List_spliceDrop(AS3_NN(As3List *, list), i, 1, NULL);
		}
	}
}

Number DisplayObject_get_mouseX(DisplayObject *self)
{
	Number px = NAN;
	Number py = NAN;
	AS3_SELF(self);
	DisplayObject_pointerRead = true;
	px = ((DisplayObject_pointerX <= (-10000)) ? 0 : DisplayObject_pointerX);
	py = ((DisplayObject_pointerY <= (-10000)) ? 0 : DisplayObject_pointerY);
	return (DisplayObject_globalToLocal((DisplayObject *)self, Point_alloc(px, py)))->x;
	return NAN;
}

Number DisplayObject_get_mouseY(DisplayObject *self)
{
	Number px = NAN;
	Number py = NAN;
	AS3_SELF(self);
	DisplayObject_pointerRead = true;
	px = ((DisplayObject_pointerX <= (-10000)) ? 0 : DisplayObject_pointerX);
	py = ((DisplayObject_pointerY <= (-10000)) ? 0 : DisplayObject_pointerY);
	return (DisplayObject_globalToLocal((DisplayObject *)self, Point_alloc(px, py)))->y;
	return NAN;
}

const char *DisplayObject_drawBlend(DisplayObject *self)
{
	AS3_SELF(self);
	if (DisplayObject_blendDone == self) {
		return "normal";
	}
	return ((!as3_streq(self->blendMode, "normal") || (DisplayObject_blendFromAbove == NULL)) ? self->blendMode : DisplayObject_blendFromAbove);
	return NULL;
}

/* "alpha" and "erase" change the alpha of what is below them, and "layer" is what they are made for: the object and its */
/* children are put together in a picture of their own, so they cut only that. (T_LayerErase, @layer_group: Demons vs */
/* Fairyland darkens its map with a layer and erases the range of a tower from it, 2026-12-23.) ADAPTATION: a layer without */
/* such a child is drawn like "normal": its alpha is each child's. true: all is drawn */
bool DisplayObject_renderBlended(DisplayObject *self, BitmapData *target, Matrix *m, ColorTransform *ct)
{
	BitmapData *_t1;
	Matrix *_t2;
	ColorTransform *_t3;
	int32_t _t4;
	int32_t _t5;
	int32_t _t6;
	int32_t _t7;
	AS3_SELF(self);
	if (as3_streq(self->blendMode, "layer")) {
		return V_DisplayObject_renderLayered(self, target, m, ct);
	}
	if (!as3_streq(self->blendMode, "erase") && !as3_streq(self->blendMode, "alpha")) {
		return false;
	}
	if (!target->transparent || (target == DisplayObject_layerTarget)) {
		return true;
	}
	/* an opaque picture has no alpha to change */
	if (as3_is((void *)self, &Bitmap_class)) {
		return false;
	}
	/* one picture: Bitmap draws it with its mode */
	if (!(DisplayObject_boundsMeasure((DisplayObject *)self, 0, m->a, m->b, m->c, m->d, m->tx, m->ty))) {
		return true;
	}
	_t1 = target, _t2 = m, _t3 = ct, _t4 = AS3_INT(Math_max(0, as3_floor(DisplayObject_measL))), _t5 = AS3_INT(Math_max(0, as3_floor(DisplayObject_measT))), _t6 = AS3_INT(Math_min(target->width, ceil(DisplayObject_measR))), _t7 = AS3_INT(Math_min(target->height, ceil(DisplayObject_measB))), DisplayObject_groupPieces((DisplayObject *)self, _t1, _t2, _t3, _t4, _t5, _t6, _t7, self->blendMode, false, false);
	return true;
	return false;
}

bool DisplayObject_renderLayered(DisplayObject *self, BitmapData *target, Matrix *m, ColorTransform *ct)
{
	AS3_SELF(self);
	return false;
	return false;
}

/* a "layer" whose cutting children lie in (l, t, r, b) of the target. Only that part needs the picture of its own: around it */
/* the object is drawn straight, in four strips the GPU cuts out. A target whose drawing is not recorded: all in one picture */
void DisplayObject_renderGroup(DisplayObject *self, BitmapData *target, Matrix *m, ColorTransform *ct, Number l, Number t, Number r, Number b)
{
	int32_t x0 = 0;
	int32_t y0_ = 0;
	int32_t x1 = 0;
	int32_t y1_ = 0;
	BitmapData *_t1;
	Matrix *_t2;
	ColorTransform *_t3;
	int32_t _t4;
	int32_t _t5;
	int32_t _t6;
	int32_t _t7;
	const char *_t8;
	BitmapData *_t9;
	Matrix *_t10;
	ColorTransform *_t11;
	int32_t _t12;
	int32_t _t13;
	int32_t _t14;
	int32_t _t15;
	const char *_t16;
	AS3_SELF(self);
	x0 = AS3_INT(Math_max(0, as3_floor(l)));
	y0_ = AS3_INT(Math_max(0, as3_floor(t)));
	x1 = AS3_INT(Math_min(target->width, ceil(r)));
	y1_ = AS3_INT(Math_min(target->height, ceil(b)));
	if ((x1 <= x0) || (y1_ <= y0_)) {
		V_DisplayObject_renderTree(self, target, m, ct);
		/* (what cuts is not to be seen) */
		return;
	}
	if (NativePicture_clipBegin(target, x0, y0_, (Number)(((int64_t)x1 - x0)), (Number)(((int64_t)y1_ - y0_)))) {
		_t1 = target, _t2 = m, _t3 = ct, _t4 = x0, _t5 = y0_, _t6 = x1, _t7 = y1_, _t8 = DisplayObject_drawBlend((DisplayObject *)self), DisplayObject_groupPieces((DisplayObject *)self, _t1, _t2, _t3, _t4, _t5, _t6, _t7, _t8, true, false);
		NativePicture_clipEnd();
		DisplayObject_groupStrip((DisplayObject *)self, target, m, ct, 0, 0, target->width, y0_);
		DisplayObject_groupStrip((DisplayObject *)self, target, m, ct, 0, y1_, target->width, target->height);
		DisplayObject_groupStrip((DisplayObject *)self, target, m, ct, 0, y0_, x0, y1_);
		DisplayObject_groupStrip((DisplayObject *)self, target, m, ct, x1, y0_, target->width, y1_);
		return;
	}
	if (DisplayObject_boundsMeasure((DisplayObject *)self, 0, m->a, m->b, m->c, m->d, m->tx, m->ty)) {
		_t9 = target, _t10 = m, _t11 = ct, _t12 = AS3_INT(Math_max(0, as3_floor(DisplayObject_measL))), _t13 = AS3_INT(Math_max(0, as3_floor(DisplayObject_measT))), _t14 = AS3_INT(Math_min(target->width, ceil(DisplayObject_measR))), _t15 = AS3_INT(Math_min(target->height, ceil(DisplayObject_measB))), _t16 = DisplayObject_drawBlend((DisplayObject *)self), DisplayObject_groupPieces((DisplayObject *)self, _t9, _t10, _t11, _t12, _t13, _t14, _t15, _t16, false, false);
	}
}

void DisplayObject_groupStrip(DisplayObject *self, BitmapData *target, Matrix *m, ColorTransform *ct, int32_t x0, int32_t y0_, int32_t x1, int32_t y1_)
{
	AS3_SELF(self);
	if (((x1 > x0) && (y1_ > y0_)) && NativePicture_clipBegin(target, x0, y0_, (Number)(((int64_t)x1 - x0)), (Number)(((int64_t)y1_ - y0_)))) {
		V_DisplayObject_renderTree(self, target, m, ct);
		NativePicture_clipEnd();
	}
}

/* the object put together in pictures of its own, each as large as a GPU surface may be, and drawn with the mode. over: a */
/* clip cuts it to its place, and a pixel more all round keeps the edges of the pieces whole at any scale. alone: its own drawing */
/* without its children (drawContent) */
void DisplayObject_groupPieces(DisplayObject *self, BitmapData *target, Matrix *m, ColorTransform *ct, int32_t x0, int32_t y0_, int32_t x1, int32_t y1_, const char *mode, bool over, bool alone)
{
	int32_t more = 0;
	int32_t y = 0;
	int32_t x = 0;
	int32_t sw = 0;
	int32_t sh = 0;
	int32_t px = 0;
	int32_t py = 0;
	int32_t pw = 0;
	int32_t ph = 0;
	BitmapData *own = NULL;
	bool onGpu = false;
	const char *above = NULL;
	DisplayObject *done = NULL;
	Matrix *place = NULL;
	int32_t stepOut = 0;
	bool cut = false;
	Rectangle _t1;
	const BitmapData *_t2;
	const Matrix *_t3;
	const ColorTransform *_t4;
	const char *_t5;
	const Rectangle *_t6;
	AS3_SELF(self);
	more = (over ? 1 : 0);
	for (y = y0_; y < y1_; y += DisplayObject_CLIP_PIECE_H) {
		for (x = x0; x < x1; x += DisplayObject_CLIP_PIECE_W) {
			sw = AS3_INT(Math_min(DisplayObject_CLIP_PIECE_W, (Number)(((int64_t)x1 - x))));
			sh = AS3_INT(Math_min(DisplayObject_CLIP_PIECE_H, (Number)(((int64_t)y1_ - y))));
			px = (int32_t)(uint32_t)(((int64_t)x - more));
			py = (int32_t)(uint32_t)(((int64_t)y - more));
			pw = AS3_INT((sw + ((Number)2 * more)));
			ph = AS3_INT((sh + ((Number)2 * more)));
			own = GraphicsRaster_maskLayer(target, pw, ph);
			onGpu = (own != NULL);
			if (!onGpu) {
				own = DisplayObject_layerOf(pw, ph);
				_t1 = Rectangle_new(0, 0, pw, ph), BitmapData_fillRect((BitmapData *)own, _t1, 0);
			}
			above = DisplayObject_blendFromAbove;
			done = DisplayObject_blendDone;
			DisplayObject_blendFromAbove = NULL;
			DisplayObject_blendDone = self;
			place = as3_copy((Matrix[]){{m->a, m->b, m->c, m->d, (m->tx - px), (m->ty - py)}}, sizeof(Matrix));
			stepOut = DisplayObject__filterStep;
			if (target == DisplayObject_layerTarget) {
				DisplayObject__filterStep = 1;
			}
			/* (the stage's own pixels: a filter in here is one on the stage) */
			if (alone) {
				V_DisplayObject_drawContent(self, own, place, NULL);
			} else {
				V_DisplayObject_renderTree(self, own, place, NULL);
			}
			DisplayObject__filterStep = stepOut;
			DisplayObject_blendFromAbove = above;
			DisplayObject_blendDone = done;
			cut = ((over && (((((x > x0) || (y > y0_)) || (((int64_t)x + sw) < x1)) || (((int64_t)y + sh) < y1_)))) && NativePicture_clipBegin(target, x, y, sw, sh));
			_t2 = (const BitmapData *)own, _t3 = (const Matrix *)as3_copy((Matrix[]){{1, 0, 0, 1, px, py}}, sizeof(Matrix)), _t4 = (const ColorTransform *)ct, _t5 = mode, _t6 = (const Rectangle *)Rectangle_alloc(px, py, pw, ph), BitmapData_draw((BitmapData *)target, _t2, _t3, _t4, _t5, _t6, false);
			if (cut) {
				NativePicture_clipEnd();
			}
			if (onGpu) {
				GraphicsRaster_maskDone(own);
			}
		}
	}
}

/* ADAPTATION: a Shader as the blend mode (Pixel Bender) is not run on the console and there is */
/* no blendShader getter: the value is dropped; it draws as BlendMode.NORMAL. */
void DisplayObject_set_blendShader(DisplayObject *self, Shader *value)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(const char *, self, self->blendMode, "shader");
}

As3List *DisplayObject_get_filters(DisplayObject *self)
{
	AS3_SELF(self);
	return DisplayObject_copyFilters(self->ownFilters);
	return NULL;
}

void DisplayObject_set_filters(DisplayObject *self, As3List *value)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(As3List *, self, self->ownFilters, ((value == NULL) ? List_new() : DisplayObject_copyFilters(value)));
}

As3List *DisplayObject_copyFilters(As3List *from)
{
	As3List *out = NULL;
	int32_t i = 0;
	BitmapFilter *f = NULL;
	out = List_new();
	for (i = 0; (int64_t)i < (int64_t)(List_length(AS3_NN(As3List *, from))); i++) {
		f = AS3_AS(any_to_inst(List_get(from, i)), BitmapFilter);
		List_push(AS3_NN(As3List *, out), ((f != NULL) ? any_obj(V_BitmapFilter_clone(f)) : List_get(from, i)));
	}
	return out;
	return NULL;
}

/* the object's own drawing as it is shown: with a scale9Grid its corners keep their size and its edges stretch one way */
/* only, however the object is scaled (its parents' scales still count). Not for a mask or a turned object, as in Flash */
/* (OpenFL's CairoGraphics). ADAPTATION: a picture that came from a SWF's library is stretched whole, and so is a */
/* bitmap or a gradient that fills the drawing */
Graphics *DisplayObject_sliced(DisplayObject *self, Graphics *g)
{
	AS3_SELF(self);
	if ((((((self->scale9Grid == NULL) || (((self->scaleX == 1) && (self->scaleY == 1)))) || (self->scaleX == 0)) || (self->scaleY == 0)) || (Math_abs(self->_rotation) >= 0.02)) || DisplayObject_isMaskObject((DisplayObject *)self)) {
		return g;
	}
	return Graphics_slicedFor((Graphics *)g, self->scale9Grid, self->scaleX, self->scaleY);
	return NULL;
}

DisplayObjectContainer *DisplayObject_get_parent(DisplayObject *self)
{
	AS3_SELF(self);
	return self->_parent;
	return NULL;
}

EventDispatcher *DisplayObject_eventParent(DisplayObject *self)
{
	AS3_SELF(self);
	return (EventDispatcher *)self->_parent;
	return NULL;
}

Stage *DisplayObject_get_stage(DisplayObject *self)
{
	AS3_SELF(self);
	return DisplayObject_nativeStage((DisplayObject *)self);
	return NULL;
}

/* the same for the library itself: a game's class may have a `stage` of its own, which Flash Player never asks (T_OwnStageGetter) */
Stage *DisplayObject_nativeStage(DisplayObject *self)
{
	DisplayObject *o = NULL;
	AS3_SELF(self);
	o = self;
	while (AS3_NN(DisplayObject *, o)->_parent != NULL) {
		o = (DisplayObject *)AS3_NN(DisplayObject *, o)->_parent;
	}
	return AS3_AS((void *)o, Stage);
	return NULL;
}

DisplayObject *DisplayObject_get_root(DisplayObject *self)
{
	DisplayObject *o = NULL;
	AS3_SELF(self);
	if (as3_is((void *)self, &Stage_class)) {
		return self;
	}
	o = self;
	/* (what a Loader loaded is the root of all that is in it, on the stage or not) */
	while (((AS3_NN(DisplayObject *, o)->loadedBy == NULL) && (AS3_NN(DisplayObject *, o)->_parent != NULL)) && !(as3_is((void *)AS3_NN(DisplayObject *, o)->_parent, &Stage_class))) {
		o = (DisplayObject *)AS3_NN(DisplayObject *, o)->_parent;
	}
	return (((AS3_NN(DisplayObject *, o)->_parent != NULL) || (AS3_NN(DisplayObject *, o)->loadedBy != NULL)) ? o : NULL);
	return NULL;
}

Number DisplayObject_get_rotation(DisplayObject *self)
{
	AS3_SELF(self);
	return self->_rotation;
	return NAN;
}

void DisplayObject_set_rotation(DisplayObject *self, Number value)
{
	AS3_SELF(self);
	DisplayObject_turn((DisplayObject *)self, value);
}

void DisplayObject_turn(DisplayObject *self, Number value)
{
	Number r = NAN;
	AS3_SELF(self);
	as3_shown_bool(&self->_skew, offsetof(DisplayObject, _skew), false);
	value = as3_mod(value, 360);
	if (value > 180) {
		value -= 360;
	} else if (value < (-180)) {
		value += 360;
	}
	as3_shown_num(&self->_rotation, offsetof(DisplayObject, _rotation), value);
	if (value == 0) {
		as3_shown_num(&self->_rotCos, offsetof(DisplayObject, _rotCos), 1);
		as3_shown_num(&self->_rotSin, offsetof(DisplayObject, _rotSin), 0);
	} else {
		r = ((Number)(value * Math_PI) / 180);
		as3_shown_num(&self->_rotCos, offsetof(DisplayObject, _rotCos), cos(r));
		as3_shown_num(&self->_rotSin, offsetof(DisplayObject, _rotSin), sin(r));
	}
}

void DisplayObject_clearSkew(DisplayObject *self)
{
	AS3_SELF(self);
	as3_shown_bool(&self->_skew, offsetof(DisplayObject, _skew), false);
}

void DisplayObject_setMatrix2x2(DisplayObject *self, Number a, Number b, Number c, Number d)
{
	Number sy = NAN;
	AS3_SELF(self);
	sy = Math_sqrt(((c * c) + (d * d)));
	if (((a * d) - (b * c)) < 0) {
		sy = (-sy);
	}
	as3_shown_num(&self->scaleX, offsetof(DisplayObject, scaleX), Math_sqrt(((a * a) + (b * b))));
	as3_shown_num(&self->scaleY, offsetof(DisplayObject, scaleY), sy);
	DisplayObject_set_rotation((DisplayObject *)self, ((Number)(Math_atan2(b, a) * 180) / Math_PI));
	if (Math_abs(((a * c) + (b * d))) > 1e-4) {
		as3_shown_bool(&self->_skew, offsetof(DisplayObject, _skew), true);
		as3_shown_num(&self->_ma, offsetof(DisplayObject, _ma), a);
		as3_shown_num(&self->_mb, offsetof(DisplayObject, _mb), b);
		as3_shown_num(&self->_mc, offsetof(DisplayObject, _mc), c);
		as3_shown_num(&self->_md, offsetof(DisplayObject, _md), d);
	}
}

/* the transform from this object's space to its parent's (its 2x2 part: localNow) */
As3List *DisplayObject_localMatrix(DisplayObject *self)
{
	AS3_SELF(self);
	DisplayObject_localNow((DisplayObject *)self);
	return LIST_NUMS(DisplayObject_lA, DisplayObject_lB, DisplayObject_lC, DisplayObject_lD, self->x, self->y);
	return NULL;
}

/* concatMatrix(localMatrix(), m) in one Array, the same arithmetic; m itself when this object adds */
/* nothing (at 0, 0, unscaled, unrotated). Drawing made two Arrays a child a frame (Snailiad: 166 000, */
/* 100 000 of them the identity, audit 2026-11-26). The render matrices are never written to after */
/* they are made, so one may be shared. */
As3List *DisplayObject_matrixIn(DisplayObject *self, As3List *m)
{
	Number sx = NAN;
	Number sy = NAN;
	As3List *_t1;
	AS3_SELF(self);
	if (!self->_skew && (self->_rotation == 0)) {
		if ((((self->scaleX == 1) && (self->scaleY == 1)) && (self->x == 0)) && (self->y == 0)) {
			return m;
		}
		sx = self->scaleX;
		sy = self->scaleY;
		return LIST(any_num(((sx * List_getNum(m, 0)) + (0 * List_getNum(m, 2)))), any_num(((sx * List_getNum(m, 1)) + (0 * List_getNum(m, 3)))), any_num(((0 * List_getNum(m, 0)) + (sy * List_getNum(m, 2)))), any_num(((0 * List_getNum(m, 1)) + (sy * List_getNum(m, 3)))), any_add(any_num(((self->x * List_getNum(m, 0)) + (self->y * List_getNum(m, 2)))), List_get(m, 4)), any_add(any_num(((self->x * List_getNum(m, 1)) + (self->y * List_getNum(m, 3)))), List_get(m, 5)));
	}
	return (_t1 = DisplayObject_localMatrix((DisplayObject *)self), DisplayObject_concatMatrix(_t1, m));
	return NULL;
}

Matrix *DisplayObject_renderScratchM(int32_t d)
{
	Matrix *a = NULL;
	a = ((Matrix *)any_to_obj((((int64_t)d < (int64_t)(List_length(AS3_NN(As3List *, DisplayObject__rMPool)))) ? List_get(DisplayObject__rMPool, d) : any_obj(NULL))));
	if (a == NULL) {
		a = as3_copy((Matrix[]){{1, 0, 0, 1, 0, 0}}, sizeof(Matrix));
		List_set(DisplayObject__rMPool, d, any_matrix(a));
	}
	return a;
	return NULL;
}

ColorTransform *DisplayObject_renderScratchCT(int32_t d)
{
	ColorTransform *a = NULL;
	a = ((ColorTransform *)any_to_obj((((int64_t)d < (int64_t)(List_length(AS3_NN(As3List *, DisplayObject__rCTPool)))) ? List_get(DisplayObject__rCTPool, d) : any_obj(NULL))));
	if (a == NULL) {
		a = as3_copy((ColorTransform[]){{1, 1, 1, 1, 0, 0, 0, 0}}, sizeof(ColorTransform));
		List_set(DisplayObject__rCTPool, d, any_colorTransform(a));
	}
	return a;
	return NULL;
}

As3List *DisplayObject_matrixToArr(Matrix *m, As3List *dst)
{
	List_setNum(dst, 0, m->a);
	List_setNum(dst, 1, m->b);
	List_setNum(dst, 2, m->c);
	List_setNum(dst, 3, m->d);
	List_setNum(dst, 4, m->tx);
	List_setNum(dst, 5, m->ty);
	return dst;
	return NULL;
}

As3List *DisplayObject_ctToArr(ColorTransform *ct, As3List *dst)
{
	if (ct == NULL) {
		return DisplayObject_IDENTITY_CT;
	}
	List_setNum(dst, 0, ct->redMultiplier);
	List_setNum(dst, 1, ct->greenMultiplier);
	List_setNum(dst, 2, ct->blueMultiplier);
	List_setNum(dst, 3, ct->alphaMultiplier);
	List_setNum(dst, 4, ct->redOffset);
	List_setNum(dst, 5, ct->greenOffset);
	List_setNum(dst, 6, ct->blueOffset);
	List_setNum(dst, 7, ct->alphaOffset);
	return dst;
	return NULL;
}

void DisplayObject_renderRoot(DisplayObject *self, BitmapData *target, Number s, Number ox, Number oy)
{
	AS3_SELF(self);
	DisplayObject__rootMx->a = s;
	DisplayObject__rootMx->b = 0;
	DisplayObject__rootMx->c = 0;
	DisplayObject__rootMx->d = s;
	DisplayObject__rootMx->tx = ox;
	DisplayObject__rootMx->ty = oy;
	DisplayObject__rootScale = s;
	V_DisplayObject_renderTree(self, target, DisplayObject__rootMx, NULL);
	DisplayObject__rootScale = 1;
}

Matrix *DisplayObject_matrixInTo(DisplayObject *self, Matrix *m, Matrix *dst)
{
	Number sx = NAN;
	Number sy = NAN;
	Number la = NAN;
	Number lb = NAN;
	Number lc = NAN;
	Number ld = NAN;
	AS3_SELF(self);
	if (!self->_skew && (self->_rotation == 0)) {
		if ((((self->scaleX == 1) && (self->scaleY == 1)) && (self->x == 0)) && (self->y == 0)) {
			return m;
		}
		sx = self->scaleX;
		sy = self->scaleY;
		dst->a = (sx * m->a);
		dst->b = (sx * m->b);
		dst->c = (sy * m->c);
		dst->d = (sy * m->d);
		dst->tx = (((self->x * m->a) + (self->y * m->c)) + m->tx);
		dst->ty = (((self->x * m->b) + (self->y * m->d)) + m->ty);
		return dst;
	}
	DisplayObject_localNow((DisplayObject *)self);
	la = DisplayObject_lA;
	lb = DisplayObject_lB;
	lc = DisplayObject_lC;
	ld = DisplayObject_lD;
	dst->a = ((la * m->a) + (lb * m->c));
	dst->b = ((la * m->b) + (lb * m->d));
	dst->c = ((lc * m->a) + (ld * m->c));
	dst->d = ((lc * m->b) + (ld * m->d));
	dst->tx = (((self->x * m->a) + (self->y * m->c)) + m->tx);
	dst->ty = (((self->x * m->b) + (self->y * m->d)) + m->ty);
	return dst;
	return NULL;
}

/* first m1, then m2 */
As3List *DisplayObject_concatMatrix(As3List *m1, As3List *m2)
{
	return LIST(any_num(((List_getNum(m1, 0) * List_getNum(m2, 0)) + (List_getNum(m1, 1) * List_getNum(m2, 2)))), any_num(((List_getNum(m1, 0) * List_getNum(m2, 1)) + (List_getNum(m1, 1) * List_getNum(m2, 3)))), any_num(((List_getNum(m1, 2) * List_getNum(m2, 0)) + (List_getNum(m1, 3) * List_getNum(m2, 2)))), any_num(((List_getNum(m1, 2) * List_getNum(m2, 1)) + (List_getNum(m1, 3) * List_getNum(m2, 3)))), any_add(any_num(((List_getNum(m1, 4) * List_getNum(m2, 0)) + (List_getNum(m1, 5) * List_getNum(m2, 2)))), List_get(m2, 4)), any_add(any_num(((List_getNum(m1, 4) * List_getNum(m2, 1)) + (List_getNum(m1, 5) * List_getNum(m2, 3)))), List_get(m2, 5)));
	return NULL;
}

As3List *DisplayObject_invertMatrix(As3List *m)
{
	DisplayObject_invertInto(List_getNum(m, 0), List_getNum(m, 1), List_getNum(m, 2), List_getNum(m, 3), List_getNum(m, 4), List_getNum(m, 5));
	return LIST_NUMS(DisplayObject_iA, DisplayObject_iB, DisplayObject_iC, DisplayObject_iD, DisplayObject_iX, DisplayObject_iY);
	return NULL;
}

/* the inverse of (a, b, c, d, tx, ty) into iA..iY; a matrix with no inverse (det 0): 0, 0, 0, 0, -tx, -ty */
void DisplayObject_invertInto(Number a, Number b, Number c, Number d, Number tx, Number ty)
{
	Number det = NAN;
	Number na = NAN;
	Number nb = NAN;
	Number nc = NAN;
	Number nd = NAN;
	det = ((a * d) - (b * c));
	if (det == 0) {
		DisplayObject_iA = 0, DisplayObject_iB = 0, DisplayObject_iC = 0, DisplayObject_iD = 0, DisplayObject_iX = (-tx), DisplayObject_iY = (-ty);
		return;
	}
	na = ((Number)d / det);
	nb = ((Number)(-b) / det);
	nc = ((Number)(-c) / det);
	nd = ((Number)a / det);
	DisplayObject_iA = na, DisplayObject_iB = nb, DisplayObject_iC = nc, DisplayObject_iD = nd;
	DisplayObject_iX = (-(((na * tx) + (nc * ty))));
	DisplayObject_iY = (-(((nb * tx) + (nd * ty))));
}

/* this object's space to the space of the top of its tree (the stage when on it) */
As3List *DisplayObject_concatenatedMatrix(DisplayObject *self)
{
	AS3_SELF(self);
	DisplayObject_concatenatedNow((DisplayObject *)self);
	return LIST_NUMS(DisplayObject_cA, DisplayObject_cB, DisplayObject_cC, DisplayObject_cD, DisplayObject_cX, DisplayObject_cY);
	return NULL;
}

/* concatenatedMatrix() as six numbers in cA..cY, without Arrays (Flixel reads mouseX / mouseY every */
/* frame: globalToLocal); the arithmetic of localMatrix and concatMatrix, in the same order */
/* the 2x2 part of this object's own matrix (scale, rotation or a skew matrix), the one place it is */
/* worked out: localMatrix, matrixInTo, the bounds and concatenatedNow read it (audit DR1). Read lA..lD */
/* before the next call that may run localNow again. */
void DisplayObject_localNow(DisplayObject *self)
{
	AS3_SELF(self);
	if (self->_skew) {
		DisplayObject_lA = self->_ma, DisplayObject_lB = self->_mb, DisplayObject_lC = self->_mc, DisplayObject_lD = self->_md;
		return;
	}
	if (self->_rotation == 0) {
		DisplayObject_lA = self->scaleX, DisplayObject_lB = 0, DisplayObject_lC = 0, DisplayObject_lD = self->scaleY;
		return;
	}
	DisplayObject_lA = (self->_rotCos * self->scaleX), DisplayObject_lB = (self->_rotSin * self->scaleX), DisplayObject_lC = ((-self->_rotSin) * self->scaleY), DisplayObject_lD = (self->_rotCos * self->scaleY);
}

void DisplayObject_concatenatedNow(DisplayObject *self)
{
	Number a = NAN;
	Number b = NAN;
	Number c = NAN;
	Number d = NAN;
	Number tx = NAN;
	Number ty = NAN;
	DisplayObject *p = NULL;
	Number na = NAN;
	Number nb = NAN;
	Number nc = NAN;
	Number nd = NAN;
	Number nx = NAN;
	Number ny = NAN;
	AS3_SELF(self);
	DisplayObject_localNow((DisplayObject *)self);
	a = DisplayObject_lA;
	b = DisplayObject_lB;
	c = DisplayObject_lC;
	d = DisplayObject_lD;
	tx = self->x;
	ty = self->y;
	for (p = (DisplayObject *)self->_parent; p != NULL; p = (DisplayObject *)AS3_NN(DisplayObject *, p)->_parent) {
		DisplayObject_localNow((DisplayObject *)p);
		na = ((a * DisplayObject_lA) + (b * DisplayObject_lC));
		nb = ((a * DisplayObject_lB) + (b * DisplayObject_lD));
		nc = ((c * DisplayObject_lA) + (d * DisplayObject_lC));
		nd = ((c * DisplayObject_lB) + (d * DisplayObject_lD));
		nx = (((tx * DisplayObject_lA) + (ty * DisplayObject_lC)) + AS3_NN(DisplayObject *, p)->x);
		ny = (((tx * DisplayObject_lB) + (ty * DisplayObject_lD)) + AS3_NN(DisplayObject *, p)->y);
		a = na, b = nb, c = nc, d = nd, tx = nx, ty = ny;
	}
	DisplayObject_cA = a, DisplayObject_cB = b, DisplayObject_cC = c, DisplayObject_cD = d, DisplayObject_cX = tx, DisplayObject_cY = ty;
}

Point *DisplayObject_localToGlobal(DisplayObject *self, Point *point)
{
	AS3_SELF(self);
	if (point == NULL) {
		as3_throw(any_obj(TypeError_new("Error #2007: Parameter point must be non-null.", 2007)));
	}
	DisplayObject_concatenatedNow((DisplayObject *)self);
	return Point_alloc((((DisplayObject_cA * point->x) + (DisplayObject_cC * point->y)) + DisplayObject_cX), (((DisplayObject_cB * point->x) + (DisplayObject_cD * point->y)) + DisplayObject_cY));
	return NULL;
}

Point *DisplayObject_globalToLocal(DisplayObject *self, Point *point)
{
	AS3_SELF(self);
	if (point == NULL) {
		as3_throw(any_obj(TypeError_new("Error #2007: Parameter point must be non-null.", 2007)));
	}
	DisplayObject_concatenatedNow((DisplayObject *)self);
	DisplayObject_invertInto(DisplayObject_cA, DisplayObject_cB, DisplayObject_cC, DisplayObject_cD, DisplayObject_cX, DisplayObject_cY);
	return Point_alloc((((DisplayObject_iA * point->x) + (DisplayObject_iC * point->y)) + DisplayObject_iX), (((DisplayObject_iB * point->x) + (DisplayObject_iD * point->y)) + DisplayObject_iY));
	return NULL;
}

/* the object's own content in its own space: [left, top, right, bottom], or null when it has */
/* none (Bitmap: its picture; a container: nothing of its own) */
As3List *DisplayObject_contentRect(DisplayObject *self)
{
	AS3_SELF(self);
	return NULL;
	return NULL;
}

/* the content's own rectangle in its own space into boxL..boxB; false: it has none */
bool DisplayObject_contentBox(DisplayObject *self)
{
	As3List *r = NULL;
	AS3_SELF(self);
	r = V_DisplayObject_contentRect(self);
	if (r == NULL) {
		return false;
	}
	DisplayObject_boxL = List_getNum(r, 0);
	DisplayObject_boxT = List_getNum(r, 1);
	DisplayObject_boxR = List_getNum(r, 2);
	DisplayObject_boxB = List_getNum(r, 3);
	return true;
	return false;
}

void DisplayObject_accPoint(Number px, Number py)
{
	if (!DisplayObject_accAny) {
		DisplayObject_accL = px;
		DisplayObject_accT = py;
		DisplayObject_accR = px;
		DisplayObject_accB = py;
		DisplayObject_accAny = true;
	} else {
		DisplayObject_accL = Math_min(DisplayObject_accL, px);
		DisplayObject_accT = Math_min(DisplayObject_accT, py);
		DisplayObject_accR = Math_max(DisplayObject_accR, px);
		DisplayObject_accB = Math_max(DisplayObject_accB, py);
	}
}

/* the object's own content (no children) through (a, b, c, d, tx, ty), added to the bounds */
void DisplayObject_addContentBounds(DisplayObject *self, Number a, Number b, Number c, Number d, Number tx, Number ty)
{
	Number l = NAN;
	Number t = NAN;
	Number r = NAN;
	Number bo = NAN;
	AS3_SELF(self);
	if (!(V_DisplayObject_contentBox(self))) {
		return;
	}
	l = DisplayObject_boxL;
	t = DisplayObject_boxT;
	r = DisplayObject_boxR;
	bo = DisplayObject_boxB;
	DisplayObject_accPoint((((a * l) + (c * t)) + tx), (((b * l) + (d * t)) + ty));
	DisplayObject_accPoint((((a * r) + (c * t)) + tx), (((b * r) + (d * t)) + ty));
	DisplayObject_accPoint((((a * l) + (c * bo)) + tx), (((b * l) + (d * bo)) + ty));
	DisplayObject_accPoint((((a * r) + (c * bo)) + tx), (((b * r) + (d * bo)) + ty));
}

/* the content and every child through (a, b, c, d, tx, ty) (DisplayObjectContainer adds the children) */
void DisplayObject_addBounds(DisplayObject *self, Number a, Number b, Number c, Number d, Number tx, Number ty)
{
	AS3_SELF(self);
	DisplayObject_addContentBounds((DisplayObject *)self, a, b, c, d, tx, ty);
}

/* the corners of what addBounds counts through the matrix, added to a container's outline (DisplayObjectContainer.outline) */
void DisplayObject_addPoints(DisplayObject *self, As3List *to, Number a, Number b, Number c, Number d, Number tx, Number ty)
{
	AS3_SELF(self);
	if (V_DisplayObject_contentBox(self)) {
		GraphicsRaster_pointsCorners(to, DisplayObject_boxL, DisplayObject_boxT, DisplayObject_boxR, DisplayObject_boxB, a, b, c, d, tx, ty);
	}
}

void DisplayObject_addPointsAsChild(DisplayObject *self, As3List *to, Number a, Number b, Number c, Number d, Number tx, Number ty)
{
	Number la = NAN;
	Number lb = NAN;
	Number lc = NAN;
	Number ld = NAN;
	AS3_SELF(self);
	DisplayObject_localNow((DisplayObject *)self);
	la = DisplayObject_lA;
	lb = DisplayObject_lB;
	lc = DisplayObject_lC;
	ld = DisplayObject_lD;
	V_DisplayObject_addPoints(self, to, ((la * a) + (lb * c)), ((la * b) + (lb * d)), ((lc * a) + (ld * c)), ((lc * b) + (ld * d)), (((self->x * a) + (self->y * c)) + tx), (((self->x * b) + (self->y * d)) + ty));
}

/* an outline through the matrix, added to the bounds */
void DisplayObject_accOutline(As3List *points, Number a, Number b, Number c, Number d, Number tx, Number ty)
{
	Number _t1;
	Number _t2;
	if (!(GraphicsRaster_pointsBox((const As3List *)points, a, b, c, d, tx, ty))) {
		return;
	}
	_t1 = GraphicsRaster_boxL(), DisplayObject_accPoint(_t1, GraphicsRaster_boxT());
	_t2 = GraphicsRaster_boxR(), DisplayObject_accPoint(_t2, GraphicsRaster_boxB());
}

/* through this object's own matrix (localMatrix), then (a, b, c, d, tx, ty): concatMatrix(localMatrix(), m) */
void DisplayObject_addBoundsAsChild(DisplayObject *self, Number a, Number b, Number c, Number d, Number tx, Number ty)
{
	Number la = NAN;
	Number lb = NAN;
	Number lc = NAN;
	Number ld = NAN;
	AS3_SELF(self);
	DisplayObject_localNow((DisplayObject *)self);
	la = DisplayObject_lA;
	lb = DisplayObject_lB;
	lc = DisplayObject_lC;
	ld = DisplayObject_lD;
	V_DisplayObject_addBounds(self, ((la * a) + (lb * c)), ((la * b) + (lb * d)), ((lc * a) + (ld * c)), ((lc * b) + (ld * d)), (((self->x * a) + (self->y * c)) + tx), (((self->x * b) + (self->y * d)) + ty));
}

/* the bounds through this object's own matrix only (width, height) */
void DisplayObject_addBoundsLocal(DisplayObject *self)
{
	Number la = NAN;
	Number lb = NAN;
	Number lc = NAN;
	Number ld = NAN;
	AS3_SELF(self);
	DisplayObject_localNow((DisplayObject *)self);
	la = DisplayObject_lA;
	lb = DisplayObject_lB;
	lc = DisplayObject_lC;
	ld = DisplayObject_lD;
	V_DisplayObject_addBounds(self, la, lb, lc, ld, self->x, self->y);
}

/* one measure: what was being added up around it is kept (a contentRect may measure another object) */
bool DisplayObject_boundsMeasure(DisplayObject *self, int32_t how, Number a, Number b, Number c, Number d, Number tx, Number ty)
{
	Number sL = NAN;
	Number sT = NAN;
	Number sR = NAN;
	Number sB = NAN;
	bool sAny = false;
	bool any = false;
	AS3_SELF(self);
	sL = DisplayObject_accL;
	sT = DisplayObject_accT;
	sR = DisplayObject_accR;
	sB = DisplayObject_accB;
	sAny = DisplayObject_accAny;
	DisplayObject_accAny = false;
	if (how == 0) {
		V_DisplayObject_addBounds(self, a, b, c, d, tx, ty);
	} else if (how == 1) {
		DisplayObject_addContentBounds((DisplayObject *)self, a, b, c, d, tx, ty);
	} else {
		DisplayObject_addBoundsLocal((DisplayObject *)self);
	}
	any = DisplayObject_accAny;
	DisplayObject_measL = DisplayObject_accL, DisplayObject_measT = DisplayObject_accT, DisplayObject_measR = DisplayObject_accR, DisplayObject_measB = DisplayObject_accB;
	DisplayObject_accL = sL, DisplayObject_accT = sT, DisplayObject_accR = sR, DisplayObject_accB = sB, DisplayObject_accAny = sAny;
	return any;
	return false;
}

/* the bounds of the content and of every child, through m: [left, top, right, bottom] or null */
As3List *DisplayObject_boundsThrough(DisplayObject *self, As3List *m)
{
	AS3_SELF(self);
	if (!(DisplayObject_boundsMeasure((DisplayObject *)self, 0, List_getNum(m, 0), List_getNum(m, 1), List_getNum(m, 2), List_getNum(m, 3), List_getNum(m, 4), List_getNum(m, 5)))) {
		return NULL;
	}
	return LIST_NUMS(DisplayObject_measL, DisplayObject_measT, DisplayObject_measR, DisplayObject_measB);
	return NULL;
}

/* the bounds of the object's own content only (no children), through m */
As3List *DisplayObject_contentBoundsThrough(DisplayObject *self, As3List *m)
{
	AS3_SELF(self);
	if (!(DisplayObject_boundsMeasure((DisplayObject *)self, 1, List_getNum(m, 0), List_getNum(m, 1), List_getNum(m, 2), List_getNum(m, 3), List_getNum(m, 4), List_getNum(m, 5)))) {
		return NULL;
	}
	return LIST_NUMS(DisplayObject_measL, DisplayObject_measT, DisplayObject_measR, DisplayObject_measB);
	return NULL;
}

As3List *DisplayObject_unionBounds(As3List *a, As3List *b)
{
	Number _t1;
	Number _t2;
	Number _t3;
	if (a == NULL) {
		return b;
	}
	if (b == NULL) {
		return a;
	}
	return (_t1 = Math_min(List_getNum(a, 0), List_getNum(b, 0)), _t2 = Math_min(List_getNum(a, 1), List_getNum(b, 1)), _t3 = Math_max(List_getNum(a, 2), List_getNum(b, 2)), LIST_NUMS(_t1, _t2, _t3, Math_max(List_getNum(a, 3), List_getNum(b, 3))));
	return NULL;
}

/* boundsMeasure for the game: with Flash's numbers for the lines (Graphics.asked) */
bool DisplayObject_askedMeasure(DisplayObject *self, int32_t how, Number a, Number b, Number c, Number d, Number tx, Number ty)
{
	bool ok = false;
	AS3_SELF(self);
	Graphics_asked = true;
	ok = DisplayObject_boundsMeasure((DisplayObject *)self, how, a, b, c, d, tx, ty);
	Graphics_asked = false;
	return ok;
	return false;
}

Rectangle *DisplayObject_getBounds(DisplayObject *self, DisplayObject *targetCoordinateSpace)
{
	bool ok = false;
	Number a = NAN;
	Number b = NAN;
	Number c = NAN;
	Number d = NAN;
	Number tx = NAN;
	Number ty = NAN;
	Number ia = NAN;
	Number ib = NAN;
	Number ic = NAN;
	Number id = NAN;
	Number itx = NAN;
	Number ity = NAN;
	AS3_SELF(self);
	/* null is the object's own space, as itself (Ruffle: the object when the argument is not one). It was */
	/* the stage's space (code scan KS-66) */
	if ((targetCoordinateSpace == NULL) || (targetCoordinateSpace == self)) {
		ok = DisplayObject_askedMeasure((DisplayObject *)self, 0, 1, 0, 0, 1, 0, 0);
	} else {
		DisplayObject_concatenatedNow((DisplayObject *)self);
		a = DisplayObject_cA;
		b = DisplayObject_cB;
		c = DisplayObject_cC;
		d = DisplayObject_cD;
		tx = DisplayObject_cX;
		ty = DisplayObject_cY;
		DisplayObject_concatenatedNow((DisplayObject *)targetCoordinateSpace);
		DisplayObject_invertInto(DisplayObject_cA, DisplayObject_cB, DisplayObject_cC, DisplayObject_cD, DisplayObject_cX, DisplayObject_cY);
		ia = DisplayObject_iA;
		ib = DisplayObject_iB;
		ic = DisplayObject_iC;
		id = DisplayObject_iD;
		itx = DisplayObject_iX;
		ity = DisplayObject_iY;
		ok = DisplayObject_askedMeasure((DisplayObject *)self, 0, ((a * ia) + (b * ic)), ((a * ib) + (b * id)), ((c * ia) + (d * ic)), ((c * ib) + (d * id)), (((tx * ia) + (ty * ic)) + itx), (((tx * ib) + (ty * id)) + ity));
	}
	if (!ok) {
		return Rectangle_alloc(0, 0, 0, 0);
	}
	return Rectangle_alloc(DisplayObject_measL, DisplayObject_measT, (DisplayObject_measR - DisplayObject_measL), (DisplayObject_measB - DisplayObject_measT));
	return NULL;
}

Rectangle *DisplayObject_getRect(DisplayObject *self, DisplayObject *targetCoordinateSpace)
{
	AS3_SELF(self);
	return DisplayObject_getBounds((DisplayObject *)self, targetCoordinateSpace);
	return NULL;
}

Number DisplayObject_get_width(DisplayObject *self)
{
	AS3_SELF(self);
	return (DisplayObject_askedMeasure((DisplayObject *)self, 2, 0, 0, 0, 0, 0, 0) ? (DisplayObject_measR - DisplayObject_measL) : 0);
	return NAN;
}

void DisplayObject_set_width(DisplayObject *self, Number value)
{
	Number w = NAN;
	AS3_SELF(self);
	w = V_DisplayObject_get_width(self);
	if ((w != 0) && (self->scaleX != 0)) {
		as3_shown_num(&self->scaleX, offsetof(DisplayObject, scaleX), ((Number)value / (((Number)w / self->scaleX))));
	} else if (((((self->scaleX == 0) && !self->_skew) && (self->_rotation == 0)) && DisplayObject_askedMeasure((DisplayObject *)self, 0, 1, 0, 0, 1, 0, 0)) && (DisplayObject_measR != DisplayObject_measL)) {
		/* scaleX 0: the width comes from the unscaled bounds, as in Flash (Ruffle comparison RF-24); it did nothing */
		as3_shown_num(&self->scaleX, offsetof(DisplayObject, scaleX), ((Number)value / ((DisplayObject_measR - DisplayObject_measL))));
	} else if (!(DisplayObject_askedMeasure((DisplayObject *)self, 0, 1, 0, 0, 1, 0, 0))) {
		as3_shown_num(&self->scaleX, offsetof(DisplayObject, scaleX), (as3_shown_num(&self->scaleY, offsetof(DisplayObject, scaleY), 0)));
		/* nothing to measure: gone, also what is put in later (Flash Player 32, T_SizeOfEmpty) */
	}
}

Number DisplayObject_get_height(DisplayObject *self)
{
	AS3_SELF(self);
	return (DisplayObject_askedMeasure((DisplayObject *)self, 2, 0, 0, 0, 0, 0, 0) ? (DisplayObject_measB - DisplayObject_measT) : 0);
	return NAN;
}

void DisplayObject_set_height(DisplayObject *self, Number value)
{
	Number h = NAN;
	AS3_SELF(self);
	h = V_DisplayObject_get_height(self);
	if ((h != 0) && (self->scaleY != 0)) {
		as3_shown_num(&self->scaleY, offsetof(DisplayObject, scaleY), ((Number)value / (((Number)h / self->scaleY))));
	} else if (((((self->scaleY == 0) && !self->_skew) && (self->_rotation == 0)) && DisplayObject_askedMeasure((DisplayObject *)self, 0, 1, 0, 0, 1, 0, 0)) && (DisplayObject_measB != DisplayObject_measT)) {
		/* scaleY 0: the height comes from the unscaled bounds, as in Flash (Ruffle comparison RF-24); it did nothing */
		as3_shown_num(&self->scaleY, offsetof(DisplayObject, scaleY), ((Number)value / ((DisplayObject_measB - DisplayObject_measT))));
	} else if (!(DisplayObject_askedMeasure((DisplayObject *)self, 0, 1, 0, 0, 1, 0, 0))) {
		as3_shown_num(&self->scaleX, offsetof(DisplayObject, scaleX), (as3_shown_num(&self->scaleY, offsetof(DisplayObject, scaleY), 0)));
		/* nothing to measure: gone, also what is put in later (Flash Player 32, T_SizeOfEmpty) */
	}
}

/* Transform stage coordinates into this object's local space without heap allocation. */
/* Returns false when any ancestor is collapsed (zero scale or singular matrix). */
bool DisplayObject_stageToLocalXY(DisplayObject *self, Number sx, Number sy)
{
	Number ax = NAN;
	Number ay = NAN;
	Number tx = NAN;
	Number ty = NAN;
	Number ma = NAN;
	Number mb = NAN;
	Number mc = NAN;
	Number md = NAN;
	Number mtx = NAN;
	Number mty = NAN;
	bool rotated = false;
	DisplayObject *p = NULL;
	Number na = NAN;
	Number nb = NAN;
	Number nc = NAN;
	Number nd = NAN;
	Number nx = NAN;
	Number ny = NAN;
	Number rna = NAN;
	Number rnb = NAN;
	Number rnc = NAN;
	Number rnd = NAN;
	Number rnx = NAN;
	Number rny = NAN;
	Number det = NAN;
	Number dx = NAN;
	Number dy = NAN;
	AS3_SELF(self);
	ax = 1;
	ay = 1;
	tx = 0;
	ty = 0;
	ma = 1;
	mb = 0;
	mc = 0;
	md = 1;
	mtx = 0;
	mty = 0;
	rotated = false;
	for (p = self; p != NULL; p = (DisplayObject *)AS3_NN(DisplayObject *, p)->_parent) {
		if (AS3_NN(DisplayObject *, p)->_skew) {
			if (((AS3_NN(DisplayObject *, p)->_ma * AS3_NN(DisplayObject *, p)->_md) - (AS3_NN(DisplayObject *, p)->_mb * AS3_NN(DisplayObject *, p)->_mc)) == 0) {
				return false;
			}
			if (!rotated) {
				ma = ax;
				mb = 0;
				mc = 0;
				md = ay;
				mtx = tx;
				mty = ty;
				rotated = true;
			}
			na = ((ma * AS3_NN(DisplayObject *, p)->_ma) + (mb * AS3_NN(DisplayObject *, p)->_mc));
			nb = ((ma * AS3_NN(DisplayObject *, p)->_mb) + (mb * AS3_NN(DisplayObject *, p)->_md));
			nc = ((mc * AS3_NN(DisplayObject *, p)->_ma) + (md * AS3_NN(DisplayObject *, p)->_mc));
			nd = ((mc * AS3_NN(DisplayObject *, p)->_mb) + (md * AS3_NN(DisplayObject *, p)->_md));
			nx = (((mtx * AS3_NN(DisplayObject *, p)->_ma) + (mty * AS3_NN(DisplayObject *, p)->_mc)) + AS3_NN(DisplayObject *, p)->x);
			ny = (((mtx * AS3_NN(DisplayObject *, p)->_mb) + (mty * AS3_NN(DisplayObject *, p)->_md)) + AS3_NN(DisplayObject *, p)->y);
			ma = na;
			mb = nb;
			mc = nc;
			md = nd;
			mtx = nx;
			mty = ny;
		} else {
			if ((AS3_NN(DisplayObject *, p)->scaleX == 0) || (AS3_NN(DisplayObject *, p)->scaleY == 0)) {
				return false;
			}
			if (!rotated && (AS3_NN(DisplayObject *, p)->_rotation == 0)) {
				ax *= AS3_NN(DisplayObject *, p)->scaleX;
				ay *= AS3_NN(DisplayObject *, p)->scaleY;
				tx = ((tx * AS3_NN(DisplayObject *, p)->scaleX) + AS3_NN(DisplayObject *, p)->x);
				ty = ((ty * AS3_NN(DisplayObject *, p)->scaleY) + AS3_NN(DisplayObject *, p)->y);
			} else {
				if (!rotated) {
					ma = ax;
					mb = 0;
					mc = 0;
					md = ay;
					mtx = tx;
					mty = ty;
					rotated = true;
				}
				DisplayObject_localNow((DisplayObject *)p);
				rna = ((ma * DisplayObject_lA) + (mb * DisplayObject_lC));
				rnb = ((ma * DisplayObject_lB) + (mb * DisplayObject_lD));
				rnc = ((mc * DisplayObject_lA) + (md * DisplayObject_lC));
				rnd = ((mc * DisplayObject_lB) + (md * DisplayObject_lD));
				rnx = (((mtx * DisplayObject_lA) + (mty * DisplayObject_lC)) + AS3_NN(DisplayObject *, p)->x);
				rny = (((mtx * DisplayObject_lB) + (mty * DisplayObject_lD)) + AS3_NN(DisplayObject *, p)->y);
				ma = rna;
				mb = rnb;
				mc = rnc;
				md = rnd;
				mtx = rnx;
				mty = rny;
			}
		}
	}
	if (!rotated) {
		DisplayObject_hitLocalX = ((Number)((sx - tx)) / ax);
		DisplayObject_hitLocalY = ((Number)((sy - ty)) / ay);
		return true;
	}
	det = ((ma * md) - (mb * mc));
	if (det == 0) {
		return false;
	}
	dx = (sx - mtx);
	dy = (sy - mty);
	DisplayObject_hitLocalX = ((Number)(((md * dx) - (mc * dy))) / det);
	DisplayObject_hitLocalY = ((Number)((((-mb) * dx) + (ma * dy))) / det);
	return true;
	return false;
}

bool DisplayObject_contentHitTest(DisplayObject *self, Number lx, Number ly)
{
	AS3_SELF(self);
	if (!(V_DisplayObject_contentBox(self))) {
		return false;
	}
	return ((((lx >= DisplayObject_boxL) && (lx < DisplayObject_boxR)) && (ly >= DisplayObject_boxT)) && (ly < DisplayObject_boxB));
	return false;
}

bool DisplayObject_hitTestLocal(DisplayObject *self, Number lx, Number ly)
{
	AS3_SELF(self);
	return V_DisplayObject_contentHitTest(self, lx, ly);
	return false;
}

bool DisplayObject_hitTestFromParent(DisplayObject *self, Number px, Number py)
{
	Number lx = NAN;
	Number ly = NAN;
	Number det = NAN;
	Number sdx = NAN;
	Number sdy = NAN;
	Number dx = NAN;
	Number dy = NAN;
	AS3_SELF(self);
	if (self->_skew) {
		det = ((self->_ma * self->_md) - (self->_mb * self->_mc));
		if (det == 0) {
			return false;
		}
		sdx = (px - self->x);
		sdy = (py - self->y);
		lx = ((Number)(((self->_md * sdx) - (self->_mc * sdy))) / det);
		ly = ((Number)((((-self->_mb) * sdx) + (self->_ma * sdy))) / det);
	} else {
		if ((self->scaleX == 0) || (self->scaleY == 0)) {
			return false;
		}
		if (self->_rotation == 0) {
			lx = ((Number)((px - self->x)) / self->scaleX);
			ly = ((Number)((py - self->y)) / self->scaleY);
		} else {
			dx = (px - self->x);
			dy = (py - self->y);
			lx = ((Number)(((dx * self->_rotCos) + (dy * self->_rotSin))) / self->scaleX);
			ly = ((Number)((((-dx) * self->_rotSin) + (dy * self->_rotCos))) / self->scaleY);
		}
	}
	return V_DisplayObject_hitTestLocal(self, lx, ly);
	return false;
}

/* Does (px, py) in this object's parent space fall inside this object's bounds? */
/* Zero allocation; matches boundsThrough(localMatrix()). */
bool DisplayObject_hitTestBoundsFromParent(DisplayObject *self, Number px, Number py)
{
	AS3_SELF(self);
	return ((((DisplayObject_boundsMeasure((DisplayObject *)self, 2, 0, 0, 0, 0, 0, 0) && (px >= DisplayObject_measL)) && (px < DisplayObject_measR)) && (py >= DisplayObject_measT)) && (py < DisplayObject_measB));
	return false;
}

/* shapeFlag is taken as false: the bounding box decides */
bool DisplayObject_hitTestPoint(DisplayObject *self, Number x, Number y, bool shapeFlag)
{
	Stage *top = NULL;
	AS3_SELF(self);
	if (!(isfinite((Number)x)) || !(isfinite((Number)y))) {
		return false;
	}
	/* no place touches nothing (Super Mario 63's title: its Star Coins ask where a missing player is) */
	if (shapeFlag) {
		/* (the shapes of what is in no display list are never hit, nor the Stage's own: Flash Player 32, T_HitOffStage) */
		top = DisplayObject_nativeStage((DisplayObject *)self);
		return (((top != NULL) && ((void *)top != (void *)self)) && DisplayObject_hitShapeAt((DisplayObject *)self, x, y));
	}
	DisplayObject_concatenatedNow((DisplayObject *)self);
	return ((((DisplayObject_boundsMeasure((DisplayObject *)self, 0, DisplayObject_cA, DisplayObject_cB, DisplayObject_cC, DisplayObject_cD, DisplayObject_cX, DisplayObject_cY) && (x >= DisplayObject_measL)) && (x <= DisplayObject_measR)) && (y >= DisplayObject_measT)) && (y <= DisplayObject_measB));
	return false;
}

/* Flash asks for a whole Stage pixel, half to the even one, and a point on an edge is in on the right and top ones, out on the left */
/* and bottom ones: an eighth of a pixel left and down of it gives both. Flash Player 32 does so for a drawing, its holes, a */
/* SWF's shape and a Bitmap, scaled or not (T_HitHoleEdge). For a clip of an AS2 movie too (avm1.c clip_hit) */
bool DisplayObject_hitShapeAt(DisplayObject *self, Number x, Number y)
{
	Number _t1;
	AS3_SELF(self);
	return ((isfinite((Number)x) && isfinite((Number)y)) && (_t1 = (DisplayObject_wholePixel(x) - 0.125), DisplayObject_hitShape((DisplayObject *)self, _t1, (DisplayObject_wholePixel(y) + 0.125))));
	return false;
}

/* the shape at a stage point as it is, inside the mask */
bool DisplayObject_hitShape(DisplayObject *self, Number x, Number y)
{
	AS3_SELF(self);
	return (((((self->_mask == NULL) || DisplayObject_hitShape((DisplayObject *)self->_mask, x, y))) && DisplayObject_stageToLocalXY((DisplayObject *)self, x, y)) && V_DisplayObject_hitTestLocal(self, DisplayObject_hitLocalX, DisplayObject_hitLocalY));
	return false;
}

Number DisplayObject_wholePixel(Number v)
{
	Number down = NAN;
	Number part = NAN;
	v = ((Number)(as3_floor((v * 20))) / 20);
	/* (twips) */
	down = as3_floor(v);
	part = (v - down);
	return (((part > 0.5) || (((part == 0.5) && (as3_mod(down, 2) != 0)))) ? (down + 1) : down);
	return NAN;
}

/* getObjectsUnderPoint, from the top down: what is above gives its matrix, and nothing inside an object is looked at when the point */
/* is not in that object's box. (Each object went up to the stage for its own matrix, whatever the point: Battle Panic asks in */
/* every frame of a battle, half of its 30 ms: Azahar, 2026-12-24, T_UnderPoint) */
void DisplayObject_underHere(DisplayObject *self, As3List *out, Number x, Number y)
{
	AS3_SELF(self);
	DisplayObject_concatenatedNow((DisplayObject *)self);
	V_DisplayObject_underChildren(self, out, x, y, DisplayObject_cA, DisplayObject_cB, DisplayObject_cC, DisplayObject_cD, DisplayObject_cX, DisplayObject_cY);
}

void DisplayObject_underChildren(DisplayObject *self, As3List *out, Number x, Number y, Number a, Number b, Number c, Number d, Number tx, Number ty)
{
	AS3_SELF(self);
}

void DisplayObject_underInto(DisplayObject *self, As3List *out, Number x, Number y, Number a, Number b, Number c, Number d, Number tx, Number ty)
{
	Number la = NAN;
	Number lb = NAN;
	Number lc = NAN;
	Number ld = NAN;
	Number na = NAN;
	Number nb = NAN;
	Number nc = NAN;
	Number nd = NAN;
	Number nx = NAN;
	Number ny = NAN;
	AS3_SELF(self);
	DisplayObject_localNow((DisplayObject *)self);
	la = DisplayObject_lA;
	lb = DisplayObject_lB;
	lc = DisplayObject_lC;
	ld = DisplayObject_lD;
	na = ((la * a) + (lb * c));
	nb = ((la * b) + (lb * d));
	nc = ((lc * a) + (ld * c));
	nd = ((lc * b) + (ld * d));
	nx = (((self->x * a) + (self->y * c)) + tx);
	ny = (((self->x * b) + (self->y * d)) + ty);
	if ((((!(DisplayObject_boundsMeasure((DisplayObject *)self, 0, na, nb, nc, nd, nx, ny)) || (x < (DisplayObject_measL - DisplayObject_NEAR))) || (x >= (DisplayObject_measR + DisplayObject_NEAR))) || (y < (DisplayObject_measT - DisplayObject_NEAR))) || (y >= (DisplayObject_measB + DisplayObject_NEAR))) {
		return;
	}
	if ((((x >= DisplayObject_measL) && (x < DisplayObject_measR)) && (y >= DisplayObject_measT)) && (y < DisplayObject_measB)) {
		List_push(AS3_NN(As3List *, out), any_obj(self));
	}
	V_DisplayObject_underChildren(self, out, x, y, na, nb, nc, nd, nx, ny);
}

/* What the mouse goes to (DisplayObjectContainer.mouseTargetAt): the same as */
/* hitTestPoint, except where the mouse's area is not what is drawn -- a SimpleButton's */
/* is its hitTestState (Flash: mouse picking and hitTestPoint differ there). */
bool DisplayObject_mouseHitTest(DisplayObject *self, Number x, Number y)
{
	AS3_SELF(self);
	return V_DisplayObject_hitTestPoint(self, x, y, false);
	return false;
}

/* a StaticText's characters (TextSnapshot), null for anything else */
const char *DisplayObject_staticText(DisplayObject *self)
{
	AS3_SELF(self);
	return NULL;
	return NULL;
}

/* ---- drawing (the Stage onto the screen, BitmapData.draw(displayObject)) -------------------- */
/* m: this object's space -> the target's pixels [a, b, c, d, tx, ty]; ct: the colour */
/* transform so far [redMul, greenMul, blueMul, alphaMul, redOff, greenOff, blueOff, alphaOff]. */
/* the object's own content (Bitmap: its picture, TextField: its text); children are drawn by */
/* DisplayObjectContainer.renderTree */
void DisplayObject_renderContent(DisplayObject *self, BitmapData *target, Matrix *m, ColorTransform *ct)
{
	AS3_SELF(self);
}

void DisplayObject_renderTree(DisplayObject *self, BitmapData *target, Matrix *m, ColorTransform *ct)
{
	AS3_SELF(self);
	V_DisplayObject_drawContent(self, target, m, ct);
}

void DisplayObject_maskOnto(DisplayObject *self, BitmapData *layer, Matrix *m)
{
	bool was = false;
	AS3_SELF(self);
	was = DisplayObject_asMask;
	DisplayObject_asMask = !((DisplayObject_get_cacheAsBitmap(self) && DisplayObject_get_cacheAsBitmap(self->_mask)));
	V_DisplayObject_renderTree(self->_mask, layer, m, NULL);
	DisplayObject_asMask = was;
}

void DisplayObject_renderClipped(DisplayObject *self, BitmapData *target, Matrix *m, ColorTransform *ct)
{
	Number l = NAN;
	Number t = NAN;
	Number r = NAN;
	Number bo = NAN;
	Number cx = NAN;
	Number cy = NAN;
	Number ka = NAN;
	Number kb = NAN;
	Number kc = NAN;
	Number kd = NAN;
	Number kx = NAN;
	Number ky = NAN;
	bool upright = false;
	Number sa = NAN;
	Number sb = NAN;
	Number sc = NAN;
	Number sd = NAN;
	Number sx = NAN;
	Number sy = NAN;
	As3List *solid = NULL;
	int32_t x0 = 0;
	int32_t y0_ = 0;
	int32_t x1 = 0;
	int32_t y1_ = 0;
	int32_t w = 0;
	int32_t h = 0;
	As3List *cm = NULL;
	As3List *maskM = NULL;
	Rectangle *area = NULL;
	Point *origin = NULL;
	Number key = NAN;
	int32_t y = 0;
	int32_t x = 0;
	int32_t cutsWere = 0;
	bool recorded = false;
	BitmapData *content = NULL;
	BitmapData *shown = NULL;
	BitmapData *maskLayer = NULL;
	BitmapData *_t1;
	Matrix *_t2;
	BitmapData *_t3;
	As3List *_t4;
	As3List *_t5;
	ColorTransform *_t6;
	int32_t _t7;
	int32_t _t8;
	int32_t _t9;
	BitmapData *_t10;
	Matrix *_t11;
	BitmapData *_t12;
	Rectangle _t13;
	BitmapData *_t14;
	BitmapData *_t15;
	Rectangle *_t16;
	Point *_t17;
	AS3_SELF(self);
	DisplayObject_keepsLayers((DisplayObject *)self);
	/* where it can be seen, on the target. The cheap questions come first and make no Arrays: the comic page of Icarus */
	/* Needs is 41 masked panels wide, of which a few are on the screen (12.7 ms a frame in Azahar, 2026-12-22) */
	l = 0;
	t = 0;
	r = target->width;
	bo = target->height;
	cx = m->tx;
	cy = m->ty;
	ka = 1;
	kb = 0;
	kc = 0;
	kd = 1;
	kx = 0;
	ky = 0;
	upright = true;
	/* all that cuts it is an upright filled rectangle */
	if (self->scrollRect != NULL) {
		upright = ((m->b == 0) && (m->c == 0));
		cx = ((((-self->scrollRect->x) * m->a) + ((-self->scrollRect->y) * m->c)) + m->tx);
		cy = ((((-self->scrollRect->x) * m->b) + ((-self->scrollRect->y) * m->d)) + m->ty);
		DisplayObject_throughRect(0, 0, self->scrollRect->width, self->scrollRect->height, m->a, m->b, m->c, m->d, m->tx, m->ty);
		l = Math_max(l, DisplayObject_measL), t = Math_max(t, DisplayObject_measT), r = Math_min(r, DisplayObject_measR), bo = Math_min(bo, DisplayObject_measB);
	}
	if (self->_mask != NULL) {
		/* the stage -> target transform, then the mask where it is on the stage */
		DisplayObject_concatenatedNow((DisplayObject *)self);
		DisplayObject_invertInto(DisplayObject_cA, DisplayObject_cB, DisplayObject_cC, DisplayObject_cD, DisplayObject_cX, DisplayObject_cY);
		sa = ((DisplayObject_iA * m->a) + (DisplayObject_iB * m->c));
		sb = ((DisplayObject_iA * m->b) + (DisplayObject_iB * m->d));
		sc = ((DisplayObject_iC * m->a) + (DisplayObject_iD * m->c));
		sd = ((DisplayObject_iC * m->b) + (DisplayObject_iD * m->d));
		sx = (((DisplayObject_iX * m->a) + (DisplayObject_iY * m->c)) + m->tx);
		sy = (((DisplayObject_iX * m->b) + (DisplayObject_iY * m->d)) + m->ty);
		DisplayObject_concatenatedNow((DisplayObject *)self->_mask);
		ka = ((DisplayObject_cA * sa) + (DisplayObject_cB * sc)), kb = ((DisplayObject_cA * sb) + (DisplayObject_cB * sd)), kc = ((DisplayObject_cC * sa) + (DisplayObject_cD * sc)), kd = ((DisplayObject_cC * sb) + (DisplayObject_cD * sd));
		kx = (((DisplayObject_cX * sa) + (DisplayObject_cY * sc)) + sx), ky = (((DisplayObject_cX * sb) + (DisplayObject_cY * sd)) + sy);
		/* (Flash: how transparent a mask is counts only when both are cached as bitmaps. The room of Every day the same */
		/* dream, under a mask of 91 %, was 9 % too dark) */
		solid = ((((kb != 0) || (kc != 0)) || ((DisplayObject_get_cacheAsBitmap(self) && DisplayObject_get_cacheAsBitmap(self->_mask)))) ? NULL : V_DisplayObject_solidRect(self->_mask));
		if (solid != NULL) {
			DisplayObject_throughRect(List_getNum(solid, 0), List_getNum(solid, 1), List_getNum(solid, 2), List_getNum(solid, 3), ka, kb, kc, kd, kx, ky);
		} else {
			upright = false;
			if (!(DisplayObject_boundsMeasure((DisplayObject *)self->_mask, 0, ka, kb, kc, kd, kx, ky))) {
				return;
			}
		}
		l = Math_max(l, DisplayObject_measL), t = Math_max(t, DisplayObject_measT), r = Math_min(r, DisplayObject_measR), bo = Math_min(bo, DisplayObject_measB);
	}
	if (!(((r > l) && (bo > t)))) {
		return;
	}
	/* an upright rectangle: the GPU cuts to it by itself, no layers (NativePicture.clipBegin) */
	if (upright && NativePicture_clipBegin(target, (Number)(l), (Number)(t), (Number)((r - l)), (Number)((bo - t)))) {
		_t1 = target, _t2 = ((self->scrollRect == NULL) ? m : as3_copy((Matrix[]){{m->a, m->b, m->c, m->d, cx, cy}}, sizeof(Matrix))), V_DisplayObject_renderTree(self, _t1, _t2, ct);
		NativePicture_clipEnd();
		return;
	}
	if (self->scrollRect == NULL) {
		if (!(DisplayObject_boundsMeasure((DisplayObject *)self, 0, m->a, m->b, m->c, m->d, m->tx, m->ty))) {
			return;
		}
		DisplayObject__reachX = (DisplayObject__reachY = 0);
		V_DisplayObject_filterReach(self, 0, 0);
		/* (and what the filters in it paint around it) */
		l = Math_max(l, (DisplayObject_measL - DisplayObject__reachX)), t = Math_max(t, (DisplayObject_measT - DisplayObject__reachY));
		r = Math_min(r, (DisplayObject_measR + DisplayObject__reachX)), bo = Math_min(bo, (DisplayObject_measB + DisplayObject__reachY));
	}
	x0 = AS3_INT(as3_floor(l));
	y0_ = AS3_INT(as3_floor(t));
	x1 = AS3_INT(ceil(r));
	y1_ = AS3_INT(ceil(bo));
	if ((x1 <= x0) || (y1_ <= y0_)) {
		return;
	}
	w = (int32_t)(uint32_t)(((int64_t)x1 - x0));
	h = (int32_t)(uint32_t)(((int64_t)y1_ - y0_));
	cm = LIST_NUMS(m->a, m->b, m->c, m->d, cx, cy);
	maskM = ((self->_mask == NULL) ? NULL : LIST_NUMS(ka, kb, kc, kd, kx, ky));
	area = Rectangle_alloc(0, 0, w, h);
	origin = Point_alloc(0, 0);
	/* the same as at the last draw: the picture made then, kept in a bitmap of its own. A mask is drawn in software */
	/* (two layers and their product, then an upload), also for things that stand still: 25 ms a frame in GROW CUBE's */
	/* late game in Azahar, 2026-12-17 */
	key = DisplayObject_clipKey((DisplayObject *)self, cm, maskM, ct, x0, y0_, w, h);
	if ((self->_clipBd != NULL) && (self->_clipMade == key)) {
		/* (NaN, not known: never the same) */
		DisplayObject_showClip(target, self->_clipBd, x0, y0_, w, h);
		return;
	}
	DisplayObject_clipsDrawn++;
	/* what changes is put together on the GPU; what has stood still for a while is made once more, on the CPU, and kept */
	/* as a picture like any other. (ADAPTATION: the GPU rounds in its own way, seen in single steps of 255, a few more at a moving edge) */
	self->_clipStill = AS3_INT(((key == self->_clipSeen) ? (Number)(((int64_t)self->_clipStill + 1)) : 0));
	self->_clipSeen = key;
	if (((self->_mask != NULL) && (((Number)w * h) >= DisplayObject_CLIP_GPU_MIN)) && (((self->_clipStill < DisplayObject_CLIP_STILL) || (((Number)w * h) > DisplayObject_CACHE_MAX_PIXELS)))) {
		/* (too large to be kept: it would be made on the CPU at every draw) */
		if (DisplayObject_clipAsShown((DisplayObject *)self, target, cm, maskM, ct, x0, y0_, w, h) || DisplayObject_clipOnGpu((DisplayObject *)self, target, cm, maskM, ct, x0, y0_, w, h)) {
			return;
		}
	}
	/* too large to be kept, and no room on the GPU: piece by piece here too. Three pictures as large as the stage at once were */
	/* 5.6 MB, and the end of Battle Panic's first battle (Azahar, 64 MB, 2026-12-24) */
	if ((self->_mask != NULL) && (((Number)w * h) > DisplayObject_CACHE_MAX_PIXELS)) {
		for (y = 0; y < h; y += DisplayObject_CLIP_PIECE_H) {
			for (x = 0; x < w; x += DisplayObject_CLIP_PIECE_W) {
				_t3 = target, _t4 = cm, _t5 = maskM, _t6 = ct, _t7 = (int32_t)(uint32_t)(((int64_t)x0 + x)), _t8 = (int32_t)(uint32_t)(((int64_t)y0_ + y)), _t9 = AS3_INT(Math_min(DisplayObject_CLIP_PIECE_W, (Number)(((int64_t)w - x)))), DisplayObject_clipPieceOnCpu((DisplayObject *)self, _t3, _t4, _t5, _t6, _t7, _t8, _t9, AS3_INT(Math_min(DisplayObject_CLIP_PIECE_H, (Number)(((int64_t)h - y)))));
			}
		}
		return;
	}
	cutsWere = DisplayObject__cuts;
	recorded = ((target == DisplayObject_layerTarget) || NativePicture_recorded((const BitmapData *)target));
	/* (a command reads the pixels later: no layer that is free again at once) */
	content = ((self->_mask != NULL) ? DisplayObject_cutLayer(w, h) : DisplayObject_layerOf(w, h));
	NativePicture_keepBegin();
	BitmapData_fillRect((BitmapData *)content, (*area), 0);
	_t10 = content, _t11 = as3_copy((Matrix[]){{List_getNum(cm, 0), List_getNum(cm, 1), List_getNum(cm, 2), List_getNum(cm, 3), (List_getNum(cm, 4) - x0), (List_getNum(cm, 5) - y0_)}}, sizeof(Matrix)), V_DisplayObject_renderTree(self, _t10, _t11, ct);
	shown = content;
	if (self->_mask != NULL) {
		maskLayer = DisplayObject_cutLayer(w, h);
		BitmapData_fillRect((BitmapData *)maskLayer, (*area), 0);
		_t12 = maskLayer, DisplayObject_maskOnto((DisplayObject *)self, _t12, as3_copy((Matrix[]){{List_getNum(maskM, 0), List_getNum(maskM, 1), List_getNum(maskM, 2), List_getNum(maskM, 3), (List_getNum(maskM, 4) - x0), (List_getNum(maskM, 5) - y0_)}}, sizeof(Matrix)));
		/* kept (not twice in a frame: a recorded command still reads the pixels). A bitmap a little larger does: what */
		/* moves under a mask changes its size by a few pixels from one picture to the next */
		if (((key == key) && (((Number)w * h) <= DisplayObject_CACHE_MAX_PIXELS)) && (self->_clipFrame != DisplayObject_layerFrame)) {
			if ((((self->_clipBd == NULL) || (self->_clipBd->width < w)) || (self->_clipBd->height < h)) || (((Number)self->_clipBd->width * self->_clipBd->height) > ((((Number)2 * w) * h) + 4096))) {
				AS3_STORE_FIELD(BitmapData *, self, self->_clipBd, BitmapData_new(w, h, true, 0));
			}
			shown = self->_clipBd;
			self->_clipMade = key;
			self->_clipFrame = DisplayObject_layerFrame;
		} else {
			shown = (recorded ? DisplayObject_layerOf(w, h) : DisplayObject_cutLayer(w, h));
		}
		/* (into a picture of the program's: all of it cleared, so that it is a new one and need not be painted before somebody */
		/* looks at it, flash/bitmap_recipe.h) */
		_t13 = (*(recorded ? Rectangle_alloc(0, 0, (Number)(((int64_t)w + 1)), (Number)(((int64_t)h + 1))) : Rectangle_alloc(0, 0, shown->width, shown->height))), BitmapData_fillRect((BitmapData *)shown, _t13, 0);
		BitmapData_copyPixelsMasked((BitmapData *)shown, (const BitmapData *)content, (*area), (*origin), (const BitmapData *)maskLayer, (*origin), false);
		NativePicture_keepEnd(4, AS3_INT(((Number)w * h)), 1);
		DisplayObject__cuts = cutsWere;
		DisplayObject_showClip(target, shown, x0, y0_, w, h);
		return;
	}
	NativePicture_keepEnd(4, AS3_INT(((Number)w * h)), 0);
	_t14 = target, _t15 = shown, _t16 = area, _t17 = Point_alloc(x0, y0_), BitmapData_copyPixels((BitmapData *)_t14, (const BitmapData *)_t15, (*_t16), (*_t17), true);
}

/* the bounds of (x0, y0)-(x1, y1) through a matrix, into measL..measB */
void DisplayObject_throughRect(Number x0, Number y0_, Number x1, Number y1_, Number a, Number b, Number c, Number d, Number tx, Number ty)
{
	Number ax = NAN;
	Number bx = NAN;
	Number ay = NAN;
	Number by = NAN;
	Number _t1;
	Number _t2;
	Number _t3;
	Number _t4;
	ax = (a * x0);
	bx = (a * x1);
	ay = (c * y0_);
	by = (c * y1_);
	DisplayObject_measL = ((_t1 = Math_min(ax, bx), (_t1 + Math_min(ay, by))) + tx), DisplayObject_measR = ((_t2 = Math_max(ax, bx), (_t2 + Math_max(ay, by))) + tx);
	ax = (b * x0), bx = (b * x1), ay = (d * y0_), by = (d * y1_);
	DisplayObject_measT = ((_t3 = Math_min(ax, bx), (_t3 + Math_min(ay, by))) + ty), DisplayObject_measB = ((_t4 = Math_max(ax, bx), (_t4 + Math_max(ay, by))) + ty);
}

bool DisplayObject_straight(As3List *m)
{
	return (any_eq(List_get(m, 1), any_num(0)) && any_eq(List_get(m, 2), any_num(0)));
	return false;
}

/* the filled rectangle that all of a mask is, through m (its corners upright), or null: it is anything else */
As3List *DisplayObject_solidThrough(DisplayObject *o, As3List *m)
{
	As3List *r = NULL;
	r = (DisplayObject_straight(m) ? V_DisplayObject_solidRect(o) : NULL);
	return ((r == NULL) ? NULL : DisplayObject_rectThrough(List_getNum(r, 0), List_getNum(r, 1), (List_getNum(r, 2) - List_getNum(r, 0)), (List_getNum(r, 3) - List_getNum(r, 1)), m));
	return NULL;
}

/* [left, top, right, bottom] when all the object draws is one evenly filled upright rectangle of its own space, else null */
As3List *DisplayObject_solidRect(DisplayObject *self)
{
	AS3_SELF(self);
	return NULL;
	return NULL;
}

/* the same in its parent's space, for a mask made of objects: nothing about the object may change the picture */
As3List *DisplayObject_solidInParent(DisplayObject *self)
{
	DisplayObject *_t1;
	AS3_SELF(self);
	if (((self->_mask != NULL) || (self->scrollRect != NULL)) || (((self->ownFilters != NULL) && ((int64_t)(List_length(AS3_NN(As3List *, self->ownFilters))) > (int64_t)0)))) {
		return NULL;
	}
	return (_t1 = self, DisplayObject_solidThrough(_t1, DisplayObject_localMatrix((DisplayObject *)self)));
	return NULL;
}

/* THE MASKED PICTURE AS LARGE AS THE SCREEN SHOWS IT, in one piece whose pixels are the screen's. Happy Wheels' stage is 900x500, the */
/* screen shows it in 400x222: its menu comes in under a moving mask, and two layers of the stage's size (four pieces each) */
/* had no room in video memory; ten frames in a row took 1.1 s each on the CPU (Azahar, 64 MB, 2026-12-24). A large one that finds no */
/* surface is made on the CPU at this size too. False: nothing is drawn (the target is no stage shown smaller; @mask_shown) */
bool DisplayObject_clipAsShown(DisplayObject *self, BitmapData *target, As3List *cm, As3List *maskM, ColorTransform *ct, int32_t x0, int32_t y0_, int32_t w, int32_t h)
{
	Number s = NAN;
	int32_t px = 0;
	int32_t py = 0;
	int32_t pw = 0;
	int32_t ph = 0;
	BitmapData *below = NULL;
	BitmapData *above = NULL;
	bool gpu = false;
	Rectangle *area = NULL;
	BitmapData *shown = NULL;
	BitmapData *_t1;
	Matrix *_t2;
	BitmapData *_t3;
	Rectangle _t4;
	const BitmapData *_t5;
	Rectangle _t6;
	Point _t7;
	const BitmapData *_t8;
	Point _t9;
	const BitmapData *_t10;
	const Matrix *_t11;
	const Rectangle *_t12;
	AS3_SELF(self);
	s = ((target == DisplayObject_layerTarget) ? GraphicsRaster_shownScale() : 1);
	if (s > 0.8) {
		return false;
	}
	/* (one of the screen's pixels more on every side: the smoothing reads half of it) */
	px = AS3_INT((as3_floor((x0 * s)) - 1));
	py = AS3_INT((as3_floor((y0_ * s)) - 1));
	pw = AS3_INT(((ceil(((((int64_t)x0 + w)) * s)) + 1) - px));
	ph = AS3_INT(((ceil(((((int64_t)y0_ + h)) * s)) + 1) - py));
	if ((pw > ((int64_t)DisplayObject_CLIP_PIECE_W + 2)) || (ph > ((int64_t)DisplayObject_CLIP_PIECE_H + 2))) {
		return false;
	}
	below = GraphicsRaster_maskLayer(target, pw, ph);
	above = ((below != NULL) ? GraphicsRaster_maskLayer(target, pw, ph) : NULL);
	gpu = (above != NULL);
	area = Rectangle_alloc(0, 0, pw, ph);
	if (!gpu) {
		if (below != NULL) {
			GraphicsRaster_maskDone(below);
		}
		if (((Number)w * h) <= DisplayObject_CACHE_MAX_PIXELS) {
			return false;
		}
		/* (made once and kept: renderClipped) */
		below = DisplayObject_cutLayer(pw, ph), above = DisplayObject_cutLayer(pw, ph);
		BitmapData_fillRect((BitmapData *)below, (*area), 0);
		BitmapData_fillRect((BitmapData *)above, (*area), 0);
	}
	_t1 = below, _t2 = as3_copy((Matrix[]){{(List_getNum(cm, 0) * s), (List_getNum(cm, 1) * s), (List_getNum(cm, 2) * s), (List_getNum(cm, 3) * s), ((List_getNum(cm, 4) * s) - px), ((List_getNum(cm, 5) * s) - py)}}, sizeof(Matrix)), V_DisplayObject_renderTree(self, _t1, _t2, ct);
	_t3 = above, DisplayObject_maskOnto((DisplayObject *)self, _t3, as3_copy((Matrix[]){{(List_getNum(maskM, 0) * s), (List_getNum(maskM, 1) * s), (List_getNum(maskM, 2) * s), (List_getNum(maskM, 3) * s), ((List_getNum(maskM, 4) * s) - px), ((List_getNum(maskM, 5) * s) - py)}}, sizeof(Matrix)));
	shown = below;
	if (gpu) {
		BitmapData_draw((BitmapData *)below, (const BitmapData *)above, NULL, NULL, "alpha", (const Rectangle *)area, false);
		GraphicsRaster_maskDone(above);
		/* (only below is shown: the next mask draws its shape here) */
	} else {
		shown = DisplayObject_layerOf(pw, ph);
		_t4 = Rectangle_new(0, 0, (Number)(((int64_t)pw + 1)), (Number)(((int64_t)ph + 1))), BitmapData_fillRect((BitmapData *)shown, _t4, 0);
		_t5 = (const BitmapData *)below, _t6 = (*area), _t7 = Point_new(0, 0), _t8 = (const BitmapData *)above, _t9 = Point_new(0, 0), BitmapData_copyPixelsMasked((BitmapData *)shown, _t5, _t6, _t7, _t8, _t9, false);
		DisplayObject__cuts -= 2;
	}
	_t10 = (const BitmapData *)shown, _t11 = (const Matrix *)as3_copy((Matrix[]){{((Number)1 / s), 0, 0, ((Number)1 / s), ((Number)px / s), ((Number)py / s)}}, sizeof(Matrix)), _t12 = (const Rectangle *)Rectangle_alloc(x0, y0_, w, h), BitmapData_draw((BitmapData *)target, _t10, _t11, NULL, NULL, _t12, true);
	return true;
	return false;
}

bool DisplayObject_clipOnGpu(DisplayObject *self, BitmapData *target, As3List *cm, As3List *maskM, ColorTransform *ct, int32_t x0, int32_t y0_, int32_t w, int32_t h)
{
	int32_t y = 0;
	int32_t x = 0;
	int32_t sw = 0;
	int32_t sh = 0;
	int32_t l = 0;
	int32_t t = 0;
	int32_t pw = 0;
	int32_t ph = 0;
	BitmapData *below = NULL;
	BitmapData *above = NULL;
	int32_t px = 0;
	int32_t py = 0;
	int32_t stepOut = 0;
	BitmapData *_t1;
	Matrix *_t2;
	BitmapData *_t3;
	const BitmapData *_t4;
	const Rectangle *_t5;
	const BitmapData *_t6;
	const Matrix *_t7;
	const Rectangle *_t8;
	AS3_SELF(self);
	for (y = 0; y < h; y += DisplayObject_CLIP_PIECE_H) {
		for (x = 0; x < w; x += DisplayObject_CLIP_PIECE_W) {
			sw = AS3_INT(Math_min(DisplayObject_CLIP_PIECE_W, (Number)(((int64_t)w - x))));
			sh = AS3_INT(Math_min(DisplayObject_CLIP_PIECE_H, (Number)(((int64_t)h - y))));
			l = ((x > 0) ? 1 : 0);
			t = ((y > 0) ? 1 : 0);
			/* (one more pixel at the right and below) */
			pw = (int32_t)(uint32_t)(((int64_t)((int64_t)l + sw) + 1));
			ph = (int32_t)(uint32_t)(((int64_t)((int64_t)t + sh) + 1));
			below = GraphicsRaster_maskLayer(target, pw, ph);
			above = ((below != NULL) ? GraphicsRaster_maskLayer(target, pw, ph) : NULL);
			if (above == NULL) {
				if (below != NULL) {
					GraphicsRaster_maskDone(below);
				}
				if ((x == 0) && (y == 0)) {
					return false;
				}
				DisplayObject_clipPieceOnCpu((DisplayObject *)self, target, cm, maskM, ct, (int32_t)(uint32_t)(((int64_t)x0 + x)), (int32_t)(uint32_t)(((int64_t)y0_ + y)), sw, sh);
				continue;
			}
			px = (int32_t)(uint32_t)(((int64_t)((int64_t)x0 + x) - l));
			py = (int32_t)(uint32_t)(((int64_t)((int64_t)y0_ + y) - t));
			stepOut = DisplayObject__filterStep;
			if (target == DisplayObject_layerTarget) {
				DisplayObject__filterStep = 1;
			}
			_t1 = below, _t2 = as3_copy((Matrix[]){{List_getNum(cm, 0), List_getNum(cm, 1), List_getNum(cm, 2), List_getNum(cm, 3), (List_getNum(cm, 4) - px), (List_getNum(cm, 5) - py)}}, sizeof(Matrix)), V_DisplayObject_renderTree(self, _t1, _t2, ct);
			_t3 = above, DisplayObject_maskOnto((DisplayObject *)self, _t3, as3_copy((Matrix[]){{List_getNum(maskM, 0), List_getNum(maskM, 1), List_getNum(maskM, 2), List_getNum(maskM, 3), (List_getNum(maskM, 4) - px), (List_getNum(maskM, 5) - py)}}, sizeof(Matrix)));
			DisplayObject__filterStep = stepOut;
			_t4 = (const BitmapData *)above, _t5 = (const Rectangle *)Rectangle_alloc(0, 0, pw, ph), BitmapData_draw((BitmapData *)below, _t4, NULL, NULL, "alpha", _t5, false);
			GraphicsRaster_maskDone(above);
			/* (only below is shown: the next mask draws its shape here) */
			_t6 = (const BitmapData *)below, _t7 = (const Matrix *)as3_copy((Matrix[]){{1, 0, 0, 1, px, py}}, sizeof(Matrix)), _t8 = (const Rectangle *)Rectangle_alloc((Number)(((int64_t)x0 + x)), (Number)(((int64_t)y0_ + y)), sw, sh), BitmapData_draw((BitmapData *)target, _t6, _t7, NULL, NULL, _t8, true);
		}
	}
	return true;
	return false;
}

/* (made with a pixel more on every side: the smoothing reads half of it, and the neighbour's edge shows no line) */
void DisplayObject_clipPieceOnCpu(DisplayObject *self, BitmapData *target, As3List *cm, As3List *maskM, ColorTransform *ct, int32_t x1, int32_t y1_, int32_t sw, int32_t sh)
{
	int32_t x0 = 0;
	int32_t y0_ = 0;
	int32_t w = 0;
	int32_t h = 0;
	Rectangle *area = NULL;
	Point *origin = NULL;
	BitmapData *content = NULL;
	BitmapData *maskLayer = NULL;
	BitmapData *shown = NULL;
	BitmapData *_t1;
	Matrix *_t2;
	BitmapData *_t3;
	Rectangle _t4;
	const BitmapData *_t5;
	const Matrix *_t6;
	const Rectangle *_t7;
	AS3_SELF(self);
	x0 = (int32_t)(uint32_t)(((int64_t)x1 - 1));
	y0_ = (int32_t)(uint32_t)(((int64_t)y1_ - 1));
	w = (int32_t)(uint32_t)(((int64_t)sw + 2));
	h = (int32_t)(uint32_t)(((int64_t)sh + 2));
	area = Rectangle_alloc(0, 0, w, h);
	origin = Point_alloc(0, 0);
	content = DisplayObject_cutLayer(w, h);
	maskLayer = DisplayObject_cutLayer(w, h);
	shown = DisplayObject_layerOf(w, h);
	BitmapData_fillRect((BitmapData *)content, (*area), 0);
	_t1 = content, _t2 = as3_copy((Matrix[]){{List_getNum(cm, 0), List_getNum(cm, 1), List_getNum(cm, 2), List_getNum(cm, 3), (List_getNum(cm, 4) - x0), (List_getNum(cm, 5) - y0_)}}, sizeof(Matrix)), V_DisplayObject_renderTree(self, _t1, _t2, ct);
	BitmapData_fillRect((BitmapData *)maskLayer, (*area), 0);
	_t3 = maskLayer, DisplayObject_maskOnto((DisplayObject *)self, _t3, as3_copy((Matrix[]){{List_getNum(maskM, 0), List_getNum(maskM, 1), List_getNum(maskM, 2), List_getNum(maskM, 3), (List_getNum(maskM, 4) - x0), (List_getNum(maskM, 5) - y0_)}}, sizeof(Matrix)));
	_t4 = Rectangle_new(0, 0, (Number)(((int64_t)w + 1)), (Number)(((int64_t)h + 1))), BitmapData_fillRect((BitmapData *)shown, _t4, 0);
	BitmapData_copyPixelsMasked((BitmapData *)shown, (const BitmapData *)content, (*area), (*origin), (const BitmapData *)maskLayer, (*origin), false);
	DisplayObject__cuts -= 2;
	_t5 = (const BitmapData *)shown, _t6 = (const Matrix *)as3_copy((Matrix[]){{1, 0, 0, 1, x0, y0_}}, sizeof(Matrix)), _t7 = (const Rectangle *)Rectangle_alloc(x1, y1_, sw, sh), BitmapData_draw((BitmapData *)target, _t5, _t6, NULL, NULL, _t7, true);
}

/* a masked picture onto the target: smoothed, which shows where the target is a stage smaller on the screen than in the */
/* file (a picture on the CPU was drawn with gaps there, one on the GPU was not) */
void DisplayObject_showClip(BitmapData *target, BitmapData *picture, int32_t x0, int32_t y0_, int32_t w, int32_t h)
{
	const BitmapData *_t1;
	const Matrix *_t2;
	const Rectangle *_t3;
	_t1 = (const BitmapData *)picture, _t2 = (const Matrix *)as3_copy((Matrix[]){{1, 0, 0, 1, x0, y0_}}, sizeof(Matrix)), _t3 = (const Rectangle *)Rectangle_alloc(x0, y0_, w, h), BitmapData_draw((BitmapData *)target, _t1, _t2, NULL, NULL, _t3, true);
}

/* the scratch GPU surfaces the live filters of an object need, or -1 when its target or a filter has no GPU path */
int32_t DisplayObject_gpuFilterNeed(BitmapData *target, As3List *fl, int32_t n)
{
	int32_t need = 0;
	int32_t i = 0;
	BitmapFilter *f = NULL;
	int32_t gs = 0;
	if (!(((target == DisplayObject_layerTarget) || NativePicture_recorded((const BitmapData *)target)))) {
		return (-1);
	}
	need = 0;
	for (i = 0; i < n; i++) {
		f = AS3_AS(any_to_inst(List_get(fl, i)), BitmapFilter);
		if ((f != NULL) && !(V_BitmapFilter_isNoOp(f))) {
			gs = V_BitmapFilter_gpuScratch(f);
			if (gs < 0) {
				return (-1);
			}
			if (gs > need) {
				need = gs;
			}
		}
	}
	return need;
	return 0;
}

/* the object into the picture its filters change: drawn as with the mode "normal". The mode is for what the filters make of it, on */
/* what is below (drawFilteredPic, drawFilteredLocal), as in Flash (T_FilterBlend, 2026-12-24) */
void DisplayObject_renderAlone(DisplayObject *self, BitmapData *to, Matrix *m)
{
	const char *above = NULL;
	DisplayObject *done = NULL;
	AS3_SELF(self);
	above = DisplayObject_blendFromAbove;
	done = DisplayObject_blendDone;
	DisplayObject_blendFromAbove = NULL;
	DisplayObject_blendDone = self;
	V_DisplayObject_renderTree(self, to, m, NULL);
	DisplayObject_blendFromAbove = above;
	DisplayObject_blendDone = done;
}

void DisplayObject_renderFiltered(DisplayObject *self, BitmapData *target, Matrix *m, ColorTransform *ct)
{
	As3List *fl = NULL;
	int32_t n = 0;
	int32_t px = 0;
	int32_t py = 0;
	Number fKey = NAN;
	int32_t i = 0;
	int32_t live = 0;
	BitmapFilter *f = NULL;
	int32_t ownX = 0;
	int32_t ownY = 0;
	int32_t kidX = 0;
	int32_t kidY = 0;
	int32_t ux0 = 0;
	int32_t uy0 = 0;
	int32_t ux1 = 0;
	int32_t uy1 = 0;
	int32_t w = 0;
	int32_t h = 0;
	bool clipped = false;
	int32_t soft = 0;
	int32_t gpuNeedNow = 0;
	bool singleBlur = false;
	bool stageBlur = false;
	int32_t effect = 0;
	Number key = NAN;
	Number srcKey = NAN;
	int32_t cux0 = 0;
	int32_t cuy0 = 0;
	int32_t cw = 0;
	int32_t ch = 0;
	Number sox = NAN;
	Number soy = NAN;
	bool bad = false;
	bool wasBad = false;
	DisplayObject *wasIgn = NULL;
	Number contentKey = NAN;
	bool keepNow = false;
	bool asked = false;
	bool stillNow = false;
	Number sCur = NAN;
	bool wasFlat = false;
	bool wasFB = false;
	DisplayObject *wasFI = NULL;
	Number flatKey = NAN;
	bool flatBad = false;
	int32_t bl = 0;
	int32_t bt = 0;
	int32_t bw0 = 0;
	int32_t bh0 = 0;
	Number locKey = NAN;
	bool mayBake = false;
	Number sBake = NAN;
	int32_t bw = 0;
	int32_t bh = 0;
	Rectangle *locArea = NULL;
	Point *locOrigin = NULL;
	Number lAlpha = NAN;
	As3List *lCt = NULL;
	bool gpuOk = false;
	Number offX = NAN;
	Number offY = NAN;
	Rectangle *area = NULL;
	Point *origin = NULL;
	BitmapData *buf = NULL;
	bool loose = false;
	bool keep = false;
	Number savedAlpha = NAN;
	As3List *savedCt = NULL;
	BitmapData *_t1;
	Rectangle _t2;
	BitmapData *_t3;
	BitmapData *_t4;
	BitmapData *_t5;
	Rectangle *_t6;
	Point *_t7;
	BitmapData *_t8;
	AS3_SELF(self);
	DisplayObject_keepsLayers((DisplayObject *)self);
	fl = self->ownFilters;
	n = AS3_INT(((fl != NULL) ? (Number)(List_length(AS3_NN(As3List *, fl))) : 0));
	if (n == 0) {
		V_DisplayObject_renderTree(self, target, m, ct);
		return;
	}
	px = 0;
	py = 0;
	fKey = 0;
	live = 0;
	for (i = 0; i < n; i++) {
		f = AS3_AS(any_to_inst(List_get(fl, i)), BitmapFilter);
		if ((f != NULL) && !(V_BitmapFilter_isNoOp(f))) {
			live++;
			px += V_BitmapFilter_padX(f);
			py += V_BitmapFilter_padY(f);
			fKey = V_BitmapFilter_filterKey(f, fKey);
		}
	}
	/* a filter that leaves the picture as it is (a glow with no strength or alpha, an unsupported filter): */
	/* the object is drawn straight as without filters (the GPU path, and no filter cache to fill) */
	if (live == 0) {
		V_DisplayObject_renderTree(self, target, m, ct);
		return;
	}
	/* what the children's filters paint outside of them is a part of the picture (the Dashkin's moon lost its glow, T_FilterReach) */
	ownX = px;
	ownY = py;
	DisplayObject__reachX = (DisplayObject__reachY = 0);
	V_DisplayObject_filterReach(self, 0, 0);
	px = AS3_INT(Math_min(BitmapFilter_REACH_MOST, Math_max(px, DisplayObject__reachX)));
	py = AS3_INT(Math_min(BitmapFilter_REACH_MOST, Math_max(py, DisplayObject__reachY)));
	if (!(DisplayObject_boundsMeasure((DisplayObject *)self, 0, m->a, m->b, m->c, m->d, m->tx, m->ty))) {
		return;
	}
	/* (so far only where the picture still is one of those made at full size) */
	if ((((px > 64) || (py > 64))) && ((((((DisplayObject_measR - DisplayObject_measL) + ((Number)2 * px)) + 2)) * ((((DisplayObject_measB - DisplayObject_measT) + ((Number)2 * py)) + 2))) > DisplayObject_FILTER_MAX_PIXELS)) {
		px = AS3_INT(Math_min(px, 64));
		py = AS3_INT(Math_min(py, 64));
	}
	kidX = AS3_INT(Math_max(0, (Number)(((int64_t)px - ownX))));
	kidY = AS3_INT(Math_max(0, (Number)(((int64_t)py - ownY))));
	/* (the children's part of it) */
	ux0 = AS3_INT((as3_floor(DisplayObject_measL) - px));
	uy0 = AS3_INT((as3_floor(DisplayObject_measT) - py));
	ux1 = AS3_INT((ceil(DisplayObject_measR) + px));
	uy1 = AS3_INT((ceil(DisplayObject_measB) + py));
	if ((((ux1 <= 0) || (uy1 <= 0)) || (ux0 >= target->width)) || (uy0 >= target->height)) {
		return;
	}
	w = (int32_t)(uint32_t)(((int64_t)ux1 - ux0));
	h = (int32_t)(uint32_t)(((int64_t)uy1 - uy0));
	clipped = false;
	soft = ((((((live >= 2) && (((Number)w * h) >= 49152)) && (target == DisplayObject_layerTarget)) && (GraphicsRaster_shownScale() > 0)) && (GraphicsRaster_shownScale() <= 0.5)) ? DisplayObject_softStep(fl, n) : 1);
	if ((((soft > 1) || (((Number)w * h) > DisplayObject_FILTER_MAX_PIXELS))) && DisplayObject_bigBlur((DisplayObject *)self, target, m, ct, fl, n, ux0, uy0, ux1, uy1, px, py, fKey, soft)) {
		return;
	}
	if ((((Number)w * h) > DisplayObject_FILTER_MAX_PIXELS) && DisplayObject__inStrips) {
		/* (the strip's edge is not the picture's: never filtered up to it) */
		DisplayObject_renderWithShadow((DisplayObject *)self, target, m, ct, fl, n, live, fKey);
		return;
	}
	if (((Number)w * h) > DisplayObject_FILTER_MAX_PIXELS) {
		if (ux0 < 0) {
			ux0 = 0;
		}
		if (uy0 < 0) {
			uy0 = 0;
		}
		if (ux1 > target->width) {
			ux1 = target->width;
		}
		if (uy1 > target->height) {
			uy1 = target->height;
		}
		w = (int32_t)(uint32_t)(((int64_t)ux1 - ux0));
		h = (int32_t)(uint32_t)(((int64_t)uy1 - uy0));
		clipped = true;
		if (((w <= 0) || (h <= 0)) || (((Number)w * h) > DisplayObject_FILTER_MAX_PIXELS)) {
			if ((w > 0) && (h > 0)) {
				DisplayObject_renderWithShadow((DisplayObject *)self, target, m, ct, fl, n, live, fKey);
			}
			return;
		}
	}
	/* can the GPU surfaces take these filters on this target? (scratch surfaces needed, -1: CPU only) */
	gpuNeedNow = DisplayObject_gpuFilterNeed(target, fl, n);
	/* A single medium stage blur or a stack of glows can take several */
	/* frames to bake on the CPU. Keep the original sampling scale and */
	/* let the existing software path handle a refused surface. */
	singleBlur = ((n == 1) && as3_is(any_to_inst(List_get(fl, 0)), &BlurFilter_class));
	/* Large stacks already use bigBlur when suitable. A stack left at */
	/* full size needs all three surfaces in one 256-square bucket. */
	stageBlur = ((((((gpuNeedNow > 0) && (((Number)w * h) >= 16384)) && ((singleBlur || (((w <= DisplayObject_PIECE_SMALL) && (h <= DisplayObject_PIECE_SMALL)))))) && DisplayObject_onStage(target)) && (GraphicsRaster_shownScale() > 0)) && (GraphicsRaster_shownScale() <= 0.5));
	if (stageBlur) {
		for (effect = 0; effect < n; effect++) {
			if ((!(as3_is(any_to_inst(List_get(fl, effect)), &BlurFilter_class)) && !(as3_is(any_to_inst(List_get(fl, effect)), &GlowFilter_class))) && !((as3_is(any_to_inst(List_get(fl, effect)), &DropShadowFilter_class) && (n > 1)))) {
				stageBlur = false;
				break;
			}
		}
	}
	/* Compute a translation-invariant key (content + 2x2 matrix + filters) so moving or fading */
	/* filtered objects reuse _filterBd without re-running the filters. */
	key = NAN;
	srcKey = NAN;
	cux0 = 0;
	cuy0 = 0;
	cw = 0;
	ch = 0;
	sox = 0;
	soy = 0;
	bad = false;
	wasBad = DisplayObject_sigBad;
	wasIgn = DisplayObject__ignoreSelfFilter;
	DisplayObject_sigBad = false;
	DisplayObject__ignoreSelfFilter = self;
	contentKey = V_DisplayObject_sigOf(self, 13.7);
	bad = DisplayObject_sigBad;
	DisplayObject_sigBad = wasBad;
	DisplayObject__ignoreSelfFilter = wasIgn;
	if (!bad) {
		/* For unclipped objects, use a translation-invariant key so moving/fading reuses _filterBd. */
		/* For clipped objects (e.g. a wide HUD TextField wider than the stage), include the clipped */
		/* screen rect (ux0, uy0, w, h) so a static clipped overlay caches once instead of re-filtering every frame. */
		key = (((((((((((((fKey * 0.97) + (m->a * 7.1)) + (m->b * 11.3)) + (m->c * 13.7)) + (m->d * 17.9))) * 0.97) + contentKey)) * 0.97) + (px * 2.3)) + (py * 2.9)));
		if (clipped) {
			key = (((((((((((key * 0.97) + (ux0 * 3.1))) * 0.97) + (uy0 * 5.3))) * 0.97) + (w * 7.1))) * 0.97) + (h * 11.3));
		} else {
			cux0 = AS3_INT((as3_floor(DisplayObject_measL) - kidX));
			cuy0 = AS3_INT((as3_floor(DisplayObject_measT) - kidY));
			cw = AS3_INT(((ceil(DisplayObject_measR) + kidX) - cux0));
			ch = AS3_INT(((ceil(DisplayObject_measB) + kidY) - cuy0));
			if (((cw > 0) && (ch > 0)) && (((Number)cw * ch) <= DisplayObject_FILTER_CACHE_MAX_PIXELS)) {
				sox = (m->tx - cux0);
				soy = (m->ty - cuy0);
				srcKey = (((((contentKey * 0.97) + (m->a * 7.1))) * 0.97) + (m->b * 11.3));
				srcKey = (((((srcKey * 0.97) + (m->c * 13.7))) * 0.97) + (m->d * 17.9));
				srcKey = (((((srcKey * 0.97) + (sox * 1.31))) * 0.97) + (soy * 1.73));
				srcKey = (((((srcKey * 0.97) + (cw * 3.7))) * 0.97) + (ch * 5.3));
			}
		}
	}
	if ((((self->_filterBd != NULL) && (self->_filterKey == key)) && (self->_filterW == w)) && (self->_filterH == h)) {
		DisplayObject_drawFilteredPic((DisplayObject *)self, target, self->_filterBd, (m->tx - self->_filterOffX), (m->ty - self->_filterOffY), w, h, ct);
		return;
	}
	/* A filtered picture whose content and filters stay the same while its scale changes (a glowing logo */
	/* growing or shrinking on a menu): keep the filtered picture baked in its own space and draw it with */
	/* the object's matrix, instead of filtering the whole tree again every frame. The bake is made again */
	/* when the scale has changed by more than a quarter, so a long zoom is only a few bakes. */
	keepNow = ((((key == key) && (((Number)w * h) <= DisplayObject_FILTER_CACHE_MAX_PIXELS)) && (self->_filterFrame != DisplayObject_layerFrame)));
	asked = false;
	stillNow = false;
	/* (whether it has been the same for FILTER_STILL frames was asked, and is) */
	if (!clipped && !bad) {
		/* (a GPU-capable target takes the GPU surfaces below until the object, its own matrix aside, has been the */
		/* same for FILTER_STILL frames; then one object a frame is baked. Super Mario 63's file menu: buttons that */
		/* swing a little were filtered every frame, 2000 GPU commands) */
		sCur = Math_sqrt(Math_abs(((m->a * m->d) - (m->b * m->c))));
		if ((sCur > 0) && (sCur == sCur)) {
			wasFlat = DisplayObject__flatSelf;
			wasFB = DisplayObject_sigBad;
			wasFI = DisplayObject__ignoreSelfFilter;
			DisplayObject_sigBad = false;
			DisplayObject__flatSelf = true;
			DisplayObject__ignoreSelfFilter = self;
			flatKey = V_DisplayObject_sigOf(self, 17.3);
			flatBad = DisplayObject_sigBad;
			DisplayObject_sigBad = wasFB;
			DisplayObject__flatSelf = wasFlat;
			DisplayObject__ignoreSelfFilter = wasFI;
			if (!flatBad && DisplayObject_boundsMeasure((DisplayObject *)self, 0, 1, 0, 0, 1, 0, 0)) {
				bl = AS3_INT(as3_floor(DisplayObject_measL));
				bt = AS3_INT(as3_floor(DisplayObject_measT));
				bw0 = AS3_INT((ceil(DisplayObject_measR) - bl));
				bh0 = AS3_INT((ceil(DisplayObject_measB) - bt));
				if ((bw0 > 0) && (bh0 > 0)) {
					locKey = ((((((((((((((((((((flatKey * 0.97) + fKey)) * 0.97) + (bl * 3.1))) * 0.97) + (bt * 5.3))) * 0.97) + (bw0 * 7.1))) * 0.97) + (bh0 * 11.3))) * 0.97) + (px * 2.3))) * 0.97) + (py * 2.9));
					if ((((self->_filterLocBd != NULL) && (self->_filterLocKey == locKey)) && (sCur >= (self->_filterLocScale * 0.8))) && (sCur <= (self->_filterLocScale * 1.25))) {
						DisplayObject_drawFilteredLocal((DisplayObject *)self, target, m, ct);
						return;
					}
					/* bake in local space only once this content + filter key was seen before: if it */
					/* changes every frame (animated filters, moving children), the normal path below */
					/* still keeps its cached source picture and filter buffer */
					/* Static filtered objects (seen twice with the same locKey) bake once into _filterLocBd */
					/* even when GPU surface filters are active, avoiding re-running multi-pass GPU filters every frame. */
					mayBake = true;
					if (gpuNeedNow >= 0) {
						if (self->_filterNowKey != locKey) {
							self->_filterNowKey = locKey;
							self->_filterNowSince = DisplayObject_layerFrame;
						}
						mayBake = ((!stageBlur && (((int64_t)DisplayObject_layerFrame - self->_filterNowSince) >= DisplayObject_FILTER_STILL)) && (DisplayObject__filterMade != DisplayObject_layerFrame));
						if (mayBake) {
							DisplayObject__filterMade = DisplayObject_layerFrame;
						}
						asked = true;
						stillNow = mayBake;
					}
					if (mayBake && (((Number)bw0 * bh0) >= DisplayObject_FILTER_LOCAL_MIN_PIXELS)) {
						if (((((self->_filterLocBd != NULL) && (self->_filterLocKey == locKey))) || (self->_filterLocSeen == locKey)) || (gpuNeedNow >= 0)) {
							self->_filterLocSeen = locKey;
							sBake = sCur;
							bw = AS3_INT((ceil((bw0 * sBake)) + ((Number)2 * px)));
							bh = AS3_INT((ceil((bh0 * sBake)) + ((Number)2 * py)));
							if (((bw > 0) && (bh > 0)) && (((Number)bw * bh) <= DisplayObject_FILTER_MAX_PIXELS)) {
								locArea = Rectangle_alloc(0, 0, bw, bh);
								locOrigin = Point_alloc(0, 0);
								if (((self->_filterLocBd == NULL) || (self->_filterLocBd->width != bw)) || (self->_filterLocBd->height != bh)) {
									AS3_STORE_FIELD(BitmapData *, self, self->_filterLocBd, BitmapData_new(bw, bh, true, 0));
								}
								BitmapData_fillRect((BitmapData *)self->_filterLocBd, (*locArea), 0);
								lAlpha = DisplayObject_get_alpha(self);
								lCt = self->_ct;
								DisplayObject_set_alpha((DisplayObject *)self, 1);
								AS3_STORE_FIELD(As3List *, self, self->_ct, NULL);
								NativePicture_keepBegin();
								_t1 = self->_filterLocBd, DisplayObject_renderAlone((DisplayObject *)self, _t1, as3_copy((Matrix[]){{sBake, 0, 0, sBake, (px - (bl * sBake)), (py - (bt * sBake))}}, sizeof(Matrix)));
								DisplayObject_set_alpha((DisplayObject *)self, lAlpha);
								AS3_STORE_FIELD(As3List *, self, self->_ct, lCt);
								for (i = 0; i < n; i++) {
									f = AS3_AS(any_to_inst(List_get(fl, i)), BitmapFilter);
									if ((f != NULL) && !(V_BitmapFilter_isNoOp(f))) {
										V_BitmapFilter_applyTo(f, self->_filterLocBd, self->_filterLocBd, locArea, locOrigin);
									}
								}
								NativePicture_keepEnd(1, AS3_INT(((Number)bw * bh)), n);
								self->_filterLocKey = locKey;
								self->_filterLocScale = sBake;
								self->_filterLocBl = bl;
								self->_filterLocBt = bt;
								self->_filterLocPx = px;
								self->_filterLocPy = py;
								self->_filterLocW = bw;
								self->_filterLocH = bh;
								DisplayObject_drawFilteredLocal((DisplayObject *)self, target, m, ct);
								return;
							}
						} else {
							self->_filterLocSeen = locKey;
						}
					}
				}
			}
		}
	}
	/* GPU path (prototype): changing filters of a recorded target run as commands on GPU surfaces. A small */
	/* picture with a computable key builds its usual CPU cache at once (`_filterBd`), as on the CPU path; a larger one */
	/* when it has stayed the same for FILTER_STILL frames, one object a frame: a cartoon has a new object in every */
	/* frame, and each made its cache once (16 ms a frame for 306x134: littleFoot, Azahar, 2026-12-31, @new_filter) */
	gpuOk = (gpuNeedNow >= 0);
	if (((((gpuOk && !stageBlur) && (key == key)) && (self->_filterBd == NULL)) && keepNow) && (((Number)w * h) < DisplayObject_FILTER_AT_ONCE)) {
		gpuOk = false;
	}
	if (((gpuOk && !stageBlur) && keepNow) && asked) {
		if (stillNow) {
			gpuOk = false;
		}
	} else if ((gpuOk && !stageBlur) && keepNow) {
		if (self->_filterNowKey != key) {
			self->_filterNowKey = key;
			self->_filterNowSince = DisplayObject_layerFrame;
		} else if ((((int64_t)DisplayObject_layerFrame - self->_filterNowSince) >= DisplayObject_FILTER_STILL) && (DisplayObject__filterMade != DisplayObject_layerFrame)) {
			DisplayObject__filterMade = DisplayObject_layerFrame;
			gpuOk = false;
		}
	}
	if (gpuOk && DisplayObject_renderFilteredGpu((DisplayObject *)self, target, m, ct, fl, n, ux0, uy0, w, h, px, py, ((gpuNeedNow > 0) ? gpuNeedNow : 0), 1)) {
		return;
	}
	offX = (m->tx - ux0);
	offY = (m->ty - uy0);
	area = Rectangle_alloc(0, 0, w, h);
	origin = Point_alloc(0, 0);
	loose = false;
	keep = ((((key == key) && (((Number)w * h) <= DisplayObject_FILTER_CACHE_MAX_PIXELS)) && (self->_filterFrame != DisplayObject_layerFrame)));
	if (keep) {
		if ((((self->_filterBd == NULL) || (self->_filterBd->width < w)) || (self->_filterBd->height < h)) || (((Number)self->_filterBd->width * self->_filterBd->height) > ((((Number)2 * w) * h) + 4096))) {
			AS3_STORE_FIELD(BitmapData *, self, self->_filterBd, BitmapData_new(w, h, true, 0));
		}
		buf = self->_filterBd;
	} else {
		/* (into a bitmap of the program: its pixels are used at once, so a layer just as large, free again below. The next of the */
		/* frame's layers may be far larger and on the GPU: Hack Slash Crawl draws the glowing parts of its creatures into a sheet, */
		/* 64x58 pixels took a layer of 600x119 that was read back for each, 9 ms: Azahar, 2026-12-24, T_FilterLoose) */
		loose = ((target != DisplayObject_layerTarget) && !(NativePicture_recorded((const BitmapData *)target)));
		buf = (loose ? DisplayObject_cutLayer(w, h) : DisplayObject_layerOf(w, h));
	}
	BitmapData_fillRect((BitmapData *)buf, (*area), 0);
	/* Render the object's tree with its own transform (excluding outer ct, which is applied when */
	/* drawing the filtered bitmap onto target). Temporarily pass ct=null so alpha/tint don't bust cache. */
	savedAlpha = DisplayObject_get_alpha(self);
	savedCt = self->_ct;
	DisplayObject_set_alpha((DisplayObject *)self, 1);
	AS3_STORE_FIELD(As3List *, self, self->_ct, NULL);
	if ((srcKey == srcKey) && (((self->_filterSrcKey == srcKey) || NativePicture_roomFor(cw, ch)))) {
		if ((((self->_filterSrcBd == NULL) || (self->_filterSrcBd->width < cw)) || (self->_filterSrcBd->height < ch)) || (((Number)self->_filterSrcBd->width * self->_filterSrcBd->height) > ((((Number)2 * cw) * ch) + 4096))) {
			AS3_STORE_FIELD(BitmapData *, self, self->_filterSrcBd, BitmapData_new(cw, ch, true, 0));
		}
		if (self->_filterSrcKey != srcKey) {
			_t2 = Rectangle_new(0, 0, cw, ch), BitmapData_fillRect((BitmapData *)self->_filterSrcBd, _t2, 0);
			_t3 = self->_filterSrcBd, DisplayObject_renderAlone((DisplayObject *)self, _t3, as3_copy((Matrix[]){{m->a, m->b, m->c, m->d, sox, soy}}, sizeof(Matrix)));
			self->_filterSrcKey = srcKey;
		}
		_t4 = buf, _t5 = self->_filterSrcBd, _t6 = Rectangle_alloc(0, 0, cw, ch), _t7 = Point_alloc((Number)(((int64_t)px - kidX)), (Number)(((int64_t)py - kidY))), BitmapData_copyPixels((BitmapData *)_t4, (const BitmapData *)_t5, (*_t6), (*_t7), true);
	} else {
		_t8 = buf, DisplayObject_renderAlone((DisplayObject *)self, _t8, as3_copy((Matrix[]){{m->a, m->b, m->c, m->d, offX, offY}}, sizeof(Matrix)));
	}
	DisplayObject_set_alpha((DisplayObject *)self, savedAlpha);
	AS3_STORE_FIELD(As3List *, self, self->_ct, savedCt);
	for (i = 0; i < n; i++) {
		f = AS3_AS(any_to_inst(List_get(fl, i)), BitmapFilter);
		if ((f != NULL) && !(V_BitmapFilter_isNoOp(f))) {
			V_BitmapFilter_applyTo(f, buf, buf, area, origin);
		}
	}
	if (keep) {
		self->_filterKey = key;
		self->_filterW = w;
		self->_filterH = h;
		self->_filterOffX = offX;
		self->_filterOffY = offY;
		self->_filterFrame = DisplayObject_layerFrame;
	}
	DisplayObject_drawFilteredPic((DisplayObject *)self, target, buf, ux0, uy0, w, h, ct);
	if (loose) {
		DisplayObject__cuts--;
	}
}

/* what is drawn into target is on the stage in this frame: straight, or in the layer of a filter or a mask there (@blur_nested) */
bool DisplayObject_onStage(BitmapData *target)
{
	return ((target == DisplayObject_layerTarget) || (DisplayObject__filterStep > 0));
	return false;
}

bool DisplayObject_renderFilteredGpu(DisplayObject *self, BitmapData *target, Matrix *m, ColorTransform *ct, As3List *fl, int32_t n, int32_t ux0, int32_t uy0, int32_t w, int32_t h, int32_t px, int32_t py, int32_t need, int32_t step)
{
	int32_t k = 0;
	As3List *less = NULL;
	int32_t i = 0;
	BitmapFilter *f = NULL;
	int32_t ox = 0;
	int32_t oy = 0;
	BitmapData *_t1;
	Matrix *_t2;
	ColorTransform *_t3;
	As3List *_t4;
	int32_t _t5;
	int32_t _t6;
	int32_t _t7;
	int32_t _t8;
	int32_t _t9;
	int32_t _t10;
	int32_t _t11;
	AS3_SELF(self);
	k = (((step == 1) && (((Number)w * h) >= 4096)) ? DisplayObject_blurStep(target, fl, n, AS3_INT(((Number)w * h))) : 1);
	if (k > 1) {
		less = List_new();
		for (i = 0; i < n; i++) {
			f = AS3_AS(any_to_inst(List_get(fl, i)), BitmapFilter);
			if ((f != NULL) && !(V_BitmapFilter_isNoOp(f))) {
				List_push(AS3_NN(As3List *, less), any_obj(DisplayObject_smallerFilter(f, k)));
			}
		}
		ox = AS3_INT(as3_mod((((as3_mod(ux0, k)) + k)), k));
		oy = AS3_INT(as3_mod((((as3_mod(uy0, k)) + k)), k));
		/* (from a whole pixel of the smaller picture on) */
		if (_t1 = target, _t2 = m, _t3 = ct, _t4 = less, _t5 = (int32_t)(List_length(AS3_NN(As3List *, less))), _t6 = (int32_t)(uint32_t)(((int64_t)ux0 - ox)), _t7 = (int32_t)(uint32_t)(((int64_t)uy0 - oy)), _t8 = AS3_INT((ceil(((Number)(((int64_t)w + ox)) / k)) + 1)), _t9 = AS3_INT((ceil(((Number)(((int64_t)h + oy)) / k)) + 1)), _t10 = AS3_INT((ceil(((Number)px / k)) + 1)), _t11 = AS3_INT((ceil(((Number)py / k)) + 1)), DisplayObject_renderFilteredGpu((DisplayObject *)self, _t1, _t2, _t3, _t4, _t5, _t6, _t7, _t8, _t9, _t10, _t11, need, k)) {
			return true;
		}
	}
	if ((DisplayObject__smallPieces > 0) && (DisplayObject_layerFrame >= DisplayObject__smallUntil)) {
		DisplayObject__smallPieces = 0;
	}
	if (DisplayObject__smallPieces == 0) {
		if (DisplayObject_renderInPieces((DisplayObject *)self, target, m, ct, fl, n, ux0, uy0, w, h, px, py, need, DisplayObject_PIECE_W, step)) {
			return true;
		}
		/* no video memory for three surfaces of that size: smaller ones, for a while (Big Pixel Racing with the 3D */
		/* picture on: its outlines went to the CPU, 100 to 450 ms a frame; Azahar with 64 MB, 2026-12-22) */
		if ((need == 0) || (((w <= DisplayObject_PIECE_SMALL) && (h <= DisplayObject_PIECE_SMALL)))) {
			return false;
		}
		DisplayObject__smallPieces = 1;
		DisplayObject__smallUntil = (int32_t)(uint32_t)(((int64_t)DisplayObject_layerFrame + DisplayObject_SMALL_FRAMES));
	}
	return DisplayObject_renderInPieces((DisplayObject *)self, target, m, ct, fl, n, ux0, uy0, w, h, px, py, need, DisplayObject_PIECE_SMALL, step);
	return false;
}

/* ADAPTATION: WHAT IS FILTERED ON THE STAGE IS NOT MADE FINER THAN THE SCREEN SHOWS IT. Where the stage is seen at half its size or less, half */
/* the width and height has a pixel for each of the screen's, and an object that is only blurred, by 16 pixels and more, has four samples left at a */
/* quarter. The GPU fills a layer for each sample and each step: a quarter of the pixels, or a sixteenth. The YuYu's blurs took 88 ms a frame of a New */
/* 3DS's GPU [estimated], which Azahar does not show (platform/common/gpu_cost.h; @blur_shown, 2026-12-31). A fine outline (a blur under 3), a bevel and what lies inside stay as they are */
int32_t DisplayObject_blurStep(BitmapData *target, As3List *fl, int32_t n, int32_t area)
{
	int32_t step = 0;
	int32_t i = 0;
	BitmapFilter *f = NULL;
	BlurFilter *blur = NULL;
	GlowFilter *glow = NULL;
	DropShadowFilter *shadow = NULL;
	Number bx = NAN;
	Number by = NAN;
	int32_t most = 0;
	if (((((target != DisplayObject_layerTarget) && (DisplayObject__filterStep != 1))) || !((GraphicsRaster_shownScale() > 0))) || (GraphicsRaster_shownScale() > 0.5)) {
		return 1;
	}
	step = 0;
	for (i = 0; i < n; i++) {
		f = AS3_AS(any_to_inst(List_get(fl, i)), BitmapFilter);
		if ((f == NULL) || V_BitmapFilter_isNoOp(f)) {
			continue;
		}
		blur = AS3_AS((void *)f, BlurFilter);
		glow = AS3_AS((void *)f, GlowFilter);
		shadow = AS3_AS((void *)f, DropShadowFilter);
		if ((((blur == NULL) && (glow == NULL)) && (shadow == NULL)) && !(as3_is((void *)f, &ColorMatrixFilter_class))) {
			return 1;
		}
		/* (the object itself is seen as well: a small one keeps its edges, and the blur beside it is made smaller alone, gpu.c filter_soft_run) */
		if ((blur == NULL) && ((((area < 49152) || (((glow != NULL) && AS3_NN(GlowFilter *, glow)->inner))) || (((shadow != NULL) && AS3_NN(DropShadowFilter *, shadow)->inner))))) {
			return 1;
		}
		bx = ((blur != NULL) ? AS3_NN(BlurFilter *, blur)->blurX : ((glow != NULL) ? GlowFilter_get_blurX(glow) : ((shadow != NULL) ? DropShadowFilter_get_blurX(shadow) : 0)));
		by = ((blur != NULL) ? AS3_NN(BlurFilter *, blur)->blurY : ((glow != NULL) ? GlowFilter_get_blurY(glow) : ((shadow != NULL) ? DropShadowFilter_get_blurY(shadow) : 0)));
		if ((((bx > 1) && (bx < 3))) || (((by > 1) && (by < 3)))) {
			return 1;
		}
		most = ((((blur != NULL) && (bx >= 16)) && (by >= 16)) ? 4 : 2);
		if ((step == 0) || (most < step)) {
			step = most;
		}
	}
	return ((step == 0) ? 1 : step);
	return 0;
}

bool DisplayObject_renderInPieces(DisplayObject *self, BitmapData *target, Matrix *m, ColorTransform *ct, As3List *fl, int32_t n, int32_t ux0, int32_t uy0, int32_t w, int32_t h, int32_t px, int32_t py, int32_t need, int32_t wide, int32_t step)
{
	int32_t maxW = 0;
	int32_t maxH = 0;
	int32_t y = 0;
	int32_t top = 0;
	int32_t y1_ = 0;
	int32_t ph = 0;
	int32_t x = 0;
	int32_t left = 0;
	int32_t x1 = 0;
	int32_t pw = 0;
	AS3_SELF(self);
	/* a high narrow area fits a surface of the same size turned round */
	maxW = wide;
	maxH = DisplayObject_PIECE_H;
	if ((w <= DisplayObject_PIECE_H) && (h > DisplayObject_PIECE_H)) {
		maxW = DisplayObject_PIECE_H;
		maxH = wide;
	}
	if ((((w > maxW) && (maxW < (((Number)2 * px) + 32)))) || (((h > maxH) && (maxH < (((Number)2 * py) + 32))))) {
		return false;
	}
	/* (nothing of a piece would be its own) */
	y = 0;
	while (y < h) {
		top = AS3_INT(((y > py) ? (Number)(((int64_t)y - py)) : 0));
		y1_ = AS3_INT(((((int64_t)top + maxH) >= h) ? h : (Number)(((int64_t)((int64_t)top + maxH) - py))));
		ph = AS3_INT(((((((int64_t)y1_ + py) < h) ? (Number)(((int64_t)y1_ + py)) : h)) - top));
		x = 0;
		while (x < w) {
			left = AS3_INT(((x > px) ? (Number)(((int64_t)x - px)) : 0));
			x1 = AS3_INT(((((int64_t)left + maxW) >= w) ? w : (Number)(((int64_t)((int64_t)left + maxW) - px))));
			pw = AS3_INT(((((((int64_t)x1 + px) < w) ? (Number)(((int64_t)x1 + px)) : w)) - left));
			/* (a piece beyond the target shows nothing) */
			if ((((((ux0 + ((Number)x1 * step)) > 0) && ((uy0 + ((Number)y1_ * step)) > 0)) && ((ux0 + ((Number)x * step)) < target->width)) && ((uy0 + ((Number)y * step)) < target->height)) && !(DisplayObject_filteredPiece((DisplayObject *)self, target, m, ct, fl, n, AS3_INT((ux0 + ((Number)left * step))), AS3_INT((uy0 + ((Number)top * step))), pw, ph, AS3_INT(((Number)(((int64_t)x - left)) * step)), AS3_INT(((Number)(((int64_t)y - top)) * step)), AS3_INT(((Number)(((int64_t)x1 - x)) * step)), AS3_INT(((Number)(((int64_t)y1_ - y)) * step)), need, step))) {
				return false;
			}
			x = x1;
		}
		y = y1_;
	}
	return true;
	return false;
}

/* one piece: the tree and its filters over pw x ph at (x0, y0) of the target; its part (sx, sy, sw, sh) is shown */
bool DisplayObject_filteredPiece(DisplayObject *self, BitmapData *target, Matrix *m, ColorTransform *ct, As3List *fl, int32_t n, int32_t x0, int32_t y0_, int32_t pw, int32_t ph, int32_t sx, int32_t sy, int32_t sw, int32_t sh, int32_t need, int32_t step)
{
	BitmapData *gbuf = NULL;
	int32_t stepOut = 0;
	Rectangle *gArea = NULL;
	Point *gOrigin = NULL;
	Number savedAlphaG = NAN;
	As3List *savedCtG = NULL;
	Matrix *local = NULL;
	BitmapData *gs1 = NULL;
	BitmapData *gs2 = NULL;
	int32_t stepIn = 0;
	int32_t i = 0;
	BitmapFilter *f = NULL;
	const BitmapData *_t1;
	const Matrix *_t2;
	const ColorTransform *_t3;
	const char *_t4;
	const Rectangle *_t5;
	BitmapData *_t6;
	BitmapData *_t7;
	Rectangle *_t8;
	Point *_t9;
	const BitmapData *_t10;
	const Matrix *_t11;
	const ColorTransform *_t12;
	const char *_t13;
	const Rectangle *_t14;
	AS3_SELF(self);
	gbuf = GraphicsRaster_filterLayer(target, pw, ph);
	if (gbuf == NULL) {
		return false;
	}
	stepOut = DisplayObject__filterStep;
	DisplayObject__filterStep = AS3_INT(((target == DisplayObject_layerTarget) ? step : ((Number)stepOut * step)));
	/* (a filter inside this one is drawn into this layer) */
	gArea = Rectangle_alloc(0, 0, pw, ph);
	gOrigin = Point_alloc(0, 0);
	BitmapData_fillRect((BitmapData *)gbuf, (*gArea), 0);
	savedAlphaG = DisplayObject_get_alpha(self);
	savedCtG = self->_ct;
	DisplayObject_set_alpha((DisplayObject *)self, 1);
	AS3_STORE_FIELD(As3List *, self, self->_ct, NULL);
	/* the tree is drawn straight into the GPU filter layer: its pictures stay on the GPU (a moving */
	/* picture is not rasterized again on the CPU every frame through _filterSrcBd, 96 ms at frame 720) */
	local = as3_copy((Matrix[]){{m->a, m->b, m->c, m->d, (m->tx - x0), (m->ty - y0_)}}, sizeof(Matrix));
	if (step > 1) {
		Matrix_scale((Matrix *)local, ((Number)1 / step), ((Number)1 / step));
	}
	DisplayObject_renderAlone((DisplayObject *)self, gbuf, local);
	DisplayObject_set_alpha((DisplayObject *)self, savedAlphaG);
	AS3_STORE_FIELD(As3List *, self, self->_ct, savedCtG);
	/* scratch surfaces only now: nested filtered children have given theirs back (VRAM was short with */
	/* every level holding its two scratch surfaces while its tree was drawn) */
	gs1 = ((need >= 1) ? GraphicsRaster_filterLayer(target, pw, ph) : NULL);
	gs2 = (((need >= 2) && (gs1 != NULL)) ? GraphicsRaster_filterLayer(target, pw, ph) : NULL);
	stepIn = DisplayObject__filterStep;
	DisplayObject__filterStep = stepOut;
	if ((((need == 0) || (((gs1 != NULL) && (((need < 2) || (gs2 != NULL))))))) && GraphicsRaster_filterAttach(gbuf, gs1, gs2)) {
		GraphicsRaster_filterStep(stepIn);
		for (i = 0; i < n; i++) {
			f = AS3_AS(any_to_inst(List_get(fl, i)), BitmapFilter);
			if ((f != NULL) && !(V_BitmapFilter_isNoOp(f))) {
				V_BitmapFilter_applyTo(f, gbuf, gbuf, gArea, gOrigin);
			}
		}
		GraphicsRaster_filterStep(0);
		if (step > 1) {
			_t1 = (const BitmapData *)gbuf, _t2 = (const Matrix *)as3_copy((Matrix[]){{step, 0, 0, step, x0, y0_}}, sizeof(Matrix)), _t3 = (const ColorTransform *)ct, _t4 = DisplayObject_drawBlend((DisplayObject *)self), _t5 = (const Rectangle *)Rectangle_alloc((Number)(((int64_t)x0 + sx)), (Number)(((int64_t)y0_ + sy)), sw, sh), BitmapData_draw((BitmapData *)target, _t1, _t2, _t3, _t4, _t5, true);
		} else if ((((sx == 0) && (sy == 0)) && (sw == pw)) && (sh == ph)) {
			DisplayObject_drawFilteredPic((DisplayObject *)self, target, gbuf, x0, y0_, pw, ph, ct);
		} else if (DisplayObject_plainCt(ct) && DisplayObject_isPlain(DisplayObject_drawBlend((DisplayObject *)self))) {
			_t6 = target, _t7 = gbuf, _t8 = Rectangle_alloc(sx, sy, sw, sh), _t9 = Point_alloc((Number)(((int64_t)x0 + sx)), (Number)(((int64_t)y0_ + sy))), BitmapData_copyPixels((BitmapData *)_t6, (const BitmapData *)_t7, (*_t8), (*_t9), true);
		} else {
			_t10 = (const BitmapData *)gbuf, _t11 = (const Matrix *)as3_copy((Matrix[]){{1, 0, 0, 1, x0, y0_}}, sizeof(Matrix)), _t12 = (const ColorTransform *)ct, _t13 = DisplayObject_drawBlend((DisplayObject *)self), _t14 = (const Rectangle *)Rectangle_alloc((Number)(((int64_t)x0 + sx)), (Number)(((int64_t)y0_ + sy)), sw, sh), BitmapData_draw((BitmapData *)target, _t10, _t11, _t12, _t13, _t14, false);
		}
		GraphicsRaster_filterDone(gbuf);
		return true;
	}
	if (gs1 != NULL) {
		GraphicsRaster_filterFree(gs1);
	}
	if (gs2 != NULL) {
		GraphicsRaster_filterFree(gs2);
	}
	GraphicsRaster_filterFree(gbuf);
	return false;
	return false;
}

bool DisplayObject_plainCt(ColorTransform *ct)
{
	return ((ct == NULL) || (((((((((ct->redMultiplier == 1) && (ct->greenMultiplier == 1)) && (ct->blueMultiplier == 1)) && (ct->alphaMultiplier == 1)) && (ct->redOffset == 0)) && (ct->greenOffset == 0)) && (ct->blueOffset == 0)) && (ct->alphaOffset == 0))));
	return false;
}

bool DisplayObject_isPlain(const char *mode)
{
	return (((as3_streq(mode, "normal") || as3_streq(mode, "layer")) || as3_streq(mode, "shader")) || (mode == NULL));
	return false;
}

void DisplayObject_drawFilteredPic(DisplayObject *self, BitmapData *target, BitmapData *pic, Number x0, Number y0_, int32_t w, int32_t h, ColorTransform *ct)
{
	int32_t fx0 = 0;
	int32_t fy0 = 0;
	Number _t1;
	Number _t2;
	BitmapData *_t3;
	BitmapData *_t4;
	Rectangle *_t5;
	Point *_t6;
	const BitmapData *_t7;
	const Matrix *_t8;
	const ColorTransform *_t9;
	const char *_t10;
	Number _t11;
	Number _t12;
	Number _t13;
	const Rectangle *_t14;
	AS3_SELF(self);
	if (((DisplayObject_plainCt(ct) && DisplayObject_isPlain(DisplayObject_drawBlend((DisplayObject *)self))) && (_t1 = x0, (_t1 == as3_floor(x0)))) && (_t2 = y0_, (_t2 == as3_floor(y0_)))) {
		_t3 = target, _t4 = pic, _t5 = Rectangle_alloc(0, 0, w, h), _t6 = Point_alloc(x0, y0_), BitmapData_copyPixels((BitmapData *)_t3, (const BitmapData *)_t4, (*_t5), (*_t6), true);
	} else {
		/* exact destination coverage: an extra pixel at an integer x0/y0 drew sources larger than */
		/* w x h (the GPU filter surface is a capacity bucket: pixels beyond the filtered rect held */
		/* the tree's overflow and made 1 px red/green lines at the right and bottom edges) */
		fx0 = AS3_INT(as3_floor(x0));
		fy0 = AS3_INT(as3_floor(y0_));
		_t7 = (const BitmapData *)pic, _t8 = (const Matrix *)as3_copy((Matrix[]){{1, 0, 0, 1, x0, y0_}}, sizeof(Matrix)), _t9 = (const ColorTransform *)ct, _t10 = DisplayObject_drawBlend((DisplayObject *)self), _t14 = (const Rectangle *)(_t11 = fx0, _t12 = fy0, _t13 = (ceil((x0 + w)) - fx0), Rectangle_alloc(_t11, _t12, _t13, (ceil((y0_ + h)) - fy0))), BitmapData_draw((BitmapData *)target, _t7, _t8, _t9, _t10, _t14, false);
	}
}

/* the locally baked filtered picture (renderFiltered): bitmap pixels -> local space -> target, with the */
/* object's present matrix and colour transform */
int32_t DisplayObject_softStep(As3List *fl, int32_t n)
{
	int32_t step = 0;
	int32_t i = 0;
	BitmapFilter *f = NULL;
	GlowFilter *firstGlow = NULL;
	BlurFilter *blur = NULL;
	Number wide = NAN;
	GlowFilter *glow = NULL;
	/* ADAPTATION: a blur followed only by wide glows, shown at half size or less. */
	/* In an animated stack the leading blur can reach zero before the glows. */
	/* For a fine symmetric blur, scale only the width beyond the centre sample. */
	/* This keeps it active as it crosses two pixels during a fade. */
	/* A zero axis is intentional for a directional blur. A full-size stack needs three */
	/* large surfaces or 750 ms on the CPU (Waterlollies, Azahar, 2026-12-26). */
	step = 0;
	for (i = 0; i < n; i++) {
		f = AS3_AS(any_to_inst(List_get(fl, i)), BitmapFilter);
		if ((f == NULL) || V_BitmapFilter_isNoOp(f)) {
			continue;
		}
		if ((step == 0) && as3_is((void *)f, &GlowFilter_class)) {
			firstGlow = AS3_AS((void *)f, GlowFilter);
			/* Keep the fractional edge of a symmetric glow as it fades. */
			if ((((GlowFilter_get_blurX(firstGlow) < 3) || (GlowFilter_get_blurY(firstGlow) < 3))) && (((GlowFilter_get_blurX(firstGlow) != GlowFilter_get_blurY(firstGlow)) || (GlowFilter_get_blurX(firstGlow) <= 1)))) {
				return 1;
			}
			step = 2;
		} else if (step == 0) {
			blur = AS3_AS((void *)f, BlurFilter);
			if (((blur == NULL) || (((((AS3_NN(BlurFilter *, blur)->blurX != AS3_NN(BlurFilter *, blur)->blurY) || (AS3_NN(BlurFilter *, blur)->blurX <= 1))) && (((((AS3_NN(BlurFilter *, blur)->blurX != 0) && (AS3_NN(BlurFilter *, blur)->blurX <= 2))) || (((AS3_NN(BlurFilter *, blur)->blurY != 0) && (AS3_NN(BlurFilter *, blur)->blurY <= 2)))))))) || (((AS3_NN(BlurFilter *, blur)->blurX == 0) && (AS3_NN(BlurFilter *, blur)->blurY == 0)))) {
				return 1;
			}
			/* A multi-pass blur retains two samples per axis at quarter scale. */
			wide = ((AS3_NN(BlurFilter *, blur)->quality >= 2) ? 8 : 16);
			step = (((AS3_NN(BlurFilter *, blur)->blurX >= wide) && (AS3_NN(BlurFilter *, blur)->blurY >= wide)) ? 4 : 2);
		} else {
			glow = AS3_AS((void *)f, GlowFilter);
			/* At half resolution three pixels still give the glow a 1.5 pixel kernel. */
			/* A zero-radius glow can still tint the source. Keep the pass with */
			/* its original strength instead of promoting the entire stack. */
			if ((glow == NULL) || (((((GlowFilter_get_blurX(glow) != 0) || (GlowFilter_get_blurY(glow) != 0))) && (((GlowFilter_get_blurX(glow) < 3) || (GlowFilter_get_blurY(glow) < 3)))))) {
				return 1;
			}
			if ((GlowFilter_get_blurX(glow) < 16) || (GlowFilter_get_blurY(glow) < 16)) {
				step = 2;
			}
		}
	}
	return step;
	return 0;
}

BitmapFilter *DisplayObject_smallerFilter(BitmapFilter *f, int32_t k)
{
	BlurFilter *blur = NULL;
	Number narrow = NAN;
	GlowFilter *glow = NULL;
	Number gx = NAN;
	Number gy = NAN;
	DropShadowFilter *shadow = NULL;
	blur = AS3_AS((void *)f, BlurFilter);
	if (blur != NULL) {
		if (((AS3_NN(BlurFilter *, blur)->blurX == AS3_NN(BlurFilter *, blur)->blurY) && (AS3_NN(BlurFilter *, blur)->blurX > 1)) && (AS3_NN(BlurFilter *, blur)->blurX < 3)) {
			narrow = (1 + ((Number)((AS3_NN(BlurFilter *, blur)->blurX - 1)) / 4));
			return (BitmapFilter *)BlurFilter_new(narrow, narrow, AS3_NN(BlurFilter *, blur)->quality);
		}
		return (BitmapFilter *)BlurFilter_new(((Number)(AS3_NN(BlurFilter *, blur)->blurX) / k), ((Number)(AS3_NN(BlurFilter *, blur)->blurY) / k), AS3_NN(BlurFilter *, blur)->quality);
	}
	glow = AS3_AS((void *)f, GlowFilter);
	if (glow != NULL) {
		gx = ((Number)(GlowFilter_get_blurX(glow)) / k);
		gy = ((Number)(GlowFilter_get_blurY(glow)) / k);
		if (((GlowFilter_get_blurX(glow) == GlowFilter_get_blurY(glow)) && (GlowFilter_get_blurX(glow) > 1)) && (GlowFilter_get_blurX(glow) < 3)) {
			gx = (gy = (1 + ((Number)((GlowFilter_get_blurX(glow) - 1)) / (((Number)k * k)))));
		}
		return (BitmapFilter *)GlowFilter_new(GlowFilter_get_color(glow), GlowFilter_get_alpha(glow), gx, gy, GlowFilter_get_strength(glow), GlowFilter_get_quality(glow), AS3_NN(GlowFilter *, glow)->inner, AS3_NN(GlowFilter *, glow)->knockout);
	}
	shadow = AS3_AS((void *)f, DropShadowFilter);
	if (shadow != NULL) {
		return (BitmapFilter *)DropShadowFilter_new(((Number)(AS3_NN(DropShadowFilter *, shadow)->distance) / k), DropShadowFilter_get_angle(shadow), DropShadowFilter_get_color(shadow), DropShadowFilter_get_alpha(shadow), ((Number)(DropShadowFilter_get_blurX(shadow)) / k), ((Number)(DropShadowFilter_get_blurY(shadow)) / k), DropShadowFilter_get_strength(shadow), DropShadowFilter_get_quality(shadow), AS3_NN(DropShadowFilter *, shadow)->inner, AS3_NN(DropShadowFilter *, shadow)->knockout, AS3_NN(DropShadowFilter *, shadow)->hideObject);
	}
	return f;
	return NULL;
}

/* The blur of an object that is too large to be filtered at its size (FILTER_MAX_PIXELS), also where only a part of it is in the */
/* target: on GPU surfaces while it changes, else in a picture of half or a quarter of its size, drawn back large and smooth, kept */
/* while nothing changes. ADAPTATION: a blur hides what the smaller picture has lost; one too fine for that (under 4 of its pixels, */
/* at half the size under 3 of the object's: such a stage is shown at about half its size anyway) is not taken (false). A colour matrix looks at one pixel only: beside a blur it is taken in the small picture, alone at full size where */
/* there is room for it. Only softStep also takes glows. The YuYu's title was drawn sharp, the Dashkin's scenes bright (T_BigBlur, 2026-12-24) */
bool DisplayObject_bigBlur(DisplayObject *self, BitmapData *target, Matrix *m, ColorTransform *ct, As3List *fl, int32_t n, int32_t ux0, int32_t uy0, int32_t ux1, int32_t uy1, int32_t px, int32_t py, Number fKey, int32_t soft)
{
	Number least = NAN;
	int32_t i = 0;
	BitmapFilter *f = NULL;
	BlurFilter *blur = NULL;
	int32_t x0 = 0;
	int32_t y0_ = 0;
	int32_t w = 0;
	int32_t h = 0;
	int32_t k = 0;
	int32_t ww = 0;
	int32_t wh = 0;
	bool whole = false;
	int32_t offX = 0;
	int32_t offY = 0;
	bool wasBad = false;
	DisplayObject *wasIgnored = NULL;
	Number key = NAN;
	bool bad = false;
	int32_t need = 0;
	bool stageBlur = false;
	int32_t stride = 0;
	As3List *reduced = NULL;
	bool stays = false;
	int32_t tx0 = 0;
	int32_t ty0 = 0;
	int32_t sw = 0;
	int32_t sh = 0;
	int32_t scratch = 0;
	As3List *small = NULL;
	As3List *third = NULL;
	Rectangle *all = NULL;
	Number wasAlpha = NAN;
	As3List *wasCt = NULL;
	Number _t1;
	Number _t2;
	BitmapData *_t3;
	Matrix *_t4;
	ColorTransform *_t5;
	As3List *_t6;
	int32_t _t7;
	int32_t _t8;
	int32_t _t9;
	int32_t _t10;
	int32_t _t11;
	int32_t _t12;
	BitmapData *_t13;
	Matrix *_t14;
	ColorTransform *_t15;
	As3List *_t16;
	int32_t _t17;
	int32_t _t18;
	int32_t _t19;
	int32_t _t20;
	int32_t _t21;
	BitmapData *_t22;
	Matrix *_t23;
	ColorTransform *_t24;
	As3List *_t25;
	int32_t _t26;
	int32_t _t27;
	int32_t _t28;
	int32_t _t29;
	int32_t _t30;
	BitmapData *_t31;
	BitmapData *_t32;
	BitmapData *_t33;
	Rectangle *_t34;
	const BitmapData *_t35;
	const Matrix *_t36;
	const ColorTransform *_t37;
	const char *_t38;
	AS3_SELF(self);
	least = 1000;
	for (i = 0; i < n; i++) {
		f = AS3_AS(any_to_inst(List_get(fl, i)), BitmapFilter);
		if ((f == NULL) || V_BitmapFilter_isNoOp(f)) {
			continue;
		}
		blur = AS3_AS((void *)f, BlurFilter);
		if (blur == NULL) {
			if ((soft == 1) && !(as3_is((void *)f, &ColorMatrixFilter_class))) {
				return false;
			}
			continue;
		}
		if (AS3_NN(BlurFilter *, blur)->blurX > 1) {
			least = Math_min(least, AS3_NN(BlurFilter *, blur)->blurX);
		}
		if (AS3_NN(BlurFilter *, blur)->blurY > 1) {
			least = Math_min(least, AS3_NN(BlurFilter *, blur)->blurY);
		}
	}
	/* what the target shows, and as far around it as the blur reaches */
	x0 = AS3_INT(Math_max(ux0, (-(Number)px)));
	y0_ = AS3_INT(Math_max(uy0, (-(Number)py)));
	w = AS3_INT((Math_min(ux1, (Number)(((int64_t)target->width + px))) - x0));
	h = AS3_INT((Math_min(uy1, (Number)(((int64_t)target->height + py))) - y0_));
	if ((w <= 0) || (h <= 0)) {
		return true;
	}
	k = 1;
	/* (drawn in strips: the object whole, once for all of them, where the smaller picture loses nothing. Each strip blurred its part */
	/* again with the rows around it, 5 of the 15 seconds in which Happy Wheels builds a level: @blur_strips, 2026-12-25) */
	ww = (int32_t)(uint32_t)(((int64_t)ux1 - ux0));
	wh = (int32_t)(uint32_t)(((int64_t)uy1 - uy0));
	while (((Number)ww * wh) > (((Number)DisplayObject_FILTER_MAX_PIXELS * k) * k)) {
		k = AS3_INT(((Number)k * 2));
	}
	whole = ((DisplayObject__inStrips && (least < 1000)) && (least >= ((Number)4 * k)));
	if (whole) {
		x0 = ux0;
		y0_ = uy0;
		w = ww;
		h = wh;
	} else {
		k = 1;
		while (((Number)w * h) > (((Number)DisplayObject_FILTER_MAX_PIXELS * k) * k)) {
			k = AS3_INT(((Number)k * 2));
		}
	}
	if (soft > 1) {
		if (k > soft) {
			return false;
		}
		k = soft;
	}
	/* Restrict the lower threshold to the small stage stack selected above. */
	if ((k > 1) && (least < (((k == 2) ? (((soft == 2) ? 1 : 3)) : ((soft == 4) ? 8 : ((Number)4 * k)))))) {
		return false;
	}
	/* (from a whole pixel of the smaller picture on: an edge on half a pixel is rounded there, one pixel or more beside its place) */
	offX = AS3_INT(as3_mod((((as3_mod(x0, k)) + k)), k));
	offY = AS3_INT(as3_mod((((as3_mod(y0_, k)) + k)), k));
	x0 -= offX;
	y0_ -= offY;
	w += offX;
	h += offY;
	wasBad = DisplayObject_sigBad;
	wasIgnored = DisplayObject__ignoreSelfFilter;
	DisplayObject_sigBad = false;
	DisplayObject__ignoreSelfFilter = self;
	key = V_DisplayObject_sigOf(self, 23.9);
	bad = DisplayObject_sigBad;
	DisplayObject_sigBad = wasBad;
	DisplayObject__ignoreSelfFilter = wasIgnored;
	key = (((((((((((key * 0.97) + fKey)) * 0.97) + (m->a * 7.1)) + (m->b * 11.3)) + (m->c * 13.7)) + (m->d * 17.9))) * 0.97));
	if (whole) {
		/* (the same for each strip: where the object is in its own picture) */
		key = (((_t2 = (((_t1 = (key * 0.97), (_t1 + (Math_round((((m->tx - x0)) * 256)) * 0.31)))) * 0.97), (_t2 + (Math_round((((m->ty - y0_)) * 256)) * 0.53))) + (offX * 3.7)) + (offY * 5.9));
	} else {
		key = ((((((((key + (m->tx * 1.31)) + (m->ty * 1.73))) * 0.97) + (x0 * 3.1))) * 0.97) + (y0_ * 5.3));
	}
	key = (((key * 0.97) + (w * 7.1)) + (h * 11.3));
	/* (the kept picture's own scale: what there is room for now is asked only for a new one, @kept_filter) */
	if ((!bad && (self->_filterLocBd != NULL)) && (self->_filterLocKey == key)) {
		k = AS3_INT(Math_round(((Number)1 / self->_filterLocScale)));
	} else {
		/* (standing still for FILTER_STILL frames, one object a frame, as in renderFiltered: a cartoon is drawn anew in every */
		/* second frame, and the picture kept after one equal frame was made on the CPU each time, 218 ms: littleFoot, 2026-12-25) */
		if (bad || (self->_filterNowKey != key)) {
			self->_filterNowKey = key;
			self->_filterNowSince = DisplayObject_layerFrame;
		}
		need = DisplayObject_gpuFilterNeed(target, fl, n);
		stageBlur = ((((((((((need >= 0) && (soft == 1)) && !whole) && (n == 1)) && (least < 1000)) && (k > 1)) && (((Number)w * h) >= (((Number)65536 * k) * k))) && DisplayObject_onStage(target)) && (GraphicsRaster_shownScale() > 0)) && (GraphicsRaster_shownScale() <= 0.5));
		/* Keep the scale of the cached path for large backdrops. Share overlap between */
		/* neighbouring pieces, with one extra tap for bilinear sampling. */
		if (stageBlur && (k == 2)) {
			/* ADAPTATION: fit a broad backdrop in one surface when at least four */
			/* blur samples remain. A second pass over the same tree missed the frame budget. */
			stride = ((((((least >= 12) && (GraphicsRaster_shownScale() <= 0.42)) && (w < ((Number)3 * DisplayObject_PIECE_SMALL))) && (h < ((Number)3 * DisplayObject_PIECE_SMALL))) && (((w > ((Number)2 * DisplayObject_PIECE_SMALL)) || (h > ((Number)2 * DisplayObject_PIECE_SMALL))))) ? 3 : k);
			reduced = LIST(any_obj(DisplayObject_smallerFilter(AS3_AS(any_to_inst(List_get(fl, 0)), BitmapFilter), stride)));
			if (_t3 = target, _t4 = m, _t5 = ct, _t6 = reduced, _t7 = x0, _t8 = y0_, _t9 = AS3_INT(ceil(((Number)w / stride))), _t10 = AS3_INT(ceil(((Number)h / stride))), _t11 = AS3_INT((ceil(((Number)px / stride)) + 1)), _t12 = AS3_INT((ceil(((Number)py / stride)) + 1)), DisplayObject_renderFilteredGpu((DisplayObject *)self, _t3, _t4, _t5, _t6, 1, _t7, _t8, _t9, _t10, _t11, _t12, need, stride)) {
				return true;
			}
		}
		/* On a stage seen at half its size or less the GPU goes on with it when it stands still: it fills few pixels, and to make the kept */
		/* picture (and all filtered things in it) on the processor was a frame of 100 to 190 ms at the start of each scene (@blur_nested) */
		stays = (((((need >= 0) && !whole) && DisplayObject_onStage(target)) && (GraphicsRaster_shownScale() > 0)) && (GraphicsRaster_shownScale() <= 0.5));
		if ((!stays && (((int64_t)DisplayObject_layerFrame - self->_filterNowSince) >= DisplayObject_FILTER_STILL)) && (DisplayObject__filterMade != DisplayObject_layerFrame)) {
			DisplayObject__filterMade = DisplayObject_layerFrame;
		} else {
			tx0 = AS3_INT(Math_max(x0, 0));
			ty0 = AS3_INT(Math_max(y0_, 0));
			if (((soft == 1) && (need >= 0)) && (_t13 = target, _t14 = m, _t15 = ct, _t16 = fl, _t17 = n, _t18 = tx0, _t19 = ty0, _t20 = AS3_INT((Math_min((Number)(((int64_t)x0 + w)), target->width) - tx0)), _t21 = AS3_INT((Math_min((Number)(((int64_t)y0_ + h)), target->height) - ty0)), DisplayObject_renderFilteredGpu((DisplayObject *)self, _t13, _t14, _t15, _t16, _t17, _t18, _t19, _t20, _t21, px, py, need, 1))) {
				return true;
			}
		}
		/* (asked only here, when the picture is made: the question takes the block, @colour_large) */
		if ((((soft == 1) && (least == 1000)) && (((Number)w * h) <= DisplayObject_FILTER_WHOLE_MAX_PIXELS)) && NativePicture_roomFor(w, h)) {
			k = 1;
		}
		sw = AS3_INT(ceil(((Number)w / k)));
		sh = AS3_INT(ceil(((Number)h / k)));
		if (((soft > 1) && (sw < DisplayObject_PIECE_SMALL)) && (sh < DisplayObject_PIECE_SMALL)) {
			scratch = DisplayObject_gpuFilterNeed(target, fl, n);
			if (scratch >= 0) {
				small = List_new();
				for (i = 0; i < n; i++) {
					f = AS3_AS(any_to_inst(List_get(fl, i)), BitmapFilter);
					if ((f != NULL) && !(V_BitmapFilter_isNoOp(f))) {
						List_push(AS3_NN(As3List *, small), any_obj(DisplayObject_smallerFilter(f, k)));
					}
				}
				/* One extra cleared texel for smoothing. If VRAM is full use the same scale below. */
				if (DisplayObject_filteredPiece((DisplayObject *)self, target, m, ct, small, (int32_t)(List_length(AS3_NN(As3List *, small))), x0, y0_, (int32_t)(uint32_t)(((int64_t)sw + 1)), (int32_t)(uint32_t)(((int64_t)sh + 1)), 0, 0, w, h, scratch, k)) {
					return true;
				}
				/* ADAPTATION: with only 128-square surfaces left, keep a soft */
				/* stack on the GPU if a third-scale copy still fits. The */
				/* original half-size CPU path remains the last resort. */
				if (((((k == 2) && (((sw >= 128) || (sh >= 128)))) && (w <= 381)) && (h <= 381)) && (GraphicsRaster_shownScale() <= 0.42)) {
					third = List_new();
					for (i = 0; i < n; i++) {
						f = AS3_AS(any_to_inst(List_get(fl, i)), BitmapFilter);
						if ((f != NULL) && !(V_BitmapFilter_isNoOp(f))) {
							List_push(AS3_NN(As3List *, third), any_obj(DisplayObject_smallerFilter(f, 3)));
						}
					}
					if (_t22 = target, _t23 = m, _t24 = ct, _t25 = third, _t26 = (int32_t)(List_length(AS3_NN(As3List *, third))), _t27 = x0, _t28 = y0_, _t29 = AS3_INT((ceil(((Number)w / 3)) + 1)), _t30 = AS3_INT((ceil(((Number)h / 3)) + 1)), DisplayObject_filteredPiece((DisplayObject *)self, _t22, _t23, _t24, _t25, _t26, _t27, _t28, _t29, _t30, 0, 0, w, h, scratch, 3)) {
						return true;
					}
				}
			}
		}
		if (((self->_filterLocBd == NULL) || (self->_filterLocBd->width != sw)) || (self->_filterLocBd->height != sh)) {
			AS3_STORE_FIELD(BitmapData *, self, self->_filterLocBd, BitmapData_new(sw, sh, true, 0));
		}
		all = Rectangle_alloc(0, 0, sw, sh);
		BitmapData_fillRect((BitmapData *)self->_filterLocBd, (*all), 0);
		wasAlpha = DisplayObject_get_alpha(self);
		wasCt = self->_ct;
		DisplayObject_set_alpha((DisplayObject *)self, 1);
		AS3_STORE_FIELD(As3List *, self, self->_ct, NULL);
		NativePicture_keepBegin();
		_t31 = self->_filterLocBd, DisplayObject_renderAlone((DisplayObject *)self, _t31, as3_copy((Matrix[]){{((Number)m->a / k), ((Number)m->b / k), ((Number)m->c / k), ((Number)m->d / k), ((Number)((m->tx - x0)) / k), ((Number)((m->ty - y0_)) / k)}}, sizeof(Matrix)));
		DisplayObject_set_alpha((DisplayObject *)self, wasAlpha);
		AS3_STORE_FIELD(As3List *, self, self->_ct, wasCt);
		for (i = 0; i < n; i++) {
			f = AS3_AS(any_to_inst(List_get(fl, i)), BitmapFilter);
			if ((f == NULL) || V_BitmapFilter_isNoOp(f)) {
				continue;
			}
			f = DisplayObject_smallerFilter(f, k);
			_t32 = self->_filterLocBd, _t33 = self->_filterLocBd, _t34 = all, V_BitmapFilter_applyTo(f, _t32, _t33, _t34, Point_alloc(0, 0));
		}
		NativePicture_keepEnd(2, AS3_INT(((Number)sw * sh)), n);
		self->_filterLocKey = (bad ? NAN : key);
		self->_filterLocScale = ((Number)1 / k);
	}
	_t35 = (const BitmapData *)self->_filterLocBd, _t36 = (const Matrix *)as3_copy((Matrix[]){{k, 0, 0, k, x0, y0_}}, sizeof(Matrix)), _t37 = (const ColorTransform *)ct, _t38 = DisplayObject_drawBlend((DisplayObject *)self), BitmapData_draw((BitmapData *)target, _t35, _t36, _t37, _t38, NULL, true);
	return true;
	return false;
}

/* an object that is too large to be filtered, and what its filter adds: below it, on it, or alone where the filter leaves the */
/* object out (knockout: the hill of littleFoot's night was black in front of all, 2026-12-25) */
void DisplayObject_renderWithShadow(DisplayObject *self, BitmapData *target, Matrix *m, ColorTransform *ct, As3List *fl, int32_t n, int32_t live, Number fKey)
{
	BitmapFilter *f = NULL;
	int32_t i = 0;
	BitmapFilter *one = NULL;
	int32_t at = 0;
	AS3_SELF(self);
	f = NULL;
	for (i = 0; i < n; i++) {
		one = AS3_AS(any_to_inst(List_get(fl, i)), BitmapFilter);
		if ((one != NULL) && !(V_BitmapFilter_isNoOp(one))) {
			f = one;
		}
	}
	at = ((live == 1) ? V_BitmapFilter_aloneAt(f) : BitmapFilter_BELOW);
	if (at != BitmapFilter_ABOVE) {
		DisplayObject_bigShadow((DisplayObject *)self, target, m, ct, f, live, fKey, at);
	}
	if (at != BitmapFilter_INSTEAD) {
		V_DisplayObject_renderTree(self, target, m, ct);
	}
	if (at == BitmapFilter_ABOVE) {
		DisplayObject_bigShadow((DisplayObject *)self, target, m, ct, f, live, fKey, at);
	}
}

/* What the filter of an object that is too large to be filtered (FILTER_MAX_PIXELS) adds, a shadow, a glow, a bevel: that */
/* alone, made once in a small picture when the object is the same for a second time (at once where nothing else is seen of the */
/* object), and drawn at its size. The object itself stays sharp. Lume's key ring and wires fill the stage and had no */
/* shadow at all (2026-12-22; T_BigShadow). ADAPTATION: a changing object has none while it changes, and only one filter is taken */
void DisplayObject_bigShadow(DisplayObject *self, BitmapData *target, Matrix *m, ColorTransform *ct, BitmapFilter *f, int32_t live, Number fKey, int32_t at)
{
	Number scale = NAN;
	int32_t l = 0;
	int32_t t = 0;
	int32_t lw = 0;
	int32_t lh = 0;
	bool wasFlat = false;
	bool wasBad = false;
	DisplayObject *wasIgnored = NULL;
	Number key = NAN;
	bool bad = false;
	Number alone = NAN;
	Number r = NAN;
	Number s = NAN;
	BitmapFilter *small = NULL;
	int32_t px = 0;
	int32_t py = 0;
	int32_t w = 0;
	int32_t h = 0;
	BitmapData *pic = NULL;
	Number wasAlpha = NAN;
	As3List *wasCt = NULL;
	bool again = false;
	BitmapData *_t1;
	const BitmapData *_t2;
	Rectangle _t3;
	BitmapData *_t4;
	BitmapData *_t5;
	BitmapData *_t6;
	Rectangle *_t7;
	AS3_SELF(self);
	scale = ((Number)(Math_sqrt(Math_abs(((m->a * m->d) - (m->b * m->c))))) / DisplayObject__rootScale);
	if ((((live != 1) || (V_BitmapFilter_shadowAlone(f, 1) == NULL)) || !((scale > 0))) || !(DisplayObject_boundsMeasure((DisplayObject *)self, 0, 1, 0, 0, 1, 0, 0))) {
		return;
	}
	l = AS3_INT(as3_floor(DisplayObject_measL));
	t = AS3_INT(as3_floor(DisplayObject_measT));
	lw = AS3_INT((ceil(DisplayObject_measR) - l));
	lh = AS3_INT((ceil(DisplayObject_measB) - t));
	if ((lw <= 0) || (lh <= 0)) {
		return;
	}
	wasFlat = DisplayObject__flatSelf;
	wasBad = DisplayObject_sigBad;
	wasIgnored = DisplayObject__ignoreSelfFilter;
	DisplayObject_sigBad = false;
	DisplayObject__flatSelf = true;
	DisplayObject__ignoreSelfFilter = self;
	key = V_DisplayObject_sigOf(self, 19.1);
	bad = DisplayObject_sigBad;
	DisplayObject_sigBad = wasBad;
	DisplayObject__flatSelf = wasFlat;
	DisplayObject__ignoreSelfFilter = wasIgnored;
	if (bad && (at != BitmapFilter_INSTEAD)) {
		return;
	}
	alone = (((((((((key * 0.97) + (l * 3.1))) * 0.97) + (t * 5.3))) * 0.97) + (lw * 7.1)) + (lh * 11.3));
	/* (the object without its filter) */
	key = ((((((((((((key * 0.97) + fKey)) * 0.97) + (l * 3.1))) * 0.97) + (t * 5.3))) * 0.97) + (lw * 7.1)) + (lh * 11.3));
	/* r: the small picture's pixels for one of the stage's */
	r = Math_min(1, Math_sqrt(((Number)DisplayObject_SHADOW_MAX_PIXELS / ((((lw * scale) * lh) * scale)))));
	s = (scale * r);
	if ((((bad || (self->_filterLocBd == NULL)) || (self->_filterLocKey != key)) || (s < (self->_filterLocScale * 0.8))) || (s > (self->_filterLocScale * 1.25))) {
		if (((self->_filterLocSeen != key) && !DisplayObject__inStrips) && (at != BitmapFilter_INSTEAD)) {
			/* (strips: drawn into a picture once, and the next strip has it as well) */
			self->_filterLocSeen = key;
			AS3_STORE_FIELD(BitmapData *, self, self->_filterLocBd, NULL);
			return;
		}
		small = V_BitmapFilter_shadowAlone(f, r);
		px = V_BitmapFilter_padX(small);
		py = V_BitmapFilter_padY(small);
		w = AS3_INT((ceil((lw * s)) + ((Number)2 * px)));
		h = AS3_INT((ceil((lh * s)) + ((Number)2 * py)));
		NativePicture_keepBegin();
		pic = BitmapData_new(w, h, true, 0);
		wasAlpha = DisplayObject_get_alpha(self);
		wasCt = self->_ct;
		DisplayObject_set_alpha((DisplayObject *)self, 1);
		AS3_STORE_FIELD(As3List *, self, self->_ct, NULL);
		/* the same object for a second time, only its filter has changed (a glow that grows): the object is drawn into a */
		/* picture of its own, with some room for a wider filter, and each filter runs on a copy (@shadow_source) */
		alone = ((alone * 0.97) + (s * 19.7));
		again = (!bad && (self->_filterSrcKey == alone));
		if (!again) {
			self->_filterSrcKey = (bad ? NAN : alone);
			AS3_STORE_FIELD(BitmapData *, self, self->_filterSrcBd, NULL);
		} else if ((self->_filterSrcBd == NULL) && NativePicture_roomFor((int32_t)(uint32_t)(((int64_t)w + 16)), (int32_t)(uint32_t)(((int64_t)h + 16)))) {
			AS3_STORE_FIELD(BitmapData *, self, self->_filterSrcBd, BitmapData_new((int32_t)(uint32_t)(((int64_t)w + 16)), (int32_t)(uint32_t)(((int64_t)h + 16)), true, 0));
			_t1 = self->_filterSrcBd, DisplayObject_renderAlone((DisplayObject *)self, _t1, as3_copy((Matrix[]){{s, 0, 0, s, (((int64_t)px + 8) - (l * s)), (((int64_t)py + 8) - (t * s))}}, sizeof(Matrix)));
		}
		if (again && (self->_filterSrcBd != NULL)) {
			_t2 = (const BitmapData *)self->_filterSrcBd, _t3 = Rectangle_new(0, 0, self->_filterSrcBd->width, self->_filterSrcBd->height), BitmapData_copyPixels((BitmapData *)pic, _t2, _t3, Point_new(AS3_SAR((int32_t)(uint32_t)((((int64_t)w - self->_filterSrcBd->width))), 1), AS3_SAR((int32_t)(uint32_t)((((int64_t)h - self->_filterSrcBd->height))), 1)), false);
		} else {
			_t4 = pic, DisplayObject_renderAlone((DisplayObject *)self, _t4, as3_copy((Matrix[]){{s, 0, 0, s, (px - (l * s)), (py - (t * s))}}, sizeof(Matrix)));
		}
		DisplayObject_set_alpha((DisplayObject *)self, wasAlpha);
		AS3_STORE_FIELD(As3List *, self, self->_ct, wasCt);
		_t5 = pic, _t6 = pic, _t7 = Rectangle_alloc(0, 0, w, h), V_BitmapFilter_applyTo(small, _t5, _t6, _t7, Point_alloc(0, 0));
		NativePicture_keepEnd(3, AS3_INT(((Number)w * h)), (again ? 1 : 2));
		AS3_STORE_FIELD(BitmapData *, self, self->_filterLocBd, pic);
		self->_filterLocKey = key;
		self->_filterLocScale = s;
		self->_filterLocBl = l;
		self->_filterLocBt = t;
		self->_filterLocPx = px;
		self->_filterLocPy = py;
		self->_filterLocW = w;
		self->_filterLocH = h;
	}
	DisplayObject_drawFilteredLocal((DisplayObject *)self, target, m, ct);
}

void DisplayObject_drawFilteredLocal(DisplayObject *self, BitmapData *target, Matrix *m, ColorTransform *ct)
{
	Number inv = NAN;
	Number ox = NAN;
	Number oy = NAN;
	Matrix *dm = NULL;
	const BitmapData *_t1;
	const Matrix *_t2;
	const ColorTransform *_t3;
	const char *_t4;
	AS3_SELF(self);
	inv = ((Number)1 / self->_filterLocScale);
	ox = (self->_filterLocBl - (self->_filterLocPx * inv));
	oy = (self->_filterLocBt - (self->_filterLocPy * inv));
	dm = as3_copy((Matrix[]){{(m->a * inv), (m->b * inv), (m->c * inv), (m->d * inv), (((m->a * ox) + (m->c * oy)) + m->tx), (((m->b * ox) + (m->d * oy)) + m->ty)}}, sizeof(Matrix));
	_t1 = (const BitmapData *)self->_filterLocBd, _t2 = (const Matrix *)dm, _t3 = (const ColorTransform *)ct, _t4 = DisplayObject_drawBlend((DisplayObject *)self), BitmapData_draw((BitmapData *)target, _t1, _t2, _t3, _t4, NULL, true);
}

/* a number made of all that renderClipped's picture depends on (sigOf); NaN: not known */
Number DisplayObject_clipKey(DisplayObject *self, As3List *cm, As3List *maskM, ColorTransform *ct, int32_t x0, int32_t y0_, int32_t w, int32_t h)
{
	bool was = false;
	Number key = NAN;
	bool bad = false;
	AS3_SELF(self);
	if ((self->scrollRect != NULL) || (DisplayObject_blendFromAbove != NULL)) {
		return NAN;
	}
	was = DisplayObject_sigBad;
	DisplayObject_sigBad = false;
	key = V_DisplayObject_sigOf(self, ((w * 3.7) + (h * 5.3)));
	bad = DisplayObject_sigBad;
	DisplayObject_sigBad = was;
	if (bad) {
		return NAN;
	}
	key = DisplayObject_mixMatrix(key, cm, x0, y0_);
	if (maskM != NULL) {
		key = DisplayObject_mixMatrix(key, maskM, x0, y0_);
	}
	if (ct != NULL) {
		key = ((((((((((((((((((((((((key * 0.97) + (ct->redMultiplier * 3.1))) * 0.97) + (ct->greenMultiplier * 4.1))) * 0.97) + (ct->blueMultiplier * 5.1))) * 0.97) + (ct->alphaMultiplier * 6.1))) * 0.97) + (ct->redOffset * 7.1))) * 0.97) + (ct->greenOffset * 8.1))) * 0.97) + (ct->blueOffset * 9.1))) * 0.97) + (ct->alphaOffset * 10.1)));
	}
	return key;
	return NAN;
}

Number DisplayObject_mixMatrix(Number h, As3List *m, int32_t x0, int32_t y0_)
{
	return (((((((((h * 0.97) + (List_getNum(m, 0) * 7.1)) + (List_getNum(m, 1) * 11.3)) + (List_getNum(m, 2) * 13.7)) + (List_getNum(m, 3) * 17.9))) * 0.97) + (((List_getNum(m, 4) - x0)) * 1.31)) + (((List_getNum(m, 5) - y0_)) * 1.73));
	return NAN;
}

/* the bounds [x0, y0, x1, y1] of the rectangle (x, y, w, h) through m */
As3List *DisplayObject_rectThrough(Number x, Number y, Number w, Number h, As3List *m)
{
	DisplayObject_throughRect(x, y, (x + w), (y + h), List_getNum(m, 0), List_getNum(m, 1), List_getNum(m, 2), List_getNum(m, 3), List_getNum(m, 4), List_getNum(m, 5));
	return LIST_NUMS(DisplayObject_measL, DisplayObject_measT, DisplayObject_measR, DisplayObject_measB);
	return NULL;
}

/* every frame, before the stage is drawn: the layers of the last frame may be used again */
void DisplayObject_layersBegin(void)
{
	DisplayObject_layerUsed = 0;
	DisplayObject__cuts = 0;
	DisplayObject__filterStep = 0;
	DisplayObject_layerFrame++;
	DisplayObject_bakeBudget = DisplayObject_BAKES_PER_FRAME;
}

/* the key of what renderContent draws, when only it decides (-1: no cache; Sprite, Shape: their */
/* Graphics) */
int32_t DisplayObject_contentCacheKey(DisplayObject *self)
{
	AS3_SELF(self);
	return (-1);
	return 0;
}

/* does renderContent draw pixel by pixel (text, vector shapes)? */
bool DisplayObject_pixelContent(DisplayObject *self)
{
	AS3_SELF(self);
	return false;
	return false;
}

/* does the GPU draw renderContent by itself into target (Shape, Sprite: their Graphics.recordableOn)? */
bool DisplayObject_contentRecordable(DisplayObject *self, BitmapData *target, Matrix *m, ColorTransform *ct)
{
	AS3_SELF(self);
	return false;
	return false;
}

/* has the GPU drawn all of renderContent already, into target (Shape, Sprite: their Graphics.trianglesOn)? */
bool DisplayObject_contentDrawn(DisplayObject *self, BitmapData *target, Matrix *m, ColorTransform *ct)
{
	AS3_SELF(self);
	return false;
	return false;
}

/* the same for any shape, as at most `most` triangles (Shape, Sprite: their Graphics.polygonsOn) */
bool DisplayObject_contentPolygons(DisplayObject *self, BitmapData *target, Matrix *m, ColorTransform *ct, int32_t most)
{
	AS3_SELF(self);
	return false;
	return false;
}

/* renderContent, through a layer when the target is the recorded stage picture */
void DisplayObject_drawContent(DisplayObject *self, BitmapData *target, Matrix *m, ColorTransform *ct)
{
	const char *mode = NULL;
	bool blended = false;
	bool straight = false;
	int32_t x0 = 0;
	int32_t y0_ = 0;
	int32_t x1 = 0;
	int32_t y1_ = 0;
	int32_t w = 0;
	int32_t h = 0;
	Number tx = NAN;
	Number ty = NAN;
	int32_t key = 0;
	bool noOff = false;
	bool same = false;
	bool plain = false;
	BitmapData *layer = NULL;
	AS3_SELF(self);
	/* a layer for the stage picture, and for a bitmap whose drawing is recorded for the GPU (a */
	/* camera buffer that became a GPU surface: Flixel's FlxPath.drawDebug draws FlxG.flashGfxSprite */
	/* into Camera.buffer; written straight into its pixels, the path never showed) */
	/* one with a blend mode is a picture first, everywhere (T_FilterBlend, 2026-12-24) */
	mode = (DisplayObject_asMask ? NULL : DisplayObject_drawBlend((DisplayObject *)self));
	blended = !(DisplayObject_isPlain(mode));
	straight = ((target != DisplayObject_layerTarget) && !(NativePicture_recorded((const BitmapData *)target)));
	if (!(V_DisplayObject_pixelContent(self)) || ((straight && !blended))) {
		V_DisplayObject_renderContent(self, target, m, ct);
		return;
	}
	/* filled rectangles of one colour or of a gradient along one axis: GPU commands straight into the */
	/* target, no layer rasterized and uploaded (Kingdom's Sky and Haze, a new Shape every time: a new */
	/* 288x160 cache layer twice a frame while the weather changed, 2026-11-27) */
	if (!blended && V_DisplayObject_contentDrawn(self, target, m, ct)) {
		return;
	}
	if (!blended && V_DisplayObject_contentRecordable(self, target, m, ct)) {
		V_DisplayObject_renderContent(self, target, m, ct);
		return;
	}
	if (!(DisplayObject_boundsMeasure((DisplayObject *)self, 1, m->a, m->b, m->c, m->d, m->tx, m->ty))) {
		return;
	}
	/* a stroke reaches past the path: a margin */
	x0 = AS3_INT(Math_max(0, (as3_floor(DisplayObject_measL) - 2)));
	y0_ = AS3_INT(Math_max(0, (as3_floor(DisplayObject_measT) - 2)));
	x1 = AS3_INT(Math_min(target->width, (ceil(DisplayObject_measR) + 2)));
	y1_ = AS3_INT(Math_min(target->height, (ceil(DisplayObject_measB) + 2)));
	if ((x1 <= x0) || (y1_ <= y0_)) {
		return;
	}
	w = (int32_t)(uint32_t)(((int64_t)x1 - x0));
	h = (int32_t)(uint32_t)(((int64_t)y1_ - y0_));
	tx = (m->tx - x0);
	ty = (m->ty - y0_);
	key = V_DisplayObject_contentCacheKey(self);
	noOff = ((ct == NULL) || (((((ct->redOffset == 0) && (ct->greenOffset == 0)) && (ct->blueOffset == 0)) && (ct->alphaOffset == 0))));
	if ((!blended && (((Number)w * h) > DisplayObject_CACHE_MAX_PIXELS)) && V_DisplayObject_contentPolygons(self, target, m, ct, DisplayObject_POLYGONS_LARGE)) {
		return;
	}
	if (((key != (-1)) && (((Number)w * h) <= DisplayObject_CACHE_MAX_PIXELS)) && noOff) {
		DisplayObject_keepsLayers((DisplayObject *)self);
		same = (((((((((((self->_cacheBd != NULL) && (self->_cacheKey == key)) && (self->_cacheBd->width == w)) && (self->_cacheBd->height == h)) && self->_cacheHasM) && (self->_cacheMa == m->a)) && (self->_cacheMb == m->b)) && (self->_cacheMc == m->c)) && (self->_cacheMd == m->d)) && (self->_cacheMtx == tx)) && (self->_cacheMty == ty));
		/* drawn again with other content in the same frame: a recorded command still reads the */
		/* cache's pixels, so this one takes a layer */
		if ((((blended && !straight) && !same) && self->_cacheHasM) && (((int64_t)DisplayObject_layerFrame - self->_cacheFrame) <= 1)) {
			self->_cacheFrame = DisplayObject_layerFrame;
			DisplayObject_groupPieces((DisplayObject *)self, target, m, ct, x0, y0_, x1, y1_, mode, false, true);
			return;
		}
		if ((((!blended && !same) && self->_cacheHasM) && (((int64_t)DisplayObject_layerFrame - self->_cacheFrame) <= 1)) && V_DisplayObject_contentPolygons(self, target, m, ct, DisplayObject_POLYGONS_SMALL)) {
			self->_cacheFrame = DisplayObject_layerFrame;
			/* (still changing) */
			return;
		}
		if (same || (self->_cacheFrame != DisplayObject_layerFrame)) {
			if (!same) {
				if (((self->_cacheBd == NULL) || (self->_cacheBd->width != w)) || (self->_cacheBd->height != h)) {
					AS3_STORE_FIELD(BitmapData *, self, self->_cacheBd, BitmapData_new(w, h, true, 0));
				} else {
					DisplayObject__scratchRect->x = 0;
					DisplayObject__scratchRect->y = 0;
					DisplayObject__scratchRect->width = w;
					DisplayObject__scratchRect->height = h;
					BitmapData_fillRect((BitmapData *)self->_cacheBd, (*DisplayObject__scratchRect), 0);
				}
				DisplayObject__scratchLmMx->a = m->a;
				DisplayObject__scratchLmMx->b = m->b;
				DisplayObject__scratchLmMx->c = m->c;
				DisplayObject__scratchLmMx->d = m->d;
				DisplayObject__scratchLmMx->tx = tx;
				DisplayObject__scratchLmMx->ty = ty;
				V_DisplayObject_renderContent(self, self->_cacheBd, DisplayObject__scratchLmMx, NULL);
				self->_cacheKey = key;
				self->_cacheMa = m->a;
				self->_cacheMb = m->b;
				self->_cacheMc = m->c;
				self->_cacheMd = m->d;
				self->_cacheMtx = tx;
				self->_cacheMty = ty;
				self->_cacheHasM = true;
				self->_cacheFrame = DisplayObject_layerFrame;
			}
			plain = ((ct == NULL) || (((((ct->redMultiplier == 1) && (ct->greenMultiplier == 1)) && (ct->blueMultiplier == 1)) && (ct->alphaMultiplier == 1))));
			if ((plain && !blended) && !((DisplayObject_layerSmooth && (target == DisplayObject_layerTarget)))) {
				DisplayObject__scratchRect->x = 0;
				DisplayObject__scratchRect->y = 0;
				DisplayObject__scratchRect->width = w;
				DisplayObject__scratchRect->height = h;
				DisplayObject__scratchPt->x = x0;
				DisplayObject__scratchPt->y = y0_;
				BitmapData_copyPixels((BitmapData *)target, (const BitmapData *)self->_cacheBd, (*DisplayObject__scratchRect), (*DisplayObject__scratchPt), true);
			} else {
				DisplayObject__scratchMx->a = 1;
				DisplayObject__scratchMx->b = 0;
				DisplayObject__scratchMx->c = 0;
				DisplayObject__scratchMx->d = 1;
				DisplayObject__scratchMx->tx = x0;
				DisplayObject__scratchMx->ty = y0_;
				BitmapData_draw((BitmapData *)target, (const BitmapData *)self->_cacheBd, (const Matrix *)DisplayObject__scratchMx, (const ColorTransform *)(plain ? NULL : ct), (blended ? mode : NULL), NULL, (DisplayObject_layerSmooth && (target == DisplayObject_layerTarget)));
			}
			return;
		}
	}
	/* (the smoke over Happy Wheels' menu, 900x500 that move in every frame: 412 ms on the CPU. Azahar, 2026-12-24) */
	if (blended && !straight) {
		DisplayObject_groupPieces((DisplayObject *)self, target, m, ct, x0, y0_, x1, y1_, mode, false, true);
		return;
	}
	DisplayObject__scratchLmMx->a = m->a;
	DisplayObject__scratchLmMx->b = m->b;
	DisplayObject__scratchLmMx->c = m->c;
	DisplayObject__scratchLmMx->d = m->d;
	DisplayObject__scratchLmMx->tx = tx;
	DisplayObject__scratchLmMx->ty = ty;
	layer = (straight ? DisplayObject_cutLayer(w, h) : DisplayObject_layerOf(w, h));
	DisplayObject__scratchRect->x = 0;
	DisplayObject__scratchRect->y = 0;
	DisplayObject__scratchRect->width = w;
	DisplayObject__scratchRect->height = h;
	BitmapData_fillRect((BitmapData *)layer, (*DisplayObject__scratchRect), 0);
	V_DisplayObject_renderContent(self, layer, DisplayObject__scratchLmMx, ct);
	DisplayObject__scratchRect->x = 0;
	DisplayObject__scratchRect->y = 0;
	DisplayObject__scratchRect->width = w;
	DisplayObject__scratchRect->height = h;
	DisplayObject__scratchPt->x = x0;
	DisplayObject__scratchPt->y = y0_;
	if (blended || ((DisplayObject_layerSmooth && (target == DisplayObject_layerTarget)))) {
		DisplayObject__scratchMx->a = 1;
		DisplayObject__scratchMx->b = 0;
		DisplayObject__scratchMx->c = 0;
		DisplayObject__scratchMx->d = 1;
		DisplayObject__scratchMx->tx = x0;
		DisplayObject__scratchMx->ty = y0_;
		DisplayObject__scratchRect->x = x0;
		DisplayObject__scratchRect->y = y0_;
		/* (the layer may be larger: only its w x h part) */
		BitmapData_draw((BitmapData *)target, (const BitmapData *)layer, (const Matrix *)DisplayObject__scratchMx, NULL, (blended ? mode : NULL), (const Rectangle *)DisplayObject__scratchRect, (DisplayObject_layerSmooth && (target == DisplayObject_layerTarget)));
	} else {
		BitmapData_copyPixels((BitmapData *)target, (const BitmapData *)layer, (*DisplayObject__scratchRect), (*DisplayObject__scratchPt), true);
	}
	if (straight) {
		DisplayObject__cuts--;
	}
}

/* a transparent bitmap of at least w x h that is not used yet this frame (a recorded command */
/* reads its pixels until the frame is drawn) */
BitmapData *DisplayObject_layerOf(int32_t w, int32_t h)
{
	BitmapData *bd = NULL;
	int32_t nw = 0;
	int32_t nh = 0;
	bd = ((BitmapData *)any_to_obj((((int64_t)DisplayObject_layerUsed < (int64_t)(List_length(AS3_NN(As3List *, DisplayObject_layerPool)))) ? List_get(DisplayObject_layerPool, DisplayObject_layerUsed) : any_obj(NULL))));
	if (((bd == NULL) || (bd->width < w)) || (bd->height < h)) {
		nw = AS3_INT(((bd == NULL) ? w : Math_max(w, bd->width)));
		nh = AS3_INT(((bd == NULL) ? h : Math_max(h, bd->height)));
		if (bd != NULL) {
			BitmapData_dispose((BitmapData *)bd);
		}
		bd = BitmapData_new(nw, nh, true, 0);
		List_set(DisplayObject_layerPool, DisplayObject_layerUsed, any_obj(bd));
	}
	DisplayObject_layerUsed++;
	return bd;
	return NULL;
}

int32_t DisplayObject_largestCut(void)
{
	int32_t most = 0;
	int32_t i = 0;
	/* (a test looks at it: T_MaskPieces) */
	most = 0;
	for (i = 0; (int64_t)i < (int64_t)(List_length(AS3_NN(As3List *, DisplayObject__cutPool))); i++) {
		most = AS3_INT(Math_max(most, (dyn_num_site(&_dx1, &DisplayObject_class, List_get(DisplayObject__cutPool, i), "width") * dyn_num_site(&_dx2, &DisplayObject_class, List_get(DisplayObject__cutPool, i), "height"))));
	}
	return most;
	return 0;
}

BitmapData *DisplayObject_cutLayer(int32_t w, int32_t h)
{
	BitmapData *bd = NULL;
	bd = ((BitmapData *)any_to_obj((((int64_t)DisplayObject__cuts < (int64_t)(List_length(AS3_NN(As3List *, DisplayObject__cutPool)))) ? List_get(DisplayObject__cutPool, DisplayObject__cuts) : any_obj(NULL))));
	if (((bd == NULL) || (bd->width != w)) || (bd->height != h)) {
		if (bd != NULL) {
			BitmapData_dispose((BitmapData *)bd);
		}
		bd = BitmapData_new(w, h, true, 0);
		List_set(DisplayObject__cutPool, DisplayObject__cuts, any_obj(bd));
	}
	DisplayObject__cuts++;
	return bd;
	return NULL;
}

/* a child's colour transform: its alpha on top of the parent's */
As3List *DisplayObject_withAlpha(As3List *ct, Number alpha)
{
	return LIST(List_get(ct, 0), List_get(ct, 1), List_get(ct, 2), any_num((List_getNum(ct, 3) * alpha)), List_get(ct, 4), List_get(ct, 5), List_get(ct, 6), List_get(ct, 7));
	return NULL;
}

As3List *DisplayObject_ownColorTransform(DisplayObject *self)
{
	As3List *c = NULL;
	AS3_SELF(self);
	c = ((self->_ct != NULL) ? self->_ct : DisplayObject_IDENTITY_CT);
	return LIST(List_get(c, 0), List_get(c, 1), List_get(c, 2), any_num(DisplayObject_get_alpha(self)), List_get(c, 4), List_get(c, 5), List_get(c, 6), List_get(c, 7));
	return NULL;
}

void DisplayObject_setOwnColorTransform(DisplayObject *self, As3List *c)
{
	AS3_SELF(self);
	DisplayObject_set_alpha((DisplayObject *)self, List_getNum(c, 3));
	AS3_STORE_FIELD(As3List *, self, self->_ct, LIST(List_get(c, 0), List_get(c, 1), List_get(c, 2), any_num(1), List_get(c, 4), List_get(c, 5), List_get(c, 6), List_get(c, 7)));
}

/* first `inner` (the object's), then `outer` (what is around it) */
As3List *DisplayObject_composeCT(As3List *inner, As3List *outer)
{
	return LIST(any_num((List_getNum(inner, 0) * List_getNum(outer, 0))), any_num((List_getNum(inner, 1) * List_getNum(outer, 1))), any_num((List_getNum(inner, 2) * List_getNum(outer, 2))), any_num((List_getNum(inner, 3) * List_getNum(outer, 3))), any_add(any_num((List_getNum(inner, 4) * List_getNum(outer, 0))), List_get(outer, 4)), any_add(any_num((List_getNum(inner, 5) * List_getNum(outer, 1))), List_get(outer, 5)), any_add(any_num((List_getNum(inner, 6) * List_getNum(outer, 2))), List_get(outer, 6)), any_add(any_num((List_getNum(inner, 7) * List_getNum(outer, 3))), List_get(outer, 7)));
	return NULL;
}

/* the colour transform a child is drawn with: its own on top of ct */
As3List *DisplayObject_childCT(DisplayObject *self, As3List *ct)
{
	As3List *_t1;
	AS3_SELF(self);
	if (self->_ct == NULL) {
		return ((DisplayObject_get_alpha(self) == 1) ? ct : DisplayObject_withAlpha(ct, DisplayObject_get_alpha(self)));
	}
	return (_t1 = DisplayObject_ownColorTransform((DisplayObject *)self), DisplayObject_composeCT(_t1, ct));
	return NULL;
}

ColorTransform *DisplayObject_childCTTo(DisplayObject *self, ColorTransform *ct, ColorTransform *dst)
{
	As3List *inner = NULL;
	AS3_SELF(self);
	if (self->_ct == NULL) {
		if (DisplayObject_get_alpha(self) == 1) {
			return ct;
		}
		if (ct == NULL) {
			dst->redMultiplier = 1;
			dst->greenMultiplier = 1;
			dst->blueMultiplier = 1;
			dst->alphaMultiplier = DisplayObject_get_alpha(self);
			dst->redOffset = 0;
			dst->greenOffset = 0;
			dst->blueOffset = 0;
			dst->alphaOffset = 0;
			return dst;
		}
		dst->redMultiplier = ct->redMultiplier;
		dst->greenMultiplier = ct->greenMultiplier;
		dst->blueMultiplier = ct->blueMultiplier;
		dst->alphaMultiplier = (ct->alphaMultiplier * DisplayObject_get_alpha(self));
		dst->redOffset = ct->redOffset;
		dst->greenOffset = ct->greenOffset;
		dst->blueOffset = ct->blueOffset;
		dst->alphaOffset = ct->alphaOffset;
		return dst;
	}
	inner = self->_ct;
	if (ct == NULL) {
		dst->redMultiplier = List_getNum(inner, 0);
		dst->greenMultiplier = List_getNum(inner, 1);
		dst->blueMultiplier = List_getNum(inner, 2);
		dst->alphaMultiplier = DisplayObject_get_alpha(self);
		dst->redOffset = List_getNum(inner, 4);
		dst->greenOffset = List_getNum(inner, 5);
		dst->blueOffset = List_getNum(inner, 6);
		dst->alphaOffset = List_getNum(inner, 7);
		return dst;
	}
	dst->redMultiplier = (List_getNum(inner, 0) * ct->redMultiplier);
	dst->greenMultiplier = (List_getNum(inner, 1) * ct->greenMultiplier);
	dst->blueMultiplier = (List_getNum(inner, 2) * ct->blueMultiplier);
	dst->alphaMultiplier = (DisplayObject_get_alpha(self) * ct->alphaMultiplier);
	dst->redOffset = ((List_getNum(inner, 4) * ct->redMultiplier) + ct->redOffset);
	dst->greenOffset = ((List_getNum(inner, 5) * ct->greenMultiplier) + ct->greenOffset);
	dst->blueOffset = ((List_getNum(inner, 6) * ct->blueMultiplier) + ct->blueOffset);
	dst->alphaOffset = ((List_getNum(inner, 7) * ct->alphaMultiplier) + ct->alphaOffset);
	return dst;
	return NULL;
}

Transform *DisplayObject_get_transform(DisplayObject *self)
{
	AS3_SELF(self);
	return Transform_new(self);
	return NULL;
}

void DisplayObject_set_transform(DisplayObject *self, Transform *t)
{
	Matrix *m = NULL;
	ColorTransform *c = NULL;
	Transform *tr = NULL;
	AS3_SELF(self);
	if (t == NULL) {
		as3_throw(any_obj(TypeError_new("Error #2007: Parameter transform must be non-null.", 2007)));
	}
	m = Transform_get_matrix(t);
	c = Transform_get_colorTransform(t);
	tr = Transform_new(self);
	Transform_set_matrix(tr, m);
	Transform_set_colorTransform(tr, c);
}

/* BitmapData.draw(this, matrix, colorTransform): the object's content and children through */
/* matrix; its own x, y, scale, rotation, alpha and visible are not used, its filters are (Flash) */
void DisplayObject_drawOnto(DisplayObject *self, BitmapData *target, bool hasMatrix, Matrix *matrix, bool hasColorTransform, ColorTransform *colorTransform, const char *blendMode, Rectangle *clipRect, bool smoothing)
{
	Matrix *m = NULL;
	ColorTransform *ct = NULL;
	BitmapData *small = NULL;
	Number sx = NAN;
	Number sy = NAN;
	BitmapData *layer = NULL;
	BitmapData *_t1;
	Matrix *_t2;
	AS3_SELF(self);
	m = (((hasMatrix && (matrix != NULL))) ? matrix : DisplayObject_IDENTITY_MX);
	ct = (((hasColorTransform && (colorTransform != NULL))) ? colorTransform : NULL);
	if ((((blendMode == NULL) || as3_streq(blendMode, "normal"))) && (clipRect == NULL)) {
		small = GraphicsRaster_smallOf(target);
		if (small != NULL) {
			/* (a filter's reach is as wide as in the whole picture: twice as wide for what is seen) */
			sx = ((Number)small->width / target->width);
			sy = ((Number)small->height / target->height);
			_t1 = small, _t2 = as3_copy((Matrix[]){{(m->a * sx), (m->b * sy), (m->c * sx), (m->d * sy), (m->tx * sx), (m->ty * sy)}}, sizeof(Matrix)), DisplayObject_drawOnto((DisplayObject *)self, _t1, true, _t2, hasColorTransform, colorTransform, blendMode, clipRect, smoothing);
			GraphicsRaster_smallDrawn(target);
			return;
		}
		if (!((GraphicsRaster_sheets(target) && DisplayObject_drawOntoPart((DisplayObject *)self, target, m, ct)))) {
			DisplayObject_renderDrawn((DisplayObject *)self, target, m, ct);
		}
		return;
	}
	/* a blend mode or a clip (they were dropped: audit GFX-03, 2026-11-25): the object drawn into a */
	/* clear layer of the target's size, the layer drawn onto the target with them */
	layer = BitmapData_new(target->width, target->height, true, 0);
	DisplayObject_renderDrawn((DisplayObject *)self, layer, m, ct);
	BitmapData_draw((BitmapData *)target, (const BitmapData *)layer, NULL, NULL, blendMode, (const Rectangle *)clipRect, smoothing);
	BitmapData_dispose((BitmapData *)layer);
}

/* the scrollRect of the object that is drawn cuts it as well: it is part of what the object shows, not of where it is (it was */
/* dropped and all of the object drawn, 2026-12-24; Flash Player 32 cuts and moves it). */
/* ADAPTATION: not with filters of its own (they are drawn, uncut, as before) nor with a mask */
bool DisplayObject_drawnClipped(DisplayObject *self)
{
	AS3_SELF(self);
	return (((self->scrollRect != NULL) && (self->_mask == NULL)) && ((int64_t)(List_length(AS3_NN(As3List *, self->ownFilters))) == (int64_t)0));
	return false;
}

void DisplayObject_renderDrawn(DisplayObject *self, BitmapData *target, Matrix *m, ColorTransform *ct)
{
	AS3_SELF(self);
	if (DisplayObject_drawnClipped((DisplayObject *)self)) {
		DisplayObject_renderClipped((DisplayObject *)self, target, m, ct);
	} else {
		DisplayObject_renderFiltered((DisplayObject *)self, target, m, ct);
	}
}

/* into a large picture that has no pixels (flash/bitmap_sheet.h): only the part under the object is made. The bounds have no */
/* filters in them: what this object's and those inside it reach further is added (false: draw it whole) */
bool DisplayObject_drawOntoPart(DisplayObject *self, BitmapData *target, Matrix *m, ColorTransform *ct)
{
	Number l = NAN;
	Number t = NAN;
	Number r = NAN;
	Number b = NAN;
	BitmapData *part = NULL;
	int32_t x = 0;
	int32_t y = 0;
	BitmapData *_t1;
	Matrix *_t2;
	AS3_SELF(self);
	if (DisplayObject_drawnClipped((DisplayObject *)self)) {
		DisplayObject_throughRect(0, 0, self->scrollRect->width, self->scrollRect->height, m->a, m->b, m->c, m->d, m->tx, m->ty);
	} else if (!(DisplayObject_boundsMeasure((DisplayObject *)self, 0, m->a, m->b, m->c, m->d, m->tx, m->ty))) {
		return false;
	}
	DisplayObject__reachX = (DisplayObject__reachY = 2);
	V_DisplayObject_filterReach(self, 2, 2);
	l = (DisplayObject_measL - DisplayObject__reachX);
	t = (DisplayObject_measT - DisplayObject__reachY);
	r = (DisplayObject_measR + DisplayObject__reachX);
	b = (DisplayObject_measB + DisplayObject__reachY);
	part = GraphicsRaster_sheetPart(target, l, t, r, b);
	if (part == NULL) {
		return DisplayObject_drawOntoStrips((DisplayObject *)self, target, m, ct, l, t, r, b);
	}
	x = GraphicsRaster_sheetX();
	y = GraphicsRaster_sheetY();
	_t1 = part, _t2 = as3_copy((Matrix[]){{m->a, m->b, m->c, m->d, (m->tx - x), (m->ty - y)}}, sizeof(Matrix)), DisplayObject_renderDrawn((DisplayObject *)self, _t1, _t2, ct);
	return GraphicsRaster_sheetBack(target, part, x, y);
	return false;
}

/* how far the filters from here down reach, in _reachX and _reachY; x, y: those of the objects above. (A child's were left out: */
/* its shadow ended with the object, T_BigShadow, 2026-12-24) */
void DisplayObject_filterReach(DisplayObject *self, int32_t x, int32_t y)
{
	AS3_SELF(self);
	x += DisplayObject_reachOwn((DisplayObject *)self, true);
	y += DisplayObject_reachOwn((DisplayObject *)self, false);
	if (x > DisplayObject__reachX) {
		DisplayObject__reachX = x;
	}
	if (y > DisplayObject__reachY) {
		DisplayObject__reachY = y;
	}
}

int32_t DisplayObject_reachOwn(DisplayObject *self, bool across)
{
	As3List *fl = NULL;
	int32_t reach = 0;
	int32_t i = 0;
	BitmapFilter *f = NULL;
	AS3_SELF(self);
	fl = self->ownFilters;
	reach = 0;
	for (i = 0; (fl != NULL) && ((int64_t)i < (int64_t)(List_length(AS3_NN(As3List *, fl)))); i++) {
		f = AS3_AS(any_to_inst(List_get(fl, i)), BitmapFilter);
		if ((f != NULL) && !(V_BitmapFilter_isNoOp(f))) {
			reach += (across ? V_BitmapFilter_padX(f) : V_BitmapFilter_padY(f));
		}
	}
	return reach;
	return 0;
}

/* an object over most of such a picture: strips of it, one after another. Filtered only where renderFiltered would not */
/* filter it either (too large): a strip alone does not have what a filter reads above and below it */
bool DisplayObject_drawOntoStrips(DisplayObject *self, BitmapData *target, Matrix *m, ColorTransform *ct, Number l, Number t, Number r, Number b)
{
	As3List *fl = NULL;
	int32_t i = 0;
	BitmapFilter *f = NULL;
	int32_t high = 0;
	bool done = false;
	bool was = false;
	int32_t y = 0;
	BitmapData *part = NULL;
	int32_t x0 = 0;
	int32_t y0_ = 0;
	BitmapData *_t1;
	Number _t2;
	Number _t3;
	Number _t4;
	BitmapData *_t5;
	Matrix *_t6;
	BitmapData *_t7;
	Matrix *_t8;
	AS3_SELF(self);
	l = Math_max(0, l);
	t = Math_max(0, t);
	r = Math_min(target->width, r);
	b = Math_min(target->height, b);
	if (!((r > l)) || !((b > t))) {
		return true;
	}
	fl = self->ownFilters;
	for (i = 0; (fl != NULL) && ((int64_t)i < (int64_t)(List_length(AS3_NN(As3List *, fl)))); i++) {
		f = AS3_AS(any_to_inst(List_get(fl, i)), BitmapFilter);
		if (((f != NULL) && !(V_BitmapFilter_isNoOp(f))) && (((((((r - l)) * ((b - t))) <= DisplayObject_FILTER_MAX_PIXELS) || ((int64_t)(List_length(AS3_NN(As3List *, fl))) > (int64_t)1)) || (V_BitmapFilter_shadowAlone(f, 1) != NULL)))) {
			return false;
		}
	}
	/* (sheetPart takes no more than a quarter of the picture: with 131072 pixels a strip, one of 800x600 got none) */
	high = AS3_INT(Math_max(32, (as3_floor(((Number)((Number)(Math_min(DisplayObject_STRIP_PIXELS, ((Number)((Number)target->width * target->height) / 4))) / (((r - l) + 32))) / 32)) * 32)));
	done = false;
	was = DisplayObject__inStrips;
	for (y = AS3_INT((as3_floor(((Number)t / 32)) * 32)); y < b; y += high) {
		part = (_t1 = target, _t2 = l, _t3 = y, _t4 = r, GraphicsRaster_sheetPart(_t1, _t2, _t3, _t4, Math_min(b, (Number)(((int64_t)y + high)))));
		if (part == NULL) {
			return done;
		}
		/* (the first one: not such a picture) */
		x0 = GraphicsRaster_sheetX();
		y0_ = GraphicsRaster_sheetY();
		DisplayObject__inStrips = true;
		if (DisplayObject_drawnClipped((DisplayObject *)self)) {
			_t5 = part, _t6 = as3_copy((Matrix[]){{m->a, m->b, m->c, m->d, (m->tx - x0), (m->ty - y0_)}}, sizeof(Matrix)), DisplayObject_renderClipped((DisplayObject *)self, _t5, _t6, ct);
		} else {
			_t7 = part, _t8 = as3_copy((Matrix[]){{m->a, m->b, m->c, m->d, (m->tx - x0), (m->ty - y0_)}}, sizeof(Matrix)), V_DisplayObject_renderTree(self, _t7, _t8, ct);
		}
		DisplayObject__inStrips = was;
		if (!(GraphicsRaster_sheetStrip(target, part, x0, y0_))) {
			return done;
		}
		BitmapData_dispose((BitmapData *)part);
		done = true;
	}
	return true;
	return false;
}

/* BitmapData.draw(source, ...) with a source whose type the program does not give (clip.background of a MovieClip): */
/* a display object or a bitmap, seen when it runs (as2c emit.py draw_display) */
void DisplayObject_drawSource(BitmapData *target, Any source, bool hasMatrix, Matrix *matrix, bool hasColorTransform, ColorTransform *colorTransform, const char *blendMode, Rectangle *clipRect, bool smoothing)
{
	if (as3_is(any_to_inst(source), &DisplayObject_class)) {
		DisplayObject_drawOnto((DisplayObject *)(AS3_AS(any_to_inst(source), DisplayObject)), target, hasMatrix, matrix, hasColorTransform, colorTransform, blendMode, clipRect, smoothing);
		return;
	}
	BitmapData_draw((BitmapData *)target, (const BitmapData *)((BitmapData *)any_to_obj(source)), (const Matrix *)(hasMatrix ? matrix : NULL), (const ColorTransform *)(hasColorTransform ? colorTransform : NULL), blendMode, (const Rectangle *)clipRect, smoothing);
}

bool DisplayObject_hitTestObject(DisplayObject *self, DisplayObject *obj)
{
	HitBox *a = NULL;
	HitBox *b = NULL;
	AS3_SELF(self);
	if (obj == NULL) {
		as3_throw(any_obj(TypeError_new("Error #2007: Parameter obj must be non-null.", 2007)));
	}
	a = DisplayObject_hitBox((DisplayObject *)self);
	b = DisplayObject_hitBox((DisplayObject *)obj);
	return (((((AS3_NN(HitBox *, a)->any && AS3_NN(HitBox *, b)->any) && (AS3_NN(HitBox *, a)->left < AS3_NN(HitBox *, b)->right)) && (AS3_NN(HitBox *, b)->left < AS3_NN(HitBox *, a)->right)) && (AS3_NN(HitBox *, a)->top < AS3_NN(HitBox *, b)->bottom)) && (AS3_NN(HitBox *, b)->top < AS3_NN(HitBox *, a)->bottom));
	return false;
}

/* the bounds on the stage, measured once for all hitTestObject calls until something of the display tree is written. A */
/* game that tests every body against every other measured each of them, with all its children, some fifty times a frame */
/* (Alter: 120 ms of a 3DS frame, tools/azahar/azahar_profile.py, 2026-12-23) */
HitBox *DisplayObject_hitBox(DisplayObject *self)
{
	HitBox *h = NULL;
	HitBox *_t1;
	HitBox *_t2;
	AS3_SELF(self);
	h = self->_hitBox;
	if ((h != NULL) && DisplayObject_boxHolds((DisplayObject *)self, AS3_NN(HitBox *, h)->stamp)) {
		return h;
	}
	if (h == NULL) {
		h = HitBox_new();
		AS3_STORE_FIELD(HitBox *, self, self->_hitBox, h);
	}
	DisplayObject_concatenatedNow((DisplayObject *)self);
	_t1 = h, AS3_NN(HitBox *, _t1)->any = DisplayObject_boundsMeasure((DisplayObject *)self, 0, DisplayObject_cA, DisplayObject_cB, DisplayObject_cC, DisplayObject_cD, DisplayObject_cX, DisplayObject_cY);
	AS3_NN(HitBox *, h)->left = DisplayObject_measL;
	AS3_NN(HitBox *, h)->top = DisplayObject_measT;
	AS3_NN(HitBox *, h)->right = DisplayObject_measR;
	AS3_NN(HitBox *, h)->bottom = DisplayObject_measB;
	_t2 = h, AS3_NN(HitBox *, _t2)->stamp = DisplayObject_shownLook();
	return h;
	return NULL;
}

/* what this object is a part of: its parent, or the button whose state it is (SimpleButton.addBounds) */
DisplayObject *DisplayObject_over(DisplayObject *self)
{
	AS3_SELF(self);
	return ((self->_parent != NULL) ? (DisplayObject *)self->_parent : self->holder);
	return NULL;
}

/* does what was measured of the content at `stamp` hold (contents alone: the object itself may have moved) */
bool DisplayObject_insideHolds(DisplayObject *self, uint32_t stamp)
{
	AS3_SELF(self);
	DisplayObject_shownLook();
	return (((int32_t)(uint32_t)(((int64_t)stamp - DisplayObject__shownAll)) >= 0) && ((int32_t)(uint32_t)(((int64_t)stamp - self->_insideAt)) >= 0));
	return false;
}

/* was nothing written since that could have changed anything (a picture disposed of, more writes than are remembered) */
bool DisplayObject_allSeen(uint32_t stamp)
{
	return ((int32_t)(uint32_t)(((int64_t)stamp - DisplayObject__shownAll)) >= 0);
	return false;
}

/* has this object, or something in it, changed since: for its container (DisplayObjectContainer.findStill), after shownLook */
bool DisplayObject_changedSince(DisplayObject *self, uint32_t stamp)
{
	AS3_SELF(self);
	return (((int32_t)(uint32_t)(((int64_t)stamp - self->_movedAt)) < 0) || ((int32_t)(uint32_t)(((int64_t)stamp - self->_insideAt)) < 0));
	return false;
}

uint32_t DisplayObject_shownNow(void)
{
	return DisplayObject__shownSeen;
	return 0;
}

uint32_t DisplayObject_shownLook(void)
{
	uint32_t now = 0;
	uint32_t at = 0;
	Any o = ANY_NULL;
	int32_t kind = 0;
	DisplayObject *c = NULL;
	int64_t _t1;
	now = GraphicsRaster_displayStamp();
	if (now == DisplayObject__shownSeen) {
		return now;
	}
	if (_t1 = ((int64_t)now - DisplayObject__shownSeen), ((int64_t)_t1 >= (int64_t)(GraphicsRaster_shownKept()))) {
		DisplayObject__shownAll = (DisplayObject__shownSeen = now);
		return now;
	}
	for (at = (uint32_t)(((int64_t)DisplayObject__shownSeen + 1)); (int64_t)at != (int64_t)((int64_t)now + 1); at++) {
		o = any_obj(GraphicsRaster_shownAt(at));
		kind = GraphicsRaster_shownKind(at);
		if (kind == 0) {
			DisplayObject__shownAll = now;
			break;
		}
		if (kind == 3) {
			continue;
		}
		/* (what it was in was written when it left) */
		c = AS3_AS(any_to_inst(o), DisplayObject);
		if (c == NULL) {
			if (!(as3_is(any_to_inst(o), &Graphics_class)) || (AS3_NN(Graphics *, (AS3_AS(any_to_inst(o), Graphics)))->holder == NULL)) {
				continue;
			}
			/* (never measured) */
			c = AS3_NN(Graphics *, (AS3_AS(any_to_inst(o), Graphics)))->holder;
		} else if (kind == 1) {
			if (AS3_NN(DisplayObject *, c)->_movedAt == now) {
				continue;
			}
			AS3_NN(DisplayObject *, c)->_movedAt = now;
			c = DisplayObject_over((DisplayObject *)c);
		}
		for (; (c != NULL) && (AS3_NN(DisplayObject *, c)->_insideAt != now); c = DisplayObject_over((DisplayObject *)c)) {
			AS3_NN(DisplayObject *, c)->_insideAt = now;
		}
	}
	DisplayObject__shownSeen = now;
	return now;
	return 0;
}

/* A Bitmap can change source without changing dimensions, smoothing or */
/* pixel generation. A cached ancestor cannot infer that from sigOf(). */
/* Walk the same parent / button-state chain as the bounds tracker. */
void DisplayObject_bitmapSourceChanged(DisplayObject *self)
{
	DisplayObject *p = NULL;
	AS3_SELF(self);
	for (p = self; p != NULL; p = DisplayObject_over((DisplayObject *)p)) {
		if (AS3_NN(DisplayObject *, p)->_keeps) {
			DisplayObject_forgetBitmapLayers((DisplayObject *)p);
		}
		/* A sibling used as a mask also contributes to its owner's layer. */
		if ((AS3_NN(DisplayObject *, p)->_maskOwner != NULL) && AS3_NN(DisplayObject *, AS3_NN(DisplayObject *, p)->_maskOwner)->_keeps) {
			DisplayObject_forgetBitmapLayers((DisplayObject *)(AS3_NN(DisplayObject *, p)->_maskOwner));
		}
	}
}

void DisplayObject_forgetBitmapLayers(DisplayObject *self)
{
	AS3_SELF(self);
	if (self->_keptFrame == DisplayObject_layerFrame) {
		/* Commands already recorded can still read these pictures. */
		DisplayObject_dropLayers((DisplayObject *)self);
	} else {
		/* Reuse the storage, never the previous pixels. */
		self->_clipMade = NAN;
		self->_filterKey = NAN;
		self->_filterSrcKey = NAN;
		self->_filterLocKey = NAN;
	}
	self->_filterLocSeen = NAN;
	self->_filterNowKey = NAN;
}

/* was nothing written since `stamp` that can move this object's bounds: only numbers of objects that are neither above nor */
/* inside it, or contents of others? (the numbers go round: differences) */
bool DisplayObject_boxHolds(DisplayObject *self, uint32_t stamp)
{
	DisplayObject *p = NULL;
	AS3_SELF(self);
	DisplayObject_shownLook();
	if (((int32_t)(uint32_t)(((int64_t)stamp - DisplayObject__shownAll)) < 0) || ((int32_t)(uint32_t)(((int64_t)stamp - self->_insideAt)) < 0)) {
		return false;
	}
	for (p = self; p != NULL; p = (DisplayObject *)AS3_NN(DisplayObject *, p)->_parent) {
		if ((int32_t)(uint32_t)(((int64_t)stamp - (AS3_NN(DisplayObject *, p)->_movedAt))) < 0) {
			return false;
		}
	}
	return true;
	return false;
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void DisplayObject_fields(DisplayObject *self)
{
	self->x = 0;
	self->y = 0;
	self->scaleX = 1;
	self->scaleY = 1;
	self->_alpha = 1;
	self->visible = true;
	self->_cacheAsBitmap = false;
	self->stereoDepth = NAN;
	self->_maskLayer = false;
	self->_wasShown = false;
	self->_rotation = 0;
	self->_rotCos = 1;
	self->_rotSin = 0;
	self->_skew = false;
	self->_ma = 1;
	self->_mb = 0;
	self->_mc = 0;
	self->_md = 1;
	self->_keeps = false;
	self->_keptFrame = (-1);
	AS3_STORE_FIELD(const char *, self, self->blendMode, "normal");
	AS3_STORE_FIELD(As3List *, self, self->ownFilters, List_new());
	self->opaqueBackground = ANY_NULL;
	self->accessibilityProperties = ANY_NULL;
	self->z = 0;
	self->scaleZ = 1;
	self->rotationX = 0;
	self->rotationY = 0;
	self->rotationZ = 0;
	self->_clipMade = NAN;
	self->_clipSeen = NAN;
	self->_clipStill = 0;
	self->_clipFrame = (-1);
	self->_filterNowKey = NAN;
	self->_filterNowSince = 0;
	self->_filterSrcKey = NAN;
	self->_filterLocKey = NAN;
	self->_filterLocSeen = NAN;
	self->_filterLocScale = 1;
	self->_filterLocBl = 0;
	self->_filterLocBt = 0;
	self->_filterLocPx = 0;
	self->_filterLocPy = 0;
	self->_filterLocW = 0;
	self->_filterLocH = 0;
	self->_filterKey = NAN;
	self->_filterW = 0;
	self->_filterH = 0;
	self->_filterOffX = 0;
	self->_filterOffY = 0;
	self->_filterFrame = (-1);
	self->_cacheMa = 0;
	self->_cacheMb = 0;
	self->_cacheMc = 0;
	self->_cacheMd = 0;
	self->_cacheMtx = 0;
	self->_cacheMty = 0;
	self->_cacheHasM = false;
	self->_cacheFrame = (-1);
	self->nativeProjection = ANY_NULL;
	self->_movedAt = 0;
	self->_insideAt = 0;
	self->lively = false;
}

bool DisplayObject_inited;
void DisplayObject_static_init(void)
{
	if (DisplayObject_inited)
		return;
	DisplayObject_inited = true;
	EventDispatcher_static_init();
	DisplayObject__keepers = Dict_newWeak(true);
	DisplayObject__broadcast = any_obj(Dict_new());
	DisplayObject__rMPool = List_new();
	DisplayObject__rCTPool = List_new();
	DisplayObject__scratchMx = as3_copy((Matrix[]){{1, 0, 0, 1, 0, 0}}, sizeof(Matrix));
	DisplayObject__rootMx = as3_copy((Matrix[]){{1, 0, 0, 1, 0, 0}}, sizeof(Matrix));
	DisplayObject__scratchLmMx = as3_copy((Matrix[]){{1, 0, 0, 1, 0, 0}}, sizeof(Matrix));
	DisplayObject_IDENTITY_MX = as3_copy((Matrix[]){{1, 0, 0, 1, 0, 0}}, sizeof(Matrix));
	DisplayObject__scratchRect = Rectangle_alloc(0, 0, 0, 0);
	DisplayObject__scratchPt = Point_alloc(0, 0);
	DisplayObject__gM = LIST_NUMS(1, 0, 0, 1, 0, 0);
	DisplayObject__gCT = LIST_NUMS(1, 1, 1, 1, 0, 0, 0, 0);
	DisplayObject_FILTER_WHOLE_MAX_PIXELS = AS3_INT(((Number)1024 * 768));
	DisplayObject_FILTER_CACHE_MAX_PIXELS = DisplayObject_FILTER_MAX_PIXELS;
	DisplayObject_layerPool = List_new();
	DisplayObject_bakeBudget = DisplayObject_BAKES_PER_FRAME;
	DisplayObject__cutPool = List_new();
	DisplayObject_IDENTITY_CT = LIST_NUMS(1, 1, 1, 1, 0, 0, 0, 0);
}
