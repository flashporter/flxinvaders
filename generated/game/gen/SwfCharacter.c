/* flash/display/SwfCharacter.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t SwfCharacter_PICTURE = 1;
int32_t SwfCharacter_TIMELINE = 2;
int32_t SwfCharacter_BUTTON = 3;
int32_t SwfCharacter_EDITTEXT = 4;
int32_t SwfCharacter_TILED = 5;
int32_t SwfCharacter_VIDEO = 6;
int32_t SwfCharacter_FORM_SHAPE = 0;
int32_t SwfCharacter_FORM_TEXT = 1;
int32_t SwfCharacter_FORM_MORPH = 2;
int32_t SwfCharacter_FORM_HIT = 3;
int32_t SwfCharacter_FORM_AREA = 4;
As3List *SwfCharacter__open;
As3List *SwfCharacter_pages;
As3List *SwfCharacter_owners;
As3List *SwfCharacter_indices;
As3List *SwfCharacter_ages;
As3List *SwfCharacter_drawn;
uint32_t SwfCharacter_clock = 0;
int32_t SwfCharacter_pixels = 0;
As3List *SwfCharacter_free;
uint32_t SwfCharacter_evictions = 1;
SwfPlace *SwfCharacter__head;
As3List *SwfCharacter_masks;
As3List *SwfCharacter_maskOwners;
As3List *SwfCharacter_maskIndices;
int32_t SwfCharacter_nextMask = 0;
int32_t SwfCharacter_STALE = 8;
As3List *SwfCharacter__kept;
int32_t SwfCharacter__now = 0;
bool SwfCharacter__changing = false;

static const As3GcRef SwfCharacter_gcRefs[] = {
	{(uint16_t)offsetof(SwfCharacter, areaBits), 0},
	{(uint16_t)offsetof(SwfCharacter, regions), 0},
	{(uint16_t)offsetof(SwfCharacter, _half), 0},
	{(uint16_t)offsetof(SwfCharacter, _frames), 0},
	{(uint16_t)offsetof(SwfCharacter, sounds), 0},
	{(uint16_t)offsetof(SwfCharacter, labelNames), 0},
	{(uint16_t)offsetof(SwfCharacter, labelFrames), 0},
	{(uint16_t)offsetof(SwfCharacter, sceneNames), 0},
	{(uint16_t)offsetof(SwfCharacter, sceneFrames), 0},
	{(uint16_t)offsetof(SwfCharacter, states), 0},
	{(uint16_t)offsetof(SwfCharacter, sample), 0},
	{(uint16_t)offsetof(SwfCharacter, font), 0},
	{(uint16_t)offsetof(SwfCharacter, text), 0},
	{(uint16_t)offsetof(SwfCharacter, slots), 0},
	{(uint16_t)offsetof(SwfCharacter, resting), 0},
	{(uint16_t)offsetof(SwfCharacter, maskSlots), 0},
	{(uint16_t)offsetof(SwfCharacter, _picture), 0},
	{(uint16_t)offsetof(SwfCharacter, _solid), 0},
};
const As3Class SwfCharacter_class = {
	"SwfCharacter", NULL, (void *(*)(void))SwfCharacter_new,
	.gcRefs = SwfCharacter_gcRefs,
	.gcRefCount = 18,
	.qualified = "flash.display::SwfCharacter",
};

SwfCharacter *SwfCharacter_new(void)
{
	if (!SwfCharacter_inited)
		SwfCharacter_static_init();
	SwfCharacter *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &SwfCharacter_class;
	SwfCharacter_fields((SwfCharacter *)self);
	SwfCharacter_ctor(self);
	return self;
}

void SwfCharacter_ctor(SwfCharacter *self)
{
}

int32_t SwfCharacter_get_openTimelines(void)
{
	/* (a test asks) */
	return (int32_t)(List_length(AS3_NN(As3List *, SwfCharacter__open)));
	return 0;
}

SwfFrames *SwfCharacter_get_frames(SwfCharacter *self)
{
	AS3_SELF(self);
	if ((self->_frames == NULL) && ((int64_t)self->size0 != (int64_t)0)) {
		(SwfTimeline_inited ? (void)0 : SwfTimeline_static_init()), SwfTimeline_readAgain(self);
	}
	self->_asked = DisplayObject_layerFrame;
	return self->_frames;
	return NULL;
}

void SwfCharacter_opened(SwfCharacter *self, SwfFrames *frames)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(SwfFrames *, self, self->_frames, frames);
	self->_asked = DisplayObject_layerFrame;
	if (((int64_t)self->size0 != (int64_t)0) && (AS3_NN(SwfFrames *, frames)->length > 1)) {
		SwfCharacter__changing = true;
		List_push(AS3_NN(As3List *, SwfCharacter__open), any_obj(self));
		SwfCharacter__changing = false;
	}
}

