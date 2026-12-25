/* RegExp.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */
static As3DynSite _dx6; /* a dynamic access's site */

int32_t RegExp_RETRY;

static const As3GcRef RegExp_gcRefs[] = {
	{(uint16_t)offsetof(RegExp, _dyn), 0},
	{(uint16_t)offsetof(RegExp, source), 0},
	{(uint16_t)offsetof(RegExp, _tree), 0},
	{(uint16_t)offsetof(RegExp, _firstLit), 0},
	{(uint16_t)offsetof(RegExp, _names), 0},
	{(uint16_t)offsetof(RegExp, _code), 0},
	{(uint16_t)offsetof(RegExp, _classes), 0},
	{(uint16_t)offsetof(RegExp, _s), 0},
	{(uint16_t)offsetof(RegExp, _stack), 0},
	{(uint16_t)offsetof(RegExp, _reg), 0},
};
const As3Class RegExp_class = {
	"RegExp", NULL, NULL,
	.gcRefs = RegExp_gcRefs,
	.gcRefCount = 10,
};

RegExp *RegExp_new(Any re, Any flags)
{
	if (!RegExp_inited)
		RegExp_static_init();
	RegExp *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &RegExp_class;
	RegExp_fields((RegExp *)self);
	RegExp_ctor(self, re, flags);
	return self;
}

/* Flash (Ruffle's regexp_constr test): new RegExp() has the source "" (toString "//"); flags given when one */
/* RegExp is made from another, even "", are a TypeError #1100 (T_RegExpCtor) */
void RegExp_ctor(RegExp *self, Any re, Any flags)
{
	RegExp *r = NULL;
	const char *_t1;
	const char *_t2;
	if (as3_is(any_to_inst(re), &RegExp_class)) {
		r = AS3_AS(any_to_inst(re), RegExp);
		if (!any_strict_eq(flags, ANY_UNDEF)) {
			as3_throw(any_obj(TypeError_new("Error #1100: Cannot supply flags when constructing one RegExp from another.", 1100)));
		}
		_t1 = AS3_NN(RegExp *, r)->source, RegExp_init((RegExp *)self, _t1, RegExp_flagText((RegExp *)r));
	} else {
		_t2 = (any_strict_eq(re, ANY_UNDEF) ? "" : any_String(re)), RegExp_init((RegExp *)self, _t2, ((any_strict_eq(flags, ANY_UNDEF) || any_strict_eq(flags, any_obj(NULL))) ? "" : any_String(flags)));
	}
}

const char *RegExp_flagText(RegExp *self)
{
	AS3_SELF(self);
	return AS3_CAT(((self->global ? "g" : "")), ((self->ignoreCase ? "i" : "")), ((self->multiline ? "m" : "")), ((self->dotall ? "s" : "")), ((self->extended ? "x" : "")));
	return NULL;
}

void RegExp_init(RegExp *self, const char *pattern, const char *flags)
{
	RegExpParser *parser = NULL;
	As3List *seq = NULL;
	const char *lit = NULL;
	int32_t li = 0;
	AS3_SELF(self);
	AS3_STORE_FIELD(const char *, self, self->source, pattern);
	self->global = (as3_str_indexOf(AS3_NN(const char *, flags), "g", 0) >= 0);
	self->ignoreCase = (as3_str_indexOf(AS3_NN(const char *, flags), "i", 0) >= 0);
	self->multiline = (as3_str_indexOf(AS3_NN(const char *, flags), "m", 0) >= 0);
	self->dotall = (as3_str_indexOf(AS3_NN(const char *, flags), "s", 0) >= 0);
	self->extended = (as3_str_indexOf(AS3_NN(const char *, flags), "x", 0) >= 0);
	parser = RegExpParser_new(pattern, self->extended);
	AS3_STORE_FIELD(As3List *, self, self->_tree, AS3_NN(RegExpParser *, parser)->tree);
	self->_groups = AS3_NN(RegExpParser *, parser)->groups;
	AS3_STORE_FIELD(As3List *, self, self->_names, AS3_NN(RegExpParser *, parser)->names);
	self->_valid = !(AS3_NN(RegExpParser *, parser)->broken);
	self->_loops = 0;
	AS3_STORE_FIELD(As3List *, self, self->_classes, List_new());
	AS3_STORE_FIELD(As3List *, self, self->_code, Vector_make(List_newInts(), false));
	if (self->_valid) {
		RegExp_compileAlts((RegExp *)self, self->_tree);
		List_push(AS3_NN(As3List *, self->_code), any_num(0));
	}
	AS3_STORE_FIELD(const char *, self, self->_firstLit, NULL);
	self->_bolOnly = false;
	if ((int64_t)(List_length(AS3_NN(As3List *, self->_tree))) == (int64_t)1) {
		seq = ((As3List *)List_getObj(self->_tree, 0));
		if ((((int64_t)(List_length(AS3_NN(As3List *, seq))) > (int64_t)0) && !self->multiline) && any_eq(dyn_index_in(&RegExp_class, List_get(seq, 0), any_num(0)), any_num(4))) {
			self->_bolOnly = true;
		}
		if ((((!self->ignoreCase && ((int64_t)(List_length(AS3_NN(As3List *, seq))) > (int64_t)0)) && any_eq(dyn_index_in(&RegExp_class, List_get(seq, 0), any_num(0)), any_num(1))) && (any_to_num(dyn_index_in(&RegExp_class, List_get(seq, 0), any_num(1))) > 0)) && (any_to_num(dyn_index_in(&RegExp_class, List_get(seq, 0), any_num(1))) < 0x80)) {
			lit = "";
			for (li = 0; ((((int64_t)li < (int64_t)(List_length(AS3_NN(As3List *, seq)))) && any_eq(dyn_index_in(&RegExp_class, List_get(seq, li), any_num(0)), any_num(1))) && (any_to_num(dyn_index_in(&RegExp_class, List_get(seq, li), any_num(1))) > 0)) && (any_to_num(dyn_index_in(&RegExp_class, List_get(seq, li), any_num(1))) < 0x80); li++) {
				lit = AS3_CAT(lit, as3_fromCharCode(AS3_INT(any_to_num(dyn_index_in(&RegExp_class, List_get(seq, li), any_num(1))))));
			}
			AS3_STORE_FIELD(const char *, self, self->_firstLit, lit);
		}
	}
}

const char *RegExp_toString(RegExp *self)
{
	AS3_SELF(self);
	return AS3_CAT("/", self->source, "/", RegExp_flagText((RegExp *)self));
	return NULL;
}

