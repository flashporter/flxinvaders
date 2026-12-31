/* flash/display/SwfFrames.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t SwfFrames_HEAD = 30;

static const As3GcRef SwfFrames_gcRefs[] = {
	{(uint16_t)offsetof(SwfFrames, _bytes), 0},
	{(uint16_t)offsetof(SwfFrames, _at), 0},
	{(uint16_t)offsetof(SwfFrames, _gone), 0},
	{(uint16_t)offsetof(SwfFrames, _named), 0},
	{(uint16_t)offsetof(SwfFrames, _which), 0},
	{(uint16_t)offsetof(SwfFrames, _names), 0},
	{(uint16_t)offsetof(SwfFrames, _filtered), 0},
	{(uint16_t)offsetof(SwfFrames, _after), 0},
	{(uint16_t)offsetof(SwfFrames, _filters), 0},
};
const As3Class SwfFrames_class = {
	"SwfFrames", NULL, NULL,
	.gcRefs = SwfFrames_gcRefs,
	.gcRefCount = 9,
	.qualified = "flash.display::SwfFrames",
};

SwfFrames *SwfFrames_new(As3Bytes *data, int32_t n, int32_t base)
{
	SwfFrames *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &SwfFrames_class;
	SwfFrames_fields((SwfFrames *)self);
	SwfFrames_ctor(self, data, n, base);
	return self;
}

/* n frames from data's position on, which goes to their end */
void SwfFrames_ctor(SwfFrames *self, As3Bytes *data, int32_t n, int32_t base)
{
	int32_t start = 0;
	int32_t i = 0;
	int32_t k = 0;
	int32_t at = 0;
	int32_t flags = 0;
	int32_t left = 0;
	int32_t colours = 0;
	int32_t numbers = 0;
	int32_t end = 0;
	Number _t1;
	int32_t _t2;
	const char *_t3;
	self->length = n;
	self->_base = base;
	AS3_STORE_FIELD(As3List *, self, self->_at, Vector_make(List_filledInts(n, any_num(0)), false));
	AS3_STORE_FIELD(As3List *, self, self->_gone, Vector_make(List_filledInts(n, any_num(0)), false));
	start = (int32_t)(AS3_NN(As3Bytes *, data)->position);
	for (i = 0; i < n; i++) {
		List_set(self->_at, i, any_num((int32_t)(uint32_t)(((int64_t)(AS3_NN(As3Bytes *, data)->position) - start))));
		for (_t1 = As3Bytes_readUnsignedShort(data), k = AS3_INT(_t1), _t1; k > 0; k--) {
			at = (int32_t)(uint32_t)(((int64_t)(AS3_NN(As3Bytes *, data)->position) - start));
			AS3_NN(As3Bytes *, data)->position = (uint32_t)(((int64_t)(AS3_NN(As3Bytes *, data)->position) + SwfFrames_HEAD));
			flags = (int32_t)(As3Bytes_readUnsignedByte(data));
			if ((flags & 1) != 0) {
				AS3_NN(As3Bytes *, data)->position = (uint32_t)(((int64_t)(AS3_NN(As3Bytes *, data)->position) + 32));
			}
			if ((flags & 2) != 0) {
				_t2 = at, _t3 = As3Bytes_readUTF(data), SwfFrames_name((SwfFrames *)self, _t2, _t3, As3Bytes_readUTF(data));
			}
			if ((((flags & 4)) != 0) && ((int64_t)(As3Bytes_readUnsignedShort(data)) > (int64_t)0)) {
				self->clips = true;
			}
			if ((flags & 8) != 0) {
				AS3_NN(As3Bytes *, data)->position = (uint32_t)(((int64_t)(AS3_NN(As3Bytes *, data)->position) + 1));
			}
			if ((flags & 32) != 0) {
				if (!self->filtered) {
					self->filtered = true;
					AS3_STORE_FIELD(As3List *, self, self->_filtered, Vector_make(List_newInts(), false));
					AS3_STORE_FIELD(As3List *, self, self->_after, Vector_make(List_newInts(), false));
					AS3_STORE_FIELD(As3List *, self, self->_filters, List_new());
				}
				List_push(AS3_NN(As3List *, self->_filtered), any_num(at));
				/* Index the record without building its colour arrays, filters */
				/* or string key until the placement is actually read. Each */
				/* colour has RGB, alpha and ratio (4 + 4 + 1 bytes). */
				List_push(AS3_NN(As3List *, self->_filters), any_obj(NULL));
				for (left = (int32_t)(As3Bytes_readUnsignedByte(data)); left > 0; left--) {
					AS3_NN(As3Bytes *, data)->position = (uint32_t)(((int64_t)(AS3_NN(As3Bytes *, data)->position) + 3));
					/* kind, quality, flags */
					colours = (int32_t)(As3Bytes_readUnsignedByte(data));
					numbers = (int32_t)(As3Bytes_readUnsignedByte(data));
					AS3_NN(As3Bytes *, data)->position = AS3_UINT((AS3_NN(As3Bytes *, data)->position + (((Number)colours * 9) + ((Number)numbers * 4))));
				}
				List_push(AS3_NN(As3List *, self->_after), any_num((int32_t)(uint32_t)(((int64_t)(AS3_NN(As3Bytes *, data)->position) - start))));
			}
		}
		List_set(self->_gone, i, any_num((int32_t)(uint32_t)(((int64_t)(AS3_NN(As3Bytes *, data)->position) - start))));
		k = (int32_t)(As3Bytes_readUnsignedShort(data));
		AS3_NN(As3Bytes *, data)->position = AS3_UINT((AS3_NN(As3Bytes *, data)->position + ((Number)2 * k)));
	}
	end = (int32_t)(AS3_NN(As3Bytes *, data)->position);
	AS3_NN(As3Bytes *, data)->position = AS3_UINT(start);
	if (end > start) {
		As3Bytes_readBytes(data, self->_bytes, 0, (uint32_t)(((int64_t)end - start)));
	}
	AS3_NN(As3Bytes *, data)->position = AS3_UINT(end);
}

