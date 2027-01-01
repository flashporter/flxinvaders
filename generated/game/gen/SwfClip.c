/* flash/display/SwfClip.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t SwfClip_STILL = 4;
int32_t SwfClip_BAKE_MIN = 8;
int32_t SwfClip_CHUNK = 8;
int32_t SwfClip_BAKE_MAX;
int32_t SwfClip_BAKE_SHOWN_MAX = 32768;
int32_t SwfClip_EMPTY = 3;
int32_t SwfClip_EMPTY_SMALL;
int32_t SwfClip_PAYS = 16;
int32_t SwfClip_BACK_OFF = 30;
int32_t SwfClip_bakes = 0;
int32_t SwfClip_bakedPixels = 0;
int32_t SwfClip_SPARES = 64;
int32_t SwfClip_cameBack = 0;
SwfPlace *SwfClip__read;
As3List *SwfClip__states;
int32_t SwfClip_AHEAD = 50;
int32_t SwfClip_LOOK_BATCH = 4;

static const As3GcRef SwfClip_gcRefs[] = {
	{(uint16_t)offsetof(SwfClip, _target), 0},
	{(uint16_t)offsetof(SwfClip, _c), 0},
	{(uint16_t)offsetof(SwfClip, _shown), 0},
	{(uint16_t)offsetof(SwfClip, _at), 0},
	{(uint16_t)offsetof(SwfClip, _spare), 0},
	{(uint16_t)offsetof(SwfClip, _stream), 0},
	{(uint16_t)offsetof(SwfClip, _chunks), 0},
};
const As3Class SwfClip_class = {
	"SwfClip", NULL, NULL,
	.gcRefs = SwfClip_gcRefs,
	.gcRefCount = 7,
	.qualified = "flash.display::SwfClip",
};

SwfClip *SwfClip_new(Sprite *target, SwfCharacter *c)
{
	if (!SwfClip_inited)
		SwfClip_static_init();
	SwfClip *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &SwfClip_class;
	SwfClip_fields((SwfClip *)self);
	SwfClip_ctor(self, target, c);
	return self;
}

void SwfClip_ctor(SwfClip *self, Sprite *target, SwfCharacter *c)
{
	AS3_STORE_FIELD(Sprite *, self, self->_target, target);
	AS3_STORE_FIELD(SwfCharacter *, self, self->_c, c);
	if (as3_is((void *)target, &MovieClip_class)) {
		if (AS3_NN(SwfCharacter *, c)->stream > 0) {
			AS3_STORE_FIELD(SwfStream *, self, self->_stream, SwfStream_new(AS3_AS((void *)target, MovieClip), AS3_NN(SwfCharacter *, c)->id, AS3_NN(SwfCharacter *, c)->stream));
		}
		MovieClip_setSwfTimeline((MovieClip *)(AS3_AS((void *)target, MovieClip)), AS3_NN(SwfFrames *, SwfCharacter_get_frames(c))->length, AS3_NN(SwfCharacter *, c)->labelNames, AS3_NN(SwfCharacter *, c)->labelFrames, any_fn(self, (void *)SwfClip_show), AS3_NN(SwfCharacter *, c)->sceneNames, AS3_NN(SwfCharacter *, c)->sceneFrames);
		MovieClip_setSwfDraw((MovieClip *)(AS3_AS((void *)target, MovieClip)), any_fn(self, (void *)SwfClip_draw), any_fn(self, (void *)SwfClip_dropPictures));
		MovieClip_setSwfQuiet((MovieClip *)(AS3_AS((void *)target, MovieClip)), !(AS3_NN(SwfFrames *, SwfCharacter_get_frames(c))->named));
	} else {
		SwfClip_show((SwfClip *)self, 1);
	}
}

/* MovieClip.renderTree: true when the clip has drawn its children (some as pictures) */
bool SwfClip_draw(SwfClip *self, BitmapData *target, Matrix *m, ColorTransform *ct)
{
	int32_t n = 0;
	Number sx = NAN;
	Number sy = NAN;
	int32_t count = 0;
	int32_t k = 0;
	const char *above = NULL;
	Matrix *mx = NULL;
	SwfChunk *chunk = NULL;
	int32_t from = 0;
	int32_t to = 0;
	const BitmapData *_t1;
	const Matrix *_t2;
	const ColorTransform *_t3;
	const char *_t4;
	AS3_SELF(self);
	n = DisplayObjectContainer_get_numChildren((DisplayObjectContainer *)self->_target);
	if ((self->_baking || (n < SwfClip_BAKE_MIN)) || DisplayObject_bakeOff) {
		return false;
	}
	sx = Math_sqrt(((m->a * m->a) + (m->b * m->b)));
	sy = Math_sqrt(((m->c * m->c) + (m->d * m->d)));
	if (((((sx < 0.05) || (sy < 0.05)) || (sx > 4)) || (sy > 4)) || V_DisplayObject_pixelContent(self->_target)) {
		return false;
	}
	count = AS3_INT(((Number)(((int64_t)((int64_t)n + SwfClip_CHUNK) - 1)) / SwfClip_CHUNK));
	if (((self->_chunks == NULL) || (Math_abs((((Number)sx / self->_seenSx) - 1)) > 0.02)) || (Math_abs((((Number)sy / self->_seenSy) - 1)) > 0.02)) {
		/* another scale: every picture is made again */
		AS3_STORE_FIELD(As3List *, self, self->_chunks, List_new());
		self->_seenSx = sx;
		self->_seenSy = sy;
	}
	/* More or fewer children (the game adds and takes people and effects at the end): the runs keep what they are, */
	/* a run whose children are other ones has another key and is made again by itself */
	while ((int64_t)(List_length(AS3_NN(As3List *, self->_chunks))) < (int64_t)count) {
		List_push(AS3_NN(As3List *, self->_chunks), any_obj(SwfChunk_new()));
	}
	while ((int64_t)(List_length(AS3_NN(As3List *, self->_chunks))) > (int64_t)count) {
		List_pop(AS3_NN(As3List *, self->_chunks));
	}
	DisplayObject_keepsLayers((DisplayObject *)self->_target);
	above = DisplayObject_blendFromAbove;
	if ((!as3_streq(AS3_NN(Sprite *, self->_target)->blendMode, "normal") && !as3_streq(AS3_NN(Sprite *, self->_target)->blendMode, "layer")) && ((void *)DisplayObject_blendDone != (void *)self->_target)) {
		DisplayObject_blendFromAbove = AS3_NN(Sprite *, self->_target)->blendMode;
	}
	mx = (*((DisplayObject_inited ? (void)0 : DisplayObject_static_init()), &DisplayObject__scratchMx));
	for (k = 0; k < count; k++) {
		chunk = AS3_ITEM_TO(SwfChunk *, List_get(self->_chunks, k), List_getObj(self->_chunks, k), &SwfChunk_class);
		from = AS3_INT(((Number)k * SwfClip_CHUNK));
		to = AS3_INT(Math_min(n, (Number)(((int64_t)from + SwfClip_CHUNK))));
		if (!(SwfClip_picture((SwfClip *)self, chunk, from, to, sx, sy, (target == DisplayObject_layerTarget)))) {
			DisplayObjectContainer_renderRange((DisplayObjectContainer *)self->_target, target, m, ct, from, to);
			continue;
		}
		/* the picture, at the clip's place: its pixels are sx, sy to a unit of the clip's space */
		mx->a = ((Number)m->a / ((sx * AS3_NN(SwfChunk *, chunk)->less)));
		mx->b = ((Number)m->b / ((sx * AS3_NN(SwfChunk *, chunk)->less)));
		mx->c = ((Number)m->c / ((sy * AS3_NN(SwfChunk *, chunk)->less)));
		mx->d = ((Number)m->d / ((sy * AS3_NN(SwfChunk *, chunk)->less)));
		mx->tx = (((m->a * AS3_NN(SwfChunk *, chunk)->ox) + (m->c * AS3_NN(SwfChunk *, chunk)->oy)) + m->tx);
		mx->ty = (((m->b * AS3_NN(SwfChunk *, chunk)->ox) + (m->d * AS3_NN(SwfChunk *, chunk)->oy)) + m->ty);
		_t1 = (const BitmapData *)AS3_NN(SwfChunk *, chunk)->picture, _t2 = (const Matrix *)mx, _t3 = (const ColorTransform *)ct, _t4 = DisplayObject_drawBlend((DisplayObject *)self->_target), BitmapData_draw((BitmapData *)target, _t1, _t2, _t3, _t4, NULL, true);
	}
	DisplayObject_blendFromAbove = above;
	return true;
	return false;
}