/* ---- compiler: the node tree -> _code ------------------------------------------------------- */
/* The matcher ran over the tree by calling itself for every character: /^a*$/ on 32768 characters */
/* overflowed the stack (2026-12-19; the 3DS main stack is 1 MB). It now runs a flat program with its own */
/* stack of choices, so the depth no longer follows the length of the text (T_RegExpLong). */
/* Instructions (ints): */
/* 0 END                       the pattern (or the body of a look / atomic group) matched */
/* 1 CHAR code   2 ANY 0   3 CLASS index   4 FOLDED code      one character (two ints each) */
/* 5 BOL   6 EOL   7 WORDB   8 NWORDB */
/* 9 BACKREF group             10 SPLIT other (tries what follows first)   11 JUMP to */
/* 12 OPEN group                13 CLOSE group */
/* 14 RUN min max greedy, then one character instruction        a repeated single character */
/* 15 LOOP reg min max greedy exit, then 16 MORE reg min firstGroup lastGroup, the body, 11 JUMP to the LOOP */
/* 17 ENTER reg                a loop begins: no iteration yet */
/* 18 LOOK kind end minWidth maxWidth, then the body and 0 END    kind: 1 ahead 2 not ahead 3 behind 4 not behind 5 atomic */
void RegExp_add(RegExp *self, int32_t a, int32_t b)
{
	AS3_SELF(self);
	List_push(AS3_NN(As3List *, self->_code), any_num(a));
	List_push(AS3_NN(As3List *, self->_code), any_num(b));
}

void RegExp_compileAlts(RegExp *self, As3List *alts)
{
	As3List *ends = NULL;
	int32_t i = 0;
	int32_t split = 0;
	As3List *seq = NULL;
	int32_t j = 0;
	int32_t e = 0;
	AS3_SELF(self);
	ends = List_new();
	for (i = 0; (int64_t)i < (int64_t)(List_length(AS3_NN(As3List *, alts))); i++) {
		split = (-1);
		if ((int64_t)((int64_t)i + 1) < (int64_t)(List_length(AS3_NN(As3List *, alts)))) {
			split = (int32_t)(uint32_t)(((int64_t)(AS3_NN(As3List *, self->_code)->length) + 1));
			RegExp_add((RegExp *)self, 10, 0);
		}
		seq = ((As3List *)List_getObj(alts, i));
		for (j = 0; (int64_t)j < (int64_t)(List_length(AS3_NN(As3List *, seq))); j++) {
			RegExp_compileNode((RegExp *)self, ((As3List *)List_getObj(seq, j)));
		}
		if (split >= 0) {
			List_push(AS3_NN(As3List *, ends), any_num(((int64_t)(AS3_NN(As3List *, self->_code)->length) + 1)));
			RegExp_add((RegExp *)self, 11, 0);
			List_set(self->_code, split, any_num((int32_t)(AS3_NN(As3List *, self->_code)->length)));
		}
	}
	for (e = 0; (int64_t)e < (int64_t)(List_length(AS3_NN(As3List *, ends))); e++) {
		dyn_index_set_in(&RegExp_class, any_obj(self->_code), List_get(ends, e), any_num(AS3_NN(As3List *, self->_code)->length));
	}
}

void RegExp_compileNode(RegExp *self, As3List *node)
{
	int32_t k = 0;
	int32_t look = 0;
	AS3_SELF(self);
	k = AS3_INT(List_getNum(node, 0));
	if (k == 1) {
		if (self->ignoreCase) {
			RegExp_add((RegExp *)self, 4, ((UnicodeFold_inited ? (void)0 : UnicodeFold_static_init()), UnicodeFold_fold(AS3_INT(List_getNum(node, 1)))));
		} else {
			RegExp_add((RegExp *)self, 1, AS3_INT(List_getNum(node, 1)));
		}
	} else if (k == 2) {
		RegExp_add((RegExp *)self, 2, 0);
	} else if (k == 3) {
		RegExp_add((RegExp *)self, 3, (int32_t)(List_length(AS3_NN(As3List *, self->_classes))));
		List_push(AS3_NN(As3List *, self->_classes), any_obj(node));
	} else if ((k >= 4) && (k <= 7)) {
		List_push(AS3_NN(As3List *, self->_code), any_num((int32_t)(uint32_t)(((int64_t)k + 1))));
	} else if (k == 8) {
		RegExp_add((RegExp *)self, 9, AS3_INT(List_getNum(node, 1)));
	} else if (k == 9) {
		if (!any_eq(List_get(node, 3), any_num(0))) {
			look = (int32_t)(AS3_NN(As3List *, self->_code)->length);
			RegExp_add((RegExp *)self, 18, AS3_INT(List_getNum(node, 3)));
			RegExp_add((RegExp *)self, 0, RegExp_groupWidth((RegExp *)self, node, false));
			List_push(AS3_NN(As3List *, self->_code), any_num(RegExp_groupWidth((RegExp *)self, node, true)));
			RegExp_compileAlts((RegExp *)self, ((As3List *)List_getObj(node, 1)));
			List_push(AS3_NN(As3List *, self->_code), any_num(0));
			List_set(self->_code, (int32_t)(uint32_t)(((int64_t)look + 2)), any_num((int32_t)(AS3_NN(As3List *, self->_code)->length)));
		} else if (List_getNum(node, 2) >= 0) {
			RegExp_add((RegExp *)self, 12, AS3_INT(List_getNum(node, 2)));
			RegExp_compileAlts((RegExp *)self, ((As3List *)List_getObj(node, 1)));
			RegExp_add((RegExp *)self, 13, AS3_INT(List_getNum(node, 2)));
		} else {
			RegExp_compileAlts((RegExp *)self, ((As3List *)List_getObj(node, 1)));
		}
	} else if (k == 10) {
		RegExp_compileRepeat((RegExp *)self, node);
	}
}

void RegExp_compileRepeat(RegExp *self, As3List *node)
{
	As3List *atom = NULL;
	int32_t reg = 0;
	int32_t loop = 0;
	As3List *inside = NULL;
	AS3_SELF(self);
	atom = ((As3List *)List_getObj(node, 1));
	if (any_eq(List_get(node, 3), any_num(0))) {
		return;
	}
	if (List_getNum(atom, 0) <= 3) {
		RegExp_add((RegExp *)self, 14, AS3_INT(List_getNum(node, 2)));
		RegExp_add((RegExp *)self, AS3_INT(List_getNum(node, 3)), (any_to_bool(List_get(node, 4)) ? 1 : 0));
		RegExp_compileNode((RegExp *)self, atom);
		return;
	}
	reg = AS3_INT((((Number)self->_loops * 2) + ((Number)(((int64_t)self->_groups + 1)) * 3)));
	self->_loops++;
	RegExp_add((RegExp *)self, 17, reg);
	loop = (int32_t)(AS3_NN(As3List *, self->_code)->length);
	RegExp_add((RegExp *)self, 15, reg);
	RegExp_add((RegExp *)self, AS3_INT(List_getNum(node, 2)), AS3_INT(List_getNum(node, 3)));
	RegExp_add((RegExp *)self, (any_to_bool(List_get(node, 4)) ? 1 : 0), 0);
	RegExp_add((RegExp *)self, 16, reg);
	inside = RegExp_captureIndices((RegExp *)self, atom, List_new());
	List_push(AS3_NN(As3List *, self->_code), any_num(AS3_INT(List_getNum(node, 2))));
	RegExp_add((RegExp *)self, AS3_INT(any_to_num((((int64_t)(List_length(AS3_NN(As3List *, inside))) > (int64_t)0) ? List_get(inside, 0) : any_num(1)))), AS3_INT(any_to_num((((int64_t)(List_length(AS3_NN(As3List *, inside))) > (int64_t)0) ? List_getN(inside, (Number)(((int64_t)(List_length(AS3_NN(As3List *, inside))) - 1))) : any_num(0)))));
	RegExp_compileNode((RegExp *)self, atom);
	RegExp_add((RegExp *)self, 11, loop);
	List_set(self->_code, (int32_t)(uint32_t)(((int64_t)loop + 5)), any_num((int32_t)(AS3_NN(As3List *, self->_code)->length)));
}

