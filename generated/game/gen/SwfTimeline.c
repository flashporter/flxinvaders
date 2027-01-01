/* flash/display/SwfTimeline.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */

Any SwfTimeline_symbolId = {.tag = ANY_T_NULL};
Any SwfTimeline_symbolCreate = {.tag = ANY_T_NULL};
Any SwfTimeline_symbolClass = {.tag = ANY_T_NULL};
int32_t SwfTimeline_MOVIE = 65536;
As3List *SwfTimeline__folders;
As3List *SwfTimeline__sets;
As3List *SwfTimeline__sources;
As3List *SwfTimeline__videoSets;
As3List *SwfTimeline__movieIds;
As3List *SwfTimeline__movieCreates;
Any SwfTimeline__voices = {.tag = ANY_T_NULL};
int32_t SwfTimeline_soundsStarted = 0;
int32_t SwfTimeline_streamsStarted = 0;
Number SwfTimeline_streamedFrom = 0;
As3Bytes *SwfTimeline__source;
As3List *SwfTimeline__videos;
As3List *SwfTimeline__characters;
As3List *SwfTimeline_BLEND_MODES;
Any SwfTimeline__filterSets = {.tag = ANY_T_NULL};

const As3Class SwfTimeline_class = {
	"SwfTimeline", NULL, (void *(*)(void))SwfTimeline_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "flash.display::SwfTimeline",
};

SwfTimeline *SwfTimeline_new(void)
{
	if (!SwfTimeline_inited)
		SwfTimeline_static_init();
	SwfTimeline *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &SwfTimeline_class;
	SwfTimeline_fields((SwfTimeline *)self);
	SwfTimeline_ctor(self);
	return self;
}

void SwfTimeline_ctor(SwfTimeline *self)
{
}

/* the wrapper class port.py writes for a loaded SWF (LoadedMovie_<url>) calls this before its first object */
/* is made; idOf and create take and give ids with the movie's part (MOVIE * movie) */
void SwfTimeline_addMovie(int32_t movie, const char *folder, Any idOf, Any create)
{
	if (SwfTimeline__folders == NULL) {
		SwfTimeline__folders = LIST(any_str("_swf/"));
		SwfTimeline__sets = LIST(any_obj(NULL));
		SwfTimeline__sources = LIST(any_obj(NULL));
		SwfTimeline__videoSets = LIST(any_obj(NULL));
		SwfTimeline__movieIds = List_new();
		SwfTimeline__movieCreates = LIST(any_obj(NULL));
	}
	if ((movie < 1) || ((((int64_t)movie < (int64_t)(List_length(AS3_NN(As3List *, SwfTimeline__folders)))) && !any_is_null(List_get(SwfTimeline__folders, movie))))) {
		return;
	}
	while ((int64_t)(List_length(AS3_NN(As3List *, SwfTimeline__folders))) <= (int64_t)movie) {
		List_push(AS3_NN(As3List *, SwfTimeline__folders), any_obj(NULL));
		List_push(AS3_NN(As3List *, SwfTimeline__sets), any_obj(NULL));
		List_push(AS3_NN(As3List *, SwfTimeline__sources), any_obj(NULL));
		List_push(AS3_NN(As3List *, SwfTimeline__videoSets), any_obj(NULL));
		List_push(AS3_NN(As3List *, SwfTimeline__movieCreates), any_obj(NULL));
	}
	List_set(SwfTimeline__folders, movie, any_str(folder));
	List_set(SwfTimeline__movieCreates, movie, create);
	if (!any_is_null(idOf)) {
		/* (null, as create: a SWF without linked classes, one an AS2 game loads) */
		List_push(AS3_NN(As3List *, SwfTimeline__movieIds), idOf);
	}
	if (any_is_null(Sprite_swfAttach)) {
		Sprite_swfAttach = any_fn(NULL, (void *)SwfTimeline_attach);
	}
}

/* where the files of the movie a character id belongs to are ("_swf/" for the game's own SWF) */
const char *SwfTimeline_folderOf(int32_t id)
{
	int32_t movie = 0;
	movie = AS3_SAR(id, 16);
	/* (MOVIE) */
	return any_coerce_str((((((movie > 0) && (SwfTimeline__folders != NULL)) && ((int64_t)movie < (int64_t)(List_length(AS3_NN(As3List *, SwfTimeline__folders))))) && !any_is_null(List_get(SwfTimeline__folders, movie))) ? List_get(SwfTimeline__folders, movie) : any_str("_swf/")));
	return NULL;
}

/* the character an object's class is linked to, in the game's SWF or in a loaded one, or -1 */
int32_t SwfTimeline_idOf(Any o)
{
	int32_t id = 0;
	int32_t i = 0;
	id = AS3_INT(any_to_num((!any_is_null(SwfTimeline_symbolId) ? any_callv(SwfTimeline_symbolId, 1, (Any[]){o}) : any_num((-1)))));
	for (i = 0; ((id < 0) && (SwfTimeline__movieIds != NULL)) && ((int64_t)i < (int64_t)(List_length(AS3_NN(As3List *, SwfTimeline__movieIds)))); i++) {
		id = AS3_INT(any_to_num(any_callv(List_get(SwfTimeline__movieIds, i), 1, (Any[]){o})));
	}
	return id;
	return 0;
}

/* a frame that starts a sound is entered: flags 1 stops the sound, 2 does not start it while it plays. */
/* transform: a button's own soundTransform */
void SwfTimeline_startSound(int32_t id, int32_t flags, int32_t loops, SoundTransform *transform)
{
	As3List *voice = NULL;
	Sound *s = NULL;
	const char *folder = NULL;
	int32_t own = 0;
	const char *path = NULL;
	SoundChannel *channel = NULL;
	Any _t1;
	int32_t _t2;
	Any _t3;
	Any _t4;
	As3List *_t5;
	voice = ((As3List *)any_to_obj(dyn_index_n(&SwfTimeline_class, SwfTimeline__voices, id)));
	if (((flags & 1)) != 0) {
		if ((voice != NULL) && !any_is_null(List_get(voice, 0))) {
			SoundChannel_stop((SoundChannel *)(AS3_AS(any_to_inst(List_get(voice, 0)), SoundChannel)));
		}
		dyn_index_set_in(&SwfTimeline_class, SwfTimeline__voices, any_num(id), any_obj(NULL));
		return;
	}
	if (((((flags & 2)) != 0) && (voice != NULL)) && (as3_getTimer() < any_to_num(any_add(List_get(voice, 1), List_get(voice, 2))))) {
		return;
	}
	s = Sound_new(NULL, NULL);
	folder = SwfTimeline_folderOf(id);
	own = (id & 0xFFFF);
	path = AS3_CAT(folder, "sound", as3_num_str(own), ".mp3");
	if (!(SoundBackend_exists(path))) {
		path = AS3_CAT(folder, "sound", as3_num_str(own), ".wav");
	}
	Sound_loadEmbedded((Sound *)s, path);
	channel = Sound_play((Sound *)s, 0, (int32_t)(uint32_t)(((int64_t)loops - 1)), transform);
	SwfTimeline_soundsStarted++;
	_t1 = SwfTimeline__voices, _t2 = id, _t5 = (_t3 = any_obj(channel), _t4 = any_num(as3_getTimer()), LIST(_t3, _t4, any_num((Sound_get_length(s) * loops)))), dyn_index_set_in(&SwfTimeline_class, _t1, any_num(_t2), any_obj(_t5));
}