/* MovieClip.dropPictures */
void SwfClip_dropPictures(SwfClip *self)
{
	SwfChunk *chunk = NULL;
	uint32_t _i1;
	As3List *_l1;
	AS3_SELF(self);
	for (_l1 = list_values(self->_chunks), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		chunk = AS3_ITEM_TO(SwfChunk *, List_get(_l1, _i1), List_getObj(_l1, _i1), &SwfChunk_class);
		AS3_STORE_FIELD(BitmapData *, AS3_NN(SwfChunk *, chunk), AS3_NN(SwfChunk *, chunk)->picture, NULL);
		AS3_NN(SwfChunk *, chunk)->ready = false;
	}
}

/* is the run from..to a picture now? Made when it has looked the same for STILL draws */
bool SwfClip_picture(SwfClip *self, SwfChunk *chunk, int32_t from, int32_t to, Number sx, Number sy, bool onStage)
{
	Number key = NAN;
	int32_t need = 0;
	AS3_SELF(self);
	if (AS3_NN(SwfChunk *, chunk)->skip > 0) {
		AS3_NN(SwfChunk *, chunk)->skip--;
		return false;
	}
	DisplayObject_sigBad = false;
	key = DisplayObjectContainer_sigRange((DisplayObjectContainer *)self->_target, (Number)(((int64_t)to - from)), from, to);
	if (DisplayObject_sigBad) {
		DisplayObject_sigBad = false;
		AS3_NN(SwfChunk *, chunk)->still = 0;
		AS3_NN(SwfChunk *, chunk)->ready = false;
		AS3_NN(SwfChunk *, chunk)->skip = SwfClip_BACK_OFF;
		return false;
	}
	if (!(AS3_NN(SwfChunk *, chunk)->seen) || !((key == AS3_NN(SwfChunk *, chunk)->key))) {
		if (AS3_NN(SwfChunk *, chunk)->ready) {
			AS3_NN(SwfChunk *, chunk)->brief = AS3_INT(((AS3_NN(SwfChunk *, chunk)->served < SwfClip_PAYS) ? (Number)(((int64_t)(AS3_NN(SwfChunk *, chunk)->brief) + 1)) : 0));
		}
		AS3_NN(SwfChunk *, chunk)->seen = true;
		AS3_NN(SwfChunk *, chunk)->key = key;
		AS3_NN(SwfChunk *, chunk)->still = 1;
		AS3_NN(SwfChunk *, chunk)->ready = false;
		return false;
	}
	/* a run that changes every few draws (an animation with held frames) was made again and again, each a new upload: */
	/* after three pictures that did not pay it must stand still for longer */
	need = AS3_INT(((AS3_NN(SwfChunk *, chunk)->brief < 3) ? SwfClip_STILL : ((Number)SwfClip_STILL * 8)));
	if (AS3_NN(SwfChunk *, chunk)->still < need) {
		AS3_NN(SwfChunk *, chunk)->still++;
	}
	if (AS3_NN(SwfChunk *, chunk)->still < need) {
		return false;
	}
	if (AS3_NN(SwfChunk *, chunk)->ready) {
		AS3_NN(SwfChunk *, chunk)->served++;
		return true;
	}
	if ((*((DisplayObject_inited ? (void)0 : DisplayObject_static_init()), &DisplayObject_bakeBudget)) <= 0) {
		return false;
	}
	/* the picture is made in one of the next frames; the children are drawn as they are till then */
	return SwfClip_bake((SwfClip *)self, chunk, from, to, sx, sy, onStage);
	return false;
}

