/* flash/display/MovieClip.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */

As3List *MovieClip_MOVIE_HEARS;
As3List *MovieClip__moving;
As3List *MovieClip__offStage;
int32_t MovieClip_CATCH_UP = 3;
int32_t MovieClip_LET_GO_WAIT = 600;
int32_t MovieClip_LET_GO_ASK = 20;
int32_t MovieClip_ASK_AGAIN = 300;
int32_t MovieClip__askIn = 0;
As3List *MovieClip__due;
As3List *MovieClip__dueOf;
MovieClip *MovieClip__running;
As3List *MovieClip__enteredLabels;
int32_t MovieClip__round = 1;
As3List *MovieClip_ONE_SCENE;
int32_t MovieClip_LOOK_EVERY = 60;
int32_t MovieClip__lookIn;
int32_t MovieClip__lookGap;
Any MovieClip__looked = {.tag = ANY_T_NULL};
Any MovieClip__restless = {.tag = ANY_T_NULL};

static const GameVT MovieClip_gvt = {
	.DisplayObject_contentRect = (void *)Sprite_contentRect,
	.DisplayObject_contentBox = (void *)Sprite_contentBox,
	.DisplayObject_solidRect = (void *)Sprite_solidRect,
	.DisplayObject_renderContent = (void *)Sprite_renderContent,
	.DisplayObject_sigOf = (void *)MovieClip_sigOf,
	.DisplayObject_dropPictures = (void *)MovieClip_dropPictures,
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
	.DisplayObject_renderTree = (void *)MovieClip_renderTree,
	.DisplayObject_contentCacheKey = (void *)Sprite_contentCacheKey,
	.DisplayObject_pixelContent = (void *)Sprite_pixelContent,
	.DisplayObject_contentRecordable = (void *)Sprite_contentRecordable,
	.DisplayObject_contentDrawn = (void *)Sprite_contentDrawn,
	.DisplayObject_contentPolygons = (void *)Sprite_contentPolygons,
	.DisplayObject_drawContent = (void *)Sprite_drawContent,
	.DisplayObject_filterReach = (void *)DisplayObjectContainer_filterReach,
	.EventDispatcher_nativeHears = (void *)MovieClip_nativeHears,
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
static const As3GcRef MovieClip_gcRefs[] = {
	{(uint16_t)offsetof(MovieClip, _dyn), 0},
	{(uint16_t)offsetof(MovieClip, _listeners), 1},
	{(uint16_t)offsetof(MovieClip, _dispatchTarget), 1},
	{(uint16_t)offsetof(MovieClip, name), 0},
	{(uint16_t)offsetof(MovieClip, _mask), 0},
	{(uint16_t)offsetof(MovieClip, _maskOwner), 0},
	{(uint16_t)offsetof(MovieClip, _parent), 0},
	{(uint16_t)offsetof(MovieClip, loadedBy), 0},
	{(uint16_t)offsetof(MovieClip, blendMode), 0},
	{(uint16_t)offsetof(MovieClip, ownFilters), 0},
	{(uint16_t)offsetof(MovieClip, scrollRect), 0},
	{(uint16_t)offsetof(MovieClip, opaqueBackground), 1},
	{(uint16_t)offsetof(MovieClip, accessibilityProperties), 1},
	{(uint16_t)offsetof(MovieClip, scale9Grid), 0},
	{(uint16_t)offsetof(MovieClip, _clipBd), 0},
	{(uint16_t)offsetof(MovieClip, _filterBd), 0},
	{(uint16_t)offsetof(MovieClip, _filterSrcBd), 0},
	{(uint16_t)offsetof(MovieClip, _filterLocBd), 0},
	{(uint16_t)offsetof(MovieClip, _cacheBd), 0},
	{(uint16_t)offsetof(MovieClip, _ct), 0},
	{(uint16_t)offsetof(MovieClip, nativeProjection), 1},
	{(uint16_t)offsetof(MovieClip, _hitBox), 0},
	{(uint16_t)offsetof(MovieClip, holder), 0},
	{(uint16_t)offsetof(MovieClip, focusRect), 1},
	{(uint16_t)offsetof(MovieClip, contextMenu), 1},
	{(uint16_t)offsetof(MovieClip, accessibilityImplementation), 0},
	{(uint16_t)offsetof(MovieClip, _children), 0},
	{(uint16_t)offsetof(MovieClip, _outline), 0},
	{(uint16_t)offsetof(MovieClip, _still), 0},
	{(uint16_t)offsetof(MovieClip, hitArea), 0},
	{(uint16_t)offsetof(MovieClip, _soundTransform), 0},
	{(uint16_t)offsetof(MovieClip, _graphics), 0},
	{(uint16_t)offsetof(MovieClip, _dropTarget), 0},
	{(uint16_t)offsetof(MovieClip, _swfShow), 1},
	{(uint16_t)offsetof(MovieClip, _swfDraw), 1},
	{(uint16_t)offsetof(MovieClip, _labelNames), 0},
	{(uint16_t)offsetof(MovieClip, _labelFrames), 0},
	{(uint16_t)offsetof(MovieClip, _labelNow), 0},
	{(uint16_t)offsetof(MovieClip, _scripts), 1},
	{(uint16_t)offsetof(MovieClip, _sceneNames), 0},
	{(uint16_t)offsetof(MovieClip, _swfDrop), 1},
	{(uint16_t)offsetof(MovieClip, _swfStream), 0},
	{(uint16_t)offsetof(MovieClip, _scenes), 0},
	{(uint16_t)offsetof(MovieClip, _sceneFrom), 0},
};
const As3Class MovieClip_class = {
	"MovieClip", &Sprite_class, (void *(*)(void))MovieClip_new,
	.gvt = &MovieClip_gvt,
	.gcRefs = MovieClip_gcRefs,
	.gcRefCount = 44,
	.qualified = "flash.display::MovieClip",
};

MovieClip *MovieClip_new(void)
{
	if (!MovieClip_inited)
		MovieClip_static_init();
	MovieClip *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &MovieClip_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	MovieClip_ctor(self);
	return self;
}

void MovieClip_ctor(MovieClip *self)
{
	SUPER(Sprite_ctor((Sprite *)self));
}

/* the frame in the current scene */
/* (0 for a clip that code makes with new MovieClip(), which has no timeline, also on the stage and after a goto: Flash Player 32) */
int32_t MovieClip_get_currentFrame(MovieClip *self)
{
	int32_t _t1;
	As3List *_t2;
	int32_t _t3;
	AS3_SELF(self);
	if (((((self->_frame == 1) && (self->_frames == 1)) && !self->_onFrame) && any_is_null(self->_swfShow)) && any_eq(dyn_get_site(&_dx1, &MovieClip_class, any_obj(self), "constructor"), any_class(&MovieClip_class))) {
		return 0;
	}
	return AS3_INT((((self->_sceneFrom == NULL) || ((int64_t)(List_length(AS3_NN(As3List *, self->_sceneFrom))) < (int64_t)2)) ? self->_frame : ((_t1 = self->_frame, (_t1 - (_t2 = self->_sceneFrom, _t3 = MovieClip_sceneAt((MovieClip *)self), List_getNum(_t2, _t3)))) + 1)));
	return 0;
}

int32_t MovieClip_get_totalFrames(MovieClip *self)
{
	AS3_SELF(self);
	return self->_frames;
	return 0;
}

int32_t MovieClip_get_framesLoaded(MovieClip *self)
{
	AS3_SELF(self);
	return self->_frames;
	return 0;
}

bool MovieClip_get_isPlaying(MovieClip *self)
{
	AS3_SELF(self);
	return self->_playing;
	return false;
}

/* Loader.loadBytes: the frame count of the SWF */
void MovieClip_setTimeline(MovieClip *self, int32_t frames)
{
	AS3_SELF(self);
	self->_frames = ((frames > 1) ? frames : 1);
	self->_onFrame = true;
	self->_frame = 1;
	AS3_STORE_FIELD(As3List *, self, self->_scenes, NULL);
	AS3_STORE_FIELD(As3List *, self, self->_sceneFrom, LIST_NUMS(1));
	self->_labelAt = 0;
	MovieClip_moving((MovieClip *)self);
}

/* SwfClip: the clip is a symbol's, with frames of content (frame 1 is shown now) */
/* sceneNames, sceneFrom: of a timeline with several scenes, their names and first frames */
void MovieClip_setSwfTimeline(MovieClip *self, int32_t frames, As3List *labelNames, As3List *labelFrames, Any show, As3List *sceneNames, As3List *sceneFrom)
{
	AS3_SELF(self);
	self->_frames = ((frames > 1) ? frames : 1);
	self->_onFrame = true;
	self->_frame = 1;
	AS3_STORE_WB_ANY(self->_swfShow, show);
	AS3_STORE_FIELD(As3List *, self, self->_labelNames, labelNames);
	AS3_STORE_FIELD(As3List *, self, self->_labelFrames, labelFrames);
	self->_labelAt = 0;
	AS3_STORE_FIELD(As3List *, self, self->_scenes, NULL);
	AS3_STORE_FIELD(As3List *, self, self->_sceneNames, sceneNames);
	AS3_STORE_FIELD(As3List *, self, self->_sceneFrom, (((sceneFrom != NULL) && ((int64_t)(List_length(AS3_NN(As3List *, sceneFrom))) > (int64_t)1)) ? sceneFrom : MovieClip_ONE_SCENE));
	any_callv(show, 1, (Any[]){any_num(1)});
	MovieClip_moving((MovieClip *)self);
}

/* The Scenes, made when somebody asks for one (Shopping Cart Hero 3's PlayLoop reads currentScene.labels): five blocks */
/* for each of the 2000 clips that Battle Panic keeps, and nobody asked. null: a clip the code made */
As3List *MovieClip_scenesNow(MovieClip *self)
{
	int32_t s = 0;
	int32_t from = 0;
	int32_t end = 0;
	As3List *labels = NULL;
	int32_t li = 0;
	AS3_SELF(self);
	if ((self->_scenes != NULL) || (self->_sceneFrom == NULL)) {
		return self->_scenes;
	}
	AS3_STORE_FIELD(As3List *, self, self->_scenes, List_new());
	for (s = 0; (int64_t)s < (int64_t)(List_length(AS3_NN(As3List *, self->_sceneFrom))); s++) {
		from = AS3_INT(List_getNum(self->_sceneFrom, s));
		end = AS3_INT(any_to_num((((int64_t)((int64_t)s + 1) < (int64_t)(List_length(AS3_NN(As3List *, self->_sceneFrom)))) ? List_getN(self->_sceneFrom, (Number)(((int64_t)s + 1))) : any_num(((int64_t)self->_frames + 1)))));
		labels = List_new();
		for (li = 0; (self->_labelNames != NULL) && ((int64_t)li < (int64_t)(List_length(AS3_NN(As3List *, self->_labelNames)))); li++) {
			if ((List_getNum(self->_labelFrames, li) >= from) && (List_getNum(self->_labelFrames, li) < end)) {
				List_push(AS3_NN(As3List *, labels), any_obj(FrameLabel_new(any_coerce_str(List_get(self->_labelNames, li)), AS3_INT(((List_getNum(self->_labelFrames, li) - from) + 1)))));
			}
		}
		List_push(AS3_NN(As3List *, self->_scenes), any_obj(Scene_new(any_coerce_str((((int64_t)(List_length(AS3_NN(As3List *, self->_sceneFrom))) > (int64_t)1) ? List_get(self->_sceneNames, s) : any_str("Scene 1"))), labels, (int32_t)(uint32_t)(((int64_t)end - from)))));
	}
	return self->_scenes;
	return NULL;
}

/* a clip of the timeline with no instance names: nothing in it is reached by the code, so its frame says what it */
/* shows (SwfClip.draw) */
void MovieClip_setSwfQuiet(MovieClip *self, bool quiet)
{
	AS3_SELF(self);
	self->_swfQuiet = quiet;
}

Number MovieClip_sigOf(MovieClip *self, Number h)
{
	AS3_SELF(self);
	/* (not the frame's number: what a frame shows is the children. A clip that plays on and shows the same, GROW CUBE's */
	/* dragon, was another picture every frame) */
	if (!self->_swfQuiet) {
		return SUPER(Sprite_sigOf((Sprite *)self, h));
	}
	if (V_DisplayObject_pixelContent(self)) {
		DisplayObject_sigBad = true;
		return h;
	}
	/* pictures put there by the timeline and nothing else: the number stands for all of them (GROW CUBE: the walk over */
	/* 800 bricks and what is in them was 15% of a frame) */
	if ((self->_swfLook != 0) && (DisplayObjectContainer_get_numChildren((DisplayObjectContainer *)self) == self->_swfCount)) {
		return DisplayObject_sigBase((DisplayObject *)self, ((h * 0.97) + self->_swfLook));
	}
	h = DisplayObject_sigBase((DisplayObject *)self, ((h * 0.97) + (DisplayObjectContainer_get_numChildren((DisplayObjectContainer *)self) * 1.9)));
	return (DisplayObject_sigBad ? h : DisplayObjectContainer_sigChildren((DisplayObjectContainer *)self, h));
	return NAN;
}

/* SwfClip.show: what the clip shows from now on */
void MovieClip_setSwfLook(MovieClip *self, Number look, int32_t count)
{
	AS3_SELF(self);
	self->_swfLook = look;
	self->_swfCount = count;
}

/* SwfClip.draw: a clip that stays still is drawn as one picture (true: it drew itself) */
void MovieClip_dropPictures(MovieClip *self)
{
	AS3_SELF(self);
	SUPER(DisplayObject_dropPictures((DisplayObject *)self));
	if (!any_is_null(self->_swfDrop)) {
		any_callv(self->_swfDrop, 0, NULL);
	}
}

void MovieClip_setSwfDraw(MovieClip *self, Any draw, Any drop)
{
	AS3_SELF(self);
	AS3_STORE_WB_ANY(self->_swfDrop, drop);
	AS3_STORE_WB_ANY(self->_swfDraw, draw);
}

void MovieClip_renderTree(MovieClip *self, BitmapData *target, Matrix *m, ColorTransform *ct)
{
	AS3_SELF(self);
	if ((!any_is_null(self->_swfDraw) && !DisplayObject_asMask) && any_to_bool(any_callv(self->_swfDraw, 3, (Any[]){any_obj(target), any_matrix(m), any_colorTransform(ct)}))) {
		return;
	}
	SUPER(DisplayObjectContainer_renderTree((DisplayObjectContainer *)self, target, m, ct));
}

/* a symbol's clip has come to another frame */
void MovieClip_entered(MovieClip *self, int32_t from)
{
	FrameLabel *label = NULL;
	uint32_t _i1;
	As3List *_l1;
	AS3_SELF(self);
	if (any_is_null(self->_swfShow) || (self->_frame == from)) {
		return;
	}
	any_callv(self->_swfShow, 1, (Any[]){any_num(self->_frame)});
	if (FrameLabel_listened) {
		for (_l1 = list_values(MovieClip_get_currentLabels(self)), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
			if (!list_has_item(_l1, _i1))
				continue;
			label = AS3_ITEM_TO(FrameLabel *, List_get(_l1, _i1), List_getObj(_l1, _i1), &FrameLabel_class);
			if ((FrameLabel_get_frame(label) == MovieClip_get_currentFrame(self)) && EventDispatcher_hasEventListener((EventDispatcher *)label, Event_FRAME_LABEL)) {
				List_push(AS3_NN(As3List *, MovieClip__enteredLabels), any_obj(label));
			}
		}
	}
	if (!any_is_null(self->_scripts) && !any_is_null(dyn_index_n(&MovieClip_class, self->_scripts, self->_frame))) {
		List_push(AS3_NN(As3List *, MovieClip__due), dyn_index_n(&MovieClip_class, self->_scripts, self->_frame));
		List_push(AS3_NN(As3List *, MovieClip__dueOf), any_obj(self));
		self->_dueRound = MovieClip__round;
		self->_bornDue = (self->_playDue = false);
	}
}

void MovieClip_runFrameScripts(void)
{
	MovieClip *volatile clip = NULL;
	FrameLabel *_t1;
	/* a frame's label is told before the frame's script runs */
	while ((int64_t)(List_length(AS3_NN(As3List *, MovieClip__enteredLabels))) > (int64_t)0) {
		_t1 = (AS3_AS(any_to_inst(List_shift(AS3_NN(As3List *, MovieClip__enteredLabels))), FrameLabel)), V_EventDispatcher_dispatchEvent(_t1, Event_new(Event_FRAME_LABEL, false, false));
	}
	/* Flash Player: an error a frame script does not catch ends that script only, as a listener's (EventDispatcher). */
	/* GROW CUBE's sound menu opened with the sound off: its frame 1 goes to frame 7 and then asks for a button of */
	/* frame 1 (#1009). The game ended there (a person's play, 2026-12-17) */
	while ((int64_t)(List_length(AS3_NN(As3List *, MovieClip__due))) > (int64_t)0) {
		clip = AS3_ANY_TO(MovieClip *, List_shift(AS3_NN(As3List *, MovieClip__dueOf)), &MovieClip_class);
		MovieClip__running = clip;
		AS3_NN(MovieClip *, clip)->_sentTo = 0;
		{
			As3Try _try2;
			bool _try2_pass = false;
			as3_try_enter(&_try2);
			if (setjmp(_try2.jb) == 0) {
				any_callv(as3_as_value(List_shift(AS3_NN(As3List *, MovieClip__due)), any_class(&As3Closure_class)), 0, NULL);
				as3_try_leave();
			}
			else if (true) {
				Any err = _try2.error;
				(void)err;
				NativeError_uncaught(err);
			}
			else
				_try2_pass = true; /* no catch for this error: on to the next try, after finally */
			if (_try2_pass)
				as3_throw(_try2.error);
		}
		MovieClip__running = NULL;
		if (AS3_NN(MovieClip *, clip)->_sentTo > 0) {
			MovieClip_goTo((MovieClip *)clip, AS3_NN(MovieClip *, clip)->_sentTo, AS3_NN(MovieClip *, clip)->_sentPlays);
		}
	}
	MovieClip__round++;
}

void MovieClip_moving(MovieClip *self)
{
	bool want = false;
	AS3_SELF(self);
	want = (self->_playing && (self->_frames > 1));
	if (want && !self->_listed) {
		List_push(AS3_NN(As3List *, MovieClip__moving), any_obj(self));
		self->_listed = true;
	} else if (!want && self->_listed) {
		if (self->_isOffStage) {
			self->_isOffStage = false;
		} else {
			List_spliceDrop(AS3_NN(As3List *, MovieClip__moving), List_indexOf(AS3_NN(As3List *, MovieClip__moving), any_obj(self)), 1, NULL);
		}
		self->_listed = false;
	}
}

/* the scene of the playhead's frame */
int32_t MovieClip_sceneAt(MovieClip *self)
{
	int32_t s = 0;
	AS3_SELF(self);
	s = (int32_t)(uint32_t)(((int64_t)(List_length(AS3_NN(As3List *, self->_sceneFrom))) - 1));
	{
		const As3NumRo _nr0 = List_numRo(self->_sceneFrom);
		if (_nr0.compact == 5) {
			const float *_nf0 = (const float *)_nr0.items;
			const uint32_t _nl0 = _nr0.length;
			while ((s > 0) && (List_f32Get(_nf0, _nl0, self->_sceneFrom, s) > self->_frame)) {
				s--;
			}
		} else if (_nr0.compact == 2) {
			const double *_nd0 = (const double *)_nr0.items;
			const uint32_t _nl0 = _nr0.length;
			while ((s > 0) && (List_f64Get(_nd0, _nl0, self->_sceneFrom, s) > self->_frame)) {
				s--;
			}
		} else {
			while ((s > 0) && (List_getNum(self->_sceneFrom, s) > self->_frame)) {
				s--;
			}
		}
	}
	return s;
	return 0;
}

/* the timeline's frame of a frame number or label. A number counts from the named scene's first frame, or the current */
/* one's; a label is looked for in that scene, then (no scene was named) in the others */
int32_t MovieClip_frameOf(MovieClip *self, Any frame, const char *scene)
{
	int32_t s = 0;
	int32_t i = 0;
	int32_t from = 0;
	int32_t f = 0;
	int64_t _t1;
	int64_t _t2;
	As3List *_t3;
	int32_t _t4;
	int64_t _t5;
	AS3_SELF(self);
	s = (-1);
	if (scene != NULL) {
		for (i = 0; ((MovieClip_scenesNow((MovieClip *)self) != NULL) && ((int64_t)i < (int64_t)(List_length(AS3_NN(As3List *, self->_scenes))))) && (s < 0); i++) {
			if (as3_streq(Scene_get_name((AS3_AS(any_to_inst(List_get(self->_scenes, i)), Scene))), scene)) {
				s = i;
			}
		}
		if (s < 0) {
			as3_throw(any_obj(ArgumentError_new(AS3_CAT("Error #2108: Scene ", scene, " was not found."), 2108)));
		}
	} else if ((self->_sceneFrom != NULL) && ((int64_t)(List_length(AS3_NN(As3List *, self->_sceneFrom))) > (int64_t)1)) {
		s = MovieClip_sceneAt((MovieClip *)self);
	}
	from = AS3_INT(any_to_num(((s < 0) ? any_num(1) : List_get(self->_sceneFrom, s))));
	f = 1;
	if (!(any_is_str(frame))) {
		f = (int32_t)(uint32_t)((_t1 = ((int64_t)from - 1), ((int64_t)_t1 + (AS3_INT(any_to_num(frame))))));
	} else if ((s >= 0) && (MovieClip_labelIn((MovieClip *)self, s, any_coerce_str(any_as_prim(frame, 's'))) > 0)) {
		f = (int32_t)(uint32_t)((_t2 = ((int64_t)from - 1), ((int64_t)_t2 + (MovieClip_labelIn((MovieClip *)self, s, any_coerce_str(any_as_prim(frame, 's')))))));
	} else if (((scene == NULL) && (self->_labelNames != NULL)) && (List_indexOf(AS3_NN(As3List *, self->_labelNames), frame) >= 0)) {
		f = AS3_INT((_t3 = self->_labelFrames, _t4 = List_indexOf(AS3_NN(As3List *, self->_labelNames), frame), List_getNum(_t3, _t4)));
	} else if (as3_streq(as3_num_str(AS3_INT(any_to_num(frame))), any_to_str(frame))) {
		f = (int32_t)(uint32_t)((_t5 = ((int64_t)from - 1), ((int64_t)_t5 + (AS3_INT(any_to_num(frame))))));
	} else {
		f = from;
	}
	return ((f < 1) ? 1 : (((f > self->_frames) ? self->_frames : f)));
	return 0;
}

int32_t MovieClip_labelIn(MovieClip *self, int32_t s, const char *name)
{
	FrameLabel *label = NULL;
	As3List *_t1;
	int32_t _t2;
	uint32_t _i3;
	As3List *_l3;
	AS3_SELF(self);
	for (_l3 = list_values(Scene_get_labels((AS3_AS(any_to_inst((_t1 = MovieClip_scenesNow((MovieClip *)self), _t2 = s, List_get(_t1, _t2))), Scene)))), _i3 = 0; _l3 != NULL && _i3 < _l3->length; _i3++) {
		if (!list_has_item(_l3, _i3))
			continue;
		label = AS3_ITEM_TO(FrameLabel *, List_get(_l3, _i3), List_getObj(_l3, _i3), &FrameLabel_class);
		if (as3_streq(FrameLabel_get_name(label), name)) {
			return FrameLabel_get_frame(label);
		}
	}
	return 0;
	return 0;
}

/* to the first frame of the next or the previous scene, playing or stopped as it was; at the last or first: nothing */
void MovieClip_nextScene(MovieClip *self)
{
	AS3_SELF(self);
	MovieClip_toScene((MovieClip *)self, 1);
}

/* to the first frame of the next or the previous scene, playing or stopped as it was; at the last or first: nothing */
void MovieClip_prevScene(MovieClip *self)
{
	AS3_SELF(self);
	MovieClip_toScene((MovieClip *)self, (-1));
}

void MovieClip_toScene(MovieClip *self, int32_t by)
{
	int32_t to = 0;
	AS3_SELF(self);
	if (self->_sceneFrom == NULL) {
		return;
	}
	to = (int32_t)(uint32_t)(((int64_t)(MovieClip_sceneAt((MovieClip *)self)) + by));
	if ((to < 0) || ((int64_t)to >= (int64_t)(List_length(AS3_NN(As3List *, self->_sceneFrom))))) {
		return;
	}
	MovieClip_goTo((MovieClip *)self, AS3_INT(List_getNum(self->_sceneFrom, to)), self->_playing);
}

void MovieClip_play(MovieClip *self)
{
	AS3_SELF(self);
	self->_playing = true;
	MovieClip_moving((MovieClip *)self);
}

void MovieClip_stop(MovieClip *self)
{
	AS3_SELF(self);
	self->_playing = false;
	MovieClip_moving((MovieClip *)self);
	if (self->_swfStream != NULL) {
		SwfStream_halt((SwfStream *)self->_swfStream);
	}
}

/* the streamed sound of its timeline: it ends when the clip stops */
void MovieClip_setSwfStream(MovieClip *self, SwfStream *stream)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(SwfStream *, self, self->_swfStream, stream);
}