/* the least or the most characters a node takes (-1: no limit), so that a look-behind tries only the starts */
/* that can end here */
int32_t RegExp_nodeWidth(RegExp *self, As3List *node, bool most)
{
	int32_t k = 0;
	int32_t one = 0;
	int32_t times = 0;
	AS3_SELF(self);
	k = AS3_INT(List_getNum(node, 0));
	if (k <= 3) {
		return 1;
	}
	if (k == 8) {
		return (most ? (-1) : 0);
	}
	if (k == 9) {
		return ((!any_eq(List_get(node, 3), any_num(0)) && !any_eq(List_get(node, 3), any_num(5))) ? 0 : RegExp_groupWidth((RegExp *)self, node, most));
	}
	if (k == 10) {
		one = RegExp_nodeWidth((RegExp *)self, ((As3List *)List_getObj(node, 1)), most);
		if (one == 0) {
			return 0;
		}
		times = AS3_INT(any_to_num((most ? List_get(node, 3) : List_get(node, 2))));
		return AS3_INT(((((one < 0) || (times < 0)) || (((times > 0) && (one > ((Number)0x3FFFFFFF / times))))) ? ((most ? (-1) : 0x3FFFFFFF)) : ((Number)one * times)));
	}
	return 0;
	return 0;
}

int32_t RegExp_groupWidth(RegExp *self, As3List *node, bool most)
{
	As3List *alts = NULL;
	int32_t out = 0;
	int32_t i = 0;
	int32_t sum = 0;
	int32_t j = 0;
	int32_t w = 0;
	AS3_SELF(self);
	alts = ((As3List *)List_getObj(node, 1));
	out = (-2);
	for (i = 0; (int64_t)i < (int64_t)(List_length(AS3_NN(As3List *, alts))); i++) {
		sum = 0;
		for (j = 0; (j < any_to_num(dyn_get_site(&_dx1, &RegExp_class, List_get(alts, i), "length"))) && (sum >= 0); j++) {
			w = RegExp_nodeWidth((RegExp *)self, ((As3List *)any_to_obj(dyn_index_in(&RegExp_class, List_get(alts, i), any_num(j)))), most);
			sum = AS3_INT(((w < 0) ? (-1) : (((sum > ((int64_t)0x3FFFFFFF - w)) ? ((most ? (-1) : 0x3FFFFFFF)) : (Number)(((int64_t)sum + w))))));
		}
		if (most && (sum < 0)) {
			return (-1);
		}
		if ((out == (-2)) || ((most ? (sum > out) : (sum < out)))) {
			out = sum;
		}
	}
	return out;
	return 0;
}

/* the capture group numbers inside a node, in order (a quantified atom resets them each time) */
As3List *RegExp_captureIndices(RegExp *self, As3List *node, As3List *out)
{
	As3List *alts = NULL;
	int32_t i = 0;
	int32_t j = 0;
	AS3_SELF(self);
	if (any_eq(List_get(node, 0), any_num(9))) {
		if (List_getNum(node, 2) >= 0) {
			List_push(AS3_NN(As3List *, out), List_get(node, 2));
		}
		alts = ((As3List *)List_getObj(node, 1));
		for (i = 0; (int64_t)i < (int64_t)(List_length(AS3_NN(As3List *, alts))); i++) {
			for (j = 0; j < any_to_num(dyn_get_site(&_dx2, &RegExp_class, List_get(alts, i), "length")); j++) {
				RegExp_captureIndices((RegExp *)self, ((As3List *)any_to_obj(dyn_index_in(&RegExp_class, List_get(alts, i), any_num(j)))), out);
			}
		}
	} else if (any_eq(List_get(node, 0), any_num(10))) {
		RegExp_captureIndices((RegExp *)self, ((As3List *)List_getObj(node, 1)), out);
	}
	return out;
	return NULL;
}

/* ---- matcher ------------------------------------------------------------------------------ */
bool RegExp_inClass(RegExp *self, As3List *node, int32_t c)
{
	As3List *r = NULL;
	bool hit = false;
	int32_t i = 0;
	int32_t f = 0;
	int32_t u = 0;
	int32_t lo = 0;
	int32_t hi = 0;
	bool whole = false;
	AS3_SELF(self);
	r = ((As3List *)List_getObj(node, 1));
	hit = false;
	for (i = 0; ((int64_t)i < (int64_t)(List_length(AS3_NN(As3List *, r)))) && !hit; i += 2) {
		if ((c >= List_getNum(r, i)) && (c <= any_to_num(List_getN(r, (Number)(((int64_t)i + 1)))))) {
			hit = true;
		} else if (self->ignoreCase) {
			f = ((UnicodeFold_inited ? (void)0 : UnicodeFold_static_init()), UnicodeFold_fold(c));
			/* the upper form of c too: a class written with capitals ([É]) and c lower case */
			u = AS3_INT((((c >= 97) && (c <= 122)) ? (Number)(((int64_t)c - 32)) : (((((c >= 224) && (c <= 254)) && (c != 247)) ? (Number)(((int64_t)c - 32)) : c))));
			/* and the range's own folded ends (Latin Extended-A: [Ā] takes ā), only when the range */
			/* folds as a whole (the same width): [@-Z] folds to 64..122, which would take [ \ ] ^ _ ` */
			lo = ((UnicodeFold_inited ? (void)0 : UnicodeFold_static_init()), UnicodeFold_fold(AS3_INT(List_getNum(r, i))));
			hi = ((UnicodeFold_inited ? (void)0 : UnicodeFold_static_init()), UnicodeFold_fold(AS3_INT(any_to_num(List_getN(r, (Number)(((int64_t)i + 1)))))));
			whole = (((int64_t)hi - lo) == (any_to_num(List_getN(r, (Number)(((int64_t)i + 1)))) - List_getNum(r, i)));
			if (((((f >= List_getNum(r, i)) && (f <= any_to_num(List_getN(r, (Number)(((int64_t)i + 1))))))) || (((u >= List_getNum(r, i)) && (u <= any_to_num(List_getN(r, (Number)(((int64_t)i + 1)))))))) || (((whole && (f >= lo)) && (f <= hi)))) {
				hit = true;
			}
		}
	}
	return !any_eq(any_bool(hit), List_get(node, 2));
	return false;
}