/* the children drawn into a picture of their own: one pixel of room around them */
bool SwfClip_bake(SwfClip *self, SwfChunk *chunk, int32_t from, int32_t to, Number sx, Number sy, bool onStage)
{
	As3List *b = NULL;
	int32_t w = 0;
	int32_t h = 0;
	Number left = NAN;
	Number top = NAN;
	Number shown = NAN;
	BitmapData *made = NULL;
	bool again = false;
	int32_t pw = 0;
	int32_t ph = 0;
	const char *above = NULL;
	Number _t1;
	int32_t _t2;
	Rectangle _t3;
	BitmapData *_t4;
	Matrix *_t5;
	AS3_SELF(self);
	b = DisplayObjectContainer_rangeBounds((DisplayObjectContainer *)self->_target, from, to);
	w = 0;
	h = 0;
	/* the picture begins on a whole pixel of the clip's scale: a child on a whole pixel is drawn into it at a whole */
	/* pixel too, a plain copy. At the place of the leftmost child it was drawn smoothed between two pixels, also the */
	/* stage-sized background of a Microputt hole that began 186.85 to its right: 60 ms in Azahar, and the picture */
	/* blurred (T_SwfTimeline "between pixels") */
	left = 0;
	top = 0;
	if (b != NULL) {
		left = as3_floor((List_getNum(b, 0) * sx));
		top = as3_floor((List_getNum(b, 1) * sy));
		w = AS3_INT(((ceil((List_getNum(b, 2) * sx)) - left) + 2));
		h = AS3_INT(((ceil((List_getNum(b, 3) * sy)) - top) + 2));
	}
	if (((b == NULL) || (((Number)w * h) > SwfClip_BAKE_MAX)) || (((((Number)w * h) > SwfClip_EMPTY_SMALL) && (_t1 = ((Number)w * h), (_t1 > (((_t2 = SwfClip_EMPTY, (_t2 * SwfClip_drawnArea((SwfClip *)self, from, to))) * sx) * sy)))))) {
		AS3_NN(SwfChunk *, chunk)->still = 0;
		/* nothing to draw, or too large: it is walked, and looked at again later */
		AS3_NN(SwfChunk *, chunk)->skip = SwfClip_BACK_OFF;
		return false;
	}
	/* ADAPTATION: a large picture of the stage is not made finer than the screen shows it. The processor paints it, in one frame: */
	/* at half the size a quarter of the work, and of the texture (@children_large) */
	AS3_NN(SwfChunk *, chunk)->less = 1;
	shown = GraphicsRaster_shownScale();
	if (((onStage && (shown > 0)) && (shown <= 0.5)) && (((Number)w * h) > SwfClip_BAKE_SHOWN_MAX)) {
		AS3_NN(SwfChunk *, chunk)->less = 0.5;
		sx *= 0.5;
		sy *= 0.5;
		left = as3_floor((List_getNum(b, 0) * sx));
		top = as3_floor((List_getNum(b, 1) * sy));
		w = AS3_INT(((ceil((List_getNum(b, 2) * sx)) - left) + 2));
		h = AS3_INT(((ceil((List_getNum(b, 3) * sy)) - top) + 2));
	}
	AS3_NN(SwfChunk *, chunk)->ox = ((Number)((left - 1)) / sx);
	AS3_NN(SwfChunk *, chunk)->oy = ((Number)((top - 1)) / sy);
	/* the same bitmap again when it has the size (a new one is a new texture: cleared, uploaded, and a collection */
	/* later); one is made at most once a frame, and the frame before has been played (as DisplayObject._cacheBd) */
	/* (a bitmap that is a little larger does: its texture is the same, and the sizes of a run that animates differ by */
	/* a few pixels from one picture to the next; so the sizes are rounded up to 16) */
	made = AS3_NN(SwfChunk *, chunk)->picture;
	again = ((((made != NULL) && (made->width >= w)) && (made->height >= h)) && (((Number)made->width * made->height) <= ((((Number)2 * w) * h) + 4096)));
	pw = AS3_INT((again ? made->width : (ceil(((Number)w / 16)) * 16)));
	ph = AS3_INT((again ? made->height : (ceil(((Number)h / 16)) * 16)));
	if (made != NULL) {
		if (again) {
			_t3 = Rectangle_new(0, 0, pw, ph), BitmapData_fillRect((BitmapData *)made, _t3, 0);
		} else {
			/* (its pixels can go here: asked for below) */
			BitmapData_dispose((BitmapData *)made);
		}
	}
	if (!(NativePicture_roomFor(pw, ph))) {
		if (again) {
			BitmapData_dispose((BitmapData *)made);
		}
		AS3_STORE_FIELD(BitmapData *, AS3_NN(SwfChunk *, chunk), AS3_NN(SwfChunk *, chunk)->picture, NULL);
		AS3_NN(SwfChunk *, chunk)->still = 0;
		AS3_NN(SwfChunk *, chunk)->skip = SwfClip_BACK_OFF;
		return false;
	}
	if (!again) {
		made = BitmapData_new(pw, ph, true, 0);
	}
	self->_baking = true;
	NativePicture_keepBegin();
	above = DisplayObject_blendFromAbove;
	DisplayObject_blendFromAbove = NULL;
	_t4 = made, _t5 = as3_copy((Matrix[]){{sx, 0, 0, sy, ((-(AS3_NN(SwfChunk *, chunk)->ox)) * sx), ((-(AS3_NN(SwfChunk *, chunk)->oy)) * sy)}}, sizeof(Matrix)), DisplayObjectContainer_renderRange((DisplayObjectContainer *)self->_target, _t4, _t5, NULL, from, to);
	DisplayObject_blendFromAbove = above;
	NativePicture_keepEnd(5, AS3_INT(((Number)pw * ph)), (int32_t)(uint32_t)(((int64_t)to - from)));
	self->_baking = false;
	AS3_STORE_FIELD(BitmapData *, AS3_NN(SwfChunk *, chunk), AS3_NN(SwfChunk *, chunk)->picture, made);
	AS3_NN(SwfChunk *, chunk)->ready = true;
	AS3_NN(SwfChunk *, chunk)->served = 0;
	(*((DisplayObject_inited ? (void)0 : DisplayObject_static_init()), &DisplayObject_bakeBudget))--;
	SwfClip_bakes++;
	SwfClip_bakedPixels = AS3_INT((SwfClip_bakedPixels + ((Number)pw * ph)));
	return true;
	return false;
}