/* THE FRAMES OF TIMELINES NOBODY PLAYS. A game that turns its clips into pictures as a level starts (Battle Panic: 200 */
/* clips, 30000 placements) never looks at them again (2026-12-24). */
/* Those not asked for in the last `keep` frames go; asked for again they are read again (readAgain). */
/* true: some went */
bool SwfCharacter_rest(int32_t keep)
{
	int32_t n = 0;
	int32_t had = 0;
	int32_t i = 0;
	SwfCharacter *c = NULL;
	As3List *_t1;
	int32_t _t2;
	SwfCharacter *_t3;
	n = 0;
	had = (int32_t)(List_length(AS3_NN(As3List *, SwfCharacter__open)));
	for (i = 0; i < had; i++) {
		c = AS3_ITEM_TO(SwfCharacter *, List_get(SwfCharacter__open, i), List_getObj(SwfCharacter__open, i), &SwfCharacter_class);
		if (((int64_t)DisplayObject_layerFrame - (AS3_NN(SwfCharacter *, c)->_asked)) > keep) {
			AS3_STORE_FIELD(SwfFrames *, AS3_NN(SwfCharacter *, c), AS3_NN(SwfCharacter *, c)->_frames, NULL);
		} else {
			_t1 = SwfCharacter__open, _t2 = n++, _t3 = c, List_set(_t1, _t2, any_obj(_t3));
		}
	}
	List_setLength(SwfCharacter__open, AS3_UINT(n), ANY_UNDEF);
	return (n < had);
	return false;
}

/* the oldest tile goes; false: the picture shows all of them (those of the last `keep` frames before this one too) */
bool SwfCharacter_evict(int32_t keep)
{
	int32_t slot = 0;
	int32_t i = 0;
	SwfCharacter *old = NULL;
	BitmapData *page = NULL;
	int32_t _t1;
	slot = (-1);
	for (i = 0; (int64_t)i < (int64_t)(List_length(AS3_NN(As3List *, SwfCharacter_pages))); i++) {
		if (!any_is_null(List_get(SwfCharacter_pages, i)) && (((slot < 0) || (List_getNum(SwfCharacter_ages, i) < List_getNum(SwfCharacter_ages, slot))))) {
			slot = i;
		}
	}
	if ((slot < 0) || ((_t1 = DisplayObject_layerFrame, ((int64_t)_t1 - (AS3_INT(List_getNum(SwfCharacter_drawn, slot))))) <= keep)) {
		return false;
	}
	old = AS3_ITEM_TO(SwfCharacter *, List_get(SwfCharacter_owners, slot), List_getObj(SwfCharacter_owners, slot), &SwfCharacter_class);
	dyn_index_set_in(&SwfCharacter_class, any_obj(AS3_NN(SwfCharacter *, old)->slots), List_get(SwfCharacter_indices, slot), any_num(0));
	page = ((BitmapData *)List_getObj(SwfCharacter_pages, slot));
	if (NativePicture_rest(page)) {
		if (AS3_NN(SwfCharacter *, old)->resting == NULL) {
			AS3_STORE_FIELD(As3List *, AS3_NN(SwfCharacter *, old), AS3_NN(SwfCharacter *, old)->resting, List_new());
		}
		dyn_index_set_in(&SwfCharacter_class, any_obj(AS3_NN(SwfCharacter *, old)->resting), List_get(SwfCharacter_indices, slot), any_obj(page));
	}
	SwfCharacter_pixels = AS3_INT((SwfCharacter_pixels - ((Number)page->width * page->height)));
	List_set(SwfCharacter_pages, slot, any_obj(NULL));
	List_set(SwfCharacter_owners, slot, any_obj(NULL));
	List_push(AS3_NN(As3List *, SwfCharacter_free), any_num(slot));
	SwfCharacter_evictions++;
	return true;
	return false;
}