void MovieClip_nextFrame(MovieClip *self)
{
	AS3_SELF(self);
	MovieClip_goTo((MovieClip *)self, AS3_INT(((self->_frame < self->_frames) ? (Number)(((int64_t)self->_frame + 1)) : self->_frame)), false);
}

void MovieClip_prevFrame(MovieClip *self)
{
	AS3_SELF(self);
	MovieClip_goTo((MovieClip *)self, AS3_INT(((self->_frame > 1) ? (Number)(((int64_t)self->_frame - 1)) : self->_frame)), false);
}

void MovieClip_gotoAndStop(MovieClip *self, Any frame, const char *scene)
{
	int32_t _t1;
	AS3_SELF(self);
	_t1 = MovieClip_frameOf((MovieClip *)self, frame, scene), MovieClip_goTo((MovieClip *)self, _t1, false);
}

void MovieClip_gotoAndPlay(MovieClip *self, Any frame, const char *scene)
{
	int32_t _t1;
	AS3_SELF(self);
	_t1 = MovieClip_frameOf((MovieClip *)self, frame, scene), MovieClip_goTo((MovieClip *)self, _t1, true);
}

/* Flash Player: a clip that its own frame script sends to a frame goes there after the script, with the state of the */
/* last goto, whatever stop() or play() the script calls after it; until then the script sees the frame it is on */
/* (T_FrameScriptGoto: played in Adobe's Flash Player 32) */
void MovieClip_goTo(MovieClip *self, int32_t frame, bool plays)
{
	int32_t was = 0;
	AS3_SELF(self);
	if (MovieClip__running == self) {
		self->_sentTo = frame;
		self->_sentPlays = plays;
		return;
	}
	if (self->_bornDue && (frame != self->_frame)) {
		MovieClip_runBorn((MovieClip *)self);
	}
	/* Flash Player runs a script only of the frame its clip is on when the scripts run: one the playhead came to */
	/* and an ENTER_FRAME listener left again does not (Arachnophilia, T_FrameLeftInEnterFrame) */
	if (self->_playDue && (frame != self->_frame)) {
		MovieClip_dropDue((MovieClip *)self);
	}
	was = self->_frame;
	self->_frame = frame;
	self->_playing = plays;
	MovieClip_moving((MovieClip *)self);
	MovieClip_entered((MovieClip *)self, was);
}