/* the streamed sound of a timeline from here on, or null (SwfStream) */
SoundChannel *SwfTimeline_startStream(int32_t id, Number from)
{
	Sound *s = NULL;
	const char *path = NULL;
	s = Sound_new(NULL, NULL);
	path = AS3_CAT(SwfTimeline_folderOf(id), "soundstream_", as3_num_str(((id & 0xFFFF))), ".mp3");
	Sound_loadEmbedded((Sound *)s, path);
	if (SoundBackend_exists(path) && (from >= Sound_get_length(s))) {
		return NULL;
	}
	/* these frames are after its end */
	SwfTimeline_streamsStarted++;
	SwfTimeline_streamedFrom = from;
	return Sound_play((Sound *)s, from, 0, NULL);
	return NULL;
}

/* Sprite's and SimpleButton's constructor: Flash makes a symbol's content while the class's native base is constructed, so it */
/* is there when the class's own constructor goes on after super() */
void SwfTimeline_attach(DisplayObject *target)
{
	int32_t id = 0;
	SwfCharacter *c = NULL;
	SimpleButton *b = NULL;
	SimpleButton *_t1;
	SimpleButton *_t2;
	SimpleButton *_t3;
	SimpleButton *_t4;
	id = SwfTimeline_idOf(any_obj(target));
	if (id < 0) {
		return;
	}
	c = SwfTimeline_character(id);
	if ((c != NULL) && (AS3_NN(SwfCharacter *, c)->kind == SwfCharacter_TIMELINE)) {
		SwfClip_new(AS3_AS((void *)target, Sprite), c);
	} else if (((c != NULL) && (AS3_NN(SwfCharacter *, c)->kind == SwfCharacter_BUTTON)) && as3_is((void *)target, &SimpleButton_class)) {
		b = AS3_AS((void *)target, SimpleButton);
		_t1 = b, (DisplayObject *)as3_shown_ptr(AS3_SHOWN_IN(AS3_NN(SimpleButton *, _t1)), AS3_STORE_FIELD(DisplayObject *, AS3_NN(SimpleButton *, _t1), AS3_NN(SimpleButton *, _t1)->upState, SwfTimeline_state(((As3List *)List_getObj(AS3_NN(SwfCharacter *, c)->states, 0)))));
		_t2 = b, (DisplayObject *)as3_shown_ptr(AS3_SHOWN_IN(AS3_NN(SimpleButton *, _t2)), AS3_STORE_FIELD(DisplayObject *, AS3_NN(SimpleButton *, _t2), AS3_NN(SimpleButton *, _t2)->overState, SwfTimeline_state(((As3List *)List_getObj(AS3_NN(SwfCharacter *, c)->states, 1)))));
		_t3 = b, (DisplayObject *)as3_shown_ptr(AS3_SHOWN_IN(AS3_NN(SimpleButton *, _t3)), AS3_STORE_FIELD(DisplayObject *, AS3_NN(SimpleButton *, _t3), AS3_NN(SimpleButton *, _t3)->downState, SwfTimeline_state(((As3List *)List_getObj(AS3_NN(SwfCharacter *, c)->states, 2)))));
		_t4 = b, AS3_STORE_FIELD(DisplayObject *, AS3_NN(SimpleButton *, _t4), AS3_NN(SimpleButton *, _t4)->hitTestState, SwfTimeline_state(((As3List *)List_getObj(AS3_NN(SwfCharacter *, c)->states, 3))));
		if (AS3_NN(SwfCharacter *, c)->sounds != NULL) {
			SimpleButton_setSwfSounds((SimpleButton *)b, AS3_NN(SwfCharacter *, c)->sounds, any_fn(NULL, (void *)SwfTimeline_startSound));
		}
	}
}

/* ADAPTATION: a block found no room in the console's memory: the file's bytes (Lume: 4.7 MB) go, and the characters */
/* not read yet are read from the file one by one. True when they were there */
bool SwfTimeline_urgent(void)
{
	bool some = false;
	int32_t m = 0;
	some = (SwfTimeline__source != NULL);
	SwfTimeline__source = NULL;
	for (m = 1; (SwfTimeline__sources != NULL) && ((int64_t)m < (int64_t)(List_length(AS3_NN(As3List *, SwfTimeline__sources)))); m++) {
		if (!any_is_null(List_get(SwfTimeline__sources, m))) {
			some = true;
			List_set(SwfTimeline__sources, m, any_obj(NULL));
		}
	}
	return some;
	return false;
}

SwfCharacter *SwfTimeline_character(int32_t id)
{
	int32_t movie = 0;
	int32_t own = 0;
	As3List *set = NULL;
	As3Bytes *source = NULL;
	SwfCharacter *c = NULL;
	As3List *_t1;
	int32_t _t2;
	As3List *_t3;
	if (id < 0) {
		return NULL;
	}
	movie = AS3_SAR(id, 16);
	own = (id & 0xFFFF);
	/* (MOVIE) */
	if (movie == 0) {
		if (SwfTimeline__characters == NULL) {
			SwfTimeline__characters = SwfTimeline_load(0);
		}
		set = SwfTimeline__characters;
		source = SwfTimeline__source;
	} else {
		if (((SwfTimeline__folders == NULL) || ((int64_t)movie >= (int64_t)(List_length(AS3_NN(As3List *, SwfTimeline__folders))))) || any_is_null(List_get(SwfTimeline__folders, movie))) {
			return NULL;
		}
		if (any_is_null(List_get(SwfTimeline__sets, movie))) {
			_t1 = SwfTimeline__sets, _t2 = movie, _t3 = SwfTimeline_load(movie), List_set(_t1, _t2, any_obj(_t3));
		}
		set = ((As3List *)List_getObj(SwfTimeline__sets, movie));
		source = ((As3Bytes *)List_getObj(SwfTimeline__sources, movie));
	}
	c = AS3_ANY_TO(SwfCharacter *, (((int64_t)own < (int64_t)(List_length(AS3_NN(As3List *, set)))) ? List_get(set, own) : any_obj(NULL)), &SwfCharacter_class);
	if ((c != NULL) && ((int64_t)(AS3_NN(SwfCharacter *, c)->offset) != (int64_t)0)) {
		SwfTimeline_open(c, source);
	}
	return (((c == NULL) || ((int64_t)(AS3_NN(SwfCharacter *, c)->offset) != (int64_t)0)) ? NULL : c);
	/* (its record could not be read) */
	return NULL;
}

/* a timeline whose frames went (SwfCharacter.rest) is asked for them */
void SwfTimeline_readAgain(SwfCharacter *c)
{
	int32_t movie = 0;
	movie = AS3_SAR(AS3_NN(SwfCharacter *, c)->id, 16);
	AS3_NN(SwfCharacter *, c)->offset = AS3_NN(SwfCharacter *, c)->at;
	AS3_NN(SwfCharacter *, c)->end = (uint32_t)(((int64_t)(AS3_NN(SwfCharacter *, c)->at) + (AS3_NN(SwfCharacter *, c)->size0)));
	SwfTimeline_open(c, ((As3Bytes *)any_to_obj(((movie == 0) ? any_obj(SwfTimeline__source) : List_get(SwfTimeline__sources, movie)))));
}

/* a character's record is read: out of the file's bytes, or out of the file */
void SwfTimeline_open(SwfCharacter *c, As3Bytes *source)
{
	As3Bytes *part = NULL;
	const char *_t1;
	if (source != NULL) {
		AS3_NN(As3Bytes *, source)->position = AS3_NN(SwfCharacter *, c)->offset;
		SwfTimeline_read(source, c);
	} else {
		part = As3Bytes_new();
		/* (urgent let the file's bytes go) */
		if (!(_t1 = AS3_CAT(SwfTimeline_folderOf(AS3_NN(SwfCharacter *, c)->id), "timeline.bin"), NativeFile_readPart(_t1, AS3_NN(SwfCharacter *, c)->offset, part, 0, (uint32_t)(((int64_t)(AS3_NN(SwfCharacter *, c)->end) - (AS3_NN(SwfCharacter *, c)->offset)))))) {
			return;
		}
		AS3_NN(SwfCharacter *, c)->end = AS3_NN(As3Bytes *, part)->length;
		SwfTimeline_read(part, c);
	}
	AS3_NN(SwfCharacter *, c)->offset = 0;
}