bool RegExp_isWord(RegExp *self, int32_t i)
{
	int32_t c = 0;
	AS3_SELF(self);
	if ((i < 0) || (i >= as3_strlen(AS3_NN(const char *, self->_s)))) {
		return false;
	}
	c = AS3_INT(as3_str_charCodeAt(AS3_NN(const char *, self->_s), i));
	return ((((((c >= 48) && (c <= 57))) || (((c >= 65) && (c <= 90)))) || (((c >= 97) && (c <= 122)))) || (c == 95));
	return false;
}

bool RegExp_isLineEnd(RegExp *self, int32_t c)
{
	AS3_SELF(self);
	return ((((c == 10) || (c == 13)) || (c == 0x2028)) || (c == 0x2029));
	return false;
}

/* does the character at pos fit the one-character instruction at pc? */
bool RegExp_one(RegExp *self, int32_t pc, int32_t pos)
{
	int32_t c = 0;
	int32_t op = 0;
	AS3_SELF(self);
	if (pos >= self->_len) {
		return false;
	}
	c = AS3_INT(as3_str_charCodeAt(AS3_NN(const char *, self->_s), pos));
	op = AS3_INT(List_getNum(self->_code, pc));
	if (op == 1) {
		return (c == AS3_INT(List_getNum(self->_code, (int32_t)(uint32_t)(((int64_t)pc + 1)))));
	}
	if (op == 4) {
		return ((c == AS3_INT(List_getNum(self->_code, (int32_t)(uint32_t)(((int64_t)pc + 1))))) || (((UnicodeFold_inited ? (void)0 : UnicodeFold_static_init()), UnicodeFold_fold(c)) == AS3_INT(List_getNum(self->_code, (int32_t)(uint32_t)(((int64_t)pc + 1))))));
	}
	if (op == 3) {
		return RegExp_inClass((RegExp *)self, ((As3List *)List_getObj(self->_classes, AS3_INT(List_getNum(self->_code, (int32_t)(uint32_t)(((int64_t)pc + 1)))))), c);
	}
	return (self->dotall || !(RegExp_isLineEnd((RegExp *)self, c)));
	return false;
}

void RegExp_push(RegExp *self, int32_t a, int32_t b)
{
	AS3_SELF(self);
	if ((int64_t)((int64_t)self->_sp + 2) > (int64_t)(AS3_NN(As3List *, self->_stack)->length)) {
		List_push(AS3_NN(As3List *, self->_stack), any_num(a));
		List_push(AS3_NN(As3List *, self->_stack), any_num(b));
	} else {
		List_set(self->_stack, self->_sp, any_num(a));
		List_set(self->_stack, (int32_t)(uint32_t)(((int64_t)self->_sp + 1)), any_num(b));
	}
	self->_sp += 2;
}

void RegExp_setReg(RegExp *self, int32_t r, int32_t v)
{
	AS3_SELF(self);
	RegExp_push((RegExp *)self, (int32_t)(uint32_t)(((int64_t)(-1) - r)), AS3_INT(List_getNum(self->_reg, r)));
	List_set(self->_reg, r, any_num(v));
}

/* drops the choices above base and keeps the register values to give back (a look that matched, an atomic group) */
void RegExp_cut(RegExp *self, int32_t base)
{
	As3List *keep = NULL;
	int32_t i = 0;
	AS3_SELF(self);
	keep = List_new();
	while (self->_sp > base) {
		self->_sp -= 2;
		if (AS3_INT(List_getNum(self->_stack, self->_sp)) <= RegExp_RETRY) {
			self->_sp -= 2;
		} else if (AS3_INT(List_getNum(self->_stack, self->_sp)) < 0) {
			List_pushAll(AS3_NN(As3List *, keep), 2, (Any[]){any_num(AS3_INT(List_getNum(self->_stack, self->_sp))), any_num(AS3_INT(List_getNum(self->_stack, (int32_t)(uint32_t)(((int64_t)self->_sp + 1)))))});
		}
	}
	for (i = (int32_t)(uint32_t)(((int64_t)(List_length(AS3_NN(As3List *, keep))) - 2)); i >= 0; i -= 2) {
		RegExp_push((RegExp *)self, AS3_INT(List_getNum(keep, i)), AS3_INT(any_to_num(List_getN(keep, (Number)(((int64_t)i + 1))))));
	}
}

/* gives every register changed above base its value back */
void RegExp_undo(RegExp *self, int32_t base)
{
	AS3_SELF(self);
	while (self->_sp > base) {
		self->_sp -= 2;
		if (AS3_INT(List_getNum(self->_stack, self->_sp)) <= RegExp_RETRY) {
			self->_sp -= 2;
		} else if (AS3_INT(List_getNum(self->_stack, self->_sp)) < 0) {
			List_set(self->_reg, (int32_t)(uint32_t)(((int64_t)(-1) - (AS3_INT(List_getNum(self->_stack, self->_sp))))), any_num(AS3_INT(List_getNum(self->_stack, (int32_t)(uint32_t)(((int64_t)self->_sp + 1))))));
		}
	}
}