void SwfFrames_name(SwfFrames *self, int32_t at, const char *name, const char *field)
{
	int32_t i = 0;
	AS3_SELF(self);
	if (!self->named) {
		self->named = true;
		AS3_STORE_FIELD(As3List *, self, self->_named, Vector_make(List_newInts(), false));
		AS3_STORE_FIELD(As3List *, self, self->_which, Vector_make(List_newInts(), false));
		AS3_STORE_FIELD(As3List *, self, self->_names, List_new());
	}
	i = 0;
	while (((int64_t)i < (int64_t)(List_length(AS3_NN(As3List *, self->_names)))) && ((!as3_streq(any_to_str(List_get(self->_names, i)), name) || !as3_streq(any_to_str(List_getN(self->_names, (Number)(((int64_t)i + 1)))), field)))) {
		i += 2;
	}
	if ((int64_t)i == (int64_t)(List_length(AS3_NN(As3List *, self->_names)))) {
		List_push(AS3_NN(As3List *, self->_names), any_str(name));
		List_push(AS3_NN(As3List *, self->_names), any_str(field));
	}
	List_push(AS3_NN(As3List *, self->_named), any_num(at));
	List_push(AS3_NN(As3List *, self->_which), any_num(i));
}

/* how many placements frame i (0-based) has, and where the first is */
int32_t SwfFrames_count(SwfFrames *self, int32_t i)
{
	AS3_SELF(self);
	AS3_NN(As3Bytes *, self->_bytes)->position = AS3_UINT(AS3_INT(List_getNum(self->_at, i)));
	return (int32_t)(As3Bytes_readUnsignedShort(self->_bytes));
	return 0;
}

int32_t SwfFrames_first(SwfFrames *self, int32_t i)
{
	AS3_SELF(self);
	return (int32_t)(uint32_t)(((int64_t)(AS3_INT(List_getNum(self->_at, i))) + 2));
	return 0;
}

/* how many depths frame i takes away, and the k-th of them */
int32_t SwfFrames_gone(SwfFrames *self, int32_t i)
{
	AS3_SELF(self);
	AS3_NN(As3Bytes *, self->_bytes)->position = AS3_UINT(AS3_INT(List_getNum(self->_gone, i)));
	return (int32_t)(As3Bytes_readUnsignedShort(self->_bytes));
	return 0;
}

int32_t SwfFrames_goneDepth(SwfFrames *self, int32_t i, int32_t k)
{
	AS3_SELF(self);
	AS3_NN(As3Bytes *, self->_bytes)->position = AS3_UINT((((int64_t)(AS3_INT(List_getNum(self->_gone, i))) + 2) + ((Number)2 * k)));
	return (int32_t)(As3Bytes_readUnsignedShort(self->_bytes));
	return 0;
}