/* the character will be shown within seconds, or likely some time (SwfCharacter.soon) */
void SwfTimeline_soon(int32_t id, bool likely, bool repeat)
{
	SwfCharacter *c = NULL;
	c = SwfTimeline_character(id);
	if (c != NULL) {
		SwfCharacter_announce((SwfCharacter *)c, likely, repeat);
	}
}

/* the object of a placement: a linked class's constructor sees its place too (DisplayObjectContainer.adoptTimeline) */
DisplayObject *SwfTimeline_createPlaced(SwfPlace *volatile e, DisplayObjectContainer *volatile parent)
{
	SwfPlace *volatile waiting = NULL;
	waiting = DisplayObjectContainer_arriving;
	DisplayObjectContainer_arriving = e;
	{
		As3Try _try1;
		bool _try1_pass = false;
		as3_try_enter(&_try1);
		if (setjmp(_try1.jb) == 0) {
			{ DisplayObject *_ret = SwfTimeline_create(AS3_NN(SwfPlace *, e)->id, parent);
			as3_try_leave();
			/* finally (on the way out of the try) */ {
				DisplayObjectContainer_arriving = waiting;
			}
			return _ret; }
			as3_try_leave();
		}
		else
			_try1_pass = true; /* no catch for this error: on to the next try, after finally */
		/* finally */ {
			DisplayObjectContainer_arriving = waiting;
		}
		if (_try1_pass)
			as3_throw(_try1.error);
	}
	return NULL;
	return NULL;
}

/* parent: the container the timeline places the object in. A linked class's constructor sees it as its */
/* parent (DisplayObject.adoptingParent; Flash attaches a timeline's object before its constructor runs; */
/* 2026-12-19: Hack Slash Crawl's loadbar read MovieClip(parent).loaderInfo in its constructor) */
DisplayObject *SwfTimeline_create(int32_t volatile id, DisplayObjectContainer *volatile parent)
{
	SwfCharacter *volatile c = NULL;
	SwfCharacter *volatile v = NULL;
	DisplayObject *volatile linked = NULL;
	Any volatile make = ANY_NULL;
	Any volatile classOf = ANY_NULL;
	DisplayObjectContainer *volatile waiting = NULL;
	const void *volatile waitingClass = NULL;
	SimpleButton *volatile b = NULL;
	MovieClip *volatile clip = NULL;
	uint32_t _i1;
	As3List *_l1;
	const void *_t2;
	const void *_t3;
	DisplayObject *_t5;
	DisplayObject *_t6;
	DisplayObject *_t7;
	c = SwfTimeline_character(id);
	if ((c != NULL) && (AS3_NN(SwfCharacter *, c)->kind == SwfCharacter_VIDEO)) {
		return (DisplayObject *)SwfVideo_new(c, 0);
	}
	if (c == NULL) {
		for (_l1 = list_values(SwfTimeline_videosOf(id)), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
			if (!list_has_item(_l1, _i1))
				continue;
			v = AS3_ITEM_TO(SwfCharacter *, List_get(_l1, _i1), List_getObj(_l1, _i1), &SwfCharacter_class);
			if ((id >= AS3_NN(SwfCharacter *, v)->base) && (id < ((int64_t)(AS3_NN(SwfCharacter *, v)->base) + (AS3_NN(SwfCharacter *, v)->frameCount)))) {
				return (DisplayObject *)SwfVideo_new(v, (int32_t)(uint32_t)(((int64_t)id - (AS3_NN(SwfCharacter *, v)->base))));
			}
		}
	}
	if ((c == NULL) || (AS3_NN(SwfCharacter *, c)->kind == 0)) {
		/* unsupported character, no timeline data */
		return NULL;
	}
	if ((AS3_NN(SwfCharacter *, c)->kind == SwfCharacter_PICTURE) && (AS3_NN(SwfCharacter *, c)->form == SwfCharacter_FORM_TEXT)) {
		return (DisplayObject *)StaticText_new(c);
	}
	if ((AS3_NN(SwfCharacter *, c)->kind == SwfCharacter_PICTURE) && (AS3_NN(SwfCharacter *, c)->form == SwfCharacter_FORM_MORPH)) {
		return (DisplayObject *)MorphShape_new(c);
	}
	if ((AS3_NN(SwfCharacter *, c)->kind == SwfCharacter_PICTURE) || (AS3_NN(SwfCharacter *, c)->kind == SwfCharacter_TILED)) {
		SwfCharacter_now((SwfCharacter *)c);
		return (DisplayObject *)SwfShape_new(c);
	}
	if (AS3_NN(SwfCharacter *, c)->kind == SwfCharacter_EDITTEXT) {
		return (DisplayObject *)SwfTimeline_textField(c);
	}
	linked = NULL;
	/* a loaded SWF's characters (addMovie) are made by its own wrapper class, which gives no class for an id */
	make = ((id < SwfTimeline_MOVIE) ? SwfTimeline_symbolCreate : ((((SwfTimeline__movieCreates != NULL) && ((int64_t)(AS3_SAR(id, 16)) < (int64_t)(List_length(AS3_NN(As3List *, SwfTimeline__movieCreates))))) ? List_get(SwfTimeline__movieCreates, AS3_SAR(id, 16)) : any_obj(NULL))));
	classOf = ((id < SwfTimeline_MOVIE) ? SwfTimeline_symbolClass : any_obj(NULL));
	if (!any_is_null(make)) {
		if ((DisplayObject_adoptingInfo != NULL) && !any_is_null(classOf)) {
			/* (a loaded SWF's document) */
			_t2 = &DisplayObject_class, AS3_STORE_WB(const void *, DisplayObject_adoptingInfoClass, any_to_classref(any_callv(classOf, 1, (Any[]){any_num(id)})));
		}
		/* (a class being made can make others before its own constructor runs: what waits for it stays) */
		waiting = DisplayObject_adoptingParent;
		waitingClass = DisplayObject_adoptingParentClass;
		DisplayObject_adoptingParent = parent;
		_t3 = &DisplayObject_class, AS3_STORE_WB(const void *, DisplayObject_adoptingParentClass, any_to_classref((!any_is_null(classOf) ? any_callv(classOf, 1, (Any[]){any_num(id)}) : any_obj(NULL))));
		{
			As3Try _try4;
			bool _try4_pass = false;
			as3_try_enter(&_try4);
			if (setjmp(_try4.jb) == 0) {
				linked = ((DisplayObject *)any_cast(any_callv(make, 1, (Any[]){any_num(id)}), &DisplayObject_class));
				/* its constructor attaches the timeline */
				as3_try_leave();
			}
			else
				_try4_pass = true; /* no catch for this error: on to the next try, after finally */
			/* finally */ {
				DisplayObject_adoptingParent = waiting;
				DisplayObject_adoptingParentClass = waitingClass;
			}
			if (_try4_pass)
				as3_throw(_try4.error);
		}
	}
	if (linked != NULL) {
		AS3_NN(SwfCharacter *, c)->linked = true;
		return linked;
	}
	if (AS3_NN(SwfCharacter *, c)->kind == SwfCharacter_BUTTON) {
		b = (_t5 = SwfTimeline_state(((As3List *)List_getObj(AS3_NN(SwfCharacter *, c)->states, 0))), _t6 = SwfTimeline_state(((As3List *)List_getObj(AS3_NN(SwfCharacter *, c)->states, 1))), _t7 = SwfTimeline_state(((As3List *)List_getObj(AS3_NN(SwfCharacter *, c)->states, 2))), SimpleButton_new(_t5, _t6, _t7, SwfTimeline_state(((As3List *)List_getObj(AS3_NN(SwfCharacter *, c)->states, 3)))));
		if (AS3_NN(SwfCharacter *, c)->sounds != NULL) {
			SimpleButton_setSwfSounds((SimpleButton *)b, AS3_NN(SwfCharacter *, c)->sounds, any_fn(NULL, (void *)SwfTimeline_startSound));
		}
		return (DisplayObject *)b;
	}
	clip = MovieClip_new();
	SwfClip_new((Sprite *)clip, c);
	return (DisplayObject *)clip;
	return NULL;
}

