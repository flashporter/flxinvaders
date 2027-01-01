/* flash/text/StyleSheet.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */
static As3DynSite _dx6; /* a dynamic access's site */
static As3DynSite _dx7; /* a dynamic access's site */
static As3DynSite _dx8; /* a dynamic access's site */
static As3DynSite _dx9; /* a dynamic access's site */
static As3DynSite _dx10; /* a dynamic access's site */
static As3DynSite _dx11; /* a dynamic access's site */
static As3DynSite _dx12; /* a dynamic access's site */
static As3DynSite _dx13; /* a dynamic access's site */
static As3DynSite _dx14; /* a dynamic access's site */
static As3DynSite _dx15; /* a dynamic access's site */
static As3DynSite _dx16; /* a dynamic access's site */
static As3DynSite _dx17; /* a dynamic access's site */
static As3DynSite _dx18; /* a dynamic access's site */
static As3DynSite _dx19; /* a dynamic access's site */
static As3DynSite _dx20; /* a dynamic access's site */
static As3DynSite _dx21; /* a dynamic access's site */
static As3DynSite _dx22; /* a dynamic access's site */
static As3DynSite _dx23; /* a dynamic access's site */
static As3DynSite _dx24; /* a dynamic access's site */
static As3DynSite _dx25; /* a dynamic access's site */
static As3DynSite _dx26; /* a dynamic access's site */
static As3DynSite _dx27; /* a dynamic access's site */

static const GameVT StyleSheet_gvt = {
	.EventDispatcher_addEventListener = (void *)EventDispatcher_addEventListener,
	.EventDispatcher_removeEventListener = (void *)EventDispatcher_removeEventListener,
	.EventDispatcher_eventParent = (void *)EventDispatcher_eventParent,
	.EventDispatcher_nativeHears = (void *)EventDispatcher_nativeHears,
	.EventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)EventDispatcher_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)EventDispatcher_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
};
static const As3GcRef StyleSheet_gcRefs[] = {
	{(uint16_t)offsetof(StyleSheet, _dyn), 0},
	{(uint16_t)offsetof(StyleSheet, _listeners), 1},
	{(uint16_t)offsetof(StyleSheet, _dispatchTarget), 1},
	{(uint16_t)offsetof(StyleSheet, _styles), 1},
};
const As3Class StyleSheet_class = {
	"StyleSheet", &EventDispatcher_class, (void *(*)(void))StyleSheet_new,
	.gvt = &StyleSheet_gvt,
	.gcRefs = StyleSheet_gcRefs,
	.gcRefCount = 4,
	.qualified = "flash.text::StyleSheet",
};

StyleSheet *StyleSheet_new(void)
{
	if (!StyleSheet_inited)
		StyleSheet_static_init();
	StyleSheet *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &StyleSheet_class;
	EventDispatcher_fields((EventDispatcher *)self);
	StyleSheet_fields((StyleSheet *)self);
	StyleSheet_ctor(self);
	return self;
}

void StyleSheet_ctor(StyleSheet *self)
{
	SUPER(EventDispatcher_ctor((EventDispatcher *)self, NULL));
}

As3List *StyleSheet_get_styleNames(StyleSheet *self)
{
	As3List *out = NULL;
	const char *key = NULL;
	uint32_t _i1;
	As3List *_l1;
	Any _o1;
	uint32_t _d1;
	AS3_SELF(self);
	out = List_new();
	for (_o1 = self->_styles, _d1 = as3_dictDeletes, _l1 = any_keys(_o1), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (any_key_gone(_o1, _l1, _i1, _d1)) {
			continue;
		}
		key = any_coerce_str(List_get(_l1, _i1));
		List_push(AS3_NN(As3List *, out), any_str(key));
	}
	return out;
	return NULL;
}

void StyleSheet_clear(StyleSheet *self)
{
	AS3_SELF(self);
	AS3_STORE_WB_ANY(self->_styles, any_obj(Dict_new()));
}

Any StyleSheet_copyOf(Any o)
{
	Any out = ANY_NULL;
	const char *k = NULL;
	uint32_t _i1;
	As3List *_l1;
	Any _o1;
	uint32_t _d1;
	out = any_obj(Dict_new());
	if (any_is_null(o)) {
		return out;
	}
	for (_o1 = o, _d1 = as3_dictDeletes, _l1 = any_keys(_o1), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (any_key_gone(_o1, _l1, _i1, _d1)) {
			continue;
		}
		k = any_coerce_str(List_get(_l1, _i1));
		dyn_index_set_in(&StyleSheet_class, out, any_str(k), dyn_index_in(&StyleSheet_class, o, any_str(k)));
	}
	return out;
	return ANY_NULL;
}