/* the areas of the pictures in the run, added up, in the clip's units: two small things far apart are a large picture */
/* of nothing (GROW CUBE: 544 x 524 pixels, 4 MB of texture, for 45,000 pixels: the memory ran full, and other */
/* textures were uploaded again and again) */
Number SwfClip_drawnArea(SwfClip *self, int32_t from, int32_t to)
{
	Number sum = NAN;
	As3List *open = NULL;
	int32_t i = 0;
	DisplayObject *o = NULL;
	DisplayObjectContainer *inner = NULL;
	Rectangle *r = NULL;
	AS3_SELF(self);
	sum = 0;
	open = List_new();
	for (i = from; i < to; i++) {
		List_push(AS3_NN(As3List *, open), any_obj(DisplayObjectContainer_getChildAt((DisplayObjectContainer *)self->_target, i)));
	}
	while ((int64_t)(List_length(AS3_NN(As3List *, open))) > (int64_t)0) {
		o = AS3_ANY_TO(DisplayObject *, List_pop(AS3_NN(As3List *, open)), &DisplayObject_class);
		if ((!(AS3_NN(DisplayObject *, o)->visible) || (DisplayObject_get_alpha(o) <= 0)) || DisplayObject_isMaskObject((DisplayObject *)o)) {
			continue;
		}
		if (as3_is((void *)o, &DisplayObjectContainer_class) && (DisplayObjectContainer_get_numChildren((AS3_AS((void *)o, DisplayObjectContainer))) > 0)) {
			inner = AS3_AS((void *)o, DisplayObjectContainer);
			for (i = 0; i < DisplayObjectContainer_get_numChildren(inner); i++) {
				List_push(AS3_NN(As3List *, open), any_obj(DisplayObjectContainer_getChildAt((DisplayObjectContainer *)inner, i)));
			}
			continue;
		}
		r = DisplayObject_getBounds((DisplayObject *)o, (DisplayObject *)self->_target);
		sum += (r->width * r->height);
	}
	return sum;
	return NAN;
}