DisplayObject *SwfTimeline_state(As3List *places)
{
	Sprite *s = NULL;
	int32_t i = 0;
	SwfPlace *e = NULL;
	DisplayObject *o = NULL;
	if ((int64_t)(List_length(AS3_NN(As3List *, places))) == (int64_t)0) {
		return NULL;
	}
	s = Sprite_new();
	for (i = 0; (int64_t)i < (int64_t)(List_length(AS3_NN(As3List *, places))); i++) {
		e = AS3_ITEM_TO(SwfPlace *, List_get(places, i), List_getObj(places, i), &SwfPlace_class);
		o = SwfTimeline_createPlaced(e, (DisplayObjectContainer *)s);
		if (o == NULL) {
			continue;
		}
		SwfTimeline_placeOn(o, e);
		DisplayObjectContainer_addChild((DisplayObjectContainer *)s, o);
	}
	return (DisplayObject *)s;
	return NULL;
}

TextField *SwfTimeline_textField(SwfCharacter *c)
{
	TextField *t = NULL;
	SwfCharacter *_t1;
	if (AS3_NN(SwfCharacter *, c)->sample == NULL) {
		_t1 = c, AS3_STORE_FIELD(DisplayObject *, AS3_NN(SwfCharacter *, _t1), AS3_NN(SwfCharacter *, _t1)->sample, (DisplayObject *)SwfTimeline_firstTextField(c));
	}
	t = TextField_new();
	TextField_startAs((TextField *)t, AS3_AS((void *)AS3_NN(SwfCharacter *, c)->sample, TextField));
	return t;
	return NULL;
}

TextField *SwfTimeline_firstTextField(SwfCharacter *c)
{
	TextField *t = NULL;
	const char *align = NULL;
	TextFormat *format = NULL;
	t = TextField_new();
	align = ((AS3_NN(SwfCharacter *, c)->align == 1) ? "right" : (((AS3_NN(SwfCharacter *, c)->align == 2) ? "center" : (((AS3_NN(SwfCharacter *, c)->align == 3) ? "justify" : "left")))));
	format = TextFormat_new(AS3_NN(SwfCharacter *, c)->font, any_num(AS3_NN(SwfCharacter *, c)->size), any_num(AS3_NN(SwfCharacter *, c)->color), any_obj(NULL), any_obj(NULL), any_obj(NULL), NULL, NULL, NULL, any_obj(NULL), any_obj(NULL), any_obj(NULL), any_obj(NULL));
	AS3_STORE_FIELD(const char *, AS3_NN(TextFormat *, format), AS3_NN(TextFormat *, format)->align, align);
	AS3_STORE_WB_ANY(AS3_NN(TextFormat *, format)->leading, any_num(AS3_NN(SwfCharacter *, c)->leading));
	AS3_STORE_WB_ANY(AS3_NN(TextFormat *, format)->bold, any_bool((((AS3_NN(SwfCharacter *, c)->flags & 128)) != 0)));
	AS3_STORE_WB_ANY(AS3_NN(TextFormat *, format)->italic, any_bool((((AS3_NN(SwfCharacter *, c)->flags & 256)) != 0)));
	TextField_set_defaultTextFormat(t, format);
	V_DisplayObject_set_width(t, AS3_NN(SwfCharacter *, c)->width);
	V_DisplayObject_set_height(t, AS3_NN(SwfCharacter *, c)->height);
	TextField_set_multiline(t, (((AS3_NN(SwfCharacter *, c)->flags & 1)) != 0));
	TextField_set_wordWrap(t, (((AS3_NN(SwfCharacter *, c)->flags & 2)) != 0));
	AS3_NN(TextField *, t)->displayAsPassword = (((AS3_NN(SwfCharacter *, c)->flags & 4)) != 0);
	AS3_NN(TextField *, t)->selectable = (((AS3_NN(SwfCharacter *, c)->flags & 8)) != 0);
	AS3_NN(TextField *, t)->embedFonts = (((AS3_NN(SwfCharacter *, c)->flags & 32)) != 0);
	AS3_NN(TextField *, t)->border = (((AS3_NN(SwfCharacter *, c)->flags & 64)) != 0);
	if (((AS3_NN(SwfCharacter *, c)->flags & 16)) != 0) {
		TextField_set_htmlText(t, AS3_NN(SwfCharacter *, c)->text);
	} else {
		TextField_set_text(t, AS3_NN(SwfCharacter *, c)->text);
	}
	as3_shown_num(&AS3_NN(TextField *, t)->x, offsetof(TextField, x), AS3_NN(SwfCharacter *, c)->x);
	as3_shown_num(&AS3_NN(TextField *, t)->y, offsetof(TextField, y), AS3_NN(SwfCharacter *, c)->y);
	return t;
	return NULL;
}

/* the placement's transform and colour; a text field's own place is its box's corner */
void SwfTimeline_placeOn(DisplayObject *o, SwfPlace *e)
{
	DisplayObject *_t1;
	As3List *_t2;
	SwfTimeline_transformOn(o, e);
	if (AS3_NN(SwfPlace *, e)->color != NULL) {
		DisplayObject_setOwnColorTransform((DisplayObject *)o, AS3_NN(SwfPlace *, e)->color);
	}
	if (AS3_NN(SwfPlace *, e)->blend > 0) {
		AS3_STORE_FIELD(const char *, AS3_NN(DisplayObject *, o), AS3_NN(DisplayObject *, o)->blendMode, any_coerce_str(List_get(SwfTimeline_BLEND_MODES, AS3_NN(SwfPlace *, e)->blend)));
	}
	if (AS3_NN(SwfPlace *, e)->hidden) {
		as3_shown_bool(&AS3_NN(DisplayObject *, o)->visible, offsetof(DisplayObject, visible), false);
	}
	if (AS3_NN(SwfPlace *, e)->filters != NULL) {
		_t1 = o, DisplayObject_set_filters(_t1, (_t2 = SwfTimeline_ownFilters(AS3_NN(SwfPlace *, e)->filters)));
	}
}

void SwfTimeline_moveOn(DisplayObject *o, SwfPlace *before, SwfPlace *e)
{
	As3List *c = NULL;
	As3List *was = NULL;
	DisplayObject *_t1;
	As3List *_t2;
	if ((((((AS3_NN(SwfPlace *, e)->a != AS3_NN(SwfPlace *, before)->a) || (AS3_NN(SwfPlace *, e)->b != AS3_NN(SwfPlace *, before)->b)) || (AS3_NN(SwfPlace *, e)->c != AS3_NN(SwfPlace *, before)->c)) || (AS3_NN(SwfPlace *, e)->d != AS3_NN(SwfPlace *, before)->d)) || (AS3_NN(SwfPlace *, e)->tx != AS3_NN(SwfPlace *, before)->tx)) || (AS3_NN(SwfPlace *, e)->ty != AS3_NN(SwfPlace *, before)->ty)) {
		SwfTimeline_transformOn(o, e);
	}
	c = AS3_NN(SwfPlace *, e)->color;
	was = AS3_NN(SwfPlace *, before)->color;
	if ((c == NULL) && (was != NULL)) {
		DisplayObject_setOwnColorTransform((DisplayObject *)o, LIST_NUMS(1, 1, 1, 1, 0, 0, 0, 0));
	} else if ((c != NULL) && (((was == NULL) || !(SwfTimeline_sameColor(c, was))))) {
		DisplayObject_setOwnColorTransform((DisplayObject *)o, c);
	}
	if (AS3_NN(SwfPlace *, e)->blend != AS3_NN(SwfPlace *, before)->blend) {
		AS3_STORE_FIELD(const char *, AS3_NN(DisplayObject *, o), AS3_NN(DisplayObject *, o)->blendMode, any_coerce_str(List_get(SwfTimeline_BLEND_MODES, AS3_NN(SwfPlace *, e)->blend)));
	}
	if (AS3_NN(SwfPlace *, e)->hidden != AS3_NN(SwfPlace *, before)->hidden) {
		as3_shown_bool(&AS3_NN(DisplayObject *, o)->visible, offsetof(DisplayObject, visible), !(AS3_NN(SwfPlace *, e)->hidden));
	}
	if (AS3_NN(SwfPlace *, e)->filters != AS3_NN(SwfPlace *, before)->filters) {
		_t1 = o, DisplayObject_set_filters(_t1, (_t2 = SwfTimeline_ownFilters(AS3_NN(SwfPlace *, e)->filters)));
	}
}