BitmapData *SwfCharacter_tile(SwfCharacter *self, int32_t index_)
{
	int32_t slot = 0;
	BitmapData *page = NULL;
	int32_t cost = 0;
	AS3_SELF(self);
	if (self->slots == NULL) {
		AS3_STORE_FIELD(As3List *, self, self->slots, List_new());
	}
	slot = (int32_t)(uint32_t)(((int64_t)(AS3_INT(List_getNum(self->slots, index_))) - 1));
	if (slot < 0) {
		/* Narrow edge tiles should only cost their decoded size. */
		page = ((BitmapData *)any_to_obj(((self->resting != NULL) ? List_get(self->resting, index_) : any_obj(NULL))));
		if (page != NULL) {
			List_set(self->resting, index_, any_obj(NULL));
		} else {
			page = NativePicture_load(AS3_CAT(SwfCharacter_files((SwfCharacter *)self), "_", as3_num_str(index_)));
		}
		NativePicture_piece(page);
		cost = AS3_INT(((Number)page->width * page->height));
		while ((SwfCharacter_pixels > 0) && (((((int64_t)SwfCharacter_pixels + cost) > 3145728) || ((((int64_t)(List_length(AS3_NN(As3List *, SwfCharacter_free))) == (int64_t)0) && ((int64_t)(List_length(AS3_NN(As3List *, SwfCharacter_pages))) >= (int64_t)128)))))) {
			if (!(SwfCharacter_evict(1))) {
				break;
			}
		}
		SwfCharacter__changing = true;
		slot = AS3_INT((((int64_t)(List_length(AS3_NN(As3List *, SwfCharacter_free))) > (int64_t)0) ? AS3_INT(any_to_num(List_pop(AS3_NN(As3List *, SwfCharacter_free)))) : (Number)(List_length(AS3_NN(As3List *, SwfCharacter_pages)))));
		List_set(SwfCharacter_pages, slot, any_obj(page));
		SwfCharacter_pixels += cost;
		List_set(SwfCharacter_owners, slot, any_obj(self));
		List_setNum(SwfCharacter_indices, slot, index_);
		List_setNum(self->slots, index_, (Number)(((int64_t)slot + 1)));
		SwfCharacter__changing = false;
	}
	SwfCharacter_clock++;
	List_setNum(SwfCharacter_ages, slot, (Number)(SwfCharacter_clock));
	List_setNum(SwfCharacter_drawn, slot, DisplayObject_layerFrame);
	return ((BitmapData *)List_getObj(SwfCharacter_pages, slot));
	return NULL;
}

void SwfCharacter_soon(SwfCharacter *self, bool likely)
{
	AS3_SELF(self);
	SwfCharacter_announce((SwfCharacter *)self, likely, false);
}

/* A repeated placement confirms imminent pages. Sending the whole */
/* speculative grid again can evict unrelated upcoming requests. */
void SwfCharacter_announce(SwfCharacter *self, bool likely, bool repeat)
{
	uint32_t notice = 0;
	bool copyFirst = false;
	int32_t n = 0;
	int32_t i = 0;
	const char *_t1;
	const char *_t2;
	const char *_t3;
	int32_t _t4;
	const char *_t5;
	AS3_SELF(self);
	if (likely) {
		if (self->_likely == SwfCharacter_evictions) {
			return;
		}
		self->_likely = SwfCharacter_evictions;
	} else {
		notice = NativePicture_hintStamp(self->_told, SwfCharacter_evictions);
		if ((int64_t)notice == (int64_t)0) {
			return;
		}
		/* Stamp before descending into nested clips (including cycles). */
		self->_told = notice;
		self->_likely = SwfCharacter_evictions;
	}
	/* (the one that the screen will show comes first: the copy, on a stage seen at half its size or less, @half_first) */
	copyFirst = ((((self->kind == SwfCharacter_PICTURE) && self->halfSize) && (GraphicsRaster_shownScale() > 0)) && (GraphicsRaster_shownScale() <= 0.5));
	if ((((!repeat || copyFirst)) && self->halfSize) && (((self->_half == NULL) || SwfCharacter_lost(AS3_NN(SwfCharacter *, self->_half)->_picture)))) {
		_t1 = AS3_CAT(SwfCharacter_files((SwfCharacter *)self), "_h"), NativePicture_soon(_t1, (!copyFirst || likely));
	}
	if (self->halfTiles && (GraphicsRaster_shownScale() <= 0.5)) {
		SwfCharacter_announce((SwfCharacter *)(SwfCharacter_halfGrid((SwfCharacter *)self)), likely, repeat);
	}
	if (self->kind == SwfCharacter_PICTURE) {
		if (SwfCharacter_lost(self->_picture) && !((repeat && copyFirst))) {
			_t2 = SwfCharacter_files((SwfCharacter *)self), NativePicture_soon(_t2, (copyFirst || likely));
		}
	} else if (self->kind == SwfCharacter_TILED) {
		/* Placement alone does not establish distant scale. Preserve */
		/* the first prediction, then renew only a sampled overview. */
		if ((self->quarter && (self->_picture == NULL)) && ((!repeat || (self->_drawn != 0)))) {
			_t3 = SwfCharacter_files((SwfCharacter *)self), NativePicture_soon(_t3, likely);
		}
		n = AS3_INT((_t4 = (AS3_SAR((int32_t)(uint32_t)((((int64_t)(AS3_INT(self->width)) + 255))), 8)), ((Number)_t4 * (AS3_SAR((int32_t)(uint32_t)((((int64_t)(AS3_INT(self->height)) + 255))), 8)))));
		if ((repeat && (n > 8)) && !self->_reduced) {
			return;
		}
		for (i = 0; i < n; i++) {
			/* A large grid usually shows only a few of its pages. Leave */
			/* room for placed pictures from the next scene. At stage */
			/* scale the reduced grid itself can be the placed picture. */
			/* Preserve its priority while full-size pages stay optional. */
			if (SwfCharacter_away((SwfCharacter *)self, i) && (((self->regions == NULL) || (AS3_INT(any_to_num(List_getN(self->regions, (((Number)i * 2) + 1)))) != 0)))) {
				_t5 = AS3_CAT(SwfCharacter_files((SwfCharacter *)self), "_", as3_num_str(i)), NativePicture_soon(_t5, (likely || (((n > 8) && !self->_reduced))));
			}
		}
	} else if (self->kind == SwfCharacter_TIMELINE) {
		if (AS3_NN(SwfFrames *, SwfCharacter_get_frames(self))->length > 0) {
			SwfCharacter_placedOn((SwfCharacter *)self, 0, likely);
		}
	} else if (self->kind == SwfCharacter_BUTTON) {
		SwfCharacter_placed(((As3List *)List_getObj(self->states, 0)), likely);
	}
}