void SwfClip_show(SwfClip *self, int32_t frame)
{
	int32_t i = 0;
	int32_t j = 0;
	int32_t at = 0;
	SwfLive *live = NULL;
	SwfFrames *all = NULL;
	SwfPlace *e = NULL;
	bool next = false;
	As3List *state = NULL;
	int32_t f = 0;
	int32_t next1 = 0;
	As3List *heard = NULL;
	int32_t from = 0;
	int32_t to = 0;
	As3List *_t1;
	int32_t _t2;
	Number _t3;
	Number _t4;
	AS3_SELF(self);
	if (frame == self->_frame) {
		return;
	}
	all = SwfCharacter_get_frames(self->_c);
	e = ((SwfClip__read != NULL) ? SwfClip__read : SwfPlace_new());
	SwfClip__read = NULL;
	next = ((frame == ((int64_t)self->_frame + 1)) && (frame > 1));
	if (frame == ((int64_t)self->_frame + 1)) {
		/* the next frame: its changes */
		for (i = 0, j = SwfFrames_gone((SwfFrames *)all, (int32_t)(uint32_t)(((int64_t)frame - 1))); i < j; i++) {
			SwfClip_take((SwfClip *)self, SwfFrames_goneDepth((SwfFrames *)all, (int32_t)(uint32_t)(((int64_t)frame - 1)), i));
		}
		at = SwfFrames_first((SwfFrames *)all, (int32_t)(uint32_t)(((int64_t)frame - 1)));
		for (j = SwfFrames_count((SwfFrames *)all, (int32_t)(uint32_t)(((int64_t)frame - 1))); j > 0; j--) {
			at = SwfFrames_read((SwfFrames *)all, e, at);
			e = SwfClip_place((SwfClip *)self, e);
		}
	} else {
		/* any other frame: what all the frames up to it have placed, kept by depth */
		/* (where the placement is in the bytes, 0: nothing) */
		state = ((SwfClip__states != NULL) ? SwfClip__states : List_new());
		SwfClip__states = NULL;
		for (f = 0; f < frame; f++) {
			for (i = 0, j = SwfFrames_gone((SwfFrames *)all, f); i < j; i++) {
				_t1 = state, _t2 = SwfFrames_goneDepth((SwfFrames *)all, f, i), List_setNum(_t1, _t2, 0);
			}
			at = SwfFrames_first((SwfFrames *)all, f);
			for (j = SwfFrames_count((SwfFrames *)all, f); j > 0; j--) {
				next1 = SwfFrames_head((SwfFrames *)all, e, at);
				List_setNum(state, AS3_NN(SwfPlace *, e)->depth, at);
				at = next1;
			}
		}
		for (_t3 = ((int64_t)(List_length(AS3_NN(As3List *, self->_shown))) - 1), i = AS3_INT(_t3), _t3; i >= 0; i--) {
			live = AS3_ITEM_TO(SwfLive *, List_get(self->_shown, i), List_getObj(self->_shown, i), &SwfLive_class);
			at = AS3_INT(List_getNum(state, AS3_NN(SwfPlace *, AS3_NN(SwfLive *, live)->place)->depth));
			if (at > 0) {
				SwfFrames_head((SwfFrames *)all, e, at);
			}
			if (((at == 0) || (AS3_NN(SwfPlace *, e)->id != AS3_NN(SwfPlace *, AS3_NN(SwfLive *, live)->place)->id)) || (AS3_NN(SwfPlace *, e)->key != AS3_NN(SwfPlace *, AS3_NN(SwfLive *, live)->place)->key)) {
				SwfClip_take((SwfClip *)self, AS3_NN(SwfPlace *, AS3_NN(SwfLive *, live)->place)->depth);
			}
		}
		for (j = 0; (int64_t)j < (int64_t)(List_length(AS3_NN(As3List *, state))); j++) {
			at = AS3_INT(List_getNum(state, j));
			if (at > 0) {
				SwfFrames_read((SwfFrames *)all, e, at);
				e = SwfClip_place((SwfClip *)self, e);
			}
		}
		List_setLength(state, 0, ANY_UNDEF);
		SwfClip__states = state;
	}
	SwfClip__read = e;
	self->_frame = frame;
	if (AS3_NN(SwfCharacter *, self->_c)->clips) {
		SwfClip_mask((SwfClip *)self);
	}
	if (self->_changed) {
		self->_changed = false;
		if (as3_is((void *)self->_target, &MovieClip_class)) {
			_t4 = (SwfClip_onlyPictures((SwfClip *)self) ? ((AS3_NN(SwfCharacter *, self->_c)->id * 2.3) + (frame * 0.0137)) : 0), MovieClip_setSwfLook((MovieClip *)(AS3_AS((void *)self->_target, MovieClip)), _t4, (int32_t)(List_length(AS3_NN(As3List *, self->_shown))));
		}
	}
	heard = ((As3List *)any_to_obj(((AS3_NN(SwfCharacter *, self->_c)->sounds != NULL) ? List_getN(AS3_NN(SwfCharacter *, self->_c)->sounds, (Number)(((int64_t)frame - 1))) : any_obj(NULL))));
	if (heard != NULL) {
		for (i = 0; (int64_t)i < (int64_t)(List_length(AS3_NN(As3List *, heard))); i++) {
			(SwfTimeline_inited ? (void)0 : SwfTimeline_static_init()), SwfTimeline_startSound(AS3_INT(dyn_index_num(&SwfClip_class, List_get(heard, i), 0)), AS3_INT(dyn_index_num(&SwfClip_class, List_get(heard, i), 1)), AS3_INT(dyn_index_num(&SwfClip_class, List_get(heard, i), 2)), NULL);
		}
	}
	if (self->_stream != NULL) {
		SwfStream_entered((SwfStream *)self->_stream, frame, next);
	}
	/* Open upcoming character records gradually. A jump discards the */
	/* old range. Playback still opens the current frame synchronously. */
	if (!next) {
		self->_lookTo = 0;
	} else {
		from = ((self->_lookTo > frame) ? self->_lookTo : frame);
		to = (int32_t)(uint32_t)(((int64_t)frame + SwfClip_AHEAD));
		if (to > ((int64_t)from + SwfClip_LOOK_BATCH)) {
			to = (int32_t)(uint32_t)(((int64_t)from + SwfClip_LOOK_BATCH));
		}
		if (to > AS3_NN(SwfFrames *, all)->length) {
			to = AS3_NN(SwfFrames *, all)->length;
		}
		if (from < to) {
			SwfCharacter_look((SwfCharacter *)self->_c, from, to);
		}
		self->_lookTo = to;
	}
}

/* are the things shown now all ones that never change by themselves? */
bool SwfClip_onlyPictures(SwfClip *self)
{
	int32_t i = 0;
	AS3_SELF(self);
	if (AS3_NN(SwfCharacter *, self->_c)->clips) {
		return false;
	}
	for (i = 0; (int64_t)i < (int64_t)(List_length(AS3_NN(As3List *, self->_shown))); i++) {
		if (!(SwfClip_comesBack(AS3_NN(SwfPlace *, AS3_NN(SwfLive *, (AS3_AS(any_to_inst(List_get(self->_shown, i)), SwfLive)))->place)->id)) || (AS3_NN(SwfPlace *, AS3_NN(SwfLive *, (AS3_AS(any_to_inst(List_get(self->_shown, i)), SwfLive)))->place)->filters != NULL)) {
			return false;
		}
	}
	/* (a filter reaches out of the picture's bounds: such a child is not put into one) */
	return true;
	return false;
}

/* (a frame of an embedded video has no character of its own: Hack Slash Crawl, Bite Jacker) */
bool SwfClip_comesBack(int32_t id)
{
	SwfCharacter *c = NULL;
	c = ((SwfTimeline_inited ? (void)0 : SwfTimeline_static_init()), SwfTimeline_character(id));
	return ((c != NULL) && SwfCharacter_comesBack((SwfCharacter *)c));
	return false;
}