void StyleSheet_setStyle(StyleSheet *self, const char *styleName, Any styleObject)
{
	Any _t1;
	const char *_t2;
	Any _t3;
	const char *_t4;
	Any _t5;
	AS3_SELF(self);
	if (styleName == NULL) {
		return;
	}
	if (any_is_null(styleObject)) {
		_t1 = self->_styles, _t2 = as3_str_toLowerCase(AS3_NN(const char *, styleName)), dyn_delete(_t1, any_str(_t2));
	} else {
		_t3 = self->_styles, _t4 = as3_str_toLowerCase(AS3_NN(const char *, styleName)), _t5 = StyleSheet_copyOf(styleObject), dyn_index_set_in(&StyleSheet_class, _t3, any_str(_t4), _t5);
	}
}

Any StyleSheet_getStyle(StyleSheet *self, const char *styleName)
{
	Any found = ANY_UNDEF;
	Any _t1;
	const char *_t2;
	Any _t3;
	AS3_SELF(self);
	if (styleName == NULL) {
		return any_obj(NULL);
	}
	found = (_t1 = self->_styles, _t2 = as3_str_toLowerCase(AS3_NN(const char *, styleName)), dyn_index_in(&StyleSheet_class, _t1, any_str(_t2)));
	if (any_is_null(found)) {
		return any_obj(NULL);
	}
	return StyleSheet_copyOf(((_t3 = found), any_is_null(_t3) ? ANY_NULL : _t3));
	return ANY_NULL;
}

const char *StyleSheet_strip(const char *s)
{
	int32_t a = 0;
	int32_t b = 0;
	a = 0;
	b = as3_strlen(AS3_NN(const char *, s));
	{
		As3Text _tx1 = {s, -1, false, 0, 0, 0};
		while ((a < b) && (Text_codeNN(&_tx1, a) <= 32)) {
			a++;
		}
	}
	{
		As3Text _tx2 = {s, -1, false, 0, 0, 0};
		while ((b > a) && (Text_codeNN(&_tx2, (Number)(((int64_t)b - 1))) <= 32)) {
			b--;
		}
	}
	return as3_str_substring(AS3_NN(const char *, s), a, b);
	return NULL;
}

/* "font-size" is the style object's fontSize */
const char *StyleSheet_propertyName(const char *css)
{
	As3List *words = NULL;
	int32_t i = 0;
	As3List *_t1;
	int32_t _t2;
	const char *_t3;
	words = as3_str_split(AS3_NN(const char *, as3_str_toLowerCase(AS3_NN(const char *, css))), "-", 0x7fffffff);
	for (i = 1; (int64_t)i < (int64_t)(List_length(AS3_NN(As3List *, words))); i++) {
		_t1 = words, _t2 = i, _t3 = AS3_CAT(as3_str_toUpperCase(AS3_NN(const char *, as3_str_charAt(AS3_NN(const char *, any_String(List_get(words, i))), 0))), as3_str_substring(AS3_NN(const char *, any_String(List_get(words, i))), 1, 0x7fffffff)), List_set(_t1, _t2, any_str(_t3));
	}
	return List_join(AS3_NN(As3List *, words), "");
	return NULL;
}

const char *StyleSheet_withoutComments(const char *css)
{
	int32_t at = 0;
	int32_t end = 0;
	at = as3_str_indexOf(AS3_NN(const char *, css), "/*", 0);
	while (at >= 0) {
		end = as3_str_indexOf(AS3_NN(const char *, css), "*/", (Number)(((int64_t)at + 2)));
		css = AS3_CAT(as3_str_substring(AS3_NN(const char *, css), 0, at), (((end < 0) ? "" : AS3_CAT(" ", as3_str_substring(AS3_NN(const char *, css), (Number)(((int64_t)end + 2)), 0x7fffffff)))));
		at = as3_str_indexOf(AS3_NN(const char *, css), "/*", at);
	}
	return css;
	return NULL;
}

