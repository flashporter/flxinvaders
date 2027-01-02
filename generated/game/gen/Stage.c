/* flash/display/Stage.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

typedef struct Stage_addEventListener_env Stage_addEventListener_env;
struct Stage_addEventListener_env {
	void *up;
	Stage *self;
	const char *type;
	Stage *self_;
};
static void Stage_fn1(Stage_addEventListener_env *_penv);
static Any Stage_fn1_thunk(void *_penv, int argc, const Any *argv);

static const GameVT Stage_gvt = {
	.DisplayObject_contentRect = (void *)DisplayObject_contentRect,
	.DisplayObject_contentBox = (void *)DisplayObject_contentBox,
	.DisplayObject_solidRect = (void *)DisplayObjectContainer_solidRect,
	.DisplayObject_renderContent = (void *)DisplayObject_renderContent,
	.DisplayObject_sigOf = (void *)DisplayObjectContainer_sigOf,
	.DisplayObject_dropPictures = (void *)DisplayObject_dropPictures,
	.EventDispatcher_addEventListener = (void *)Stage_addEventListener,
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
	.EventDispatcher_holdsMethodsWeakly = (void *)Stage_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)Stage_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
};
static const As3GcRef Stage_gcRefs[] = {
	{(uint16_t)offsetof(Stage, _listeners), 1},
	{(uint16_t)offsetof(Stage, _dispatchTarget), 1},
	{(uint16_t)offsetof(Stage, name), 0},
	{(uint16_t)offsetof(Stage, _mask), 0},
	{(uint16_t)offsetof(Stage, _maskOwner), 0},
	{(uint16_t)offsetof(Stage, _parent), 0},
	{(uint16_t)offsetof(Stage, loadedBy), 0},
	{(uint16_t)offsetof(Stage, blendMode), 0},
	{(uint16_t)offsetof(Stage, ownFilters), 0},
	{(uint16_t)offsetof(Stage, scrollRect), 0},
	{(uint16_t)offsetof(Stage, opaqueBackground), 1},
	{(uint16_t)offsetof(Stage, accessibilityProperties), 1},
	{(uint16_t)offsetof(Stage, scale9Grid), 0},
	{(uint16_t)offsetof(Stage, _clipBd), 0},
	{(uint16_t)offsetof(Stage, _filterBd), 0},
	{(uint16_t)offsetof(Stage, _filterSrcBd), 0},
	{(uint16_t)offsetof(Stage, _filterLocBd), 0},
	{(uint16_t)offsetof(Stage, _cacheBd), 0},
	{(uint16_t)offsetof(Stage, _ct), 0},
	{(uint16_t)offsetof(Stage, nativeProjection), 1},
	{(uint16_t)offsetof(Stage, _hitBox), 0},
	{(uint16_t)offsetof(Stage, holder), 0},
	{(uint16_t)offsetof(Stage, focusRect), 1},
	{(uint16_t)offsetof(Stage, contextMenu), 1},
	{(uint16_t)offsetof(Stage, accessibilityImplementation), 0},
	{(uint16_t)offsetof(Stage, _children), 0},
	{(uint16_t)offsetof(Stage, _outline), 0},
	{(uint16_t)offsetof(Stage, _still), 0},
	{(uint16_t)offsetof(Stage, scaleMode), 0},
	{(uint16_t)offsetof(Stage, align), 0},
	{(uint16_t)offsetof(Stage, quality), 0},
	{(uint16_t)offsetof(Stage, displayState), 0},
	{(uint16_t)offsetof(Stage, fullScreenSourceRect), 1},
	{(uint16_t)offsetof(Stage, orientation), 0},
	{(uint16_t)offsetof(Stage, deviceOrientation), 0},
	{(uint16_t)offsetof(Stage, softKeyboardRect), 1},
	{(uint16_t)offsetof(Stage, colorCorrection), 0},
	{(uint16_t)offsetof(Stage, colorCorrectionSupport), 0},
	{(uint16_t)offsetof(Stage, stage3Ds), 0},
	{(uint16_t)offsetof(Stage, _focus), 0},
	{(uint16_t)offsetof(Stage, window), 0},
};
const As3Class Stage_class = {
	"Stage", &DisplayObjectContainer_class, NULL,
	.gvt = &Stage_gvt,
	.gcRefs = Stage_gcRefs,
	.gcRefCount = 41,
	.qualified = "flash.display::Stage",
};

Stage *Stage_new(int32_t width, int32_t height)
{
	if (!Stage_inited)
		Stage_static_init();
	Stage *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Stage_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Stage_fields((Stage *)self);
	Stage_ctor(self, width, height);
	return self;
}

/* none: StageVideo. A listener that asks is told so with the next frame */
As3List *Stage_get_stageVideos(Stage *self)
{
	AS3_SELF(self);
	return Vector_make(List_new(), false);
	return NULL;
}