/* a placement that is new or changed: the object is made, or moved when it is the same one. e stays with the object; the */
/* next placement can be read into what is returned */
SwfPlace *SwfClip_place(SwfClip *self, SwfPlace *e)
{
	SwfPlace *before = NULL;
	SwfLive *live = NULL;
	DisplayObject *made = NULL;
	AS3_SELF(self);
	before = NULL;
	live = AS3_ITEM_TO(SwfLive *, List_get(self->_at, AS3_NN(SwfPlace *, e)->depth), List_getObj(self->_at, AS3_NN(SwfPlace *, e)->depth), &SwfLive_class);
	if ((live != NULL) && (((AS3_NN(SwfPlace *, e)->id != AS3_NN(SwfPlace *, AS3_NN(SwfLive *, live)->place)->id) || (AS3_NN(SwfPlace *, e)->key != AS3_NN(SwfPlace *, AS3_NN(SwfLive *, live)->place)->key)))) {
		SwfClip_take((SwfClip *)self, AS3_NN(SwfPlace *, e)->depth);
		live = NULL;
	}
	if (live == NULL) {
		self->_changed = true;
		live = SwfClip_again((SwfClip *)self, e);
		if (live != NULL) {
			made = AS3_NN(SwfLive *, live)->object;
		} else {
			made = ((SwfTimeline_inited ? (void)0 : SwfTimeline_static_init()), SwfTimeline_createPlaced(e, (DisplayObjectContainer *)self->_target));
			if (made == NULL) {
				return e;
			}
			live = SwfLive_new();
			AS3_STORE_FIELD(DisplayObject *, AS3_NN(SwfLive *, live), AS3_NN(SwfLive *, live)->object, made);
		}
		before = AS3_NN(SwfLive *, live)->place;
		AS3_STORE_FIELD(SwfPlace *, AS3_NN(SwfLive *, live), AS3_NN(SwfLive *, live)->place, e);
		(SwfTimeline_inited ? (void)0 : SwfTimeline_static_init()), SwfTimeline_placeOn(made, e);
		if (AS3_NN(SwfPlace *, e)->clipDepth > 0) {
			DisplayObject_setMaskLayer((DisplayObject *)made);
		}
		SwfClip_insert((SwfClip *)self, live);
		List_set(self->_at, AS3_NN(SwfPlace *, e)->depth, any_obj(live));
		if (AS3_NN(SwfPlace *, e)->name != NULL) {
			AS3_STORE_FIELD(const char *, AS3_NN(DisplayObject *, made), AS3_NN(DisplayObject *, made)->name, AS3_NN(SwfPlace *, e)->name);
			if (as3_is((void *)self->_target, &MovieClip_class) || dyn_has_in(AS3_SCOPE_PUBLIC, any_obj(self->_target), any_str(AS3_NN(SwfPlace *, e)->field))) {
				dyn_index_set_in(&SwfClip_class, any_obj(self->_target), any_str(AS3_NN(SwfPlace *, e)->field), any_obj(made));
			}
		}
	} else if (AS3_NN(SwfPlace *, AS3_NN(SwfLive *, live)->place)->at != AS3_NN(SwfPlace *, e)->at) {
		self->_changed = true;
		before = AS3_NN(SwfLive *, live)->place;
		(SwfTimeline_inited ? (void)0 : SwfTimeline_static_init()), SwfTimeline_moveOn(AS3_NN(SwfLive *, live)->object, before, e);
		AS3_STORE_FIELD(SwfPlace *, AS3_NN(SwfLive *, live), AS3_NN(SwfLive *, live)->place, e);
	} else {
		return e;
	}
	return ((before != NULL) ? before : SwfPlace_new());
	return NULL;
}

/* the object at a depth goes */
void SwfClip_take(SwfClip *self, int32_t depth)
{
	SwfLive *live = NULL;
	bool mine = false;
	AS3_SELF(self);
	live = AS3_ITEM_TO(SwfLive *, List_get(self->_at, depth), List_getObj(self->_at, depth), &SwfLive_class);
	if (live == NULL) {
		return;
	}
	self->_changed = true;
	DisplayObject_set_mask(AS3_NN(SwfLive *, live)->object, NULL);
	mine = ((void *)AS3_NN(DisplayObject *, AS3_NN(SwfLive *, live)->object)->_parent == (void *)self->_target);
	SwfClip_remove((SwfClip *)self, live);
	List_spliceDrop(AS3_NN(As3List *, self->_shown), List_indexOf(AS3_NN(As3List *, self->_shown), any_obj(live)), 1, NULL);
	List_set(self->_at, depth, any_obj(NULL));
	/* (an object the program gave a listener or put somewhere else is the program's) */
	if ((((((mine && (self->_spares < SwfClip_SPARES)) && (AS3_NN(SwfPlace *, AS3_NN(SwfLive *, live)->place)->name == NULL)) && (AS3_NN(SwfPlace *, AS3_NN(SwfLive *, live)->place)->clipDepth == 0)) && (AS3_NN(DisplayObject *, AS3_NN(SwfLive *, live)->object)->_parent == NULL)) && !(EventDispatcher_hasListeners((EventDispatcher *)(AS3_NN(SwfLive *, live)->object)))) && SwfClip_comesBack(AS3_NN(SwfPlace *, AS3_NN(SwfLive *, live)->place)->id)) {
		if (self->_spare == NULL) {
			AS3_STORE_FIELD(As3List *, self, self->_spare, List_new());
		}
		AS3_STORE_FIELD(SwfLive *, AS3_NN(SwfLive *, live), AS3_NN(SwfLive *, live)->spare, AS3_ITEM_TO(SwfLive *, List_get(self->_spare, depth), List_getObj(self->_spare, depth), &SwfLive_class));
		List_set(self->_spare, depth, any_obj(live));
		self->_spares++;
	}
}

