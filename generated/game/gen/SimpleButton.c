/* flash/display/SimpleButton.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT SimpleButton_gvt = {
	.DisplayObject_contentRect = (void *)DisplayObject_contentRect,
	.DisplayObject_contentBox = (void *)DisplayObject_contentBox,
	.DisplayObject_solidRect = (void *)DisplayObject_solidRect,
	.DisplayObject_renderContent = (void *)SimpleButton_renderContent,
	.DisplayObject_sigOf = (void *)DisplayObject_sigOf,
	.DisplayObject_dropPictures = (void *)DisplayObject_dropPictures,
	.EventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.EventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.DisplayObject_renderLayered = (void *)DisplayObject_renderLayered,
	.EventDispatcher_eventParent = (void *)DisplayObject_eventParent,
	.DisplayObject_addBounds = (void *)SimpleButton_addBounds,
	.DisplayObject_addPoints = (void *)SimpleButton_addPoints,
	.DisplayObject_get_width = (void *)DisplayObject_get_width,
	.DisplayObject_set_width = (void *)DisplayObject_set_width,
	.DisplayObject_get_height = (void *)DisplayObject_get_height,
	.DisplayObject_set_height = (void *)DisplayObject_set_height,
	.DisplayObject_contentHitTest = (void *)DisplayObject_contentHitTest,
	.DisplayObject_hitTestLocal = (void *)SimpleButton_hitTestLocal,
	.DisplayObject_hitTestPoint = (void *)SimpleButton_hitTestPoint,
	.DisplayObject_underChildren = (void *)DisplayObject_underChildren,
	.DisplayObject_mouseHitTest = (void *)SimpleButton_mouseHitTest,
	.DisplayObject_staticText = (void *)DisplayObject_staticText,
	.DisplayObject_renderTree = (void *)DisplayObject_renderTree,
	.DisplayObject_contentCacheKey = (void *)DisplayObject_contentCacheKey,
	.DisplayObject_pixelContent = (void *)DisplayObject_pixelContent,
	.DisplayObject_contentRecordable = (void *)DisplayObject_contentRecordable,
	.DisplayObject_contentDrawn = (void *)DisplayObject_contentDrawn,
	.DisplayObject_contentPolygons = (void *)DisplayObject_contentPolygons,
	.DisplayObject_drawContent = (void *)DisplayObject_drawContent,
	.DisplayObject_filterReach = (void *)DisplayObject_filterReach,
	.EventDispatcher_nativeHears = (void *)SimpleButton_nativeHears,
	.InteractiveObject_tabByItself = (void *)SimpleButton_tabByItself,
	.EventDispatcher_dispatchEvent = (void *)SimpleButton_dispatchEvent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)SimpleButton_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
};
static const As3GcRef SimpleButton_gcRefs[] = {
	{(uint16_t)offsetof(SimpleButton, _listeners), 1},
	{(uint16_t)offsetof(SimpleButton, _dispatchTarget), 1},
	{(uint16_t)offsetof(SimpleButton, name), 0},
	{(uint16_t)offsetof(SimpleButton, _mask), 0},
	{(uint16_t)offsetof(SimpleButton, _maskOwner), 0},
	{(uint16_t)offsetof(SimpleButton, _parent), 0},
	{(uint16_t)offsetof(SimpleButton, loadedBy), 0},
	{(uint16_t)offsetof(SimpleButton, blendMode), 0},
	{(uint16_t)offsetof(SimpleButton, ownFilters), 0},
	{(uint16_t)offsetof(SimpleButton, scrollRect), 0},
	{(uint16_t)offsetof(SimpleButton, opaqueBackground), 1},
	{(uint16_t)offsetof(SimpleButton, accessibilityProperties), 1},
	{(uint16_t)offsetof(SimpleButton, scale9Grid), 0},
	{(uint16_t)offsetof(SimpleButton, _clipBd), 0},
	{(uint16_t)offsetof(SimpleButton, _filterBd), 0},
	{(uint16_t)offsetof(SimpleButton, _filterSrcBd), 0},
	{(uint16_t)offsetof(SimpleButton, _filterLocBd), 0},
	{(uint16_t)offsetof(SimpleButton, _cacheBd), 0},
	{(uint16_t)offsetof(SimpleButton, _ct), 0},
	{(uint16_t)offsetof(SimpleButton, nativeProjection), 1},
	{(uint16_t)offsetof(SimpleButton, _hitBox), 0},
	{(uint16_t)offsetof(SimpleButton, holder), 0},
	{(uint16_t)offsetof(SimpleButton, focusRect), 1},
	{(uint16_t)offsetof(SimpleButton, contextMenu), 1},
	{(uint16_t)offsetof(SimpleButton, accessibilityImplementation), 0},
	{(uint16_t)offsetof(SimpleButton, upState), 0},
	{(uint16_t)offsetof(SimpleButton, overState), 0},
	{(uint16_t)offsetof(SimpleButton, downState), 0},
	{(uint16_t)offsetof(SimpleButton, hitTestState), 0},
	{(uint16_t)offsetof(SimpleButton, _soundTransform), 0},
	{(uint16_t)offsetof(SimpleButton, _sounds), 0},
	{(uint16_t)offsetof(SimpleButton, _startSound), 1},
};
const As3Class SimpleButton_class = {
	"SimpleButton", &InteractiveObject_class, NULL,
	.gvt = &SimpleButton_gvt,
	.gcRefs = SimpleButton_gcRefs,
	.gcRefCount = 32,
	.qualified = "flash.display::SimpleButton",
};

SimpleButton *SimpleButton_new(DisplayObject *upState, DisplayObject *overState, DisplayObject *downState, DisplayObject *hitTestState)
{
	if (!SimpleButton_inited)
		SimpleButton_static_init();
	SimpleButton *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &SimpleButton_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	SimpleButton_fields((SimpleButton *)self);
	SimpleButton_ctor(self, upState, overState, downState, hitTestState);
	return self;
}

bool SimpleButton_tabByItself(SimpleButton *self)
{
	AS3_SELF(self);
	return true;
	return false;
}

void SimpleButton_ctor(SimpleButton *self, DisplayObject *upState, DisplayObject *overState, DisplayObject *downState, DisplayObject *hitTestState)
{
	SUPER(InteractiveObject_ctor((InteractiveObject *)self));
	(DisplayObject *)as3_shown_ptr(AS3_SHOWN_IN(self), AS3_STORE_FIELD(DisplayObject *, self, self->upState, upState));
	(DisplayObject *)as3_shown_ptr(AS3_SHOWN_IN(self), AS3_STORE_FIELD(DisplayObject *, self, self->overState, overState));
	(DisplayObject *)as3_shown_ptr(AS3_SHOWN_IN(self), AS3_STORE_FIELD(DisplayObject *, self, self->downState, downState));
	AS3_STORE_FIELD(DisplayObject *, self, self->hitTestState, hitTestState);
	/* a button symbol's own class: its four states are there when the class's constructor goes on after super() */
	if ((upState == NULL) && !any_is_null(Sprite_swfAttach)) {
		any_callv(Sprite_swfAttach, 1, (Any[]){any_obj(self)});
	}
}