/* it was never read, or nothing of it is left but the object (@picture_gone) */
bool SwfCharacter_lost(BitmapData *picture)
{
	return ((picture == NULL) || NativePicture_gone((const BitmapData *)picture));
	return false;
}

/* the tile must be read before it is shown */
bool SwfCharacter_away(SwfCharacter *self, int32_t i)
{
	AS3_SELF(self);
	return ((((self->slots == NULL) || (AS3_INT(List_getNum(self->slots, i)) == 0))) && (((self->resting == NULL) || SwfCharacter_lost(((BitmapData *)List_getObj(self->resting, i))))));
	return false;
}

/* An object of it was made: its pictures are read when the frame is drawn, one after another. A new room of Lume has 50 to */
/* 120 of them, 1 to 2 seconds (Azahar, 2026-12-22): the other core begins now, at the last one */
void SwfCharacter_now(SwfCharacter *self)
{
	int32_t n = 0;
	int32_t i = 0;
	int32_t _t1;
	AS3_SELF(self);
	if (self->halfSize && (((self->_half == NULL) || SwfCharacter_lost(AS3_NN(SwfCharacter *, self->_half)->_picture)))) {
		NativePicture_now(AS3_CAT(SwfCharacter_files((SwfCharacter *)self), "_h"));
	}
	if (self->halfTiles && (GraphicsRaster_shownScale() <= 0.5)) {
		SwfCharacter_now((SwfCharacter *)(SwfCharacter_halfGrid((SwfCharacter *)self)));
	}
	if (self->kind == SwfCharacter_PICTURE) {
		if (SwfCharacter_lost(self->_picture) && !(((self->halfSize && (GraphicsRaster_shownScale() > 0)) && (GraphicsRaster_shownScale() <= 0.5)))) {
			NativePicture_now(SwfCharacter_files((SwfCharacter *)self));
		}
	} else if (self->kind == SwfCharacter_TILED) {
		n = AS3_INT((_t1 = (AS3_SAR((int32_t)(uint32_t)((((int64_t)(AS3_INT(self->width)) + 255))), 8)), ((Number)_t1 * (AS3_SAR((int32_t)(uint32_t)((((int64_t)(AS3_INT(self->height)) + 255))), 8)))));
		for (i = 0; i < n; i++) {
			if (SwfCharacter_away((SwfCharacter *)self, i) && (((self->regions == NULL) || (AS3_INT(any_to_num(List_getN(self->regions, (((Number)i * 2) + 1)))) != 0)))) {
				NativePicture_now(AS3_CAT(SwfCharacter_files((SwfCharacter *)self), "_", as3_num_str(i)));
			}
		}
	}
}

/* The exact clipped grid is known at draw time. Reorder only existing */
/* requests and leave the first cold tile for the caller. Bound both */
/* the scan and the number of path strings created on a busy frame. */
int32_t SwfCharacter_promoteVisible(SwfCharacter *self, int32_t left, int32_t right, int32_t top, int32_t bottom, int32_t cols)
{
	int32_t count = 0;
	int32_t visited = 0;
	bool first = false;
	const char *prefix = NULL;
	int32_t y = 0;
	int32_t x = 0;
	int32_t cell = 0;
	AS3_SELF(self);
	count = 0;
	visited = 0;
	first = true;
	prefix = NULL;
	for (y = top; y <= bottom; y++) {
		for (x = left; x <= right; x++) {
			if ((++visited > 24) || (count >= 6)) {
				return count;
			}
			cell = AS3_INT((((Number)y * cols) + x));
			if (!(SwfCharacter_away((SwfCharacter *)self, cell)) || (((self->regions != NULL) && (AS3_INT(any_to_num(List_getN(self->regions, (((Number)cell * 2) + 1)))) == 0)))) {
				continue;
			}
			if (first) {
				first = false;
				continue;
			}
			if (prefix == NULL) {
				prefix = AS3_CAT(SwfCharacter_files((SwfCharacter *)self), "_");
			}
			NativePicture_promote(AS3_CAT(as3_str_or_empty(prefix), as3_num_str(cell)));
			count++;
		}
	}
	return count;
	return 0;
}