/* "a, .b { ... }": the properties are added to the styles of these names, which keep their others */
void StyleSheet_parseCSS(StyleSheet *self, const char *CSSText)
{
	As3List *parts = NULL;
	int32_t i = 0;
	const char *rule = NULL;
	int32_t brace = 0;
	const char *selector = NULL;
	const char *body = NULL;
	Any style = ANY_NULL;
	As3List *decls = NULL;
	int32_t j = 0;
	const char *d = NULL;
	int32_t colon = 0;
	const char *prop = NULL;
	const char *val = NULL;
	As3List *names = NULL;
	int32_t n = 0;
	const char *name = NULL;
	Any whole = ANY_NULL;
	const char *k = NULL;
	Any _t1;
	const char *_t2;
	const char *_t3;
	uint32_t _i4;
	As3List *_l4;
	Any _o4;
	uint32_t _d4;
	AS3_SELF(self);
	if (CSSText == NULL) {
		return;
	}
	parts = as3_str_split(AS3_NN(const char *, StyleSheet_withoutComments(CSSText)), "}", 0x7fffffff);
	for (i = 0; (int64_t)i < (int64_t)(List_length(AS3_NN(As3List *, parts))); i++) {
		rule = any_coerce_str(List_get(parts, i));
		brace = as3_str_indexOf(AS3_NN(const char *, rule), "{", 0);
		if (brace < 0) {
			continue;
		}
		selector = StyleSheet_strip(as3_str_substring(AS3_NN(const char *, rule), 0, brace));
		body = as3_str_substring(AS3_NN(const char *, rule), (Number)(((int64_t)brace + 1)), 0x7fffffff);
		style = any_obj(Dict_new());
		decls = as3_str_split(AS3_NN(const char *, body), ";", 0x7fffffff);
		for (j = 0; (int64_t)j < (int64_t)(List_length(AS3_NN(As3List *, decls))); j++) {
			d = any_coerce_str(List_get(decls, j));
			colon = as3_str_indexOf(AS3_NN(const char *, d), ":", 0);
			if (colon < 0) {
				continue;
			}
			prop = StyleSheet_strip(as3_str_substring(AS3_NN(const char *, d), 0, colon));
			val = StyleSheet_strip(as3_str_substring(AS3_NN(const char *, d), (Number)(((int64_t)colon + 1)), 0x7fffffff));
			if (as3_strlen(AS3_NN(const char *, prop)) > 0) {
				_t1 = style, _t2 = StyleSheet_propertyName(prop), _t3 = val, dyn_index_set_in(&StyleSheet_class, _t1, any_str(_t2), any_str(_t3));
			}
		}
		names = as3_str_split(AS3_NN(const char *, selector), ",", 0x7fffffff);
		for (n = 0; (int64_t)n < (int64_t)(List_length(AS3_NN(As3List *, names))); n++) {
			name = StyleSheet_strip(any_coerce_str(List_get(names, n)));
			if (as3_strlen(AS3_NN(const char *, name)) == 0) {
				continue;
			}
			whole = StyleSheet_getStyle((StyleSheet *)self, name);
			if (any_is_null(whole)) {
				whole = any_obj(Dict_new());
			}
			for (_o4 = style, _d4 = as3_dictDeletes, _l4 = any_keys(_o4), _i4 = 0; _l4 != NULL && _i4 < _l4->length; _i4++) {
				if (any_key_gone(_o4, _l4, _i4, _d4)) {
					continue;
				}
				k = any_coerce_str(List_get(_l4, _i4));
				dyn_index_set_in(&StyleSheet_class, whole, any_str(k), dyn_index_in(&StyleSheet_class, style, any_str(k)));
			}
			StyleSheet_setStyle((StyleSheet *)self, name, whole);
		}
	}
}

uint32_t StyleSheet_parseColor(Any v)
{
	const char *s = NULL;
	s = any_String(v);
	if (as3_streq(as3_str_charAt(AS3_NN(const char *, s), 0), "#")) {
		s = as3_str_substring(AS3_NN(const char *, s), 1, 0x7fffffff);
	}
	if (as3_strlen(AS3_NN(const char *, s)) == 3) {
		s = AS3_CAT(as3_str_charAt(AS3_NN(const char *, s), 0), as3_str_charAt(AS3_NN(const char *, s), 0), as3_str_charAt(AS3_NN(const char *, s), 1), as3_str_charAt(AS3_NN(const char *, s), 1), as3_str_charAt(AS3_NN(const char *, s), 2), as3_str_charAt(AS3_NN(const char *, s), 2));
	}
	return AS3_UINT(parseIntRadix(s, 16));
	return 0;
}