SoundTransform *SimpleButton_get_soundTransform(SimpleButton *self)
{
	AS3_SELF(self);
	return SoundTransform_copyOf(self->_soundTransform);
	return NULL;
}

void SimpleButton_set_soundTransform(SimpleButton *self, SoundTransform *value)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(SoundTransform *, self, self->_soundTransform, SoundTransform_kept(value));
}

/* a button shows the pointer on it without any listener (EventDispatcher.nativeHears) */
const char *SimpleButton_nativeHears(SimpleButton *self, As3List *own)
{
	AS3_SELF(self);
	return (((self->_enabled && self->mouseEnabled) && (self->hitTestState != NULL)) ? "button" : SUPER(EventDispatcher_nativeHears((EventDispatcher *)self, own)));
	return NULL;
}

bool SimpleButton_get_enabled(SimpleButton *self)
{
	AS3_SELF(self);
	return self->_enabled;
	return false;
}

/* Flash sets a disabled button back to its up state (Ruffle: set_enabled) */
void SimpleButton_set_enabled(SimpleButton *self, bool value)
{
	AS3_SELF(self);
	as3_shown_bool(&self->_enabled, offsetof(SimpleButton, _enabled) - 1, value);
	if (!value) {
		as3_shown_bool(&self->over, offsetof(SimpleButton, over) - 1, false);
		as3_shown_bool(&self->pressed, offsetof(SimpleButton, pressed) - 1, false);
		SimpleButton_letGo((SimpleButton *)self);
	}
}