void SwfCharacter_placed(As3List *places, bool likely)
{
	int32_t i = 0;
	SwfCharacter *c = NULL;
	for (i = 0; (int64_t)i < (int64_t)(List_length(AS3_NN(As3List *, places))); i++) {
		c = ((SwfTimeline_inited ? (void)0 : SwfTimeline_static_init()), SwfTimeline_character(AS3_NN(SwfPlace *, (AS3_AS(any_to_inst(List_get(places, i)), SwfPlace)))->id));
		if (c != NULL) {
			SwfCharacter_soon((SwfCharacter *)c, likely);
		}
	}
}

void SwfCharacter_placedOn(SwfCharacter *self, int32_t frame, bool likely)
{
	SwfFrames *all = NULL;
	int32_t at = 0;
	int32_t i = 0;
	SwfCharacter *c = NULL;
	AS3_SELF(self);
	all = SwfCharacter_get_frames(self);
	if (SwfCharacter__head == NULL) {
		SwfCharacter__head = SwfPlace_new();
	}
	at = SwfFrames_first((SwfFrames *)all, frame);
	for (i = SwfFrames_count((SwfFrames *)all, frame); i > 0; i--) {
		at = SwfFrames_head((SwfFrames *)all, SwfCharacter__head, at);
		c = ((SwfTimeline_inited ? (void)0 : SwfTimeline_static_init()), SwfTimeline_character(AS3_NN(SwfPlace *, SwfCharacter__head)->id));
		if (c != NULL) {
			SwfCharacter_soon((SwfCharacter *)c, likely);
		}
	}
}

/* what the frames from..to - 1 (0-based) of this timeline place */
void SwfCharacter_look(SwfCharacter *self, int32_t from, int32_t to)
{
	uint32_t notice = 0;
	int32_t f = 0;
	AS3_SELF(self);
	notice = NativePicture_hintStamp(self->_looked, SwfCharacter_evictions);
	if ((int64_t)notice == (int64_t)0) {
		return;
	}
	for (f = from; f < to; f++) {
		SwfCharacter_placedOn((SwfCharacter *)self, f, false);
	}
	if ((from <= 1) && (to == AS3_NN(SwfFrames *, SwfCharacter_get_frames(self))->length)) {
		self->_looked = notice;
	}
}

bool SwfCharacter_tileHit(SwfCharacter *self, int32_t index_, int32_t px, int32_t py, int32_t stride, int32_t rows)
{
	int32_t slot = 0;
	SwfCharacter *old = NULL;
	int32_t pageSlot = 0;
	int32_t expect = 0;
	As3Bytes *pre = NULL;
	As3Bytes *bits = NULL;
	int32_t bit = 0;
	As3List *_t1;
	int32_t _t2;
	As3Bytes *_t3;
	As3List *_t4;
	int32_t _t5;
	As3Bytes *_t6;
	AS3_SELF(self);
	if (self->maskSlots == NULL) {
		AS3_STORE_FIELD(As3List *, self, self->maskSlots, List_new());
	}
	slot = (int32_t)(uint32_t)(((int64_t)(AS3_INT(List_getNum(self->maskSlots, index_))) - 1));
	if (slot < 0) {
		slot = SwfCharacter_nextMask;
		SwfCharacter_nextMask = ((int32_t)(uint32_t)((((int64_t)SwfCharacter_nextMask + 1))) & 63);
		if ((int64_t)slot < (int64_t)(List_length(AS3_NN(As3List *, SwfCharacter_masks)))) {
			old = AS3_ITEM_TO(SwfCharacter *, List_get(SwfCharacter_maskOwners, slot), List_getObj(SwfCharacter_maskOwners, slot), &SwfCharacter_class);
			dyn_index_set_in(&SwfCharacter_class, any_obj(AS3_NN(SwfCharacter *, old)->maskSlots), List_get(SwfCharacter_maskIndices, slot), any_num(0));
		}
		pageSlot = AS3_INT(((self->slots != NULL) ? (Number)(((int64_t)(AS3_INT(List_getNum(self->slots, index_))) - 1)) : (-1)));
		if (pageSlot >= 0) {
			_t1 = SwfCharacter_masks, _t2 = slot, _t3 = NativePicture_alphaMask(((const BitmapData *)List_getObj(SwfCharacter_pages, pageSlot))), List_set(_t1, _t2, any_obj(_t3));
		} else {
			expect = ((rows > 0) ? (AS3_SAR(AS3_INT(((((Number)stride * rows) + 7))), 3)) : 0);
			pre = ((expect > 0) ? NativeFile_readBytes(AS3_CAT(SwfCharacter_files((SwfCharacter *)self), "_", as3_num_str(index_), ".mask")) : NULL);
			if ((pre != NULL) && ((int64_t)(AS3_NN(As3Bytes *, pre)->length) >= (int64_t)expect)) {
				List_set(SwfCharacter_masks, slot, any_obj(pre));
			} else {
				_t4 = SwfCharacter_masks, _t5 = slot, _t6 = NativePicture_alphaMask((const BitmapData *)SwfCharacter_tile((SwfCharacter *)self, index_)), List_set(_t4, _t5, any_obj(_t6));
			}
		}
		List_set(SwfCharacter_maskOwners, slot, any_obj(self));
		List_setNum(SwfCharacter_maskIndices, slot, index_);
		List_setNum(self->maskSlots, index_, (Number)(((int64_t)slot + 1)));
	}
	bits = ((As3Bytes *)List_getObj(SwfCharacter_masks, slot));
	bit = AS3_INT((((Number)py * stride) + px));
	return (((As3Bytes_get(bits, AS3_SAR(bit, 3)) & (((int32_t)((uint32_t)1 << (((bit & 7)) & 31)))))) != 0);
	return false;
}