/* an object's own copies: a program may change them (o.filters[0].blurX) */
As3List *SwfTimeline_ownFilters(As3List *filters)
{
	As3List *out = NULL;
	int32_t i = 0;
	out = List_new();
	for (i = 0; (filters != NULL) && ((int64_t)i < (int64_t)(List_length(AS3_NN(As3List *, filters)))); i++) {
		List_push(AS3_NN(As3List *, out), any_obj(V_BitmapFilter_clone((AS3_AS(any_to_inst(List_get(filters, i)), BitmapFilter)))));
	}
	return out;
	return NULL;
}

/* glow has it in each of its places, and one that stays the same is not set again (moveOn) */
As3List *SwfTimeline_readFilters(As3Bytes *data)
{
	int32_t n = 0;
	const char *key = NULL;
	As3List *out = NULL;
	int32_t i = 0;
	int32_t kind = 0;
	int32_t quality = 0;
	int32_t flags = 0;
	int32_t colors = 0;
	int32_t numbers = 0;
	int32_t k = 0;
	As3List *color = NULL;
	As3List *alpha = NULL;
	As3List *ratio = NULL;
	As3List *v = NULL;
	n = (int32_t)(As3Bytes_readUnsignedByte(data));
	key = as3_num_str(n);
	out = List_new();
	for (i = 0; i < n; i++) {
		kind = (int32_t)(As3Bytes_readUnsignedByte(data));
		quality = (int32_t)(As3Bytes_readUnsignedByte(data));
		flags = (int32_t)(As3Bytes_readUnsignedByte(data));
		colors = (int32_t)(As3Bytes_readUnsignedByte(data));
		numbers = (int32_t)(As3Bytes_readUnsignedByte(data));
		color = List_new();
		alpha = List_new();
		ratio = List_new();
		v = List_new();
		for (k = 0; k < colors; k++) {
			List_push(AS3_NN(As3List *, color), any_num(As3Bytes_readUnsignedInt(data)));
			List_push(AS3_NN(As3List *, alpha), any_num(As3Bytes_readFloat(data)));
			List_push(AS3_NN(As3List *, ratio), any_num(As3Bytes_readUnsignedByte(data)));
		}
		for (k = 0; k < numbers; k++) {
			List_push(AS3_NN(As3List *, v), any_num(As3Bytes_readFloat(data)));
		}
		key = AS3_CAT(key, AS3_CAT("|", List_join(AS3_NN(As3List *, LIST(any_num(kind), any_num(quality), any_num(flags), any_obj(color), any_obj(alpha), any_obj(ratio), any_obj(v))), ";")));
		List_push(AS3_NN(As3List *, out), any_obj(SwfFilter_make(kind, quality, flags, color, alpha, ratio, v)));
	}
	if (any_is_null(SwfTimeline__filterSets)) {
		SwfTimeline__filterSets = any_obj(Dict_new());
	}
	/* (not where it is declared: see _folders) */
	if (any_is_null(dyn_index_in(&SwfTimeline_class, SwfTimeline__filterSets, any_str(key)))) {
		dyn_index_set_in(&SwfTimeline_class, SwfTimeline__filterSets, any_str(key), any_obj(out));
	}
	return ((As3List *)any_to_obj(dyn_index_in(&SwfTimeline_class, SwfTimeline__filterSets, any_str(key))));
	return NULL;
}

/* (they were compared as texts: 16 numbers written out for every object that fades, a few milliseconds a frame) */
bool SwfTimeline_sameColor(As3List *a, As3List *b)
{
	int32_t i = 0;
	if (a == b) {
		return true;
	}
	for (i = 0; i < 8; i++) {
		if (!any_eq(List_get(a, i), List_get(b, i))) {
			return false;
		}
	}
	return true;
	return false;
}

void SwfTimeline_transformOn(DisplayObject *o, SwfPlace *e)
{
	Number x = NAN;
	Number y = NAN;
	SwfCharacter *box = NULL;
	x = AS3_NN(SwfPlace *, e)->tx;
	y = AS3_NN(SwfPlace *, e)->ty;
	if (as3_is((void *)o, &TextField_class)) {
		box = SwfTimeline_character(AS3_NN(SwfPlace *, e)->id);
		x += ((AS3_NN(SwfPlace *, e)->a * AS3_NN(SwfCharacter *, box)->x) + (AS3_NN(SwfPlace *, e)->c * AS3_NN(SwfCharacter *, box)->y));
		y += ((AS3_NN(SwfPlace *, e)->b * AS3_NN(SwfCharacter *, box)->x) + (AS3_NN(SwfPlace *, e)->d * AS3_NN(SwfCharacter *, box)->y));
	}
	as3_shown_num(&AS3_NN(DisplayObject *, o)->x, offsetof(DisplayObject, x), x);
	as3_shown_num(&AS3_NN(DisplayObject *, o)->y, offsetof(DisplayObject, y), y);
	DisplayObject_setMatrix2x2((DisplayObject *)o, AS3_NN(SwfPlace *, e)->a, AS3_NN(SwfPlace *, e)->b, AS3_NN(SwfPlace *, e)->c, AS3_NN(SwfPlace *, e)->d);
}