/* Flash Player: a new clip's script of its first frame is not run after the code has sent the clip on. Sugar Sugar's */
/* intro was `new`, then gotoAndPlay(2); the queued stop() of frame 1 ran afterwards and held it there (T_NewClipSentOn). */
/* ADAPTATION: Flash runs it while the clip is made; here it runs before the clip leaves that frame */
void MovieClip_dropDue(MovieClip *self)
{
	int32_t at = 0;
	AS3_SELF(self);
	self->_playDue = false;
	at = List_indexOf(AS3_NN(As3List *, MovieClip__dueOf), any_obj(self));
	if (at >= 0) {
		List_spliceDrop(AS3_NN(As3List *, MovieClip__due), at, 1, NULL);
		List_spliceDrop(AS3_NN(As3List *, MovieClip__dueOf), at, 1, NULL);
	}
}

void MovieClip_runBorn(MovieClip *self)
{
	int32_t volatile at = 0;
	Any volatile script = ANY_NULL;
	MovieClip *volatile by = NULL;
	AS3_SELF(self);
	self->_bornDue = false;
	at = List_indexOf(AS3_NN(As3List *, MovieClip__dueOf), any_obj(self));
	if (at < 0) {
		return;
	}
	script = as3_as_value(List_get(MovieClip__due, at), any_class(&As3Closure_class));
	List_spliceDrop(AS3_NN(As3List *, MovieClip__due), at, 1, NULL);
	List_spliceDrop(AS3_NN(As3List *, MovieClip__dueOf), at, 1, NULL);
	by = MovieClip__running;
	MovieClip__running = self;
	self->_sentTo = 0;
	{
		As3Try _try1;
		bool _try1_pass = false;
		as3_try_enter(&_try1);
		if (setjmp(_try1.jb) == 0) {
			any_callv(script, 0, NULL);
			as3_try_leave();
		}
		else if (true) {
			Any err = _try1.error;
			(void)err;
			NativeError_uncaught(err);
		}
		else
			_try1_pass = true; /* no catch for this error: on to the next try, after finally */
		if (_try1_pass)
			as3_throw(_try1.error);
	}
	MovieClip__running = by;
}