/* the sounds of the button symbol it is made from (SwfTimeline) */
void SimpleButton_setSwfSounds(SimpleButton *self, As3List *sounds, Any start)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(As3List *, self, self->_sounds, sounds);
	AS3_STORE_WB_ANY(self->_startSound, start);
}

/* the state drawn now */
DisplayObject *SimpleButton_currentState(SimpleButton *self)
{
	AS3_SELF(self);
	if (!self->_enabled) {
		return self->upState;
	}
	if (self->pressed) {
		return ((self->downState != NULL) ? self->downState : (((self->overState != NULL) ? self->overState : self->upState)));
	}
	if (self->over) {
		return ((self->overState != NULL) ? self->overState : self->upState);
	}
	return self->upState;
	return NULL;
}

/* the state drawn now, in this button's space */
As3List *SimpleButton_stateThrough(SimpleButton *self, DisplayObject *s, As3List *m)
{
	As3List *_t1;
	AS3_SELF(self);
	return ((s == NULL) ? NULL : DisplayObject_boundsThrough((DisplayObject *)s, (_t1 = DisplayObject_localMatrix((DisplayObject *)s), ((DisplayObject_inited ? (void)0 : DisplayObject_static_init()), DisplayObject_concatMatrix(_t1, m)))));
	return NULL;
}

/* hitTestPoint is the geometric test of what is drawn now (DisplayObject.hitTestPoint); */
/* test the current state's bounds so invisible (alpha=0) button shapes hit without allocating. */
bool SimpleButton_hitTestLocal(SimpleButton *self, Number lx, Number ly)
{
	DisplayObject *s = NULL;
	AS3_SELF(self);
	s = SimpleButton_currentState((SimpleButton *)self);
	return ((s != NULL) && DisplayObject_hitTestBoundsFromParent((DisplayObject *)s, lx, ly));
	return false;
}

bool SimpleButton_hitTestPoint(SimpleButton *self, Number x, Number y, bool shapeFlag)
{
	As3List *b = NULL;
	DisplayObject *_t1;
	AS3_SELF(self);
	if (shapeFlag) {
		return SUPER(DisplayObject_hitTestPoint((DisplayObject *)self, x, y, true));
	}
	b = (_t1 = SimpleButton_currentState((SimpleButton *)self), SimpleButton_stateThrough((SimpleButton *)self, _t1, DisplayObject_concatenatedMatrix((DisplayObject *)self)));
	return (((((b != NULL) && (x >= List_getNum(b, 0))) && (x < List_getNum(b, 2))) && (y >= List_getNum(b, 1))) && (y < List_getNum(b, 3)));
	return false;
}

/* what the mouse goes to (mouseTargetAt): the hit area, hitTestState, in this button's */
/* space -- the states are not children of the button. No hitTestState: inactive */
bool SimpleButton_mouseHitTest(SimpleButton *self, Number x, Number y)
{
	DisplayObject *h = NULL;
	bool was = false;
	bool hit = false;
	AS3_SELF(self);
	if (!self->_enabled) {
		return false;
	}
	h = self->hitTestState;
	if ((h == NULL) || !(AS3_NN(DisplayObject *, h)->visible)) {
		return false;
	}
	if (!(DisplayObject_stageToLocalXY((DisplayObject *)self, x, y))) {
		return false;
	}
	/* (a hit area made of a static text is its box: StaticText.mouseHitTest) */
	was = DisplayObject_textAsBox;
	DisplayObject_textAsBox = true;
	hit = DisplayObject_hitTestFromParent((DisplayObject *)h, DisplayObject_hitLocalX, DisplayObject_hitLocalY);
	DisplayObject_textAsBox = was;
	return hit;
	return false;
}

/* the state's content and children count for the button's bounds, as a child's would */
void SimpleButton_addBounds(SimpleButton *self, Number a, Number b, Number c, Number d, Number tx, Number ty)
{
	DisplayObject *s = NULL;
	AS3_SELF(self);
	s = SimpleButton_currentState((SimpleButton *)self);
	if (s != NULL) {
		AS3_STORE_FIELD(DisplayObject *, AS3_NN(DisplayObject *, s), AS3_NN(DisplayObject *, s)->holder, (DisplayObject *)self);
	}
	if ((s != NULL) && AS3_NN(DisplayObject *, s)->visible) {
		DisplayObject_addBoundsAsChild((DisplayObject *)s, a, b, c, d, tx, ty);
	}
}