/* the placement at `at` into e, all of it or only depth, id and key (head); where the next one is. (The place is given at */
/* every call: an object made meanwhile can be a clip of this very timeline) */
int32_t SwfFrames_read(SwfFrames *self, SwfPlace *e, int32_t at)
{
	As3Bytes *b = NULL;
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
	As3List *_t14;
	int32_t _t15;
	Number _t16;
	SwfPlace *_t17;
	As3List *_t18;
	int32_t _t19;
	SwfPlace *_t20;
	Number _t21;
	SwfPlace *_t22;
	Number _t23;
	As3List *_t24;
	int32_t _t25;
	As3List *_t26;
	AS3_SELF(self);
	b = self->_bytes;
	AS3_NN(As3Bytes *, b)->position = AS3_UINT(at);
	AS3_NN(SwfPlace *, e)->at = at;
	_t1 = e, (_t2 = As3Bytes_readUnsignedShort(b), AS3_NN(SwfPlace *, _t1)->depth = AS3_INT(_t2), _t2);
	_t3 = e, (_t5 = (_t4 = self->_base, ((int64_t)_t4 + (As3Bytes_readUnsignedShort(b)))), AS3_NN(SwfPlace *, _t3)->id = AS3_INT(_t5), _t5);
	_t6 = e, (_t7 = As3Bytes_readUnsignedShort(b), AS3_NN(SwfPlace *, _t6)->key = AS3_INT(_t7), _t7);
	_t8 = e, AS3_NN(SwfPlace *, _t8)->a = As3Bytes_readFloat(b);
	_t9 = e, AS3_NN(SwfPlace *, _t9)->b = As3Bytes_readFloat(b);
	_t10 = e, AS3_NN(SwfPlace *, _t10)->c = As3Bytes_readFloat(b);
	_t11 = e, AS3_NN(SwfPlace *, _t11)->d = As3Bytes_readFloat(b);
	_t12 = e, AS3_NN(SwfPlace *, _t12)->tx = As3Bytes_readFloat(b);
	_t13 = e, AS3_NN(SwfPlace *, _t13)->ty = As3Bytes_readFloat(b);
	flags = (int32_t)(As3Bytes_readUnsignedByte(b));
	if ((flags & 1) != 0) {
		if (AS3_NN(SwfPlace *, e)->own == NULL) {
			AS3_STORE_FIELD(As3List *, AS3_NN(SwfPlace *, e), AS3_NN(SwfPlace *, e)->own, LIST_NUMS(1, 1, 1, 1, 0, 0, 0, 0));
		}
		for (k = 0; k < 8; k++) {
			_t14 = AS3_NN(SwfPlace *, e)->own, _t15 = k, _t16 = As3Bytes_readFloat(b), List_setNum(_t14, _t15, _t16);
		}
		AS3_STORE_FIELD(As3List *, AS3_NN(SwfPlace *, e), AS3_NN(SwfPlace *, e)->color, AS3_NN(SwfPlace *, e)->own);
	} else {
		AS3_STORE_FIELD(As3List *, AS3_NN(SwfPlace *, e), AS3_NN(SwfPlace *, e)->color, NULL);
	}
	_t17 = e, AS3_STORE_FIELD(const char *, AS3_NN(SwfPlace *, _t17), AS3_NN(SwfPlace *, _t17)->name, (AS3_STORE_FIELD(const char *, AS3_NN(SwfPlace *, e), AS3_NN(SwfPlace *, e)->field, NULL)));
	if ((flags & 2) != 0) {
		SwfFrames_skipText(b);
		SwfFrames_skipText(b);
		k = (_t18 = self->_which, _t19 = SwfFrames_find(self->_named, at), AS3_INT(List_getNum(_t18, _t19)));
		AS3_STORE_FIELD(const char *, AS3_NN(SwfPlace *, e), AS3_NN(SwfPlace *, e)->name, any_coerce_str(List_get(self->_names, k)));
		AS3_STORE_FIELD(const char *, AS3_NN(SwfPlace *, e), AS3_NN(SwfPlace *, e)->field, any_coerce_str(List_getN(self->_names, (Number)(((int64_t)k + 1)))));
	}
	_t20 = e, (_t21 = (((flags & 4) != 0) ? (Number)(As3Bytes_readUnsignedShort(b)) : 0), AS3_NN(SwfPlace *, _t20)->clipDepth = AS3_INT(_t21), _t21);
	_t22 = e, (_t23 = (((flags & 8) != 0) ? (Number)(As3Bytes_readUnsignedByte(b)) : 0), AS3_NN(SwfPlace *, _t22)->blend = AS3_INT(_t23), _t23);
	AS3_NN(SwfPlace *, e)->hidden = (((flags & 16)) != 0);
	AS3_STORE_FIELD(As3List *, AS3_NN(SwfPlace *, e), AS3_NN(SwfPlace *, e)->filters, NULL);
	if ((flags & 32) != 0) {
		k = SwfFrames_find(self->_filtered, at);
		if (any_is_null(List_get(self->_filters, k))) {
			_t24 = self->_filters, _t25 = k, _t26 = ((SwfTimeline_inited ? (void)0 : SwfTimeline_static_init()), SwfTimeline_readFilters(b)), List_set(_t24, _t25, any_obj(_t26));
		}
		AS3_STORE_FIELD(As3List *, AS3_NN(SwfPlace *, e), AS3_NN(SwfPlace *, e)->filters, ((As3List *)List_getObj(self->_filters, k)));
		return AS3_INT(List_getNum(self->_after, k));
	}
	return (int32_t)(AS3_NN(As3Bytes *, b)->position);
	return 0;
}