/* movie 0: the game's own SWF; another: a loaded one (addMovie), whose ids get its part (MOVIE * movie) */
As3List *SwfTimeline_load(int32_t movie)
{
	As3List *set = NULL;
	As3List *videos = NULL;
	const char *folder = NULL;
	const char *file = NULL;
	As3Bytes *data = NULL;
	int32_t count = 0;
	int32_t i = 0;
	SwfCharacter *c = NULL;
	int32_t own = 0;
	uint32_t size = 0;
	uint32_t end = 0;
	SwfCharacter *_t1;
	Number _t2;
	set = List_new();
	videos = List_new();
	if (movie == 0) {
		SwfTimeline__videos = videos;
	} else {
		List_set(SwfTimeline__videoSets, movie, any_obj(videos));
	}
	folder = SwfTimeline_folderOf(AS3_INT(((Number)movie * SwfTimeline_MOVIE)));
	file = AS3_CAT(folder, "timeline.bin");
	data = NativeFile_readBytes(file);
	if (((data == NULL) || !as3_streq(As3Bytes_readUTFBytes(data, 4), "SWTL")) || ((int64_t)(As3Bytes_readUnsignedByte(data)) != (int64_t)2)) {
		As3_traceOn ? as3_trace(AS3_CAT("SwfTimeline: no ", file, " of version 2 in the game's files")) : (void)0;
		return set;
	}
	As3Bytes_readUnsignedShort(data);
	/* the stage's width and height */
	As3Bytes_readUnsignedShort(data);
	count = (int32_t)(As3Bytes_readUnsignedShort(data));
	for (i = 0; i < count; i++) {
		c = SwfCharacter_new();
		own = (int32_t)(As3Bytes_readUnsignedShort(data));
		AS3_NN(SwfCharacter *, c)->id = AS3_INT((((Number)movie * SwfTimeline_MOVIE) + own));
		_t1 = c, (_t2 = As3Bytes_readUnsignedByte(data), AS3_NN(SwfCharacter *, _t1)->kind = AS3_INT(_t2), _t2);
		size = As3Bytes_readUnsignedInt(data);
		end = (uint32_t)(((int64_t)(AS3_NN(As3Bytes *, data)->position) + size));
		AS3_NN(SwfCharacter *, c)->end = end;
		if ((AS3_NN(SwfCharacter *, c)->kind == SwfCharacter_TILED) && ((int64_t)size > (int64_t)16)) {
			AS3_STORE_FIELD(As3List *, AS3_NN(SwfCharacter *, c), AS3_NN(SwfCharacter *, c)->regions, List_new());
		}
		if ((AS3_NN(SwfCharacter *, c)->kind == SwfCharacter_TIMELINE) || (AS3_NN(SwfCharacter *, c)->kind == SwfCharacter_TILED)) {
			if (movie == 0) {
				SwfTimeline__source = data;
			} else {
				List_set(SwfTimeline__sources, movie, any_obj(data));
			}
			AS3_NN(SwfCharacter *, c)->offset = AS3_NN(As3Bytes *, data)->position;
			if (AS3_NN(SwfCharacter *, c)->kind == SwfCharacter_TIMELINE) {
				AS3_NN(SwfCharacter *, c)->at = AS3_NN(SwfCharacter *, c)->offset;
				AS3_NN(SwfCharacter *, c)->size0 = size;
			}
		} else {
			SwfTimeline_read(data, c);
		}
		/* its file is read ahead, in frames with time to spare: the first show of a screen reads no file (Microputt's */
		/* score card: 17 pictures in one frame, 2026-12-18) */
		if ((AS3_NN(SwfCharacter *, c)->kind == SwfCharacter_PICTURE) && (AS3_NN(SwfCharacter *, c)->form != SwfCharacter_FORM_HIT)) {
			NativePicture_ahead(AS3_CAT(as3_str_or_empty(folder), as3_num_str(own)));
		}
		AS3_NN(As3Bytes *, data)->position = end;
		while ((int64_t)(List_length(AS3_NN(As3List *, set))) <= (int64_t)own) {
			List_push(AS3_NN(As3List *, set), any_obj(NULL));
		}
		List_set(set, own, any_obj(c));
		if (AS3_NN(SwfCharacter *, c)->kind == SwfCharacter_VIDEO) {
			List_push(AS3_NN(As3List *, videos), any_obj(c));
			NativePicture_videoRoom(AS3_CAT(as3_str_or_empty(folder), as3_num_str(own), ".vid"));
		}
	}
	return set;
	return NULL;
}

/* the characters of kind VIDEO of the movie a character id belongs to */
As3List *SwfTimeline_videosOf(int32_t id)
{
	int32_t movie = 0;
	movie = AS3_SAR(id, 16);
	/* (MOVIE) */
	if (movie == 0) {
		return SwfTimeline__videos;
	}
	return ((As3List *)any_to_obj((((SwfTimeline__videoSets != NULL) && ((int64_t)movie < (int64_t)(List_length(AS3_NN(As3List *, SwfTimeline__videoSets))))) ? List_get(SwfTimeline__videoSets, movie) : any_obj(NULL))));
	return NULL;
}