/* once per stage frame, before ENTER_FRAME (Flash moves the playheads first). At the last frame the */
/* clip stops: its frame scripts (a transition's stop() at the end) do not run here, and looping */
/* played the frame a game waits for again: The Blocks Cometh's game screen started over every */
/* 30 frames (titleScreen/BlocksGameScreen switch state at frame 12 of the transition). */
/* a symbol's clip loops, as in Flash Player; a clip made at this frame moves from the next one on */
void MovieClip_advanceAll(void)
{
	MovieClip *mc = NULL;
	int32_t i = 0;
	int32_t kept = 0;
	int32_t there = 0;
	MovieClip *_t1;
	As3List *_t2;
	int32_t _t3;
	Any _t4;
	Number _t5;
	if (MovieClip__askIn > 0) {
		MovieClip__askIn--;
	}
	/* a clip that left the stage goes to the weak list, one that came back to the ordered one */
	kept = 0;
	for (i = 0; (int64_t)i < (int64_t)(List_length(AS3_NN(As3List *, MovieClip__offStage))); i++) {
		mc = AS3_AS(any_to_inst(NativeWeak_peek(List_get(MovieClip__offStage, i))), MovieClip);
		if ((mc == NULL) || !(AS3_NN(MovieClip *, mc)->_isOffStage)) {
			continue;
		}
		if (DisplayObject_nativeStage((DisplayObject *)mc) != NULL) {
			_t1 = mc, AS3_NN(MovieClip *, _t1)->_isOffStage = (AS3_NN(MovieClip *, mc)->_letGo = false);
			List_push(AS3_NN(As3List *, MovieClip__moving), any_obj(mc));
		} else {
			_t2 = MovieClip__offStage, _t3 = kept++, _t4 = List_get(MovieClip__offStage, i), List_set(_t2, _t3, _t4);
		}
	}
	List_setLength(MovieClip__offStage, AS3_UINT(kept), ANY_UNDEF);
	there = (int32_t)(List_length(AS3_NN(As3List *, MovieClip__moving)));
	for (i = 0; ((int64_t)i < (int64_t)(List_length(AS3_NN(As3List *, MovieClip__moving)))) && (i < there); i++) {
		mc = AS3_AS(any_to_inst(List_get(MovieClip__moving, i)), MovieClip);
		if (DisplayObject_nativeStage((DisplayObject *)mc) == NULL) {
			MovieClip_leaves((MovieClip *)mc);
			List_spliceDrop(AS3_NN(As3List *, MovieClip__moving), i, 1, NULL);
			i--;
			there--;
			continue;
		}
		if (!(MovieClip_advance((MovieClip *)mc))) {
			List_spliceDrop(AS3_NN(As3List *, MovieClip__moving), i, 1, NULL);
			i--;
			there--;
		}
	}
	/* ADAPTATION: while an incremental collection marks, a clip it has not reached waits: to play it would keep it, and */
	/* all its children, alive (its children point to it), also when nothing else holds it. It catches up once it is */
	/* known to live (T_ClipOffStageDead) */
	there = (int32_t)(List_length(AS3_NN(As3List *, MovieClip__moving)));
	kept = (int32_t)(List_length(AS3_NN(As3List *, MovieClip__offStage)));
	for (i = 0; i < kept; i++) {
		mc = AS3_AS(any_to_inst(NativeWeak_peek(List_get(MovieClip__offStage, i))), MovieClip);
		if ((mc == NULL) || !(AS3_NN(MovieClip *, mc)->_isOffStage)) {
			continue;
		}
		if (AS3_NN(MovieClip *, mc)->_dueRound != MovieClip__round) {
			AS3_NN(MovieClip *, mc)->_behind++;
		}
		if (NativeWeak_reached(any_obj(mc))) {
			MovieClip_catchUp((MovieClip *)mc);
		}
	}
	/* what they made is off the stage too: not in the list that holds its clips */
	for (_t5 = ((int64_t)(List_length(AS3_NN(As3List *, MovieClip__moving))) - 1), i = AS3_INT(_t5), _t5; i >= there; i--) {
		mc = AS3_AS(any_to_inst(List_get(MovieClip__moving, i)), MovieClip);
		if (DisplayObject_nativeStage((DisplayObject *)mc) == NULL) {
			MovieClip_leaves((MovieClip *)mc);
			List_spliceDrop(AS3_NN(As3List *, MovieClip__moving), i, 1, NULL);
		}
	}
}