/* the object of this character that a frame took from this depth before, as it was when it was new; or null */
SwfLive *SwfClip_again(SwfClip *self, SwfPlace *e)
{
	SwfLive *before = NULL;
	SwfLive *like = NULL;
	SwfLive *beforeLike = NULL;
	SwfLive *live = NULL;
	bool other = false;
	SwfCharacter *c = NULL;
	AS3_SELF(self);
	if (((self->_spare == NULL) || (AS3_NN(SwfPlace *, e)->name != NULL)) || (AS3_NN(SwfPlace *, e)->clipDepth > 0)) {
		return NULL;
	}
	before = NULL;
	like = NULL;
	beforeLike = NULL;
	for (live = AS3_ITEM_TO(SwfLive *, List_get(self->_spare, AS3_NN(SwfPlace *, e)->depth), List_getObj(self->_spare, AS3_NN(SwfPlace *, e)->depth), &SwfLive_class); live != NULL; live = AS3_NN(SwfLive *, live)->spare) {
		if (AS3_NN(SwfPlace *, AS3_NN(SwfLive *, live)->place)->id == AS3_NN(SwfPlace *, e)->id) {
			break;
		}
		if ((like == NULL) && SwfClip_becomes(AS3_NN(SwfPlace *, AS3_NN(SwfLive *, live)->place)->id, AS3_NN(SwfPlace *, e)->id)) {
			like = live;
			beforeLike = before;
		}
		before = live;
	}
	other = (live == NULL);
	if (other) {
		live = like;
		before = beforeLike;
	}
	if (live == NULL) {
		return NULL;
	}
	if (before == NULL) {
		List_set(self->_spare, AS3_NN(SwfPlace *, e)->depth, any_obj(AS3_NN(SwfLive *, live)->spare));
	} else {
		AS3_STORE_FIELD(SwfLive *, AS3_NN(SwfLive *, before), AS3_NN(SwfLive *, before)->spare, AS3_NN(SwfLive *, live)->spare);
	}
	AS3_STORE_FIELD(SwfLive *, AS3_NN(SwfLive *, live), AS3_NN(SwfLive *, live)->spare, NULL);
	self->_spares--;
	if ((AS3_NN(DisplayObject *, AS3_NN(SwfLive *, live)->object)->_parent != NULL) || EventDispatcher_hasListeners((EventDispatcher *)(AS3_NN(SwfLive *, live)->object))) {
		return NULL;
	}
	/* the program has taken it meanwhile */
	if (other) {
		c = ((SwfTimeline_inited ? (void)0 : SwfTimeline_static_init()), SwfTimeline_character(AS3_NN(SwfPlace *, e)->id));
		if ((AS3_NN(SwfCharacter *, c)->kind == SwfCharacter_TILED) || (AS3_NN(SwfCharacter *, c)->form != SwfCharacter_FORM_MORPH)) {
			SwfCharacter_now((SwfCharacter *)c);
		}
		/* (as SwfTimeline.create) */
		SwfShape_become((SwfShape *)(AS3_AS((void *)AS3_NN(SwfLive *, live)->object, SwfShape)), c);
	}
	DisplayObject_asNew((DisplayObject *)(AS3_NN(SwfLive *, live)->object));
	SwfClip_cameBack++;
	return live;
	return NULL;
}

/* two pictures that are the same kind of object (SwfTimeline.create) */
bool SwfClip_becomes(int32_t id, int32_t other)
{
	SwfCharacter *a = NULL;
	SwfCharacter *b = NULL;
	int32_t _t1;
	a = ((SwfTimeline_inited ? (void)0 : SwfTimeline_static_init()), SwfTimeline_character(id));
	b = ((SwfTimeline_inited ? (void)0 : SwfTimeline_static_init()), SwfTimeline_character(other));
	return (((((a != NULL) && (b != NULL)) && (((AS3_NN(SwfCharacter *, a)->kind == SwfCharacter_PICTURE) || (AS3_NN(SwfCharacter *, a)->kind == SwfCharacter_TILED)))) && (((AS3_NN(SwfCharacter *, b)->kind == SwfCharacter_PICTURE) || (AS3_NN(SwfCharacter *, b)->kind == SwfCharacter_TILED)))) && (_t1 = SwfClip_madeAs(a), (_t1 == SwfClip_madeAs(b))));
	return false;
}

int32_t SwfClip_madeAs(SwfCharacter *c)
{
	return (((AS3_NN(SwfCharacter *, c)->kind == SwfCharacter_PICTURE) && (((AS3_NN(SwfCharacter *, c)->form == SwfCharacter_FORM_TEXT) || (AS3_NN(SwfCharacter *, c)->form == SwfCharacter_FORM_MORPH)))) ? AS3_NN(SwfCharacter *, c)->form : 0);
	return 0;
}

/* a placement masks the ones above it up to its clip depth */
void SwfClip_mask(SwfClip *self)
{
	int32_t clipTo = 0;
	DisplayObject *clip = NULL;
	int32_t d = 0;
	SwfLive *live = NULL;
	AS3_SELF(self);
	clipTo = 0;
	clip = NULL;
	for (d = 0; (int64_t)d < (int64_t)(List_length(AS3_NN(As3List *, self->_at))); d++) {
		live = AS3_ITEM_TO(SwfLive *, List_get(self->_at, d), List_getObj(self->_at, d), &SwfLive_class);
		if (live == NULL) {
			continue;
		}
		if (d > clipTo) {
			clip = NULL;
		}
		DisplayObject_set_mask(AS3_NN(SwfLive *, live)->object, clip);
		if (AS3_NN(SwfPlace *, AS3_NN(SwfLive *, live)->place)->clipDepth > 0) {
			clip = AS3_NN(SwfLive *, live)->object;
			clipTo = AS3_NN(SwfPlace *, AS3_NN(SwfLive *, live)->place)->clipDepth;
		}
	}
}