void SwfTimeline_read(As3Bytes *data, SwfCharacter *c)
{
	int32_t i = 0;
	int32_t n = 0;
	int32_t base = 0;
	int32_t offset = 0;
	int32_t tw = 0;
	int32_t th = 0;
	int32_t labels = 0;
	SwfFrames *frames = NULL;
	int32_t heard = 0;
	int32_t at = 0;
	As3List *start = NULL;
	int32_t sound = 0;
	As3List *how = NULL;
	SwfCharacter *_t1;
	SwfCharacter *_t2;
	SwfCharacter *_t3;
	SwfCharacter *_t4;
	SwfCharacter *_t5;
	int32_t _t6;
	SwfCharacter *_t7;
	Number _t8;
	SwfCharacter *_t9;
	SwfCharacter *_t10;
	SwfCharacter *_t11;
	SwfCharacter *_t12;
	SwfCharacter *_t13;
	Number _t14;
	SwfCharacter *_t15;
	Number _t16;
	SwfCharacter *_t17;
	Number _t18;
	Number _t19;
	Number _t20;
	int32_t _t21;
	Number _t22;
	Number _t23;
	Number _t24;
	Number _t25;
	Number _t26;
	SwfCharacter *_t27;
	int32_t _t28;
	Number _t29;
	SwfCharacter *_t30;
	Number _t31;
	SwfCharacter *_t32;
	SwfCharacter *_t33;
	SwfCharacter *_t34;
	SwfCharacter *_t35;
	SwfCharacter *_t36;
	SwfCharacter *_t37;
	SwfCharacter *_t38;
	SwfCharacter *_t39;
	SwfCharacter *_t40;
	Number _t41;
	SwfCharacter *_t42;
	Number _t43;
	SwfCharacter *_t44;
	Number _t45;
	SwfCharacter *_t46;
	SwfCharacter *_t47;
	base = (int32_t)(uint32_t)(((int64_t)(AS3_NN(SwfCharacter *, c)->id) - ((AS3_NN(SwfCharacter *, c)->id & 0xFFFF))));
	/* a loaded movie's part of its ids */
	if ((AS3_NN(SwfCharacter *, c)->kind == SwfCharacter_PICTURE) || (AS3_NN(SwfCharacter *, c)->kind == SwfCharacter_TILED)) {
		_t1 = c, AS3_NN(SwfCharacter *, _t1)->x = As3Bytes_readFloat(data);
		_t2 = c, AS3_NN(SwfCharacter *, _t2)->y = As3Bytes_readFloat(data);
		_t3 = c, AS3_NN(SwfCharacter *, _t3)->scale = As3Bytes_readFloat(data);
		if (AS3_NN(SwfCharacter *, c)->kind == SwfCharacter_TILED) {
			_t4 = c, AS3_NN(SwfCharacter *, _t4)->width = (Number)(As3Bytes_readUnsignedShort(data));
			_t5 = c, AS3_NN(SwfCharacter *, _t5)->height = (Number)(As3Bytes_readUnsignedShort(data));
			if (AS3_NN(SwfCharacter *, c)->regions != NULL) {
				n = AS3_INT((_t6 = (AS3_SAR((int32_t)(uint32_t)((((int64_t)(AS3_INT(AS3_NN(SwfCharacter *, c)->width)) + 255))), 8)), ((Number)_t6 * (AS3_SAR((int32_t)(uint32_t)((((int64_t)(AS3_INT(AS3_NN(SwfCharacter *, c)->height)) + 255))), 8)))));
				for (i = 0; i < n; i++) {
					offset = (int32_t)(As3Bytes_readUnsignedShort(data));
					tw = (int32_t)(As3Bytes_readUnsignedShort(data));
					th = (int32_t)(As3Bytes_readUnsignedShort(data));
					List_push(AS3_NN(As3List *, AS3_NN(SwfCharacter *, c)->regions), any_num(offset));
					List_push(AS3_NN(As3List *, AS3_NN(SwfCharacter *, c)->regions), any_num((tw | (((int32_t)((uint32_t)th << (9 & 31)))))));
				}
			}
		}
		if (AS3_NN(As3Bytes *, data)->position < AS3_NN(SwfCharacter *, c)->end) {
			_t7 = c, (_t8 = As3Bytes_readUnsignedByte(data), AS3_NN(SwfCharacter *, _t7)->form = AS3_INT(_t8), _t8);
			if ((AS3_NN(SwfCharacter *, c)->kind == SwfCharacter_TILED) && (((AS3_NN(SwfCharacter *, c)->form & 128)) != 0)) {
				AS3_NN(SwfCharacter *, c)->quarter = true;
				AS3_NN(SwfCharacter *, c)->halfSize = (((AS3_NN(SwfCharacter *, c)->form & 64)) != 0);
				AS3_NN(SwfCharacter *, c)->halfTiles = (((AS3_NN(SwfCharacter *, c)->form & 32)) != 0);
				AS3_NN(SwfCharacter *, c)->form = (AS3_NN(SwfCharacter *, c)->form & 31);
			} else if ((AS3_NN(SwfCharacter *, c)->kind == SwfCharacter_PICTURE) && (((AS3_NN(SwfCharacter *, c)->form & 128)) != 0)) {
				AS3_NN(SwfCharacter *, c)->halfSize = true;
				AS3_NN(SwfCharacter *, c)->form = (AS3_NN(SwfCharacter *, c)->form & 127);
				_t9 = c, AS3_NN(SwfCharacter *, _t9)->width = (Number)(As3Bytes_readUnsignedShort(data));
				_t10 = c, AS3_NN(SwfCharacter *, _t10)->height = (Number)(As3Bytes_readUnsignedShort(data));
			}
			if (AS3_NN(SwfCharacter *, c)->form == SwfCharacter_FORM_TEXT) {
				_t11 = c, AS3_STORE_FIELD(const char *, AS3_NN(SwfCharacter *, _t11), AS3_NN(SwfCharacter *, _t11)->text, As3Bytes_readUTF(data));
			} else if (AS3_NN(SwfCharacter *, c)->form == SwfCharacter_FORM_AREA) {
				_t12 = c, AS3_NN(SwfCharacter *, _t12)->areaScale = As3Bytes_readFloat(data);
				_t13 = c, (_t14 = As3Bytes_readUnsignedShort(data), AS3_NN(SwfCharacter *, _t13)->areaWidth = AS3_INT(_t14), _t14);
				_t15 = c, (_t16 = As3Bytes_readUnsignedShort(data), AS3_NN(SwfCharacter *, _t15)->areaHeight = AS3_INT(_t16), _t16);
				if ((int64_t)(As3Bytes_readUnsignedByte(data)) == (int64_t)0) {
					_t17 = c, AS3_STORE_FIELD(As3Bytes *, AS3_NN(SwfCharacter *, _t17), AS3_NN(SwfCharacter *, _t17)->areaBits, As3Bytes_new());
					As3Bytes_readBytes(data, AS3_NN(SwfCharacter *, c)->areaBits, 0, AS3_UINT(AS3_SAR(AS3_INT(((((Number)(AS3_NN(SwfCharacter *, c)->areaWidth) * (AS3_NN(SwfCharacter *, c)->areaHeight)) + 7))), 3)));
				}
			}
			if (AS3_NN(As3Bytes *, data)->position < AS3_NN(SwfCharacter *, c)->end) {
				/* (export_timeline.py box_of) */
				SwfCharacter_isRect((SwfCharacter *)c, (_t18 = As3Bytes_readFloat(data), _t19 = As3Bytes_readFloat(data), _t20 = As3Bytes_readFloat(data), LIST_NUMS(_t18, _t19, _t20, As3Bytes_readFloat(data))));
			}
		}
	} else if (AS3_NN(SwfCharacter *, c)->kind == SwfCharacter_TIMELINE) {
		n = (int32_t)(As3Bytes_readUnsignedShort(data));
		labels = (int32_t)(As3Bytes_readUnsignedShort(data));
		AS3_STORE_FIELD(As3List *, AS3_NN(SwfCharacter *, c), AS3_NN(SwfCharacter *, c)->labelNames, List_new());
		AS3_STORE_FIELD(As3List *, AS3_NN(SwfCharacter *, c), AS3_NN(SwfCharacter *, c)->labelFrames, List_new());
		for (i = 0; i < labels; i++) {
			List_push(AS3_NN(As3List *, AS3_NN(SwfCharacter *, c)->labelFrames), any_num(As3Bytes_readUnsignedShort(data)));
			List_push(AS3_NN(As3List *, AS3_NN(SwfCharacter *, c)->labelNames), any_str(As3Bytes_readUTF(data)));
		}
		frames = SwfFrames_new(data, n, base);
		AS3_NN(SwfCharacter *, c)->clips = AS3_NN(SwfFrames *, frames)->clips;
		AS3_STORE_FIELD(As3List *, AS3_NN(SwfCharacter *, c), AS3_NN(SwfCharacter *, c)->sounds, List_new());
		heard = (int32_t)(As3Bytes_readUnsignedShort(data));
		for (i = 0; i < n; i++) {
			List_push(AS3_NN(As3List *, AS3_NN(SwfCharacter *, c)->sounds), any_obj(NULL));
		}
		for (i = 0; i < heard; i++) {
			at = (int32_t)(uint32_t)(((int64_t)(As3Bytes_readUnsignedShort(data)) - 1));
			start = (_t22 = (Number)((_t21 = base, ((int64_t)_t21 + (As3Bytes_readUnsignedShort(data))))), _t23 = (Number)(As3Bytes_readUnsignedByte(data)), LIST_NUMS(_t22, _t23, (Number)(As3Bytes_readUnsignedShort(data))));
			if ((AS3_INT(List_getNum(start, 1)) & 4) != 0) {
				AS3_NN(SwfCharacter *, c)->stream = (int32_t)(uint32_t)(((int64_t)at + 1));
				continue;
			}
			if (any_is_null(List_get(AS3_NN(SwfCharacter *, c)->sounds, at))) {
				List_set(AS3_NN(SwfCharacter *, c)->sounds, at, any_obj(List_new()));
			}
			dyn_callv_site(&_dx1, &SwfTimeline_class, List_get(AS3_NN(SwfCharacter *, c)->sounds, at), "push", 1, (Any[]){any_obj(start)});
		}
		if (AS3_NN(As3Bytes *, data)->position < AS3_NN(SwfCharacter *, c)->end) {
			AS3_STORE_FIELD(As3List *, AS3_NN(SwfCharacter *, c), AS3_NN(SwfCharacter *, c)->sceneNames, List_new());
			AS3_STORE_FIELD(As3List *, AS3_NN(SwfCharacter *, c), AS3_NN(SwfCharacter *, c)->sceneFrames, List_new());
			for (_t24 = As3Bytes_readUnsignedShort(data), i = AS3_INT(_t24), _t24; i > 0; i--) {
				List_push(AS3_NN(As3List *, AS3_NN(SwfCharacter *, c)->sceneFrames), any_num(As3Bytes_readUnsignedShort(data)));
				List_push(AS3_NN(As3List *, AS3_NN(SwfCharacter *, c)->sceneNames), any_str(As3Bytes_readUTF(data)));
			}
		}
		SwfCharacter_opened((SwfCharacter *)c, frames);
		/* (last: from here on they can go again) */
	} else if (AS3_NN(SwfCharacter *, c)->kind == SwfCharacter_BUTTON) {
		AS3_STORE_FIELD(As3List *, AS3_NN(SwfCharacter *, c), AS3_NN(SwfCharacter *, c)->states, List_new());
		for (i = 0; i < 4; i++) {
			List_push(AS3_NN(As3List *, AS3_NN(SwfCharacter *, c)->states), any_obj(SwfTimeline_places(data, base)));
		}
		if (AS3_NN(As3Bytes *, data)->position < AS3_NN(SwfCharacter *, c)->end) {
			AS3_STORE_FIELD(As3List *, AS3_NN(SwfCharacter *, c), AS3_NN(SwfCharacter *, c)->sounds, List_new());
			for (i = 0; i < 4; i++) {
				sound = (int32_t)(As3Bytes_readUnsignedShort(data));
				how = (_t25 = (Number)(((int64_t)base + sound)), _t26 = (Number)(As3Bytes_readUnsignedByte(data)), LIST_NUMS(_t25, _t26, (Number)(As3Bytes_readUnsignedShort(data))));
				List_push(AS3_NN(As3List *, AS3_NN(SwfCharacter *, c)->sounds), any_obj(((sound == 0) ? NULL : how)));
			}
		}
	} else if (AS3_NN(SwfCharacter *, c)->kind == SwfCharacter_VIDEO) {
		_t27 = c, (_t29 = (_t28 = base, ((int64_t)_t28 + (As3Bytes_readUnsignedShort(data)))), AS3_NN(SwfCharacter *, _t27)->base = AS3_INT(_t29), _t29);
		_t30 = c, (_t31 = As3Bytes_readUnsignedShort(data), AS3_NN(SwfCharacter *, _t30)->frameCount = AS3_INT(_t31), _t31);
		_t32 = c, AS3_NN(SwfCharacter *, _t32)->width = (Number)(As3Bytes_readUnsignedShort(data));
		_t33 = c, AS3_NN(SwfCharacter *, _t33)->height = (Number)(As3Bytes_readUnsignedShort(data));
	} else if (AS3_NN(SwfCharacter *, c)->kind == SwfCharacter_EDITTEXT) {
		_t34 = c, AS3_NN(SwfCharacter *, _t34)->x = As3Bytes_readFloat(data);
		_t35 = c, AS3_NN(SwfCharacter *, _t35)->y = As3Bytes_readFloat(data);
		_t36 = c, AS3_NN(SwfCharacter *, _t36)->width = As3Bytes_readFloat(data);
		_t37 = c, AS3_NN(SwfCharacter *, _t37)->height = As3Bytes_readFloat(data);
		_t38 = c, AS3_STORE_FIELD(const char *, AS3_NN(SwfCharacter *, _t38), AS3_NN(SwfCharacter *, _t38)->font, As3Bytes_readUTF(data));
		_t39 = c, AS3_NN(SwfCharacter *, _t39)->size = As3Bytes_readFloat(data);
		_t40 = c, (_t41 = ((int32_t)(As3Bytes_readUnsignedInt(data)) & 0xFFFFFF), AS3_NN(SwfCharacter *, _t40)->color = AS3_UINT(_t41), _t41);
		_t42 = c, (_t43 = As3Bytes_readUnsignedByte(data), AS3_NN(SwfCharacter *, _t42)->align = AS3_INT(_t43), _t43);
		_t44 = c, (_t45 = As3Bytes_readUnsignedShort(data), AS3_NN(SwfCharacter *, _t44)->flags = AS3_INT(_t45), _t45);
		_t46 = c, AS3_NN(SwfCharacter *, _t46)->leading = As3Bytes_readFloat(data);
		_t47 = c, AS3_STORE_FIELD(const char *, AS3_NN(SwfCharacter *, _t47), AS3_NN(SwfCharacter *, _t47)->text, As3Bytes_readUTF(data));
	}
}