/* SwfClip: its timeline takes the object away (a call by the code, removeChild, is not this) */
void MovieClip_timelineLetsGo(DisplayObject *o)
{
	MovieClip *mc = NULL;
	mc = AS3_AS((void *)o, MovieClip);
	if (mc != NULL) {
		AS3_NN(MovieClip *, mc)->_letGo = true;
	}
}

void MovieClip_lookAtGlobals(void)
{
	Any all = ANY_NULL;
	bool some = false;
	bool aside = false;
	const char *name = NULL;
	DisplayObject *by = NULL;
	Any was = ANY_NULL;
	uint32_t _i1;
	As3List *_l1;
	Any _o1;
	uint32_t _d1;
	Any _t2;
	const char *_t3;
	Any _t4;
	if (--MovieClip__lookIn > 0) {
		return;
	}
	MovieClip__lookIn = MovieClip_LOOK_EVERY;
	all = NativeWeak_globals(false);
	if (any_is_null(all)) {
		return;
	}
	some = false;
	aside = false;
	for (_o1 = all, _d1 = as3_dictDeletes, _l1 = any_keys(_o1), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (any_key_gone(_o1, _l1, _i1, _d1)) {
			continue;
		}
		name = any_coerce_str(List_get(_l1, _i1));
		by = AS3_AS(any_to_inst(dyn_index_in(&MovieClip_class, all, any_str(name))), DisplayObject);
		if ((by == NULL) || (DisplayObject_nativeStage((DisplayObject *)by) != NULL)) {
			dyn_delete(MovieClip__looked, any_str(name));
			continue;
		}
		was = (!any_strict_eq(dyn_index_in(&MovieClip_class, MovieClip__looked, any_str(name)), ANY_UNDEF) ? NativeWeak_peek(dyn_index_in(&MovieClip_class, MovieClip__looked, any_str(name))) : dyn_index_in(&MovieClip_class, all, any_str(name)));
		_t2 = MovieClip__looked, _t3 = name, _t4 = NativeWeak_cell(any_obj(by)), dyn_index_set_in(&MovieClip_class, _t2, any_str(_t3), _t4);
		while ((by != NULL) && !((as3_is((void *)by, &MovieClip_class) && AS3_NN(MovieClip *, (AS3_AS((void *)by, MovieClip)))->_letGo))) {
			by = (DisplayObject *)AS3_NN(DisplayObject *, by)->_parent;
		}
		if (by == NULL) {
			continue;
		}
		some = true;
		if (!any_eq(was, dyn_index_in(&MovieClip_class, all, any_str(name)))) {
			dyn_index_set_in(&MovieClip_class, MovieClip__restless, any_str(name), any_bool(true));
		}
		if (any_to_bool(dyn_index_in(&MovieClip_class, MovieClip__restless, any_str(name)))) {
			NativeWeak_globalAside(name);
			aside = true;
		}
	}
	if (!some) {
		MovieClip__lookGap = MovieClip_LOOK_EVERY;
	} else if (aside) {
		MovieClip__lookIn = MovieClip__lookGap;
		MovieClip__lookGap = AS3_INT(Math_min(((Number)MovieClip__lookGap * 2), ((Number)60 * MovieClip_LOOK_EVERY)));
	}
}