/* above the timeline's objects of a lower depth, below what the code added on top */
void SwfClip_insert(SwfClip *self, SwfLive *live)
{
	int32_t depth = 0;
	int32_t n = 0;
	SwfLive *lower = NULL;
	SwfLive *upper = NULL;
	int32_t count = 0;
	int32_t i = 0;
	SwfLive *other = NULL;
	int32_t d = 0;
	int32_t at = 0;
	int32_t below = 0;
	int32_t index_ = 0;
	AS3_SELF(self);
	/* an object adopted by its parent while its constructor ran (DisplayObject.adoptingParent) is put in */
	/* its place here, with the events of addChildAt */
	DisplayObjectContainer_detachTimeline((DisplayObjectContainer *)self->_target, AS3_NN(SwfLive *, live)->object);
	depth = AS3_NN(SwfPlace *, AS3_NN(SwfLive *, live)->place)->depth;
	n = (int32_t)(List_length(AS3_NN(As3List *, self->_shown)));
	lower = NULL;
	/* the nearest below, the nearest above */
	upper = NULL;
	count = 0;
	for (i = 0; i < n; i++) {
		other = AS3_ITEM_TO(SwfLive *, List_get(self->_shown, i), List_getObj(self->_shown, i), &SwfLive_class);
		d = AS3_NN(SwfPlace *, AS3_NN(SwfLive *, other)->place)->depth;
		if (d < depth) {
			count++;
			if ((lower == NULL) || (d > AS3_NN(SwfPlace *, AS3_NN(SwfLive *, lower)->place)->depth)) {
				lower = other;
			}
		} else if ((upper == NULL) || (d < AS3_NN(SwfPlace *, AS3_NN(SwfLive *, upper)->place)->depth)) {
			upper = other;
		}
	}
	/* nothing but the timeline's objects here, in the order of their depths: its place is the number below it */
	/* (checked at both neighbours); this was a search of every child by getChildIndex, too slow for a clip of */
	/* hundreds (GROW CUBE's cube) */
	if (((DisplayObjectContainer_get_numChildren((DisplayObjectContainer *)self->_target) == n) && (((lower == NULL) || (DisplayObjectContainer_getChildAt((DisplayObjectContainer *)self->_target, (int32_t)(uint32_t)(((int64_t)count - 1))) == AS3_NN(SwfLive *, lower)->object)))) && (((upper == NULL) || (DisplayObjectContainer_getChildAt((DisplayObjectContainer *)self->_target, count) == AS3_NN(SwfLive *, upper)->object)))) {
		DisplayObjectContainer_addChildAt((DisplayObjectContainer *)self->_target, AS3_NN(SwfLive *, live)->object, count);
		List_push(AS3_NN(As3List *, self->_shown), any_obj(live));
		return;
	}
	at = (-1);
	below = (-1);
	for (i = 0; i < n; i++) {
		other = AS3_ITEM_TO(SwfLive *, List_get(self->_shown, i), List_getObj(self->_shown, i), &SwfLive_class);
		if ((void *)AS3_NN(DisplayObject *, AS3_NN(SwfLive *, other)->object)->_parent != (void *)self->_target) {
			continue;
		}
		index_ = DisplayObjectContainer_getChildIndex((DisplayObjectContainer *)self->_target, AS3_NN(SwfLive *, other)->object);
		if (AS3_NN(SwfPlace *, AS3_NN(SwfLive *, other)->place)->depth > depth) {
			if ((at < 0) || (index_ < at)) {
				at = index_;
			}
		} else if (index_ > below) {
			below = index_;
		}
	}
	DisplayObjectContainer_addChildAt((DisplayObjectContainer *)self->_target, AS3_NN(SwfLive *, live)->object, AS3_INT(((at >= 0) ? at : (((below >= 0) ? (Number)(((int64_t)below + 1)) : (((n == 0) ? DisplayObjectContainer_get_numChildren((DisplayObjectContainer *)self->_target) : 0)))))));
	List_push(AS3_NN(As3List *, self->_shown), any_obj(live));
}

void SwfClip_remove(SwfClip *self, SwfLive *live)
{
	const char *field = NULL;
	AS3_SELF(self);
	if ((void *)AS3_NN(DisplayObject *, AS3_NN(SwfLive *, live)->object)->_parent == (void *)self->_target) {
		(MovieClip_inited ? (void)0 : MovieClip_static_init()), MovieClip_timelineLetsGo(AS3_NN(SwfLive *, live)->object);
		DisplayObjectContainer_removeChild((DisplayObjectContainer *)self->_target, AS3_NN(SwfLive *, live)->object);
	}
	field = AS3_NN(SwfPlace *, AS3_NN(SwfLive *, live)->place)->field;
	if (((AS3_NN(SwfPlace *, AS3_NN(SwfLive *, live)->place)->name != NULL) && ((as3_is((void *)self->_target, &MovieClip_class) || dyn_has_in(AS3_SCOPE_PUBLIC, any_obj(self->_target), any_str(field))))) && any_eq(dyn_index_in(&SwfClip_class, any_obj(self->_target), any_str(field)), any_obj(AS3_NN(SwfLive *, live)->object))) {
		dyn_index_set_in(&SwfClip_class, any_obj(self->_target), any_str(field), any_obj(NULL));
	}
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void SwfClip_fields(SwfClip *self)
{
	AS3_STORE_FIELD(As3List *, self, self->_shown, List_new());
	AS3_STORE_FIELD(As3List *, self, self->_at, List_new());
	self->_spares = 0;
	self->_changed = false;
	self->_frame = 0;
	self->_seenSx = 0;
	self->_seenSy = 0;
	self->_baking = false;
	self->_lookTo = 0;
}

bool SwfClip_inited;
void SwfClip_static_init(void)
{
	if (SwfClip_inited)
		return;
	SwfClip_inited = true;
	SwfClip_BAKE_MAX = AS3_INT(((Number)600 * 600));
	SwfClip_EMPTY_SMALL = AS3_INT(((Number)64 * 64));
}