/* Is an object of this character, once made, the same as a new one when its frame shows it again? A picture is; so */
/* is a clip of the timeline with one frame, no class, no names and no sounds, with nothing but such things in it */
/* (a clip of several frames would have to start again). Few children: SwfClip keeps no pictures of it. */
bool SwfCharacter_comesBack(SwfCharacter *self)
{
	AS3_SELF(self);
	if (self->_comesBack == 0) {
		self->_comesBack = (SwfCharacter_plain((SwfCharacter *)self) ? 1 : 2);
	}
	return (self->_comesBack == 1);
	return false;
}

bool SwfCharacter_plain(SwfCharacter *self)
{
	SwfFrames *all = NULL;
	SwfPlace *e = NULL;
	int32_t at = 0;
	int32_t i = 0;
	SwfCharacter *c = NULL;
	AS3_SELF(self);
	if ((self->kind == SwfCharacter_PICTURE) || (self->kind == SwfCharacter_TILED)) {
		return true;
	}
	if (((((self->kind != SwfCharacter_TIMELINE) || self->linked) || self->clips) || (AS3_NN(SwfFrames *, SwfCharacter_get_frames(self))->length != 1)) || (((self->sounds != NULL) && !any_is_null(List_get(self->sounds, 0))))) {
		return false;
	}
	all = SwfCharacter_get_frames(self);
	if (((SwfFrames_count((SwfFrames *)all, 0) >= 8) || AS3_NN(SwfFrames *, all)->named) || AS3_NN(SwfFrames *, all)->filtered) {
		return false;
	}
	e = SwfPlace_new();
	at = SwfFrames_first((SwfFrames *)all, 0);
	for (i = SwfFrames_count((SwfFrames *)all, 0); i > 0; i--) {
		at = SwfFrames_head((SwfFrames *)all, e, at);
		c = ((SwfTimeline_inited ? (void)0 : SwfTimeline_static_init()), SwfTimeline_character(AS3_NN(SwfPlace *, e)->id));
		if ((c == NULL) || !(SwfCharacter_comesBack((SwfCharacter *)c))) {
			return false;
		}
	}
	return true;
	return false;
}

void SwfCharacter_isRect(SwfCharacter *self, As3List *r)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(As3List *, self, self->_solid, r);
	self->_solidKnown = true;
}

As3List *SwfCharacter_solidRect(SwfCharacter *self)
{
	int32_t edges = 0;
	Number pw = NAN;
	Number ph = NAN;
	int32_t i = 0;
	int32_t cols = 0;
	int32_t rows = 0;
	int32_t n = 0;
	int32_t col = 0;
	int32_t row = 0;
	BitmapData *page = NULL;
	int32_t e = 0;
	BitmapData *bd = NULL;
	int32_t _t1;
	int32_t _t2;
	AS3_SELF(self);
	if (self->_solidKnown) {
		return self->_solid;
	}
	self->_solidKnown = true;
	edges = 0;
	pw = self->width;
	ph = self->height;
	if (self->kind == SwfCharacter_TILED) {
		if (self->regions != NULL) {
			/* (a tile that is cropped or empty) */
			for (i = 0; ((Number)i * 2) < List_length(AS3_NN(As3List *, self->regions)); i++) {
				if (!any_eq(List_getN(self->regions, ((Number)i * 2)), any_num(0)) || any_eq(List_getN(self->regions, (((Number)i * 2) + 1)), any_num(0))) {
					return NULL;
				}
			}
		}
		cols = AS3_SAR(AS3_INT(((self->width + 255))), 8);
		rows = AS3_SAR(AS3_INT(((self->height + 255))), 8);
		for (n = 0; n < ((Number)cols * rows); n++) {
			col = AS3_INT(as3_mod(n, cols));
			row = AS3_INT(((Number)n / cols));
			page = SwfCharacter_tile((SwfCharacter *)self, n);
			if ((_t1 = page->width, (_t1 < Math_min(256, (self->width - ((Number)col * 256))))) || (_t2 = page->height, (_t2 < Math_min(256, (self->height - ((Number)row * 256)))))) {
				return NULL;
			}
			e = NativePicture_solidEdges((const BitmapData *)page);
			/* an edge between two tiles is not one of the rectangle */
			if (((((e < 0) || (((col > 0) && (((e & 3)) != 0)))) || (((row > 0) && (((e & 12)) != 0)))) || (((col < ((int64_t)cols - 1)) && (((e & 48)) != 0)))) || (((row < ((int64_t)rows - 1)) && (((e & 192)) != 0)))) {
				return NULL;
			}
			edges = (edges | e);
		}
	} else {
		bd = SwfCharacter_picture((SwfCharacter *)self);
		edges = NativePicture_solidEdges((const BitmapData *)bd);
		if (edges < 0) {
			return NULL;
		}
		pw = bd->width;
		ph = bd->height;
	}
	/* an outermost row or column that is covered less than half is not part of it */
	AS3_STORE_FIELD(As3List *, self, self->_solid, LIST_NUMS((self->x + ((Number)(((((edges & 2)) != 0) ? 1 : 0)) / self->scale)), (self->y + ((Number)(((((edges & 8)) != 0) ? 1 : 0)) / self->scale)), (self->x + ((Number)((pw - (((((edges & 32)) != 0) ? 1 : 0)))) / self->scale)), (self->y + ((Number)((ph - (((((edges & 128)) != 0) ? 1 : 0)))) / self->scale))));
	return self->_solid;
	return NULL;
}