As3List *SwfTimeline_places(As3Bytes *data, int32_t base)
{
	As3List *out = NULL;
	int32_t n = 0;
	int32_t i = 0;
	SwfPlace *e = NULL;
	int32_t flags = 0;
	int32_t k = 0;
	SwfPlace *_t1;
	Number _t2;
	SwfPlace *_t3;
	int32_t _t4;
	Number _t5;
	SwfPlace *_t6;
	Number _t7;
	SwfPlace *_t8;
	SwfPlace *_t9;
	SwfPlace *_t10;
	SwfPlace *_t11;
	SwfPlace *_t12;
	SwfPlace *_t13;
	SwfPlace *_t14;
	SwfPlace *_t15;
	SwfPlace *_t16;
	Number _t17;
	SwfPlace *_t18;
	Number _t19;
	SwfPlace *_t20;
	out = List_new();
	n = (int32_t)(As3Bytes_readUnsignedShort(data));
	for (i = 0; i < n; i++) {
		e = SwfPlace_new();
		_t1 = e, (_t2 = As3Bytes_readUnsignedShort(data), AS3_NN(SwfPlace *, _t1)->depth = AS3_INT(_t2), _t2);
		_t3 = e, (_t5 = (_t4 = base, ((int64_t)_t4 + (As3Bytes_readUnsignedShort(data)))), AS3_NN(SwfPlace *, _t3)->id = AS3_INT(_t5), _t5);
		_t6 = e, (_t7 = As3Bytes_readUnsignedShort(data), AS3_NN(SwfPlace *, _t6)->key = AS3_INT(_t7), _t7);
		_t8 = e, AS3_NN(SwfPlace *, _t8)->a = As3Bytes_readFloat(data);
		_t9 = e, AS3_NN(SwfPlace *, _t9)->b = As3Bytes_readFloat(data);
		_t10 = e, AS3_NN(SwfPlace *, _t10)->c = As3Bytes_readFloat(data);
		_t11 = e, AS3_NN(SwfPlace *, _t11)->d = As3Bytes_readFloat(data);
		_t12 = e, AS3_NN(SwfPlace *, _t12)->tx = As3Bytes_readFloat(data);
		_t13 = e, AS3_NN(SwfPlace *, _t13)->ty = As3Bytes_readFloat(data);
		flags = (int32_t)(As3Bytes_readUnsignedByte(data));
		if ((flags & 1) != 0) {
			AS3_STORE_FIELD(As3List *, AS3_NN(SwfPlace *, e), AS3_NN(SwfPlace *, e)->color, List_new());
			for (k = 0; k < 8; k++) {
				List_push(AS3_NN(As3List *, AS3_NN(SwfPlace *, e)->color), any_num(As3Bytes_readFloat(data)));
			}
		}
		if ((flags & 2) != 0) {
			_t14 = e, AS3_STORE_FIELD(const char *, AS3_NN(SwfPlace *, _t14), AS3_NN(SwfPlace *, _t14)->name, As3Bytes_readUTF(data));
			_t15 = e, AS3_STORE_FIELD(const char *, AS3_NN(SwfPlace *, _t15), AS3_NN(SwfPlace *, _t15)->field, As3Bytes_readUTF(data));
		}
		if ((flags & 4) != 0) {
			_t16 = e, (_t17 = As3Bytes_readUnsignedShort(data), AS3_NN(SwfPlace *, _t16)->clipDepth = AS3_INT(_t17), _t17);
		}
		if ((flags & 8) != 0) {
			_t18 = e, (_t19 = As3Bytes_readUnsignedByte(data), AS3_NN(SwfPlace *, _t18)->blend = AS3_INT(_t19), _t19);
		}
		AS3_NN(SwfPlace *, e)->hidden = (((flags & 16)) != 0);
		if ((flags & 32) != 0) {
			_t20 = e, AS3_STORE_FIELD(As3List *, AS3_NN(SwfPlace *, _t20), AS3_NN(SwfPlace *, _t20)->filters, SwfTimeline_readFilters(data));
		}
		List_push(AS3_NN(As3List *, out), any_obj(e));
	}
	return out;
	return NULL;
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void SwfTimeline_fields(SwfTimeline *self)
{
}

bool SwfTimeline_inited;
void SwfTimeline_static_init(void)
{
	if (SwfTimeline_inited)
		return;
	SwfTimeline_inited = true;
	SwfTimeline__voices = any_obj(Dict_new());
	SwfTimeline_BLEND_MODES = LIST(any_str("normal"), any_str("normal"), any_str("layer"), any_str("multiply"), any_str("screen"), any_str("lighten"), any_str("darken"), any_str("difference"), any_str("add"), any_str("subtract"), any_str("invert"), any_str("alpha"), any_str("erase"), any_str("overlay"), any_str("hardlight"));
}