/* runs the program from pc at pos until END: the end position, or -1. Calls itself only for a look or an */
/* atomic group, so the depth is that of the pattern. target: where a look-behind has to end (else -1) */
int32_t RegExp_go(RegExp *self, int32_t pc, int32_t pos, int32_t target)
{
	int32_t base = 0;
	bool ok = false;
	int32_t op = 0;
	int32_t min = 0;
	int32_t max = 0;
	int32_t limit = 0;
	int32_t least = 0;
	bool greedy = false;
	int32_t stop = 0;
	int32_t g = 0;
	int32_t count = 0;
	int32_t r = 0;
	int32_t done = 0;
	int32_t c = 0;
	int32_t b = 0;
	const char *text = NULL;
	const char *here = NULL;
	int32_t kind = 0;
	int32_t before = 0;
	int32_t end = 0;
	int32_t last = 0;
	int32_t from = 0;
	int32_t a = 0;
	int32_t v = 0;
	int32_t edge = 0;
	AS3_SELF(self);
	base = self->_sp;
	while (true) {
		ok = true;
		op = AS3_INT(List_getNum(self->_code, pc));
		if (op <= 4) {
			if (op == 0) {
				if ((target < 0) || (pos == target)) {
					return pos;
				}
				ok = false;
			} else {
				ok = RegExp_one((RegExp *)self, pc, pos);
				pos++;
				pc += 2;
			}
		} else if (op == 14) {
			min = AS3_INT(List_getNum(self->_code, (int32_t)(uint32_t)(((int64_t)pc + 1))));
			max = AS3_INT(List_getNum(self->_code, (int32_t)(uint32_t)(((int64_t)pc + 2))));
			limit = AS3_INT((((max < 0) || (max > ((int64_t)self->_len - pos))) ? self->_len : (Number)(((int64_t)pos + max))));
			least = (int32_t)(uint32_t)(((int64_t)pos + min));
			greedy = (AS3_INT(List_getNum(self->_code, (int32_t)(uint32_t)(((int64_t)pc + 3)))) == 1);
			stop = (greedy ? limit : least);
			if (least > self->_len) {
				ok = false;
			} else {
				while ((pos < stop) && RegExp_one((RegExp *)self, (int32_t)(uint32_t)(((int64_t)pc + 4)), pos)) {
					pos++;
				}
				if (pos < least) {
					ok = false;
				} else {
					if (greedy ? (pos > least) : (pos < limit)) {
						RegExp_push((RegExp *)self, (greedy ? least : limit), 0);
						RegExp_push((RegExp *)self, (int32_t)(uint32_t)(((int64_t)RegExp_RETRY - pc)), pos);
					}
					pc += 6;
				}
			}
		} else if (op == 10) {
			RegExp_push((RegExp *)self, AS3_INT(List_getNum(self->_code, (int32_t)(uint32_t)(((int64_t)pc + 1)))), pos);
			pc += 2;
		} else if (op == 11) {
			pc = AS3_INT(List_getNum(self->_code, (int32_t)(uint32_t)(((int64_t)pc + 1))));
		} else if (op == 12) {
			RegExp_setReg((RegExp *)self, AS3_INT((((Number)(((int64_t)self->_groups + 1)) * 2) + AS3_INT(List_getNum(self->_code, (int32_t)(uint32_t)(((int64_t)pc + 1)))))), pos);
			pc += 2;
		} else if (op == 13) {
			g = AS3_INT(List_getNum(self->_code, (int32_t)(uint32_t)(((int64_t)pc + 1))));
			RegExp_setReg((RegExp *)self, AS3_INT(((Number)g * 2)), AS3_INT(List_getNum(self->_reg, AS3_INT((((Number)(((int64_t)self->_groups + 1)) * 2) + g)))));
			RegExp_setReg((RegExp *)self, AS3_INT((((Number)g * 2) + 1)), pos);
			pc += 2;
		} else if (op == 17) {
			RegExp_setReg((RegExp *)self, AS3_INT(List_getNum(self->_code, (int32_t)(uint32_t)(((int64_t)pc + 1)))), 0);
			RegExp_setReg((RegExp *)self, (int32_t)(uint32_t)(((int64_t)(AS3_INT(List_getNum(self->_code, (int32_t)(uint32_t)(((int64_t)pc + 1))))) + 1)), (-1));
			pc += 2;
		} else if (op == 15) {
			count = AS3_INT(List_getNum(self->_reg, AS3_INT(List_getNum(self->_code, (int32_t)(uint32_t)(((int64_t)pc + 1))))));
			if (count < AS3_INT(List_getNum(self->_code, (int32_t)(uint32_t)(((int64_t)pc + 2))))) {
				pc += 6;
			} else if ((((AS3_INT(List_getNum(self->_code, (int32_t)(uint32_t)(((int64_t)pc + 3)))) < 0) || (count < AS3_INT(List_getNum(self->_code, (int32_t)(uint32_t)(((int64_t)pc + 3))))))) && (pos != AS3_INT(List_getNum(self->_reg, (int32_t)(uint32_t)(((int64_t)(AS3_INT(List_getNum(self->_code, (int32_t)(uint32_t)(((int64_t)pc + 1))))) + 1)))))) {
				/* an empty step does not repeat */
				if (AS3_INT(List_getNum(self->_code, (int32_t)(uint32_t)(((int64_t)pc + 4)))) == 1) {
					RegExp_push((RegExp *)self, AS3_INT(List_getNum(self->_code, (int32_t)(uint32_t)(((int64_t)pc + 5)))), pos);
					pc += 6;
				} else {
					RegExp_push((RegExp *)self, (int32_t)(uint32_t)(((int64_t)pc + 6)), pos);
					pc = AS3_INT(List_getNum(self->_code, (int32_t)(uint32_t)(((int64_t)pc + 5))));
				}
			} else {
				pc = AS3_INT(List_getNum(self->_code, (int32_t)(uint32_t)(((int64_t)pc + 5))));
			}
		} else if (op == 16) {
			r = AS3_INT(List_getNum(self->_code, (int32_t)(uint32_t)(((int64_t)pc + 1))));
			done = AS3_INT(List_getNum(self->_reg, r));
			RegExp_setReg((RegExp *)self, (int32_t)(uint32_t)(((int64_t)r + 1)), ((done < AS3_INT(List_getNum(self->_code, (int32_t)(uint32_t)(((int64_t)pc + 2))))) ? (-1) : pos));
			RegExp_setReg((RegExp *)self, r, (int32_t)(uint32_t)(((int64_t)done + 1)));
			for (c = AS3_INT(List_getNum(self->_code, (int32_t)(uint32_t)(((int64_t)pc + 3)))); c <= AS3_INT(List_getNum(self->_code, (int32_t)(uint32_t)(((int64_t)pc + 4)))); c++) {
				/* the groups inside begin again (ECMA-262) */
				if (AS3_INT(List_getNum(self->_reg, AS3_INT(((Number)c * 2)))) >= 0) {
					RegExp_setReg((RegExp *)self, AS3_INT(((Number)c * 2)), (-1));
				}
			}
			pc += 5;
		} else if (op == 5) {
			ok = ((pos == 0) || ((self->multiline && RegExp_isLineEnd((RegExp *)self, AS3_INT(as3_str_charCodeAt(AS3_NN(const char *, self->_s), (Number)(((int64_t)pos - 1))))))));
			pc++;
		} else if (op == 6) {
			ok = ((pos == self->_len) || ((self->multiline && RegExp_isLineEnd((RegExp *)self, AS3_INT(as3_str_charCodeAt(AS3_NN(const char *, self->_s), pos))))));
			pc++;
		} else if ((op == 7) || (op == 8)) {
			ok = (((RegExp_isWord((RegExp *)self, (int32_t)(uint32_t)(((int64_t)pos - 1))) != RegExp_isWord((RegExp *)self, pos))) == ((op == 7)));
			pc++;
		} else if (op == 9) {
			b = AS3_INT(List_getNum(self->_code, (int32_t)(uint32_t)(((int64_t)pc + 1))));
			if ((b <= self->_groups) && (AS3_INT(List_getNum(self->_reg, AS3_INT(((Number)b * 2)))) >= 0)) {
				text = as3_str_substring(AS3_NN(const char *, self->_s), AS3_INT(List_getNum(self->_reg, AS3_INT(((Number)b * 2)))), AS3_INT(List_getNum(self->_reg, AS3_INT((((Number)b * 2) + 1)))));
				here = as3_str_substr(AS3_NN(const char *, self->_s), pos, as3_strlen(AS3_NN(const char *, text)));
				ok = (self->ignoreCase ? ((UnicodeFold_inited ? (void)0 : UnicodeFold_static_init()), UnicodeFold_sameFolded(here, text)) : as3_streq(here, text));
				pos += as3_strlen(AS3_NN(const char *, text));
			}
			pc += 2;
		} else {
			/* 18 LOOK */
			kind = AS3_INT(List_getNum(self->_code, (int32_t)(uint32_t)(((int64_t)pc + 1))));
			before = self->_sp;
			end = (-1);
			if ((kind == 3) || (kind == 4)) {
				last = AS3_INT((((AS3_INT(List_getNum(self->_code, (int32_t)(uint32_t)(((int64_t)pc + 4)))) < 0) || (AS3_INT(List_getNum(self->_code, (int32_t)(uint32_t)(((int64_t)pc + 4)))) > pos)) ? 0 : (Number)(((int64_t)pos - (AS3_INT(List_getNum(self->_code, (int32_t)(uint32_t)(((int64_t)pc + 4)))))))));
				for (from = (int32_t)(uint32_t)(((int64_t)pos - (AS3_INT(List_getNum(self->_code, (int32_t)(uint32_t)(((int64_t)pc + 3))))))); (from >= last) && (end < 0); from--) {
					end = RegExp_go((RegExp *)self, (int32_t)(uint32_t)(((int64_t)pc + 5)), from, pos);
				}
			} else {
				end = RegExp_go((RegExp *)self, (int32_t)(uint32_t)(((int64_t)pc + 5)), pos, (-1));
			}
			if ((kind == 2) || (kind == 4)) {
				RegExp_undo((RegExp *)self, before);
				ok = (end < 0);
			} else {
				ok = (end >= 0);
				if (ok) {
					RegExp_cut((RegExp *)self, before);
				}
				if (kind == 5) {
					pos = end;
				}
			}
			pc = AS3_INT(List_getNum(self->_code, (int32_t)(uint32_t)(((int64_t)pc + 2))));
		}
		/* ADAPTATION: a pattern that keeps this many choices gives up (no match) instead of taking all the memory */
		/* of a 3DS. Flash's own PCRE has a limit of the same kind. */
		if (self->_sp > 0x100000) {
			self->_gaveUp = true;
		}
		if (self->_gaveUp) {
			RegExp_undo((RegExp *)self, base);
			return (-1);
		}
		if (ok) {
			continue;
		}
		/* back to the newest choice */
		while (true) {
			if (self->_sp <= base) {
				return (-1);
			}
			self->_sp -= 2;
			a = AS3_INT(List_getNum(self->_stack, self->_sp));
			v = AS3_INT(List_getNum(self->_stack, (int32_t)(uint32_t)(((int64_t)self->_sp + 1))));
			if ((a < 0) && (a > RegExp_RETRY)) {
				List_set(self->_reg, (int32_t)(uint32_t)(((int64_t)(-1) - a)), any_num(v));
				continue;
			}
			pc = a;
			pos = v;
			if (a <= RegExp_RETRY) {
				a = (int32_t)(uint32_t)(((int64_t)RegExp_RETRY - a));
				edge = AS3_INT(List_getNum(self->_stack, (int32_t)(uint32_t)(((int64_t)self->_sp - 2))));
				self->_sp -= 2;
				if (AS3_INT(List_getNum(self->_code, (int32_t)(uint32_t)(((int64_t)a + 3)))) == 1) {
					pos--;
					if (pos > edge) {
						self->_sp += 2;
						RegExp_push((RegExp *)self, (int32_t)(uint32_t)(((int64_t)RegExp_RETRY - a)), pos);
					}
				} else {
					if (!(RegExp_one((RegExp *)self, (int32_t)(uint32_t)(((int64_t)a + 4)), pos))) {
						continue;
					}
					pos++;
					if (pos < edge) {
						self->_sp += 2;
						RegExp_push((RegExp *)self, (int32_t)(uint32_t)(((int64_t)RegExp_RETRY - a)), pos);
					}
				}
				pc = (int32_t)(uint32_t)(((int64_t)a + 6));
			}
			break;
		}
	}
	return (-1);
	return 0;
}