/* (holder: the state is no child, a change in it is one of the button's content all the same) */
void SimpleButton_addPoints(SimpleButton *self, As3List *to, Number a, Number b, Number c, Number d, Number tx, Number ty)
{
	DisplayObject *s = NULL;
	AS3_SELF(self);
	s = SimpleButton_currentState((SimpleButton *)self);
	if (s == NULL) {
		return;
	}
	AS3_STORE_FIELD(DisplayObject *, AS3_NN(DisplayObject *, s), AS3_NN(DisplayObject *, s)->holder, (DisplayObject *)self);
	if (AS3_NN(DisplayObject *, s)->visible) {
		DisplayObject_addPointsAsChild((DisplayObject *)s, to, a, b, c, d, tx, ty);
	}
}

void SimpleButton_renderContent(SimpleButton *self, BitmapData *target, Matrix *m, ColorTransform *ct)
{
	DisplayObject *s = NULL;
	const char *above = NULL;
	int32_t depth = 0;
	Matrix *cm = NULL;
	ColorTransform *cct = NULL;
	BitmapData *_t1;
	Matrix *_t2;
	AS3_SELF(self);
	s = SimpleButton_currentState((SimpleButton *)self);
	above = DisplayObject_blendFromAbove;
	if ((!as3_streq(self->blendMode, "normal") && !as3_streq(self->blendMode, "layer")) && ((void *)DisplayObject_blendDone != (void *)self)) {
		DisplayObject_blendFromAbove = self->blendMode;
	}
	if (((s != NULL) && AS3_NN(DisplayObject *, s)->visible) && (DisplayObject_get_alpha(s) > 0)) {
		depth = DisplayObject__rDepth;
		cm = ((DisplayObject_inited ? (void)0 : DisplayObject_static_init()), DisplayObject_renderScratchM(depth));
		cct = ((DisplayObject_inited ? (void)0 : DisplayObject_static_init()), DisplayObject_renderScratchCT(depth));
		DisplayObject__rDepth = (int32_t)(uint32_t)(((int64_t)depth + 1));
		_t1 = target, _t2 = DisplayObject_matrixInTo((DisplayObject *)s, m, cm), V_DisplayObject_renderTree(s, _t1, _t2, DisplayObject_childCTTo((DisplayObject *)s, ct, cct));
		DisplayObject__rDepth = depth;
	}
	DisplayObject_blendFromAbove = above;
}

/* The platform sends the pointer events at the object mouseTargetAt found (this */
/* button): the state changes before the listeners run, as in Flash Player. */
bool SimpleButton_dispatchEvent(SimpleButton *self, Event *event)
{
	int32_t was = 0;
	int32_t _t1;
	AS3_SELF(self);
	if (as3_is((void *)event, &MouseEvent_class)) {
		was = SimpleButton_pointerState((SimpleButton *)self);
		SimpleButton_pointer((SimpleButton *)self, AS3_NN(MouseEvent *, (AS3_AS((void *)event, MouseEvent)))->type, AS3_NN(MouseEvent *, (AS3_AS((void *)event, MouseEvent)))->buttonDown);
		if (self->_sounds != NULL) {
			_t1 = was, SimpleButton_sound((SimpleButton *)self, _t1, SimpleButton_pointerState((SimpleButton *)self));
		}
	}
	return SUPER(EventDispatcher_dispatchEvent((EventDispatcher *)self, event));
	return false;
}

/* 0 the pointer is not on it, 1 on it, 2 pressed on it, 3 pressed on it and dragged off */
int32_t SimpleButton_pointerState(SimpleButton *self)
{
	AS3_SELF(self);
	return (self->held ? 3 : (self->pressed ? 2 : (self->over ? 1 : 0)));
	return 0;
}