int32_t SwfFrames_head(SwfFrames *self, SwfPlace *e, int32_t at)
{
	As3Bytes *b = NULL;
	int32_t flags = 0;
	SwfPlace *_t1;
	Number _t2;
	SwfPlace *_t3;
	int32_t _t4;
	Number _t5;
	SwfPlace *_t6;
	Number _t7;
	As3List *_t8;
	int32_t _t9;
	AS3_SELF(self);
	b = self->_bytes;
	AS3_NN(As3Bytes *, b)->position = AS3_UINT(at);
	AS3_NN(SwfPlace *, e)->at = at;
	_t1 = e, (_t2 = As3Bytes_readUnsignedShort(b), AS3_NN(SwfPlace *, _t1)->depth = AS3_INT(_t2), _t2);
	_t3 = e, (_t5 = (_t4 = self->_base, ((int64_t)_t4 + (As3Bytes_readUnsignedShort(b)))), AS3_NN(SwfPlace *, _t3)->id = AS3_INT(_t5), _t5);
	_t6 = e, (_t7 = As3Bytes_readUnsignedShort(b), AS3_NN(SwfPlace *, _t6)->key = AS3_INT(_t7), _t7);
	AS3_NN(As3Bytes *, b)->position = (uint32_t)(((int64_t)at + SwfFrames_HEAD));
	flags = (int32_t)(As3Bytes_readUnsignedByte(b));
	if ((flags & 1) != 0) {
		AS3_NN(As3Bytes *, b)->position = (uint32_t)(((int64_t)(AS3_NN(As3Bytes *, b)->position) + 32));
	}
	if ((flags & 2) != 0) {
		SwfFrames_skipText(b);
		SwfFrames_skipText(b);
	}
	if ((flags & 32) != 0) {
		return (_t8 = self->_after, _t9 = SwfFrames_find(self->_filtered, at), AS3_INT(List_getNum(_t8, _t9)));
	}
	return (int32_t)(uint32_t)(((int64_t)((int64_t)(AS3_NN(As3Bytes *, b)->position) + ((((flags & 4) != 0) ? 2 : 0))) + ((((flags & 8) != 0) ? 1 : 0))));
	return 0;
}

void SwfFrames_skipText(As3Bytes *b)
{
	int32_t bytes = 0;
	bytes = (int32_t)(As3Bytes_readUnsignedShort(b));
	AS3_NN(As3Bytes *, b)->position = (uint32_t)(((int64_t)(AS3_NN(As3Bytes *, b)->position) + bytes));
}

int32_t SwfFrames_find(As3List *places, int32_t at)
{
	int32_t lo = 0;
	int32_t hi = 0;
	int32_t mid = 0;
	lo = 0;
	hi = (int32_t)(uint32_t)(((int64_t)(AS3_NN(As3List *, places)->length) - 1));
	while (lo < hi) {
		mid = AS3_SAR((int32_t)(uint32_t)((((int64_t)lo + hi))), 1);
		if (AS3_INT(List_getNum(places, mid)) < at) {
			lo = (int32_t)(uint32_t)(((int64_t)mid + 1));
		} else {
			hi = mid;
		}
	}
	return lo;
	return 0;
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void SwfFrames_fields(SwfFrames *self)
{
	self->length = 0;
	self->clips = false;
	self->named = false;
	self->filtered = false;
	AS3_STORE_FIELD(As3Bytes *, self, self->_bytes, As3Bytes_new());
}

void SwfFrames_static_init(void)
{
}