/* the first match at or after `from`: [start, end, caps] or null */
As3List *RegExp_run(RegExp *self, const char *s, int32_t from)
{
	int32_t registers = 0;
	int32_t i = 0;
	As3List *found = NULL;
	int32_t endStart = 0;
	int32_t start = 0;
	int32_t hit = 0;
	int32_t end = 0;
	As3List *caps = NULL;
	int32_t g = 0;
	AS3_SELF(self);
	if (!self->_valid || ((self->_bolOnly && (from > 0)))) {
		return NULL;
	}
	AS3_STORE_FIELD(const char *, self, self->_s, s);
	self->_len = as3_strlen(AS3_NN(const char *, s));
	self->_sp = 0;
	self->_gaveUp = false;
	if (self->_stack == NULL) {
		AS3_STORE_FIELD(As3List *, self, self->_stack, Vector_make(List_newInts(), false));
	}
	registers = AS3_INT((((Number)(((int64_t)self->_groups + 1)) * 3) + ((Number)self->_loops * 2)));
	if (self->_reg == NULL) {
		AS3_STORE_FIELD(As3List *, self, self->_reg, Vector_make(List_filledInts(registers, any_num(0)), false));
	}
	for (i = 0; i < registers; i++) {
		List_set(self->_reg, i, any_num((-1)));
	}
	found = NULL;
	endStart = (self->_bolOnly ? 0 : self->_len);
	for (start = ((from < 0) ? 0 : from); (start <= endStart) && !self->_gaveUp; start++) {
		if (self->_firstLit != NULL) {
			hit = as3_str_indexOf(AS3_NN(const char *, s), self->_firstLit, start);
			if ((hit < 0) || (hit > endStart)) {
				break;
			}
			start = hit;
		}
		end = RegExp_go((RegExp *)self, 0, start, (-1));
		if (end >= 0) {
			caps = LIST(any_obj(NULL));
			for (g = 1; g <= self->_groups; g++) {
				List_push(AS3_NN(As3List *, caps), any_obj(((AS3_INT(List_getNum(self->_reg, AS3_INT(((Number)g * 2)))) < 0) ? NULL : LIST_NUMS(AS3_INT(List_getNum(self->_reg, AS3_INT(((Number)g * 2)))), AS3_INT(List_getNum(self->_reg, AS3_INT((((Number)g * 2) + 1))))))));
			}
			found = LIST(any_num(start), any_num(end), any_obj(caps));
			break;
		}
	}
	if ((int64_t)(AS3_NN(As3List *, self->_stack)->length) > (int64_t)1024) {
		/* a long text's choices do not stay with the RegExp */
		AS3_STORE_FIELD(As3List *, self, self->_stack, NULL);
	}
	return found;
	return NULL;
}