void MovieClip_leaves(MovieClip *self)
{
	AS3_SELF(self);
	self->_isOffStage = true;
	self->_behind = 0;
	self->_deadAt = NativeWeak_surelyAt();
	List_push(AS3_NN(As3List *, MovieClip__offStage), NativeWeak_cell(any_obj(self)));
}

/* ADAPTATION: a clip that a timeline took away (itself, or with the clip it is in) does not begin again before a collection has */
/* shown that something holds it: in Flash too it is the collector's matter whether a dead scene does. As long as its stay, it */
/* began again at once and made its children anew, and one with a Timer lived for ever (T_ClipLetGo). One with frame scripts */
/* does not begin again before it is on the stage: its code would start the scene once more, seen by nobody */
bool MovieClip_waitsForCollector(MovieClip *self)
{
	DisplayObject *by = NULL;
	AS3_SELF(self);
	if (((self->_deadAt == 0) || any_is_null(self->_swfShow)) || (self->_frame < self->_frames)) {
		return false;
	}
	by = (DisplayObject *)self;
	while ((by != NULL) && !((as3_is((void *)by, &MovieClip_class) && AS3_NN(MovieClip *, (AS3_AS((void *)by, MovieClip)))->_letGo))) {
		by = (DisplayObject *)AS3_NN(DisplayObject *, by)->_parent;
	}
	if ((by != NULL) && !any_is_null(self->_scripts)) {
		self->_behind = 0;
		return true;
	}
	if (((by == NULL) || (self->_behind >= MovieClip_LET_GO_WAIT)) || (NativeWeak_collections() >= self->_deadAt)) {
		self->_deadAt = 0;
		return false;
	}
	if ((self->_behind >= MovieClip_LET_GO_ASK) && (MovieClip__askIn <= 0)) {
		MovieClip__askIn = MovieClip_ASK_AGAIN;
		NativeWeak_ask();
	}
	return true;
	return false;
}