void Stage_addEventListener(Stage *self, const char *type, Any listener, bool useCapture, int32_t priority, bool useWeakReference)
{
	AS3_SELF(self);
	Stage_addEventListener_env *_env = as3_alloc_obj(sizeof *_env);
	_env->up = NULL;
	_env->self = self;
	_env->type = type;
	_env->self_ = NULL;
	SUPER(DisplayObject_addEventListener((DisplayObject *)self, _env->type, listener, useCapture, priority, useWeakReference));
	if (as3_streq(_env->type, StageVideoAvailabilityEvent_STAGE_VIDEO_AVAILABILITY)) {
		AS3_STORE_WB(Stage *, _env->self_, self);
		(TimerQueue_inited ? (void)0 : TimerQueue_static_init()), TimerQueue_add(any_fn4(_env, (void *)Stage_fn1, Stage_fn1_thunk, 0), 0, List_new(), false);
	}
}

void Stage_ctor(Stage *self, int32_t width, int32_t height)
{
	int32_t s = 0;
	SUPER(DisplayObjectContainer_ctor((DisplayObjectContainer *)self));
	self->stageWidth = width;
	self->stageHeight = height;
	/* Flash Player offers four Stage3D slots (stage.stage3Ds[0..3]); a context is made */
	/* by Stage3D.requestContext3D. Slot 0 is the primary hardware-accelerated context. */
	for (s = 0; s < 4; s++) {
		List_push(AS3_NN(As3List *, self->stage3Ds), any_obj(Stage3D_new(s)));
	}
	/* the SWF's size (its LoaderInfo, shared by the program's objects): it was 0 x 0, and a game that */
	/* lays itself out by loaderInfo.width did so for nothing (code scan KS-69) */
	AS3_NN(LoaderInfo *, DisplayObject_get_loaderInfo((DisplayObject *)self))->width = width;
	AS3_NN(LoaderInfo *, DisplayObject_get_loaderInfo((DisplayObject *)self))->height = height;
}

InteractiveObject *Stage_get_focus(Stage *self)
{
	AS3_SELF(self);
	return self->_focus;
	return NULL;
}

/* the object that had the focus is told so, then the one that has it now: through their parents, each with the other as */
/* relatedObject; focus is the new one already (as OpenFL's Stage does it: MIT, docs/OPENFL_LICENSE.txt) */
void Stage_set_focus(Stage *self, InteractiveObject *value)
{
	InteractiveObject *was = NULL;
	AS3_SELF(self);
	was = self->_focus;
	if (value == was) {
		return;
	}
	AS3_STORE_FIELD(InteractiveObject *, self, self->_focus, value);
	if (was != NULL) {
		V_EventDispatcher_dispatchEvent(was, (Event *)FocusEvent_new(FocusEvent_FOCUS_OUT, true, false, any_obj(value), false, 0));
	}
	if (value != NULL) {
		V_EventDispatcher_dispatchEvent(value, (Event *)FocusEvent_new(FocusEvent_FOCUS_IN, true, false, any_obj(was), false, 0));
	}
}

/* Adobe AIR: the program's window (NativeWindow) */
NativeWindow *Stage_get_nativeWindow(Stage *self)
{
	AS3_SELF(self);
	if (self->window == NULL) {
		AS3_STORE_FIELD(NativeWindow *, self, self->window, NativeWindow_new(self));
	}
	return self->window;
	return NULL;
}

/* EventDispatcher.holdsMethodsWeakly: the Stage keeps its method listeners' objects weakly (ADAPTATION) */
bool Stage_holdsMethodsWeakly(Stage *self)
{
	AS3_SELF(self);
	return true;
	return false;
}

/* could the player do something now that the program would notice: a listener or a button on the stage, or the program */
/* has asked for the pointer since the last question. null: it goes on in the same way whatever the player does, so */
/* it may be made ahead of the screen (platform/3ds/framelead.h) */
const char *Stage_nativeHearsInput(Stage *self)
{
	bool read = false;
	AS3_SELF(self);
	read = DisplayObject_pointerRead;
	DisplayObject_pointerRead = false;
	return (read ? "pointer" : V_EventDispatcher_nativeHears(self, NULL));
	return NULL;
}