As3List *RegExp_result(RegExp *self, const char *s, As3List *m)
{
	As3List *out = NULL;
	int32_t g = 0;
	As3List *c = NULL;
	int32_t n = 0;
	AS3_SELF(self);
	out = LIST(any_str(as3_str_substring(AS3_NN(const char *, s), List_getNum(m, 0), List_getNum(m, 1))));
	for (g = 1; g <= self->_groups; g++) {
		c = ((As3List *)any_to_obj(dyn_index_in(&RegExp_class, List_get(m, 2), any_num(g))));
		List_push(AS3_NN(As3List *, out), ((c == NULL) ? ANY_UNDEF : any_str(as3_str_substring(AS3_NN(const char *, s), List_getNum(c, 0), List_getNum(c, 1)))));
	}
	/* as Flash (and ECMA-262): the match Array also has the match's place and the input */
	dyn_set_site(&_dx3, &RegExp_class, any_obj(out), "index", List_get(m, 0));
	dyn_set_site(&_dx4, &RegExp_class, any_obj(out), "input", any_str(s));
	/* and each named group under its name (Flash: /(?P<year>\d+)/ gives result.year) */
	for (n = 0; (int64_t)n < (int64_t)(List_length(AS3_NN(As3List *, self->_names))); n += 2) {
		dyn_index_set_in(&RegExp_class, any_obj(out), List_get(self->_names, n), List_index_in(&RegExp_class, out, List_getN(self->_names, (Number)(((int64_t)n + 1)))));
	}
	return out;
	return NULL;
}

/* ---- AS3 API -------------------------------------------------------------------------------- */
Any RegExp_exec(RegExp *self, const char *str)
{
	int32_t from = 0;
	As3List *m = NULL;
	AS3_SELF(self);
	if (str == NULL) {
		str = "null";
	}
	from = (self->global ? self->lastIndex : 0);
	if (from > as3_strlen(AS3_NN(const char *, str))) {
		self->lastIndex = 0;
		return any_obj(NULL);
	}
	m = RegExp_run((RegExp *)self, str, from);
	if (m == NULL) {
		if (self->global) {
			self->lastIndex = 0;
		}
		return any_obj(NULL);
	}
	if (self->global) {
		self->lastIndex = AS3_INT(any_to_num((any_eq(List_get(m, 1), List_get(m, 0)) ? any_add(List_get(m, 1), any_num(1)) : List_get(m, 1))));
	}
	return any_obj(RegExp_result((RegExp *)self, str, m));
	return ANY_NULL;
}

bool RegExp_test(RegExp *self, const char *str)
{
	AS3_SELF(self);
	return !any_is_null(RegExp_exec((RegExp *)self, str));
	return false;
}

/* String.match(re) */
As3List *RegExp_stringMatch(const char *s, RegExp *re)
{
	Any one = ANY_NULL;
	As3List *all = NULL;
	int32_t from = 0;
	As3List *m = NULL;
	if (!(AS3_NN(RegExp *, re)->global)) {
		one = RegExp_exec((RegExp *)re, s);
		return (any_is_null(one) ? NULL : (As3List *)as3_as(any_to_inst(one), &As3List_class));
	}
	all = List_new();
	from = 0;
	while (from <= as3_strlen(AS3_NN(const char *, s))) {
		m = RegExp_run((RegExp *)re, s, from);
		if (m == NULL) {
			break;
		}
		List_push(AS3_NN(As3List *, all), any_str(as3_str_substring(AS3_NN(const char *, s), List_getNum(m, 0), List_getNum(m, 1))));
		from = AS3_INT(any_to_num(((List_getNum(m, 1) > List_getNum(m, 0)) ? List_get(m, 1) : any_add(List_get(m, 1), any_num(1)))));
	}
	AS3_NN(RegExp *, re)->lastIndex = 0;
	return all;
	/* an empty Array, not null, when nothing matched (Flash: Ruffle string.rs) */
	return NULL;
}

/* String.search(re) */
int32_t RegExp_stringSearch(const char *s, RegExp *re)
{
	As3List *m = NULL;
	m = RegExp_run((RegExp *)re, s, 0);
	return AS3_INT(any_to_num(((m == NULL) ? any_num((-1)) : List_get(m, 0))));
	return 0;
}

/* String.replace(re, String with $& $1..$99 $` $' $$ | Function(match, groups..., index, input)) */
const char *RegExp_stringReplace(const char *s, RegExp *re, Any repl)
{
	const char *out = NULL;
	int32_t from = 0;
	int32_t last = 0;
	As3List *m = NULL;
	As3List *r = NULL;
	As3List *args = NULL;
	int32_t ai = 0;
	const char *_t1;
	out = "";
	from = 0;
	last = 0;
	while (from <= as3_strlen(AS3_NN(const char *, s))) {
		m = RegExp_run((RegExp *)re, s, from);
		if (m == NULL) {
			break;
		}
		out = AS3_CAT(out, as3_str_substring(AS3_NN(const char *, s), last, List_getNum(m, 0)));
		r = RegExp_result((RegExp *)re, s, m);
		if (as3_is(any_to_inst(repl), &As3Closure_class)) {
			args = List_slice(AS3_NN(As3List *, r), 0, 16777215);
			/* Flash (AVM2) passes "" for unmatched capture groups to function replacers. */
			for (ai = 1; (int64_t)ai < (int64_t)(List_length(AS3_NN(As3List *, args))); ai++) {
				if (any_strict_eq(List_get(args, ai), ANY_UNDEF)) {
					List_set(args, ai, any_str(""));
				}
			}
			List_pushAll(AS3_NN(As3List *, args), 2, (Any[]){List_get(m, 0), any_str(s)});
			out = AS3_CAT(out, any_String(dyn_callv_site(&_dx5, &RegExp_class, (as3_as_value(repl, any_class(&As3Closure_class))), "apply", 2, (Any[]){any_obj(NULL), any_obj(args)})));
		} else {
			out = AS3_CAT(out, (_t1 = any_String(repl), RegExp_expand(_t1, r, s, AS3_INT(List_getNum(m, 0)), AS3_INT(List_getNum(m, 1)))));
		}
		last = AS3_INT(List_getNum(m, 1));
		if (!(AS3_NN(RegExp *, re)->global)) {
			break;
		}
		from = AS3_INT(any_to_num(((List_getNum(m, 1) > List_getNum(m, 0)) ? List_get(m, 1) : any_add(List_get(m, 1), any_num(1)))));
		if (any_eq(List_get(m, 1), List_get(m, 0)) && (List_getNum(m, 0) < as3_strlen(AS3_NN(const char *, s)))) {
			out = AS3_CAT(out, as3_str_charAt(AS3_NN(const char *, s), List_getNum(m, 0)));
			last = AS3_INT(any_to_num(any_add(List_get(m, 0), any_num(1))));
		}
	}
	AS3_NN(RegExp *, re)->lastIndex = 0;
	return AS3_CAT(out, as3_str_substring(AS3_NN(const char *, s), last, 0x7fffffff));
	return NULL;
}