/* its pictures' name in the game's files, without the tile's number: a loaded SWF's are in its own folder */
/* (SwfTimeline.addMovie), named by the id in that SWF */
const char *SwfCharacter_files(SwfCharacter *self)
{
	const char *path = NULL;
	AS3_SELF(self);
	path = AS3_CAT(as3_str_or_empty(((SwfTimeline_inited ? (void)0 : SwfTimeline_static_init()), SwfTimeline_folderOf(self->id))), as3_num_str(((self->id & 0xFFFF))));
	return (self->_reduced ? AS3_CAT(path, "_h") : path);
	return NULL;
}

/* Give each resolution its own entry in the ordinary picture eviction list. */
SwfCharacter *SwfCharacter_halfGrid(SwfCharacter *self)
{
	SwfCharacter *_t1;
	SwfCharacter *_t2;
	AS3_SELF(self);
	if (self->_half == NULL) {
		AS3_STORE_FIELD(SwfCharacter *, self, self->_half, SwfCharacter_new());
		AS3_NN(SwfCharacter *, self->_half)->id = self->id;
		AS3_NN(SwfCharacter *, self->_half)->_reduced = true;
	}
	if (self->halfTiles && (AS3_NN(SwfCharacter *, self->_half)->width == 0)) {
		AS3_NN(SwfCharacter *, self->_half)->kind = SwfCharacter_TILED;
		_t1 = self->_half, AS3_NN(SwfCharacter *, _t1)->width = ceil(((Number)self->width / 2));
		_t2 = self->_half, AS3_NN(SwfCharacter *, _t2)->height = ceil(((Number)self->height / 2));
	}
	return self->_half;
	return NULL;
}

BitmapData *SwfCharacter_halfPicture(SwfCharacter *self)
{
	AS3_SELF(self);
	return SwfCharacter_picture((SwfCharacter *)(SwfCharacter_halfGrid((SwfCharacter *)self)));
	return NULL;
}

BitmapData *SwfCharacter_picture(SwfCharacter *self)
{
	AS3_SELF(self);
	if (self->_picture == NULL) {
		AS3_STORE_FIELD(BitmapData *, self, self->_picture, NativePicture_load(SwfCharacter_files((SwfCharacter *)self)));
		SwfCharacter__changing = true;
		List_push(AS3_NN(As3List *, SwfCharacter__kept), any_obj(self));
		SwfCharacter__changing = false;
	}
	self->_shown = SwfCharacter__now;
	self->_drawn = DisplayObject_layerFrame;
	self->_rests = false;
	return self->_picture;
	return NULL;
}

/* The program is about to end without memory (as3.h as3_gc_last_hook): every picture this frame has not drawn goes. A */
/* room's first frame needs its own pictures while the last room's, seen a moment ago, are still there (Lume at 64 MB). */
/* true: some went */
bool SwfCharacter_urgent(void)
{
	bool some = false;
	int32_t n = 0;
	int32_t i = 0;
	SwfCharacter *c = NULL;
	SwfCharacter *_t1;
	As3List *_t2;
	int32_t _t3;
	SwfCharacter *_t4;
	some = ((SwfTimeline_inited ? (void)0 : SwfTimeline_static_init()), SwfTimeline_urgent());
	if (SwfCharacter__changing) {
		return some;
	}
	if (SwfCharacter_rest(0)) {
		some = true;
	}
	n = 0;
	for (i = 0; (int64_t)i < (int64_t)(List_length(AS3_NN(As3List *, SwfCharacter__kept))); i++) {
		c = AS3_ITEM_TO(SwfCharacter *, List_get(SwfCharacter__kept, i), List_getObj(SwfCharacter__kept, i), &SwfCharacter_class);
		if ((AS3_NN(SwfCharacter *, c)->_drawn != DisplayObject_layerFrame) && !(AS3_NN(SwfCharacter *, c)->_rests)) {
			some = true;
			_t1 = c, AS3_NN(SwfCharacter *, _t1)->_rests = NativePicture_rest(AS3_NN(SwfCharacter *, c)->_picture);
			if (!(AS3_NN(SwfCharacter *, c)->_rests)) {
				AS3_STORE_FIELD(BitmapData *, AS3_NN(SwfCharacter *, c), AS3_NN(SwfCharacter *, c)->_picture, NULL);
				continue;
			}
		}
		_t2 = SwfCharacter__kept, _t3 = n++, _t4 = c, List_set(_t2, _t3, any_obj(_t4));
	}
	List_setLength(SwfCharacter__kept, AS3_UINT(n), ANY_UNDEF);
	while (SwfCharacter_evict(0)) {
		some = true;
	}
	if (some) {
		SwfCharacter_evictions++;
	}
	return some;
	return false;
}