void Stage_enterFrame(Stage *self)
{
	AS3_SELF(self);
	if ((Stage3D_inited ? (void)0 : Stage3D_static_init()), Stage3D_get_waiting()) {
		(Stage3D_inited ? (void)0 : Stage3D_static_init()), Stage3D_makeAsked();
	}
	(MovieClip_inited ? (void)0 : MovieClip_static_init()), MovieClip_advanceAll();
	(Sprite_inited ? (void)0 : Sprite_static_init()), Sprite_followDrag();
	(DisplayObject_inited ? (void)0 : DisplayObject_static_init()), DisplayObject_broadcast(Event_ENTER_FRAME);
	(DisplayObject_inited ? (void)0 : DisplayObject_static_init()), DisplayObject_broadcast(Event_FRAME_CONSTRUCTED);
	(MovieClip_inited ? (void)0 : MovieClip_static_init()), MovieClip_runFrameScripts();
	/* of the clips made since the last frame */
	(TimerQueue_inited ? (void)0 : TimerQueue_static_init()), TimerQueue_tick();
	(DisplayObject_inited ? (void)0 : DisplayObject_static_init()), DisplayObject_broadcast(Event_EXIT_FRAME);
	if (self->invalidated) {
		self->invalidated = false;
		(DisplayObject_inited ? (void)0 : DisplayObject_static_init()), DisplayObject_broadcast(Event_RENDER);
	}
	if (!self->loadTold) {
		self->loadTold = true;
		LoaderInfo_tellLoaded((LoaderInfo *)(DisplayObject_get_loaderInfo((DisplayObject *)self)));
	}
	(MovieClip_inited ? (void)0 : MovieClip_static_init()), MovieClip_lookAtGlobals();
}

/* the console's HOME menu / sleep (platform/flash/main_3ds.c Flash_active): Event.DEACTIVATE and */
/* Event.ACTIVATE to every listener, as Flash Player does when its window loses and gets the focus */
/* (audit OT-09, 2026-11-25: the games' focus listeners never ran) */
void Stage_setActive(Stage *self, bool on)
{
	AS3_SELF(self);
	(DisplayObject_inited ? (void)0 : DisplayObject_static_init()), DisplayObject_broadcast((on ? Event_ACTIVATE : Event_DEACTIVATE));
}

void Stage_invalidate(Stage *self)
{
	AS3_SELF(self);
	self->invalidated = true;
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void Stage_fields(Stage *self)
{
	self->frameRate = 30;
	self->color = AS3_UINT(0xFFFFFF);
	AS3_STORE_FIELD(const char *, self, self->scaleMode, "showAll");
	AS3_STORE_FIELD(const char *, self, self->align, "");
	AS3_STORE_FIELD(const char *, self, self->quality, "high");
	AS3_STORE_FIELD(const char *, self, self->displayState, "normal");
	self->stageFocusRect = true;
	self->fullScreenWidth = 400;
	self->fullScreenHeight = 240;
	self->fullScreenSourceRect = ANY_NULL;
	self->mouseChildrenEnabled = true;
	self->mouseLock = false;
	self->showDefaultContextMenu = true;
	self->allowsFullScreen = false;
	self->allowsFullScreenInteractive = false;
	self->contentsScaleFactor = 1;
	AS3_STORE_FIELD(const char *, self, self->orientation, "default");
	AS3_STORE_FIELD(const char *, self, self->deviceOrientation, "default");
	self->autoOrients = false;
	self->softKeyboardRect = ANY_NULL;
	self->wmodeGPU = false;
	AS3_STORE_FIELD(const char *, self, self->colorCorrection, "default");
	AS3_STORE_FIELD(const char *, self, self->colorCorrectionSupport, "unsupported");
	AS3_STORE_FIELD(As3List *, self, self->stage3Ds, Vector_make(List_new(), false));
	self->invalidated = false;
	self->loadTold = false;
}

bool Stage_inited;
void Stage_static_init(void)
{
	if (Stage_inited)
		return;
	Stage_inited = true;
	DisplayObjectContainer_static_init();
}

static void Stage_fn1(Stage_addEventListener_env *_penv)
{
	(void)_penv;
	Stage *self = _penv->self;
	(void)self;
	V_EventDispatcher_dispatchEvent(_penv->self_, (Event *)StageVideoAvailabilityEvent_new(_penv->type, false, false, StageVideoAvailability_UNAVAILABLE));
}

static Any Stage_fn1_thunk(void *_penv, int argc, const Any *argv)
{
	(void)argc, (void)argv;
	Stage_fn1(_penv);
	return ANY_UNDEF;
}