const char *RegExp_expand(const char *t, As3List *r, const char *s, int32_t start, int32_t end)
{
	const char *out = NULL;
	int32_t i = 0;
	const char *c = NULL;
	const char *d = NULL;
	int32_t n = 0;
	int32_t len = 0;
	As3StrOwn out_own = {0};
	out = "";
	for (i = 0; i < as3_strlen(AS3_NN(const char *, t)); i++) {
		c = as3_str_charAt(AS3_NN(const char *, t), i);
		if (!as3_streq(c, "$") || (((int64_t)i + 1) >= as3_strlen(AS3_NN(const char *, t)))) {
			out = AS3_CAT_OWN(&out_own, out, c);
			continue;
		}
		d = as3_str_charAt(AS3_NN(const char *, t), (Number)(((int64_t)i + 1)));
		if (as3_streq(d, "$")) {
			out = AS3_CAT_OWN(&out_own, out, "$");
			i++;
		} else if (as3_streq(d, "&")) {
			out = AS3_CAT(as3_str_add_any(out, List_get(r, 0)));
			i++;
		} else if (as3_streq(d, "`")) {
			out = AS3_CAT_OWN(&out_own, out, as3_str_substring(AS3_NN(const char *, s), 0, start));
			i++;
		} else if (as3_streq(d, "'")) {
			out = AS3_CAT_OWN(&out_own, out, as3_str_substring(AS3_NN(const char *, s), end, 0x7fffffff));
			i++;
		} else if ((as3_str_compare(d, "0") >= 0) && (as3_str_compare(d, "9") <= 0)) {
			n = AS3_INT(as3_str_num(d));
			len = 1;
			if ((((((int64_t)i + 2) < as3_strlen(AS3_NN(const char *, t))) && (as3_str_compare(as3_str_charAt(AS3_NN(const char *, t), (Number)(((int64_t)i + 2))), "0") >= 0)) && (as3_str_compare(as3_str_charAt(AS3_NN(const char *, t), (Number)(((int64_t)i + 2))), "9") <= 0)) && ((int64_t)(AS3_INT(as3_str_num(as3_str_substr(AS3_NN(const char *, t), (Number)(((int64_t)i + 1)), 2)))) < (int64_t)(List_length(AS3_NN(As3List *, r))))) {
				n = AS3_INT(as3_str_num(as3_str_substr(AS3_NN(const char *, t), (Number)(((int64_t)i + 1)), 2)));
				len = 2;
			}
			if ((n > 0) && ((int64_t)n < (int64_t)(List_length(AS3_NN(As3List *, r))))) {
				out = AS3_CAT(as3_str_add_any(out, (any_strict_eq(List_get(r, n), ANY_UNDEF) ? any_str("") : List_get(r, n))));
				i += len;
			} else {
				out = AS3_CAT_OWN(&out_own, out, c);
			}
		} else {
			out = AS3_CAT_OWN(&out_own, out, c);
		}
	}
	return out;
	return NULL;
}

/* String.split(re, limit) */
/* Flash's split with a RegExp (avmplus RegExpObject::split and StringClass::_split; Ruffle's regexp.rs split, */
/* which SWFRecomp-CC's avm2_regexp.c ports, agrees on Ruffle's string_split test): the scan stops at the */
/* first match of nothing, wherever it is, so a match of nothing never splits ("abc".split(/x* /) and */
/* "abc".split(/(?=b)/) are ["abc"]); an empty source splits every character; an empty String is [""] */
/* whatever the RegExp; and the limit stops the captures of one match but not the scan, so */
/* "aXXbXXc".split(/(X)X/, 2) has 3 pieces, as in Flash (T_SplitRegExp) */
As3List *RegExp_stringSplit(const char *s, RegExp *re, uint32_t limit)
{
	As3List *out = NULL;
	int32_t i = 0;
	int32_t start = 0;
	As3List *m = NULL;
	int32_t g = 0;
	out = List_new();
	if ((int64_t)limit == (int64_t)0) {
		return out;
	}
	if (as3_strlen(AS3_NN(const char *, s)) == 0) {
		return LIST(any_str(""));
	}
	if (as3_strlen(AS3_NN(const char *, AS3_NN(RegExp *, re)->source)) == 0) {
		for (i = 0; (i < as3_strlen(AS3_NN(const char *, s))) && (List_length(AS3_NN(As3List *, out)) < limit); i++) {
			List_push(AS3_NN(As3List *, out), any_str(as3_str_charAt(AS3_NN(const char *, s), i)));
		}
		return out;
	}
	start = 0;
	while (true) {
		m = RegExp_run((RegExp *)re, s, start);
		if ((m == NULL) || any_eq(List_get(m, 1), List_get(m, 0))) {
			break;
		}
		List_push(AS3_NN(As3List *, out), any_str(as3_str_substring(AS3_NN(const char *, s), start, List_getNum(m, 0))));
		if (List_length(AS3_NN(As3List *, out)) >= limit) {
			break;
		}
		for (g = 1; g < any_to_num(dyn_get_site(&_dx6, &RegExp_class, List_get(m, 2), "length")); g++) {
			List_push(AS3_NN(As3List *, out), (any_is_null(dyn_index_in(&RegExp_class, List_get(m, 2), any_num(g))) ? ANY_UNDEF : any_str(as3_str_substring(AS3_NN(const char *, s), any_to_num(dyn_index_in(&RegExp_class, dyn_index_in(&RegExp_class, List_get(m, 2), any_num(g)), any_num(0))), any_to_num(dyn_index_in(&RegExp_class, dyn_index_in(&RegExp_class, List_get(m, 2), any_num(g)), any_num(1)))))));
			if (List_length(AS3_NN(As3List *, out)) >= limit) {
				break;
			}
		}
		start = AS3_INT(List_getNum(m, 1));
	}
	if (List_length(AS3_NN(As3List *, out)) < limit) {
		List_push(AS3_NN(As3List *, out), any_str(as3_str_substring(AS3_NN(const char *, s), start, 0x7fffffff)));
	}
	return out;
	return NULL;
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void RegExp_fields(RegExp *self)
{
	self->lastIndex = 0;
	self->_groups = 0;
	AS3_STORE_FIELD(const char *, self, self->_firstLit, NULL);
	self->_bolOnly = false;
	self->_valid = true;
	self->_loops = 0;
	self->_len = 0;
	self->_sp = 0;
	self->_gaveUp = false;
}

bool RegExp_inited;
void RegExp_static_init(void)
{
	if (RegExp_inited)
		return;
	RegExp_inited = true;
	RegExp_RETRY = AS3_INT((-(Number)0x40000000));
}