Number StyleSheet_parseNumber(Any v)
{
	Number n = NAN;
	n = as3_parseFloat(any_String(v));
	return (isnan((Number)n) ? 0 : n);
	return NAN;
}

/* the first font of a list; CSS's own names for a kind of font are Flash's device fonts */
const char *StyleSheet_fontOf(const char *list)
{
	const char *first = NULL;
	const char *quote = NULL;
	const char *kind = NULL;
	first = StyleSheet_strip(any_coerce_str(List_get(as3_str_split(AS3_NN(const char *, list), ",", 0x7fffffff), 0)));
	quote = as3_str_charAt(AS3_NN(const char *, first), 0);
	if (((as3_strlen(AS3_NN(const char *, first)) > 1) && ((as3_streq(quote, "\"") || as3_streq(quote, "'")))) && as3_streq(as3_str_charAt(AS3_NN(const char *, first), (Number)(((int64_t)(as3_strlen(AS3_NN(const char *, first))) - 1))), quote)) {
		first = as3_str_substring(AS3_NN(const char *, first), 1, (Number)(((int64_t)(as3_strlen(AS3_NN(const char *, first))) - 1)));
	}
	kind = as3_str_toLowerCase(AS3_NN(const char *, first));
	return ((as3_streq(kind, "mono") || as3_streq(kind, "monospace")) ? "_typewriter" : (as3_streq(kind, "sans-serif") ? "_sans" : (as3_streq(kind, "serif") ? "_serif" : first)));
	return NULL;
}