void SimpleButton_sound(SimpleButton *self, int32_t was, int32_t now)
{
	int32_t which = 0;
	As3List *s = NULL;
	AS3_SELF(self);
	which = (((was == 1) && (now == 0)) ? 0 : (((was == 0) && (now == 1)) ? 1 : (((was == 1) && (now == 2)) ? 2 : (((was == 2) && (now == 1)) ? 3 : (-1)))));
	s = ((As3List *)any_to_obj(((which < 0) ? any_obj(NULL) : List_get(self->_sounds, which))));
	if (s != NULL) {
		any_callv(self->_startSound, 4, (Any[]){List_get(s, 0), List_get(s, 1), List_get(s, 2), any_obj(self->_soundTransform)});
	}
}

void SimpleButton_pointer(SimpleButton *self, const char *type, bool pressedNow)
{
	AS3_SELF(self);
	if (as3_streq(type, MouseEvent_ROLL_OVER) || as3_streq(type, MouseEvent_MOUSE_OVER)) {
		if (self->held || (self->trackAsMenu && pressedNow)) {
			as3_shown_bool(&self->over, offsetof(SimpleButton, over) - 1, (as3_shown_bool(&self->pressed, offsetof(SimpleButton, pressed) - 1, pressedNow)));
			/* rolling back onto it with the button still down */
			SimpleButton_letGo((SimpleButton *)self);
		} else if (!pressedNow) {
			as3_shown_bool(&self->over, offsetof(SimpleButton, over) - 1, true);
		}
	} else if (as3_streq(type, MouseEvent_ROLL_OUT) || as3_streq(type, MouseEvent_MOUSE_OUT)) {
		if (((self->pressed && pressedNow) && !self->trackAsMenu) && (DisplayObject_nativeStage((DisplayObject *)self) != NULL)) {
			if (!self->held) {
				V_EventDispatcher_addEventListener(DisplayObject_nativeStage((DisplayObject *)self), MouseEvent_MOUSE_UP, any_fn(self, (void *)SimpleButton_releasedOutside), false, 0, false);
			}
			self->held = true;
		}
		as3_shown_bool(&self->over, offsetof(SimpleButton, over) - 1, self->held);
		as3_shown_bool(&self->pressed, offsetof(SimpleButton, pressed) - 1, false);
	} else if (as3_streq(type, MouseEvent_MOUSE_DOWN)) {
		as3_shown_bool(&self->pressed, offsetof(SimpleButton, pressed) - 1, true);
	} else if (as3_streq(type, MouseEvent_MOUSE_UP)) {
		as3_shown_bool(&self->pressed, offsetof(SimpleButton, pressed) - 1, false);
	} else if (as3_streq(type, MouseEvent_CLICK) || as3_streq(type, MouseEvent_DOUBLE_CLICK)) {
		as3_shown_bool(&self->pressed, offsetof(SimpleButton, pressed) - 1, false);
		as3_shown_bool(&self->over, offsetof(SimpleButton, over) - 1, true);
		/* a click only comes when the pointer went down and up on it */
	}
}

void SimpleButton_letGo(SimpleButton *self)
{
	AS3_SELF(self);
	if (self->held && (DisplayObject_nativeStage((DisplayObject *)self) != NULL)) {
		V_EventDispatcher_removeEventListener(DisplayObject_nativeStage((DisplayObject *)self), MouseEvent_MOUSE_UP, any_fn(self, (void *)SimpleButton_releasedOutside), false);
	}
	self->held = false;
}

void SimpleButton_releasedOutside(SimpleButton *self, MouseEvent *e)
{
	AS3_SELF(self);
	V_EventDispatcher_removeEventListener((AS3_AS(any_to_inst(AS3_NN(MouseEvent *, e)->currentTarget), DisplayObject)), MouseEvent_MOUSE_UP, any_fn(self, (void *)SimpleButton_releasedOutside), false);
	if (self->held) {
		as3_shown_bool(&self->over, offsetof(SimpleButton, over) - 1, false);
	}
	self->held = false;
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void SimpleButton_fields(SimpleButton *self)
{
	self->useHandCursor = true;
	self->trackAsMenu = false;
	self->_enabled = true;
	self->over = false;
	self->pressed = false;
	self->held = false;
	self->_startSound = ANY_NULL;
}

bool SimpleButton_inited;
void SimpleButton_static_init(void)
{
	if (SimpleButton_inited)
		return;
	SimpleButton_inited = true;
	InteractiveObject_static_init();
}