void SwfCharacter_sweep(bool low, bool pressure)
{
	int32_t stale = 0;
	int32_t n = 0;
	int32_t i = 0;
	SwfCharacter *c = NULL;
	SwfCharacter *_t1;
	As3List *_t2;
	int32_t _t3;
	SwfCharacter *_t4;
	SwfCharacter__now++;
	if (!low) {
		return;
	}
	/* Heavy transitions can allocate a whole scene in less than */
	/* eight sweeps. Retire unused pictures before a forced collection */
	/* has to spill live canvases to the card. Retain recent frames. */
	stale = (pressure ? 2 : SwfCharacter_STALE);
	SwfCharacter_rest((pressure ? 64 : 240));
	n = 0;
	for (i = 0; (int64_t)i < (int64_t)(List_length(AS3_NN(As3List *, SwfCharacter__kept))); i++) {
		c = AS3_ITEM_TO(SwfCharacter *, List_get(SwfCharacter__kept, i), List_getObj(SwfCharacter__kept, i), &SwfCharacter_class);
		if ((((int64_t)SwfCharacter__now - (AS3_NN(SwfCharacter *, c)->_shown)) > stale) && !(AS3_NN(SwfCharacter *, c)->_rests)) {
			_t1 = c, AS3_NN(SwfCharacter *, _t1)->_rests = NativePicture_rest(AS3_NN(SwfCharacter *, c)->_picture);
			if (!(AS3_NN(SwfCharacter *, c)->_rests)) {
				AS3_STORE_FIELD(BitmapData *, AS3_NN(SwfCharacter *, c), AS3_NN(SwfCharacter *, c)->_picture, NULL);
				continue;
			}
		}
		_t2 = SwfCharacter__kept, _t3 = n++, _t4 = c, List_set(_t2, _t3, any_obj(_t4));
	}
	if ((int64_t)n < (int64_t)(List_length(AS3_NN(As3List *, SwfCharacter__kept)))) {
		List_setLength(SwfCharacter__kept, AS3_UINT(n), ANY_UNDEF);
		SwfCharacter_evictions++;
	}
	if (pressure) {
		while ((SwfCharacter_pixels > 0) && SwfCharacter_evict(32)) {
		}
	}
	while (SwfCharacter_pixels > ((Number)3145728 / 2)) {
		if (!(SwfCharacter_evict(1))) {
			break;
		}
	}
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void SwfCharacter_fields(SwfCharacter *self)
{
	self->areaScale = 1;
	self->areaWidth = 0;
	self->areaHeight = 0;
	self->end = 0;
	self->offset = 0;
	self->halfSize = false;
	self->halfTiles = false;
	self->_reduced = false;
	self->quarter = false;
	self->base = 0;
	self->frameCount = 0;
	self->x = 0;
	self->y = 0;
	self->scale = 1;
	self->form = SwfCharacter_FORM_SHAPE;
	self->width = 0;
	self->height = 0;
	self->_asked = 0;
	self->at = 0;
	self->size0 = 0;
	self->linked = false;
	self->_comesBack = 0;
	self->clips = false;
	self->stream = 0;
	self->size = NAN;
	self->leading = NAN;
	self->_told = 0;
	self->_likely = 0;
	self->_looked = 0;
	self->_solidKnown = false;
	self->_shown = 0;
	self->_drawn = 0;
	self->_rests = false;
}

bool SwfCharacter_inited;
void SwfCharacter_static_init(void)
{
	if (SwfCharacter_inited)
		return;
	SwfCharacter_inited = true;
	SwfCharacter__open = List_new();
	SwfCharacter_pages = List_new();
	SwfCharacter_owners = List_new();
	SwfCharacter_indices = List_new();
	SwfCharacter_ages = List_new();
	SwfCharacter_drawn = List_new();
	SwfCharacter_free = List_new();
	SwfCharacter_masks = List_new();
	SwfCharacter_maskOwners = List_new();
	SwfCharacter_maskIndices = List_new();
	SwfCharacter__kept = List_new();
}