void MovieClip_catchUp(MovieClip *self)
{
	int32_t n = 0;
	AS3_SELF(self);
	for (n = 0; ((((n < MovieClip_CATCH_UP) && (self->_behind > 0)) && self->_isOffStage) && (self->_dueRound != MovieClip__round)) && !(MovieClip_waitsForCollector((MovieClip *)self)); n++) {
		self->_behind--;
		MovieClip_advance((MovieClip *)self);
	}
}

/* one frame on; false when the clip stopped at its last frame (then it is no longer listed) */
bool MovieClip_advance(MovieClip *self)
{
	int32_t was = 0;
	AS3_SELF(self);
	if (!any_is_null(self->_swfShow)) {
		/* a clip made or sent to a frame since the last frame scripts: Flash runs the script of the frame it is on */
		/* before it moves on (it ran one frame late, when the frame's objects were gone) */
		if (self->_dueRound == MovieClip__round) {
			return true;
		}
		was = self->_frame;
		self->_frame = AS3_INT(((was < self->_frames) ? (Number)(((int64_t)was + 1)) : 1));
		MovieClip_entered((MovieClip *)self, was);
		self->_playDue = (self->_dueRound == MovieClip__round);
		/* (it returned above unless entered() queued a script now) */
		return true;
	}
	if (self->_frame < self->_frames) {
		self->_frame++;
	}
	if (self->_frame >= self->_frames) {
		self->_playing = false;
		self->_listed = false;
		self->_isOffStage = false;
		return false;
	}
	return true;
	return false;
}

/* a frame script (the timeline code of a compiled SWF). A clip of a SWF symbol keeps one per frame and runs it when */
/* the playhead enters that frame; one for the frame it is on runs with the next frame scripts (runFrameScripts). */
/* A code-made clip has one frame: only a frame 0 script counts, and it runs once after the current frame, */
/* whether the clip plays or not; each call adds it again (audit YM4) */
void MovieClip_addFrameScript(MovieClip *self, As3List *args)
{
	int32_t i = 0;
	Any _t1;
	int64_t _t2;
	Any _t3;
	AS3_SELF(self);
	for (i = 0; (int64_t)((int64_t)i + 1) < (int64_t)(List_length(AS3_NN(As3List *, args))); i += 2) {
		if (!any_is_null(self->_swfShow)) {
			if (any_is_null(self->_scripts)) {
				AS3_STORE_WB_ANY(self->_scripts, any_obj(Dict_new()));
			}
			_t1 = self->_scripts, _t2 = ((int64_t)(AS3_INT(List_getNum(args, i))) + 1), _t3 = List_getN(args, (Number)(((int64_t)i + 1))), dyn_index_set_in(&MovieClip_class, _t1, any_num(_t2), _t3);
			if ((((int64_t)(AS3_INT(List_getNum(args, i))) + 1) == self->_frame) && as3_is(any_to_inst(List_getN(args, (Number)(((int64_t)i + 1)))), &As3Closure_class)) {
				List_push(AS3_NN(As3List *, MovieClip__due), List_getN(args, (Number)(((int64_t)i + 1))));
				List_push(AS3_NN(As3List *, MovieClip__dueOf), any_obj(self));
				self->_dueRound = MovieClip__round;
				self->_bornDue = true;
			}
		} else if ((AS3_INT(List_getNum(args, i)) == 0) && as3_is(any_to_inst(List_getN(args, (Number)(((int64_t)i + 1)))), &As3Closure_class)) {
			List_push(AS3_NN(As3List *, MovieClip__due), List_getN(args, (Number)(((int64_t)i + 1))));
			List_push(AS3_NN(As3List *, MovieClip__dueOf), any_obj(self));
		}
	}
}