TextFormat *StyleSheet_transform(StyleSheet *self, Any formatObject)
{
	TextFormat *f = NULL;
	const char *weight = NULL;
	const char *style = NULL;
	TextFormat *_t1;
	TextFormat *_t2;
	TextFormat *_t3;
	TextFormat *_t4;
	TextFormat *_t5;
	TextFormat *_t6;
	TextFormat *_t7;
	TextFormat *_t8;
	TextFormat *_t9;
	TextFormat *_t10;
	TextFormat *_t11;
	AS3_SELF(self);
	if (any_is_null(formatObject)) {
		return NULL;
	}
	f = TextFormat_new(NULL, any_obj(NULL), any_obj(NULL), any_obj(NULL), any_obj(NULL), any_obj(NULL), NULL, NULL, NULL, any_obj(NULL), any_obj(NULL), any_obj(NULL), any_obj(NULL));
	if (!any_is_null(dyn_get_site(&_dx1, &StyleSheet_class, formatObject, "color"))) {
		_t1 = f, AS3_STORE_WB_ANY(AS3_NN(TextFormat *, _t1)->color, any_num(StyleSheet_parseColor(dyn_get_site(&_dx2, &StyleSheet_class, formatObject, "color"))));
	}
	if (!any_is_null(dyn_get_site(&_dx3, &StyleSheet_class, formatObject, "fontFamily"))) {
		_t2 = f, AS3_STORE_FIELD(const char *, AS3_NN(TextFormat *, _t2), AS3_NN(TextFormat *, _t2)->font, StyleSheet_fontOf(any_String(dyn_get_site(&_dx4, &StyleSheet_class, formatObject, "fontFamily"))));
	}
	if (!any_is_null(dyn_get_site(&_dx5, &StyleSheet_class, formatObject, "fontSize"))) {
		_t3 = f, AS3_STORE_WB_ANY(AS3_NN(TextFormat *, _t3)->size, any_num(AS3_INT(StyleSheet_parseNumber(dyn_get_site(&_dx6, &StyleSheet_class, formatObject, "fontSize")))));
	}
	if (!any_is_null(dyn_get_site(&_dx7, &StyleSheet_class, formatObject, "fontWeight"))) {
		weight = as3_str_toLowerCase(AS3_NN(const char *, any_String(dyn_get_site(&_dx8, &StyleSheet_class, formatObject, "fontWeight"))));
		if (as3_streq(weight, "bold")) {
			AS3_STORE_WB_ANY(AS3_NN(TextFormat *, f)->bold, any_bool(true));
		} else if (as3_streq(weight, "normal")) {
			AS3_STORE_WB_ANY(AS3_NN(TextFormat *, f)->bold, any_bool(false));
		}
	}
	if (!any_is_null(dyn_get_site(&_dx9, &StyleSheet_class, formatObject, "fontStyle"))) {
		style = as3_str_toLowerCase(AS3_NN(const char *, any_String(dyn_get_site(&_dx10, &StyleSheet_class, formatObject, "fontStyle"))));
		if (as3_streq(style, "italic")) {
			AS3_STORE_WB_ANY(AS3_NN(TextFormat *, f)->italic, any_bool(true));
		} else if (as3_streq(style, "normal")) {
			AS3_STORE_WB_ANY(AS3_NN(TextFormat *, f)->italic, any_bool(false));
		}
	}
	if (!any_is_null(dyn_get_site(&_dx11, &StyleSheet_class, formatObject, "textAlign"))) {
		_t4 = f, AS3_STORE_FIELD(const char *, AS3_NN(TextFormat *, _t4), AS3_NN(TextFormat *, _t4)->align, any_String(dyn_get_site(&_dx12, &StyleSheet_class, formatObject, "textAlign")));
	}
	if (!any_is_null(dyn_get_site(&_dx13, &StyleSheet_class, formatObject, "leading"))) {
		_t5 = f, AS3_STORE_WB_ANY(AS3_NN(TextFormat *, _t5)->leading, any_num(StyleSheet_parseNumber(dyn_get_site(&_dx14, &StyleSheet_class, formatObject, "leading"))));
	}
	if (!any_is_null(dyn_get_site(&_dx15, &StyleSheet_class, formatObject, "letterSpacing"))) {
		_t6 = f, AS3_STORE_WB_ANY(AS3_NN(TextFormat *, _t6)->letterSpacing, any_num(StyleSheet_parseNumber(dyn_get_site(&_dx16, &StyleSheet_class, formatObject, "letterSpacing"))));
	}
	if (!any_is_null(dyn_get_site(&_dx17, &StyleSheet_class, formatObject, "kerning"))) {
		_t7 = f, AS3_STORE_WB_ANY(AS3_NN(TextFormat *, _t7)->kerning, any_bool((as3_streq(as3_str_toLowerCase(AS3_NN(const char *, any_String(dyn_get_site(&_dx18, &StyleSheet_class, formatObject, "kerning")))), "true") || (StyleSheet_parseNumber(dyn_get_site(&_dx19, &StyleSheet_class, formatObject, "kerning")) != 0))));
	}
	if (!any_is_null(dyn_get_site(&_dx20, &StyleSheet_class, formatObject, "textDecoration"))) {
		_t8 = f, AS3_STORE_WB_ANY(AS3_NN(TextFormat *, _t8)->underline, any_bool(as3_streq(as3_str_toLowerCase(AS3_NN(const char *, any_String(dyn_get_site(&_dx21, &StyleSheet_class, formatObject, "textDecoration")))), "underline")));
	}
	if (!any_is_null(dyn_get_site(&_dx22, &StyleSheet_class, formatObject, "textIndent"))) {
		_t9 = f, AS3_STORE_WB_ANY(AS3_NN(TextFormat *, _t9)->indent, any_num(StyleSheet_parseNumber(dyn_get_site(&_dx23, &StyleSheet_class, formatObject, "textIndent"))));
	}
	if (!any_is_null(dyn_get_site(&_dx24, &StyleSheet_class, formatObject, "marginLeft"))) {
		_t10 = f, AS3_STORE_WB_ANY(AS3_NN(TextFormat *, _t10)->leftMargin, any_num(StyleSheet_parseNumber(dyn_get_site(&_dx25, &StyleSheet_class, formatObject, "marginLeft"))));
	}
	if (!any_is_null(dyn_get_site(&_dx26, &StyleSheet_class, formatObject, "marginRight"))) {
		_t11 = f, AS3_STORE_WB_ANY(AS3_NN(TextFormat *, _t11)->rightMargin, any_num(StyleSheet_parseNumber(dyn_get_site(&_dx27, &StyleSheet_class, formatObject, "marginRight"))));
	}
	return f;
	return NULL;
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void StyleSheet_fields(StyleSheet *self)
{
	AS3_STORE_WB_ANY(self->_styles, any_obj(Dict_new()));
}

bool StyleSheet_inited;
void StyleSheet_static_init(void)
{
	if (StyleSheet_inited)
		return;
	StyleSheet_inited = true;
	EventDispatcher_static_init();
}