/* the label of the playhead's frame, or of the last labelled frame of the scene before it */
const char *MovieClip_get_currentLabel(MovieClip *self)
{
	const char *out = NULL;
	int32_t best = 0;
	int32_t i = 0;
	As3List *_t1;
	int32_t _t2;
	AS3_SELF(self);
	if ((self->_labelAt == self->_frame) && (self->_frame > 0)) {
		return self->_labelNow;
	}
	out = NULL;
	best = AS3_INT(any_to_num(((self->_sceneFrom != NULL) ? (_t1 = self->_sceneFrom, _t2 = MovieClip_sceneAt((MovieClip *)self), List_get(_t1, _t2)) : any_num(0))));
	for (i = 0; (self->_labelNames != NULL) && ((int64_t)i < (int64_t)(List_length(AS3_NN(As3List *, self->_labelNames)))); i++) {
		if ((List_getNum(self->_labelFrames, i) <= self->_frame) && (List_getNum(self->_labelFrames, i) >= best)) {
			best = AS3_INT(List_getNum(self->_labelFrames, i));
			out = any_coerce_str(List_get(self->_labelNames, i));
		}
	}
	self->_labelAt = self->_frame;
	AS3_STORE_FIELD(const char *, self, self->_labelNow, out);
	return out;
	return NULL;
}

/* the FrameLabels of the scene; none: an empty Array, never null */
As3List *MovieClip_get_currentLabels(MovieClip *self)
{
	AS3_SELF(self);
	return ((MovieClip_scenesNow((MovieClip *)self) != NULL) ? List_slice(AS3_NN(As3List *, Scene_get_labels(MovieClip_get_currentScene(self))), 0, 0x7fffffff) : List_new());
	return NULL;
}

const char *MovieClip_get_currentFrameLabel(MovieClip *self)
{
	As3List *_t1;
	int32_t _t2;
	AS3_SELF(self);
	if ((self->_labelNames == NULL) || (List_indexOf(AS3_NN(As3List *, self->_labelFrames), any_num(self->_frame)) < 0)) {
		return NULL;
	}
	return any_coerce_str((_t1 = self->_labelNames, _t2 = List_indexOf(AS3_NN(As3List *, self->_labelFrames), any_num(self->_frame)), List_get(_t1, _t2)));
	return NULL;
}

/* a clip the code made has one scene without a name */
Scene *MovieClip_get_currentScene(MovieClip *self)
{
	As3List *_t1;
	int32_t _t2;
	AS3_SELF(self);
	return AS3_ANY_TO(Scene *, ((MovieClip_scenesNow((MovieClip *)self) != NULL) ? (_t1 = self->_scenes, _t2 = MovieClip_sceneAt((MovieClip *)self), List_get(_t1, _t2)) : any_obj(Scene_new("", List_new(), self->_frames))), &Scene_class);
	return NULL;
}

As3List *MovieClip_get_scenes(MovieClip *self)
{
	AS3_SELF(self);
	return ((MovieClip_scenesNow((MovieClip *)self) != NULL) ? List_slice(AS3_NN(As3List *, self->_scenes), 0, 0x7fffffff) : LIST(any_obj(MovieClip_get_currentScene(self))));
	return NULL;
}

const char *MovieClip_nativeHears(MovieClip *self, As3List *own)
{
	AS3_SELF(self);
	return SUPER(DisplayObjectContainer_nativeHears((DisplayObjectContainer *)self, (self->nativeIsMovie ? MovieClip_MOVIE_HEARS : own)));
	return NULL;
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void MovieClip_fields(MovieClip *self)
{
	self->enabled = true;
	self->nativeIsMovie = false;
	self->_playing = true;
	self->_frame = 1;
	self->_frames = 1;
	self->_onFrame = false;
	self->_listed = false;
	self->_isOffStage = false;
	self->_behind = 0;
	self->_letGo = false;
	self->_deadAt = 0;
	self->_swfShow = ANY_NULL;
	self->_swfDraw = ANY_NULL;
	self->_swfQuiet = false;
	self->_swfLook = 0;
	self->_swfCount = 0;
	self->_labelAt = 0;
	self->_scripts = ANY_NULL;
	self->_sentTo = 0;
	self->_sentPlays = false;
	self->_dueRound = 0;
	self->_bornDue = false;
	self->_playDue = false;
	self->_swfDrop = ANY_NULL;
	self->trackAsMenu = false;
}

bool MovieClip_inited;
void MovieClip_static_init(void)
{
	if (MovieClip_inited)
		return;
	MovieClip_inited = true;
	Sprite_static_init();
	MovieClip_MOVIE_HEARS = LIST(any_str("mouseDown"), any_str("mouseUp"), any_str("mouseOver"), any_str("mouseOut"));
	MovieClip__moving = List_new();
	MovieClip__offStage = List_new();
	MovieClip__due = List_new();
	MovieClip__dueOf = List_new();
	MovieClip__enteredLabels = List_new();
	MovieClip_ONE_SCENE = LIST_NUMS(1);
	MovieClip__lookIn = MovieClip_LOOK_EVERY;
	MovieClip__lookGap = MovieClip_LOOK_EVERY;
	MovieClip__looked = any_obj(Dict_new());
	MovieClip__restless = any_obj(Dict_new());
}
