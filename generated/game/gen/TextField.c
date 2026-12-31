/* flash/text/TextField.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */

As3List *TextField_OWN;
int32_t TextField__made = 0;

static const GameVT TextField_gvt = {
	.DisplayObject_contentRect = (void *)TextField_contentRect,
	.DisplayObject_contentBox = (void *)TextField_contentBox,
	.DisplayObject_solidRect = (void *)DisplayObject_solidRect,
	.DisplayObject_renderContent = (void *)TextField_renderContent,
	.DisplayObject_sigOf = (void *)TextField_sigOf,
	.DisplayObject_dropPictures = (void *)DisplayObject_dropPictures,
	.EventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.EventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.DisplayObject_renderLayered = (void *)DisplayObject_renderLayered,
	.EventDispatcher_eventParent = (void *)DisplayObject_eventParent,
	.DisplayObject_addBounds = (void *)DisplayObject_addBounds,
	.DisplayObject_addPoints = (void *)DisplayObject_addPoints,
	.DisplayObject_get_width = (void *)TextField_get_width,
	.DisplayObject_set_width = (void *)TextField_set_width,
	.DisplayObject_get_height = (void *)TextField_get_height,
	.DisplayObject_set_height = (void *)TextField_set_height,
	.DisplayObject_contentHitTest = (void *)DisplayObject_contentHitTest,
	.DisplayObject_hitTestLocal = (void *)DisplayObject_hitTestLocal,
	.DisplayObject_hitTestPoint = (void *)DisplayObject_hitTestPoint,
	.DisplayObject_underChildren = (void *)DisplayObject_underChildren,
	.DisplayObject_mouseHitTest = (void *)DisplayObject_mouseHitTest,
	.DisplayObject_staticText = (void *)DisplayObject_staticText,
	.DisplayObject_renderTree = (void *)DisplayObject_renderTree,
	.DisplayObject_contentCacheKey = (void *)TextField_contentCacheKey,
	.DisplayObject_pixelContent = (void *)TextField_pixelContent,
	.DisplayObject_contentRecordable = (void *)DisplayObject_contentRecordable,
	.DisplayObject_contentDrawn = (void *)DisplayObject_contentDrawn,
	.DisplayObject_contentPolygons = (void *)DisplayObject_contentPolygons,
	.DisplayObject_drawContent = (void *)DisplayObject_drawContent,
	.DisplayObject_filterReach = (void *)DisplayObject_filterReach,
	.EventDispatcher_nativeHears = (void *)TextField_nativeHears,
	.InteractiveObject_tabByItself = (void *)TextField_tabByItself,
	.EventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
};
static const As3GcRef TextField_gcRefs[] = {
	{(uint16_t)offsetof(TextField, _listeners), 1},
	{(uint16_t)offsetof(TextField, _dispatchTarget), 1},
	{(uint16_t)offsetof(TextField, name), 0},
	{(uint16_t)offsetof(TextField, _mask), 0},
	{(uint16_t)offsetof(TextField, _maskOwner), 0},
	{(uint16_t)offsetof(TextField, _parent), 0},
	{(uint16_t)offsetof(TextField, loadedBy), 0},
	{(uint16_t)offsetof(TextField, blendMode), 0},
	{(uint16_t)offsetof(TextField, ownFilters), 0},
	{(uint16_t)offsetof(TextField, scrollRect), 0},
	{(uint16_t)offsetof(TextField, opaqueBackground), 1},
	{(uint16_t)offsetof(TextField, accessibilityProperties), 1},
	{(uint16_t)offsetof(TextField, scale9Grid), 0},
	{(uint16_t)offsetof(TextField, _clipBd), 0},
	{(uint16_t)offsetof(TextField, _filterBd), 0},
	{(uint16_t)offsetof(TextField, _filterSrcBd), 0},
	{(uint16_t)offsetof(TextField, _filterLocBd), 0},
	{(uint16_t)offsetof(TextField, _cacheBd), 0},
	{(uint16_t)offsetof(TextField, _ct), 0},
	{(uint16_t)offsetof(TextField, _hitBox), 0},
	{(uint16_t)offsetof(TextField, holder), 0},
	{(uint16_t)offsetof(TextField, focusRect), 1},
	{(uint16_t)offsetof(TextField, contextMenu), 1},
	{(uint16_t)offsetof(TextField, accessibilityImplementation), 0},
	{(uint16_t)offsetof(TextField, antiAliasType), 0},
	{(uint16_t)offsetof(TextField, gridFitType), 0},
	{(uint16_t)offsetof(TextField, type), 0},
	{(uint16_t)offsetof(TextField, restrict_), 0},
	{(uint16_t)offsetof(TextField, _text), 0},
	{(uint16_t)offsetof(TextField, _sheet), 0},
	{(uint16_t)offsetof(TextField, _html), 0},
	{(uint16_t)offsetof(TextField, _read), 0},
	{(uint16_t)offsetof(TextField, _format), 0},
	{(uint16_t)offsetof(TextField, _default), 0},
	{(uint16_t)offsetof(TextField, _autoSize), 0},
	{(uint16_t)offsetof(TextField, _lines), 0},
	{(uint16_t)offsetof(TextField, _runs), 0},
	{(uint16_t)offsetof(TextField, _wasLines), 0},
	{(uint16_t)offsetof(TextField, _was), 0},
	{(uint16_t)offsetof(TextField, _wasBox), 0},
};
const As3Class TextField_class = {
	"TextField", &InteractiveObject_class, (void *(*)(void))TextField_new,
	.gvt = &TextField_gvt,
	.gcRefs = TextField_gcRefs,
	.gcRefCount = 40,
	.qualified = "flash.text::TextField",
};

TextField *TextField_new(void)
{
	if (!TextField_inited)
		TextField_static_init();
	TextField *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &TextField_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	TextField_fields((TextField *)self);
	TextField_ctor(self);
	return self;
}

void TextField_ctor(TextField *self)
{
	SUPER(InteractiveObject_ctor((InteractiveObject *)self));
	AS3_STORE_FIELD(TextFormat *, self, self->_default, TextFormat_new("Times New Roman", any_num(12), any_num(0), any_bool(false), any_bool(false), any_bool(false), "", "", "left", any_num(0), any_num(0), any_num(0), any_num(0)));
	AS3_STORE_WB_ANY(AS3_NN(TextFormat *, self->_default)->blockIndent, any_num(0));
	AS3_STORE_WB_ANY(AS3_NN(TextFormat *, self->_default)->letterSpacing, any_num(0));
	AS3_STORE_WB_ANY(AS3_NN(TextFormat *, self->_default)->kerning, any_bool(false));
	AS3_STORE_WB_ANY(AS3_NN(TextFormat *, self->_default)->bullet, any_bool(false));
	AS3_STORE_FIELD(TextFormat *, self, self->_format, TextFormat_copy((TextFormat *)self->_default));
	/* the platform sends a key event to stage.focus when it is set (platform/flash/flash_port.c): */
	/* an INPUT field that has it edits its text here */
	V_EventDispatcher_addEventListener(self, KeyboardEvent_KEY_DOWN, any_fn(self, (void *)TextField_keyDown), false, 0, false);
	V_EventDispatcher_addEventListener(self, MouseEvent_MOUSE_DOWN, any_fn(self, (void *)TextField_mouseDown), false, 0, false);
	V_EventDispatcher_addEventListener(self, MouseEvent_MOUSE_MOVE, any_fn(self, (void *)TextField_mouseMove), false, 0, false);
	V_EventDispatcher_addEventListener(self, MouseEvent_MOUSE_UP, any_fn(self, (void *)TextField_mouseUp), false, 0, false);
}

const char *TextField_nativeHears(TextField *self, As3List *own)
{
	AS3_SELF(self);
	return (as3_streq(self->type, "input") ? "text" : SUPER(EventDispatcher_nativeHears((EventDispatcher *)self, TextField_OWN)));
	return NULL;
}

/* SwfTimeline.textField: this new field is as `t`, one of the same character that nobody else has: the text is not */
/* read as HTML and laid out again each time a clip comes back to its frame (Big Pixel Racing's looping clips: */
/* 16% of its game code, 2026-12-22) */
void TextField_startAs(TextField *self, TextField *t)
{
	int32_t r = 0;
	Any _t1;
	AS3_SELF(self);
	self->embedFonts = AS3_NN(TextField *, t)->embedFonts;
	self->selectable = AS3_NN(TextField *, t)->selectable;
	self->displayAsPassword = AS3_NN(TextField *, t)->displayAsPassword;
	self->border = AS3_NN(TextField *, t)->border;
	self->_multiline = AS3_NN(TextField *, t)->_multiline;
	self->_wordWrap = AS3_NN(TextField *, t)->_wordWrap;
	as3_shown_num(&self->_width, offsetof(TextField, _width) - 1, AS3_NN(TextField *, t)->_width);
	as3_shown_num(&self->_height, offsetof(TextField, _height) - 1, AS3_NN(TextField *, t)->_height);
	as3_shown_num(&self->x, offsetof(TextField, x), AS3_NN(TextField *, t)->x);
	as3_shown_num(&self->y, offsetof(TextField, y), AS3_NN(TextField *, t)->y);
	AS3_STORE_FIELD(HtmlRead *, self, self->_read, NULL);
	AS3_STORE_FIELD(const char *, self, self->_text, AS3_NN(TextField *, t)->_text);
	self->_selBegin = (self->_selEnd = AS3_NN(TextField *, t)->_selEnd);
	AS3_STORE_FIELD(TextFormat *, self, self->_default, TextFormat_copy((TextFormat *)(AS3_NN(TextField *, t)->_default)));
	self->_formatIsDefault = AS3_NN(TextField *, t)->_formatIsDefault;
	AS3_STORE_FIELD(As3List *, self, self->_runs, NULL);
	if (AS3_NN(TextField *, t)->_runs == NULL) {
		AS3_STORE_FIELD(TextFormat *, self, self->_format, TextFormat_copy((TextFormat *)(AS3_NN(TextField *, t)->_format)));
	} else {
		AS3_STORE_FIELD(As3List *, self, self->_runs, List_new());
		for (r = 0; (int64_t)r < (int64_t)(List_length(AS3_NN(As3List *, AS3_NN(TextField *, t)->_runs))); r++) {
			List_push(AS3_NN(As3List *, self->_runs), any_obj((_t1 = dyn_index_in(&TextField_class, List_get(AS3_NN(TextField *, t)->_runs, r), any_num(0)), LIST(_t1, any_obj(TextFormat_copy((TextFormat *)((TextFormat *)any_cast(dyn_index_in(&TextField_class, List_get(AS3_NN(TextField *, t)->_runs, r), any_num(1)), &TextFormat_class))))))));
		}
		AS3_STORE_FIELD(TextFormat *, self, self->_format, ((TextFormat *)any_cast(dyn_index_in(&TextField_class, List_get(self->_runs, 0), any_num(1)), &TextFormat_class)));
	}
	AS3_STORE_FIELD(As3List *, self, self->_lines, TextField_layout((TextField *)t));
	/* (never written after it is made) */
}

/* ---- the format ------------------------------------------------------------------------ */
TextFormat *TextField_get_defaultTextFormat(TextField *self)
{
	AS3_SELF(self);
	return TextFormat_copy((TextFormat *)self->_default);
	return NULL;
}

void TextField_set_defaultTextFormat(TextField *self, TextFormat *f)
{
	AS3_SELF(self);
	TextField_noSheet((TextField *)self);
	if (f == NULL) {
		/* Flash's #2007, not a #1009 from mergeFrom (audit NK3) */
		as3_throw(any_obj(TypeError_new("Error #2007: Parameter format must be non-null.", 2007)));
	}
	AS3_STORE_FIELD(TextFormat *, self, self->_default, TextFormat_copy((TextFormat *)self->_default));
	TextFormat_mergeFrom((TextFormat *)self->_default, f);
	AS3_STORE_FIELD(HtmlRead *, self, self->_read, NULL);
	if (as3_strlen(AS3_NN(const char *, self->_text)) == 0) {
		AS3_STORE_FIELD(TextFormat *, self, self->_format, TextFormat_copy((TextFormat *)self->_default));
		self->_formatIsDefault = true;
	} else {
		self->_formatIsDefault = false;
	}
	/* _format is a copy of the default before */
}

void TextField_setTextFormat(TextField *self, TextFormat *format, int32_t beginIndex, int32_t endIndex)
{
	AS3_SELF(self);
	TextField_noSheet((TextField *)self);
	TextField_format((TextField *)self, format, beginIndex, endIndex);
}

void TextField_format(TextField *self, TextFormat *format, int32_t beginIndex, int32_t endIndex)
{
	int32_t n = 0;
	int32_t r = 0;
	const char *font = NULL;
	int32_t size = 0;
	Any spacing = ANY_NULL;
	AS3_SELF(self);
	if (format == NULL) {
		as3_throw(any_obj(TypeError_new("Error #2007: Parameter format must be non-null.", 2007)));
	}
	AS3_STORE_FIELD(HtmlRead *, self, self->_read, NULL);
	n = as3_strlen(AS3_NN(const char *, self->_text));
	if ((beginIndex >= 0) && (endIndex < 0)) {
		endIndex = (int32_t)(uint32_t)(((int64_t)beginIndex + 1));
	}
	/* as Flash: beginIndex alone is that one character */
	if (beginIndex < 0) {
		beginIndex = 0;
	}
	if ((endIndex < 0) || (endIndex > n)) {
		endIndex = n;
	}
	if ((beginIndex > 0) || (endIndex < n)) {
		if (beginIndex < endIndex) {
			TextField_formatRange((TextField *)self, format, beginIndex, endIndex);
		}
		return;
	}
	if (self->_runs != NULL) {
		for (r = 0; (int64_t)r < (int64_t)(List_length(AS3_NN(As3List *, self->_runs))); r++) {
			TextFormat_mergeFrom((TextFormat *)((TextFormat *)any_cast(dyn_index_in(&TextField_class, List_get(self->_runs, r), any_num(1)), &TextFormat_class)), format);
		}
		TextField_setRuns((TextField *)self, self->_runs);
		AS3_STORE_FIELD(As3List *, self, self->_lines, NULL);
		TextField_autoSizeNow((TextField *)self);
		return;
	}
	font = TextField_fontName((TextField *)self);
	size = TextField_fontSize((TextField *)self);
	spacing = AS3_NN(TextFormat *, self->_format)->letterSpacing;
	TextFormat_mergeFrom((TextFormat *)self->_format, format);
	self->_formatIsDefault = false;
	/* the lines depend on the font, its size and the letter spacing only (layout, widthOf): an alignment or a */
	/* colour keeps them. Flixel 2.5's FlxText.calcFrame sets the format 2-4 times a draw (a centred line drawn */
	/* left aligned, its shadow colour, back): each laid the text out again (Kingdom, 2026-11-27) */
	if ((!as3_streq(TextField_fontName((TextField *)self), font) || (TextField_fontSize((TextField *)self) != size)) || !any_eq(AS3_NN(TextFormat *, self->_format)->letterSpacing, spacing)) {
		AS3_STORE_FIELD(As3List *, self, self->_lines, NULL);
	}
	TextField_autoSizeNow((TextField *)self);
}

TextFormat *TextField_getTextFormat(TextField *self, int32_t beginIndex, int32_t endIndex)
{
	int32_t n = 0;
	int32_t r = 0;
	TextFormat *f = NULL;
	TextFormat *_t1;
	AS3_SELF(self);
	if (as3_strlen(AS3_NN(const char *, self->_text)) == 0) {
		return TextFormat_new(NULL, any_obj(NULL), any_obj(NULL), any_obj(NULL), any_obj(NULL), any_obj(NULL), NULL, NULL, NULL, any_obj(NULL), any_obj(NULL), any_obj(NULL), any_obj(NULL));
	}
	/* no character has a format: all null (OpenFL's test_getTextFormat, which Adobe AIR runs as well) */
	if (self->_runs == NULL) {
		return TextFormat_copy((TextFormat *)self->_format);
	}
	n = as3_strlen(AS3_NN(const char *, self->_text));
	if ((beginIndex >= 0) && (endIndex < 0)) {
		endIndex = (int32_t)(uint32_t)(((int64_t)beginIndex + 1));
	}
	if (beginIndex < 0) {
		beginIndex = 0;
	}
	if (beginIndex > ((int64_t)n - 1)) {
		beginIndex = (int32_t)(uint32_t)(((int64_t)n - 1));
	}
	if ((endIndex < 0) || (endIndex > n)) {
		endIndex = n;
	}
	r = TextField_runAt((TextField *)self, beginIndex);
	f = TextFormat_copy((TextFormat *)((TextFormat *)any_cast(dyn_index_in(&TextField_class, List_get(self->_runs, r), any_num(1)), &TextFormat_class)));
	for (r++; ((int64_t)r < (int64_t)(List_length(AS3_NN(As3List *, self->_runs)))) && (AS3_INT(any_to_num(dyn_index_in(&TextField_class, List_get(self->_runs, r), any_num(0)))) < endIndex); r++) {
		_t1 = f, TextField_shared(_t1, ((TextFormat *)any_cast(dyn_index_in(&TextField_class, List_get(self->_runs, r), any_num(1)), &TextFormat_class)));
	}
	return f;
	return NULL;
}

/* the properties of f that g has too; the others null (getTextFormat over parts that differ) */
void TextField_shared(TextFormat *f, TextFormat *g)
{
	if (!as3_streq(AS3_NN(TextFormat *, f)->font, AS3_NN(TextFormat *, g)->font)) {
		AS3_STORE_FIELD(const char *, AS3_NN(TextFormat *, f), AS3_NN(TextFormat *, f)->font, NULL);
	}
	if (!any_eq(AS3_NN(TextFormat *, f)->size, AS3_NN(TextFormat *, g)->size)) {
		AS3_STORE_WB_ANY(AS3_NN(TextFormat *, f)->size, any_obj(NULL));
	}
	if (!any_eq(AS3_NN(TextFormat *, f)->color, AS3_NN(TextFormat *, g)->color)) {
		AS3_STORE_WB_ANY(AS3_NN(TextFormat *, f)->color, any_obj(NULL));
	}
	if (!any_eq(AS3_NN(TextFormat *, f)->bold, AS3_NN(TextFormat *, g)->bold)) {
		AS3_STORE_WB_ANY(AS3_NN(TextFormat *, f)->bold, any_obj(NULL));
	}
	if (!any_eq(AS3_NN(TextFormat *, f)->italic, AS3_NN(TextFormat *, g)->italic)) {
		AS3_STORE_WB_ANY(AS3_NN(TextFormat *, f)->italic, any_obj(NULL));
	}
	if (!any_eq(AS3_NN(TextFormat *, f)->underline, AS3_NN(TextFormat *, g)->underline)) {
		AS3_STORE_WB_ANY(AS3_NN(TextFormat *, f)->underline, any_obj(NULL));
	}
	if (!as3_streq(AS3_NN(TextFormat *, f)->url, AS3_NN(TextFormat *, g)->url)) {
		AS3_STORE_FIELD(const char *, AS3_NN(TextFormat *, f), AS3_NN(TextFormat *, f)->url, NULL);
	}
	if (!as3_streq(AS3_NN(TextFormat *, f)->target, AS3_NN(TextFormat *, g)->target)) {
		AS3_STORE_FIELD(const char *, AS3_NN(TextFormat *, f), AS3_NN(TextFormat *, f)->target, NULL);
	}
	if (!as3_streq(AS3_NN(TextFormat *, f)->align, AS3_NN(TextFormat *, g)->align)) {
		AS3_STORE_FIELD(const char *, AS3_NN(TextFormat *, f), AS3_NN(TextFormat *, f)->align, NULL);
	}
	if (!any_eq(AS3_NN(TextFormat *, f)->leftMargin, AS3_NN(TextFormat *, g)->leftMargin)) {
		AS3_STORE_WB_ANY(AS3_NN(TextFormat *, f)->leftMargin, any_obj(NULL));
	}
	if (!any_eq(AS3_NN(TextFormat *, f)->rightMargin, AS3_NN(TextFormat *, g)->rightMargin)) {
		AS3_STORE_WB_ANY(AS3_NN(TextFormat *, f)->rightMargin, any_obj(NULL));
	}
	if (!any_eq(AS3_NN(TextFormat *, f)->indent, AS3_NN(TextFormat *, g)->indent)) {
		AS3_STORE_WB_ANY(AS3_NN(TextFormat *, f)->indent, any_obj(NULL));
	}
	if (!any_eq(AS3_NN(TextFormat *, f)->leading, AS3_NN(TextFormat *, g)->leading)) {
		AS3_STORE_WB_ANY(AS3_NN(TextFormat *, f)->leading, any_obj(NULL));
	}
	if (!any_eq(AS3_NN(TextFormat *, f)->letterSpacing, AS3_NN(TextFormat *, g)->letterSpacing)) {
		AS3_STORE_WB_ANY(AS3_NN(TextFormat *, f)->letterSpacing, any_obj(NULL));
	}
	if (!any_eq(AS3_NN(TextFormat *, f)->kerning, AS3_NN(TextFormat *, g)->kerning)) {
		AS3_STORE_WB_ANY(AS3_NN(TextFormat *, f)->kerning, any_obj(NULL));
	}
	if (!any_eq(AS3_NN(TextFormat *, f)->blockIndent, AS3_NN(TextFormat *, g)->blockIndent)) {
		AS3_STORE_WB_ANY(AS3_NN(TextFormat *, f)->blockIndent, any_obj(NULL));
	}
	if (!any_eq(AS3_NN(TextFormat *, f)->bullet, AS3_NN(TextFormat *, g)->bullet)) {
		AS3_STORE_WB_ANY(AS3_NN(TextFormat *, f)->bullet, any_obj(NULL));
	}
}

/* ---- the parts of the text ---------------------------------------------------------------- */
/* the part a character is in */
int32_t TextField_runAt(TextField *self, int32_t index_)
{
	int32_t r = 0;
	AS3_SELF(self);
	r = 0;
	while (((int64_t)((int64_t)r + 1) < (int64_t)(List_length(AS3_NN(As3List *, self->_runs)))) && (AS3_INT(any_to_num(dyn_index_in(&TextField_class, List_getN(self->_runs, (Number)(((int64_t)r + 1))), any_num(0)))) <= index_)) {
		r++;
	}
	return r;
	return 0;
}

TextFormat *TextField_formatAt(TextField *self, int32_t index_)
{
	As3List *_t1;
	int32_t _t2;
	AS3_SELF(self);
	return ((self->_runs == NULL) ? self->_format : ((TextFormat *)any_cast(dyn_index_in(&TextField_class, (_t1 = self->_runs, _t2 = TextField_runAt((TextField *)self, index_), List_get(_t1, _t2)), any_num(1)), &TextFormat_class)));
	return NULL;
}

/* where a part ends: the next one's begin, the text's end for the last */
int32_t TextField_runEnd(TextField *self, int32_t r)
{
	AS3_SELF(self);
	return (((int64_t)((int64_t)r + 1) < (int64_t)(List_length(AS3_NN(As3List *, self->_runs)))) ? AS3_INT(any_to_num(dyn_index_in(&TextField_class, List_getN(self->_runs, (Number)(((int64_t)r + 1))), any_num(0)))) : as3_strlen(AS3_NN(const char *, self->_text)));
	return 0;
}

/* format merged into the characters [b, e) only: the parts are split at b and e */
void TextField_formatRange(TextField *self, TextFormat *format, int32_t b, int32_t e)
{
	As3List *runs = NULL;
	int32_t r = 0;
	int32_t at = 0;
	TextFormat *f = NULL;
	AS3_SELF(self);
	runs = ((self->_runs != NULL) ? self->_runs : LIST(any_obj(LIST(any_num(0), any_obj(self->_format)))));
	runs = TextField_splitRuns(runs, b);
	runs = TextField_splitRuns(runs, e);
	for (r = 0; (int64_t)r < (int64_t)(List_length(AS3_NN(As3List *, runs))); r++) {
		at = AS3_INT(any_to_num(dyn_index_in(&TextField_class, List_get(runs, r), any_num(0))));
		if ((at >= b) && (at < e)) {
			f = TextFormat_copy((TextFormat *)((TextFormat *)any_cast(dyn_index_in(&TextField_class, List_get(runs, r), any_num(1)), &TextFormat_class)));
			TextFormat_mergeFrom((TextFormat *)f, format);
			List_set(runs, r, any_obj(LIST(any_num(at), any_obj(f))));
		}
	}
	TextField_setRuns((TextField *)self, runs);
	AS3_STORE_FIELD(As3List *, self, self->_lines, NULL);
	TextField_autoSizeNow((TextField *)self);
}

/* the parts with one beginning at index (a copy of the format of the part it was in) */
As3List *TextField_splitRuns(As3List *runs, int32_t index_)
{
	As3List *out = NULL;
	int32_t r = 0;
	int32_t at = 0;
	int32_t _t1;
	Any _t2;
	out = List_new();
	for (r = 0; (int64_t)r < (int64_t)(List_length(AS3_NN(As3List *, runs))); r++) {
		List_push(AS3_NN(As3List *, out), List_get(runs, r));
		at = AS3_INT(any_to_num(dyn_index_in(&TextField_class, List_get(runs, r), any_num(0))));
		if ((at < index_) && ((((int64_t)((int64_t)r + 1) >= (int64_t)(List_length(AS3_NN(As3List *, runs)))) || (_t1 = index_, (_t1 < AS3_INT(any_to_num(dyn_index_in(&TextField_class, List_getN(runs, (Number)(((int64_t)r + 1))), any_num(0))))))))) {
			List_push(AS3_NN(As3List *, out), any_obj((_t2 = any_num(index_), LIST(_t2, any_obj(TextFormat_copy((TextFormat *)((TextFormat *)any_cast(dyn_index_in(&TextField_class, List_get(runs, r), any_num(1)), &TextFormat_class))))))));
		}
	}
	return out;
	return NULL;
}

/* the parts after text [b, e) was replaced by n characters: a part that began in it begins after them. */
/* The new characters take the format of the first replaced one; typed in (nothing replaced), of the one */
/* before them. */
void TextField_spliceRuns(TextField *self, int32_t b, int32_t e, int32_t n)
{
	int32_t d = 0;
	As3List *runs = NULL;
	int32_t r = 0;
	int32_t at = 0;
	AS3_SELF(self);
	if (self->_runs == NULL) {
		return;
	}
	d = (int32_t)(uint32_t)(((int64_t)n - (((int64_t)e - b))));
	runs = List_new();
	for (r = 0; (int64_t)r < (int64_t)(List_length(AS3_NN(As3List *, self->_runs))); r++) {
		at = AS3_INT(any_to_num(dyn_index_in(&TextField_class, List_get(self->_runs, r), any_num(0))));
		if ((at >= e) && (((at > b) || (b > 0)))) {
			at += d;
		} else if (at > b) {
			at = (int32_t)(uint32_t)(((int64_t)b + n));
		}
		List_push(AS3_NN(As3List *, runs), any_obj(LIST(any_num(at), dyn_index_in(&TextField_class, List_get(self->_runs, r), any_num(1)))));
	}
	TextField_setRuns((TextField *)self, runs);
}

/* the parts kept: one with no characters left out, two after another in the same format made one. One part */
/* left: the whole text's format, _runs null. */
void TextField_setRuns(TextField *self, As3List *runs)
{
	int32_t length = 0;
	As3List *out = NULL;
	int32_t r = 0;
	int32_t at = 0;
	TextFormat *_t1;
	AS3_SELF(self);
	AS3_STORE_FIELD(HtmlRead *, self, self->_read, NULL);
	length = as3_strlen(AS3_NN(const char *, self->_text));
	out = List_new();
	for (r = 0; (int64_t)r < (int64_t)(List_length(AS3_NN(As3List *, runs))); r++) {
		at = AS3_INT(any_to_num(dyn_index_in(&TextField_class, List_get(runs, r), any_num(0))));
		if (((int64_t)(List_length(AS3_NN(As3List *, out))) > (int64_t)0) && (at >= length)) {
			break;
		}
		if (((int64_t)(List_length(AS3_NN(As3List *, out))) > (int64_t)0) && (AS3_INT(any_to_num(dyn_index_in(&TextField_class, List_getN(out, (Number)(((int64_t)(List_length(AS3_NN(As3List *, out))) - 1))), any_num(0)))) >= at)) {
			List_pop(AS3_NN(As3List *, out));
		}
		/* the part before has no characters */
		if (((int64_t)(List_length(AS3_NN(As3List *, out))) > (int64_t)0) && (_t1 = ((TextFormat *)any_cast(dyn_index_in(&TextField_class, List_getN(out, (Number)(((int64_t)(List_length(AS3_NN(As3List *, out))) - 1))), any_num(1)), &TextFormat_class)), TextField_sameFormat(_t1, ((TextFormat *)any_cast(dyn_index_in(&TextField_class, List_get(runs, r), any_num(1)), &TextFormat_class))))) {
			continue;
		}
		List_push(AS3_NN(As3List *, out), any_obj(LIST(any_num(at), dyn_index_in(&TextField_class, List_get(runs, r), any_num(1)))));
	}
	dyn_index_set_in(&TextField_class, List_get(out, 0), any_num(0), any_num(0));
	AS3_STORE_FIELD(TextFormat *, self, self->_format, ((TextFormat *)any_cast(dyn_index_in(&TextField_class, List_get(out, 0), any_num(1)), &TextFormat_class)));
	AS3_STORE_FIELD(As3List *, self, self->_runs, (((int64_t)(List_length(AS3_NN(As3List *, out))) > (int64_t)1) ? out : NULL));
	self->_formatIsDefault = false;
}

int32_t TextField_sizeOf(TextFormat *f)
{
	return (any_is_null(AS3_NN(TextFormat *, f)->size) ? 12 : AS3_INT(any_to_num(AS3_NN(TextFormat *, f)->size)));
	return 0;
}

int32_t TextField_spacingOf(TextFormat *f)
{
	return (any_is_null(AS3_NN(TextFormat *, f)->letterSpacing) ? 0 : AS3_INT(any_to_num(AS3_NN(TextFormat *, f)->letterSpacing)));
	return 0;
}

int32_t TextField_leadingOf(TextFormat *f)
{
	return (any_is_null(AS3_NN(TextFormat *, f)->leading) ? 0 : AS3_INT(any_to_num(AS3_NN(TextFormat *, f)->leading)));
	return 0;
}

const char *TextField_fontName(TextField *self)
{
	AS3_SELF(self);
	return AS3_NN(TextFormat *, self->_format)->font;
	return NULL;
}

int32_t TextField_fontSize(TextField *self)
{
	AS3_SELF(self);
	return (any_is_null(AS3_NN(TextFormat *, self->_format)->size) ? 12 : AS3_INT(any_to_num(AS3_NN(TextFormat *, self->_format)->size)));
	return 0;
}

/* ---- text -------------------------------------------------------------------------------- */
const char *TextField_get_text(TextField *self)
{
	AS3_SELF(self);
	return self->_text;
	return NULL;
}

void TextField_set_text(TextField *self, const char *value)
{
	const char *cr = NULL;
	AS3_SELF(self);
	if (value == NULL) {
		as3_throw(any_obj(TypeError_new("Error #2007: Parameter text must be non-null.", 2007)));
	}
	AS3_STORE_FIELD(const char *, self, self->_html, NULL);
	AS3_STORE_FIELD(HtmlRead *, self, self->_read, NULL);
	cr = TextField_toCR(value);
	/* the same text in the default format: nothing changes, the lines stay laid out. Flixel's FlxText and */
	/* the games set their text every frame; each set laid it out again, character by character (Kingdom: */
	/* ~10% of the 3DS's time in TextField.widthOf / TextRender.advance, azahar_profile.py 2026-11-27) */
	if ((as3_streq(cr, self->_text) && self->_formatIsDefault) && (self->_lines != NULL)) {
		return;
	}
	AS3_STORE_FIELD(const char *, self, self->_text, cr);
	self->_scrollV = 1;
	/* a new text starts at its top (an old scroll position showed nothing) */
	self->_scrollH = 0;
	self->_selBegin = (self->_selEnd = 0);
	/* the caret at its start (measured on Adobe AIR: OpenFL's TextFieldTest.hx) */
	if (!self->_formatIsDefault) {
		AS3_STORE_FIELD(TextFormat *, self, self->_format, TextFormat_copy((TextFormat *)self->_default));
		self->_formatIsDefault = true;
	}
	AS3_STORE_FIELD(As3List *, self, self->_runs, NULL);
	AS3_STORE_FIELD(As3List *, self, self->_lines, NULL);
	TextField_autoSizeNow((TextField *)self);
}

void TextField_appendText(TextField *self, const char *newText)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(const char *, self, self->_html, NULL);
	AS3_STORE_FIELD(HtmlRead *, self, self->_read, NULL);
	AS3_STORE_FIELD(const char *, self, self->_text, AS3_CAT(self->_text, TextField_toCR(newText)));
	self->_selBegin = (self->_selEnd = as3_strlen(AS3_NN(const char *, self->_text)));
	AS3_STORE_FIELD(As3List *, self, self->_lines, NULL);
	TextField_autoSizeNow((TextField *)self);
}

/* line ends as "\r" (Flash keeps them so). A text with no "\n" has nothing to change: it is not */
/* split and joined twice (most texts a game sets each frame; audit SINIR_METIN_SES, 2026-11-26) */
const char *TextField_toCR(const char *s)
{
	if (as3_str_indexOf(AS3_NN(const char *, s), "\n", 0) < 0) {
		return s;
	}
	return List_join(AS3_NN(As3List *, as3_str_split(AS3_NN(const char *, List_join(AS3_NN(As3List *, as3_str_split(AS3_NN(const char *, s), "\r\n", 0x7fffffff)), "\r")), "\n", 0x7fffffff)), "\r");
	return NULL;
}

/* Flash Player's (undocumented) paste of rich text: the text without its markup */
void TextField_insertXMLText(TextField *self, int32_t beginIndex, int32_t endIndex, const char *richText, bool pasting)
{
	int32_t _t1;
	int32_t _t2;
	AS3_SELF(self);
	_t1 = beginIndex, _t2 = endIndex, TextField_replaceText((TextField *)self, _t1, _t2, ((RegExp_inited ? (void)0 : RegExp_static_init()), RegExp_stringReplace(richText, RegExp_new(any_str("<[^>]*>"), any_str("g")), any_str(""))));
}

void TextField_replaceText(TextField *self, int32_t beginIndex, int32_t endIndex, const char *newText)
{
	Number _t1;
	AS3_SELF(self);
	TextField_noSheet((TextField *)self);
	if (endIndex < beginIndex) {
		return;
	}
	/* (substring gave the part between them twice) */
	newText = TextField_toCR(newText);
	AS3_STORE_FIELD(const char *, self, self->_html, NULL);
	AS3_STORE_FIELD(HtmlRead *, self, self->_read, NULL);
	AS3_STORE_FIELD(const char *, self, self->_text, AS3_CAT(as3_str_substring(AS3_NN(const char *, self->_text), 0, beginIndex), newText, as3_str_substring(AS3_NN(const char *, self->_text), endIndex, 0x7fffffff)));
	TextField_spliceRuns((TextField *)self, beginIndex, endIndex, as3_strlen(AS3_NN(const char *, newText)));
	self->_scrollV = 1;
	self->_scrollH = 0;
	/* the caret after the new text; an input field that has the focus keeps its selection (recorded in Adobe AIR: swf2es) */
	if ((!as3_streq(self->type, "input") || (DisplayObject_nativeStage((DisplayObject *)self) == NULL)) || ((void *)Stage_get_focus(DisplayObject_nativeStage((DisplayObject *)self)) != (void *)self)) {
		self->_selBegin = AS3_INT((_t1 = Math_min((Math_max(0, beginIndex) + as3_strlen(AS3_NN(const char *, newText))), as3_strlen(AS3_NN(const char *, self->_text))), self->_selEnd = AS3_INT(_t1), _t1));
	} else {
		self->_selBegin = AS3_INT(Math_min(self->_selBegin, as3_strlen(AS3_NN(const char *, self->_text))));
		self->_selEnd = AS3_INT(Math_min(self->_selEnd, as3_strlen(AS3_NN(const char *, self->_text))));
	}
	AS3_STORE_FIELD(As3List *, self, self->_lines, NULL);
	TextField_autoSizeNow((TextField *)self);
}

/* as Flash: each line a paragraph, so that what a game adds after it starts a new line (htmlText +=). */
/* ADAPTATION: no TEXTFORMAT and FONT markup around them when the text has one format; a field with one */
/* line gives its text as it is. A text with parts in their own formats gives each part in FONT (B, I, U) */
/* markup, so that htmlText += keeps them. */
/* With a style sheet it is what was set. */
const char *TextField_get_htmlText(TextField *self)
{
	HtmlRead *_t1;
	HtmlRead *_t2;
	AS3_SELF(self);
	if ((self->_sheet != NULL) && (self->_html != NULL)) {
		return self->_html;
	}
	if (self->_read == NULL) {
		return TextField_toldHtml((TextField *)self);
	}
	if (self->_multiline) {
		if (AS3_NN(HtmlRead *, self->_read)->told == NULL) {
			_t1 = self->_read, AS3_STORE_FIELD(const char *, AS3_NN(HtmlRead *, _t1), AS3_NN(HtmlRead *, _t1)->told, TextField_toldHtml((TextField *)self));
		}
		return AS3_NN(HtmlRead *, self->_read)->told;
	}
	if (AS3_NN(HtmlRead *, self->_read)->toldLine == NULL) {
		_t2 = self->_read, AS3_STORE_FIELD(const char *, AS3_NN(HtmlRead *, _t2), AS3_NN(HtmlRead *, _t2)->toldLine, TextField_toldHtml((TextField *)self));
	}
	return AS3_NN(HtmlRead *, self->_read)->toldLine;
	return NULL;
}

const char *TextField_toldHtml(TextField *self)
{
	AS3_SELF(self);
	if (self->_runs != NULL) {
		return TextField_htmlRuns((TextField *)self);
	}
	if (!(TextField_get_multiline(self)) || (as3_strlen(AS3_NN(const char *, self->_text)) == 0)) {
		return ((((RegExp_inited ? (void)0 : RegExp_static_init()), RegExp_stringSearch(self->_text, RegExp_new(any_str("[&<>]"), any_str("")))) < 0) ? self->_text : TextHtml_escape(self->_text));
	}
	/* (htmlText += read its < as a tag) */
	return TextHtml_toHtml(self->_text, any_str(AS3_NN(TextFormat *, self->_format)->align));
	return NULL;
}

/* the text of the HTML without its tags; <br> and </p> end a line; the usual entities. The tags (<font color */
/* size face letterspacing>, <b>, <i>, <u>, <p align>, <a href target>, <textformat leading leftmargin */
/* rightmargin indent blockindent>) set the format of the characters inside them over the default */
/* (TEXTFIELD_AUDIT Y3; parts in their own formats, #131). */
/* With a style sheet a tag's style (its name's, then its class's) is set first, its attributes over it; any tag name */
/* can have a style; display "none" leaves out what is in the tag, "block" puts it on lines of its own. */
void TextField_set_htmlText(TextField *self, const char *value)
{
	const char *was = NULL;
	int32_t from = 0;
	int32_t to = 0;
	AS3_SELF(self);
	was = self->_text;
	from = self->_selBegin;
	to = self->_selEnd;
	TextField_readHtml((TextField *)self, value);
	AS3_STORE_FIELD(const char *, self, self->_html, value);
	if (!as3_streq(self->_text, was)) {
		self->_selBegin = (self->_selEnd = as3_strlen(AS3_NN(const char *, self->_text)));
		/* (here at its end, as Adobe AIR does) */
	} else {
		self->_selBegin = from;
		/* the same text again keeps what is selected (recorded in Adobe AIR: swf2es) */
		self->_selEnd = to;
	}
}

StyleSheet *TextField_get_styleSheet(TextField *self)
{
	AS3_SELF(self);
	return self->_sheet;
	return NULL;
}

/* the text is made again from its HTML with the new styles, or without any (null) */
void TextField_set_styleSheet(TextField *self, StyleSheet *value)
{
	AS3_SELF(self);
	if (self->_sheet == value) {
		return;
	}
	AS3_STORE_FIELD(StyleSheet *, self, self->_sheet, value);
	if (self->_html != NULL) {
		TextField_set_htmlText((TextField *)self, self->_html);
	}
}

void TextField_noSheet(TextField *self)
{
	AS3_SELF(self);
	if (self->_sheet != NULL) {
		as3_throw(any_obj(Error_new("Error #2009: This method cannot be used on a text field with a style sheet.", 2009)));
	}
}

/* is a tag open whose style has this display */
bool TextField_displayIn(As3List *open, const char *how)
{
	int32_t i = 0;
	for (i = 0; (int64_t)i < (int64_t)(List_length(AS3_NN(As3List *, open))); i++) {
		if (as3_streq(any_to_str(dyn_index_in(&TextField_class, List_get(open, i), any_num(2))), how)) {
			return true;
		}
	}
	return false;
	return false;
}

void TextField_readHtml(TextField *self, const char *value)
{
	HtmlRead *read = NULL;
	AS3_SELF(self);
	/* with a style sheet it is read each time (its styles may have changed) */
	read = ((self->_sheet == NULL) ? ((HtmlRead_inited ? (void)0 : HtmlRead_static_init()), HtmlRead_find(value, self->_default)) : NULL);
	if (read == NULL) {
		read = TextField_parsed((TextField *)self, value);
		if (self->_sheet == NULL) {
			HtmlRead_keep((HtmlRead *)read);
		}
	}
	if (AS3_NN(HtmlRead *, read)->parts != NULL) {
		TextField_htmlParts((TextField *)self, AS3_NN(HtmlRead *, read)->out, AS3_NN(HtmlRead *, read)->parts);
	} else {
		TextField_htmlWhole((TextField *)self, AS3_NN(HtmlRead *, read)->out, AS3_NN(HtmlRead *, read)->tags);
	}
	AS3_STORE_FIELD(HtmlRead *, self, self->_read, ((self->_sheet == NULL) ? read : NULL));
}

HtmlRead *TextField_parsed(TextField *self, const char *value)
{
	const char *out = NULL;
	int32_t i = 0;
	TextFormat *cur = NULL;
	As3List *open = NULL;
	bool hidden = false;
	As3List *parts = NULL;
	const char *ch = NULL;
	int32_t end = 0;
	const char *raw = NULL;
	const char *tag = NULL;
	int32_t was = 0;
	bool block = false;
	int32_t semi = 0;
	const char *ent = NULL;
	const char *rep = NULL;
	HtmlRead *read = NULL;
	HtmlRead *_t1;
	AS3_SELF(self);
	out = "";
	i = 0;
	cur = TextFormat_new(NULL, any_obj(NULL), any_obj(NULL), any_obj(NULL), any_obj(NULL), any_obj(NULL), NULL, NULL, NULL, any_obj(NULL), any_obj(NULL), any_obj(NULL), any_obj(NULL));
	open = List_new();
	hidden = false;
	parts = List_new();
	/* [begin in out, the tags' format, cur when it began] where the format changes */
	while (i < as3_strlen(AS3_NN(const char *, value))) {
		ch = as3_str_charAt(AS3_NN(const char *, value), i);
		if (as3_streq(ch, "<")) {
			end = as3_str_indexOf(AS3_NN(const char *, value), ">", i);
			if (end < 0) {
				break;
			}
			raw = as3_str_substring(AS3_NN(const char *, value), (Number)(((int64_t)i + 1)), end);
			tag = as3_str_toLowerCase(AS3_NN(const char *, raw));
			if ((((((as3_streq(tag, "br") || as3_streq(tag, "br/")) || as3_streq(tag, "br /")) || as3_streq(tag, "/p")) || as3_streq(tag, "sbr")) || as3_streq(tag, "sbr/")) || as3_streq(tag, "sbr /")) {
				if (!hidden) {
					out = TextField_htmlChar(out, "\r", cur, parts);
				}
				if (as3_streq(tag, "/p")) {
					cur = TextField_htmlTag((TextField *)self, raw, tag, cur, open);
				}
				/* the paragraph's format ends after its line end */
			} else {
				was = (int32_t)(List_length(AS3_NN(As3List *, open)));
				block = ((was > 0) && as3_streq(any_to_str(dyn_index_in(&TextField_class, List_getN(open, (Number)(((int64_t)was - 1))), any_num(2))), "block"));
				cur = TextField_htmlTag((TextField *)self, raw, tag, cur, open);
				/* a block's lines begin and end with it */
				if (((((self->_sheet != NULL) && !hidden) && ((((int64_t)(List_length(AS3_NN(As3List *, open))) > (int64_t)was) ? as3_streq(any_to_str(dyn_index_in(&TextField_class, List_get(open, was), any_num(2))), "block") : (((int64_t)(List_length(AS3_NN(As3List *, open))) < (int64_t)was) && block)))) && (as3_strlen(AS3_NN(const char *, out)) > 0)) && !as3_streq(as3_str_charAt(AS3_NN(const char *, out), (Number)(((int64_t)(as3_strlen(AS3_NN(const char *, out))) - 1))), "\r")) {
					out = TextField_htmlChar(out, "\r", cur, parts);
				}
			}
			hidden = ((self->_sheet != NULL) && TextField_displayIn(open, "none"));
			i = (int32_t)(uint32_t)(((int64_t)end + 1));
		} else if (hidden) {
			i++;
		} else if (as3_streq(ch, "&")) {
			semi = as3_str_indexOf(AS3_NN(const char *, value), ";", i);
			ent = ((semi > i) ? as3_str_substring(AS3_NN(const char *, value), (Number)(((int64_t)i + 1)), semi) : "");
			rep = TextHtml_entity(ent);
			if (rep != NULL) {
				out = TextField_htmlChar(out, rep, cur, parts);
				i = (int32_t)(uint32_t)(((int64_t)semi + 1));
			} else {
				out = TextField_htmlChar(out, ch, cur, parts);
				i++;
			}
		} else {
			out = TextField_htmlChar(out, ch, cur, parts);
			i++;
		}
	}
	if ((as3_strlen(AS3_NN(const char *, out)) > 0) && as3_streq(as3_str_charAt(AS3_NN(const char *, out), (Number)(((int64_t)(as3_strlen(AS3_NN(const char *, out))) - 1))), "\r")) {
		out = as3_str_substring(AS3_NN(const char *, out), 0, (Number)(((int64_t)(as3_strlen(AS3_NN(const char *, out))) - 1)));
	}
	while (((int64_t)(List_length(AS3_NN(As3List *, parts))) > (int64_t)1) && (AS3_INT(any_to_num(dyn_index_in(&TextField_class, List_getN(parts, (Number)(((int64_t)(List_length(AS3_NN(As3List *, parts))) - 1))), any_num(0)))) >= as3_strlen(AS3_NN(const char *, out)))) {
		List_pop(AS3_NN(As3List *, parts));
	}
	read = HtmlRead_new();
	AS3_STORE_FIELD(const char *, AS3_NN(HtmlRead *, read), AS3_NN(HtmlRead *, read)->value, value);
	AS3_STORE_FIELD(TextFormat *, AS3_NN(HtmlRead *, read), AS3_NN(HtmlRead *, read)->base, self->_default);
	AS3_STORE_FIELD(const char *, AS3_NN(HtmlRead *, read), AS3_NN(HtmlRead *, read)->out, out);
	if ((int64_t)(List_length(AS3_NN(As3List *, parts))) > (int64_t)1) {
		AS3_STORE_FIELD(As3List *, AS3_NN(HtmlRead *, read), AS3_NN(HtmlRead *, read)->parts, parts);
	} else {
		_t1 = read, AS3_STORE_FIELD(TextFormat *, AS3_NN(HtmlRead *, _t1), AS3_NN(HtmlRead *, _t1)->tags, (((int64_t)(List_length(AS3_NN(As3List *, parts))) == (int64_t)1) ? ((TextFormat *)any_cast(dyn_index_in(&TextField_class, List_get(parts, 0), any_num(1)), &TextFormat_class)) : cur));
	}
	return read;
	return NULL;
}

/* htmlText in one format: the default one with its tags over it */
void TextField_htmlWhole(TextField *self, const char *out, TextFormat *tags)
{
	TextFormat *target = NULL;
	TextFormat *merged = NULL;
	AS3_SELF(self);
	/* the same text in the same format: nothing changes (a game sets htmlText every frame, as text) */
	target = TextFormat_copy((TextFormat *)self->_default);
	TextFormat_mergeFrom((TextFormat *)target, tags);
	if ((((self->_runs == NULL) && as3_streq(out, self->_text)) && (self->_lines != NULL)) && TextField_sameFormat(target, self->_format)) {
		return;
	}
	TextField_set_text((TextField *)self, out);
	/* only when it changes the format: a field that keeps its default format keeps text's shortcut for a */
	/* text set again (the getter's <P ALIGN="LEFT"> comes back) */
	merged = TextFormat_copy((TextFormat *)self->_format);
	TextFormat_mergeFrom((TextFormat *)merged, tags);
	if (!(TextField_sameFormat(merged, self->_format))) {
		TextField_format((TextField *)self, tags, (-1), (-1));
	}
}

/* one character of htmlText's text: a new part when the tags' format changed. Line ends as "\r", as */
/* text's setter keeps them ("\r\n" one line end) */
const char *TextField_htmlChar(const char *out, const char *c, TextFormat *cur, As3List *parts)
{
	TextFormat *_t1;
	Any _t2;
	Any _t3;
	if (as3_streq(c, "\n")) {
		if ((as3_strlen(AS3_NN(const char *, out)) > 0) && as3_streq(as3_str_charAt(AS3_NN(const char *, out), (Number)(((int64_t)(as3_strlen(AS3_NN(const char *, out))) - 1))), "\r")) {
			return out;
		}
		c = "\r";
	}
	if (((int64_t)(List_length(AS3_NN(As3List *, parts))) == (int64_t)0) || ((!any_eq(dyn_index_in(&TextField_class, List_getN(parts, (Number)(((int64_t)(List_length(AS3_NN(As3List *, parts))) - 1))), any_num(2)), any_obj(cur)) && !(_t1 = ((TextFormat *)any_cast(dyn_index_in(&TextField_class, List_getN(parts, (Number)(((int64_t)(List_length(AS3_NN(As3List *, parts))) - 1))), any_num(1)), &TextFormat_class)), TextField_sameFormat(_t1, cur))))) {
		List_push(AS3_NN(As3List *, parts), any_obj((_t2 = any_num(as3_strlen(AS3_NN(const char *, out))), _t3 = any_obj(TextFormat_copy((TextFormat *)cur)), LIST(_t2, _t3, any_obj(cur)))));
	}
	return AS3_CAT(out, c);
	return NULL;
}

/* htmlText with parts in their own formats: each part the default format with its tags over it */
void TextField_htmlParts(TextField *self, const char *out, As3List *parts)
{
	As3List *runs = NULL;
	int32_t p = 0;
	TextFormat *f = NULL;
	Any _t1;
	AS3_SELF(self);
	runs = List_new();
	for (p = 0; (int64_t)p < (int64_t)(List_length(AS3_NN(As3List *, parts))); p++) {
		f = TextFormat_copy((TextFormat *)self->_default);
		TextFormat_mergeFrom((TextFormat *)f, ((TextFormat *)any_cast(dyn_index_in(&TextField_class, List_get(parts, p), any_num(1)), &TextFormat_class)));
		List_push(AS3_NN(As3List *, runs), any_obj((_t1 = any_num(AS3_INT(any_to_num(dyn_index_in(&TextField_class, List_get(parts, p), any_num(0))))), LIST(_t1, any_obj(f)))));
	}
	/* the same text in the same formats: nothing changes (set every frame, as above) */
	if ((((self->_runs != NULL) && as3_streq(out, self->_text)) && (self->_lines != NULL)) && TextField_sameRuns((TextField *)self, runs)) {
		return;
	}
	TextField_set_text((TextField *)self, out);
	TextField_setRuns((TextField *)self, runs);
	AS3_STORE_FIELD(As3List *, self, self->_lines, NULL);
	TextField_autoSizeNow((TextField *)self);
}

/* runs (as setRuns keeps them) are the text's parts */
bool TextField_sameRuns(TextField *self, As3List *runs)
{
	int32_t k = 0;
	int32_t r = 0;
	TextFormat *f = NULL;
	TextFormat *_t1;
	int32_t _t2;
	TextFormat *_t3;
	AS3_SELF(self);
	k = 0;
	for (r = 0; (int64_t)r < (int64_t)(List_length(AS3_NN(As3List *, runs))); r++) {
		f = ((TextFormat *)any_cast(dyn_index_in(&TextField_class, List_get(runs, r), any_num(1)), &TextFormat_class));
		if ((r > 0) && (_t1 = ((TextFormat *)any_cast(dyn_index_in(&TextField_class, List_getN(runs, (Number)(((int64_t)r - 1))), any_num(1)), &TextFormat_class)), TextField_sameFormat(_t1, f))) {
			continue;
		}
		if ((((int64_t)k >= (int64_t)(List_length(AS3_NN(As3List *, self->_runs)))) || (_t2 = AS3_INT(any_to_num(dyn_index_in(&TextField_class, List_get(self->_runs, k), any_num(0)))), (_t2 != AS3_INT(any_to_num(dyn_index_in(&TextField_class, List_get(runs, r), any_num(0))))))) || !(_t3 = ((TextFormat *)any_cast(dyn_index_in(&TextField_class, List_get(self->_runs, k), any_num(1)), &TextFormat_class)), TextField_sameFormat(_t3, f))) {
			return false;
		}
		k++;
	}
	return ((int64_t)k == (int64_t)(List_length(AS3_NN(As3List *, self->_runs))));
	return false;
}

/* the text's parts as Flash's htmlText gives them: FONT around each part (B, I, U, A inside), each line a */
/* paragraph when multiline */
const char *TextField_htmlRuns(TextField *self)
{
	const char *out = NULL;
	int32_t start = 0;
	As3List *paragraphs = NULL;
	int32_t p = 0;
	int32_t end = 0;
	const char *body = NULL;
	int32_t from = 0;
	int32_t r = 0;
	int32_t to = 0;
	Any align = ANY_NULL;
	int32_t _t1;
	const char *_t2;
	As3StrOwn out_own = {0};
	AS3_SELF(self);
	out = "";
	start = 0;
	paragraphs = as3_str_split(AS3_NN(const char *, self->_text), "\r", 0x7fffffff);
	for (p = 0; (int64_t)p < (int64_t)(List_length(AS3_NN(As3List *, paragraphs))); p++) {
		end = (int32_t)(uint32_t)((_t1 = start, ((int64_t)_t1 + (as3_strlen(AS3_NN(const char *, any_String(List_get(paragraphs, p))))))));
		body = "";
		from = start;
		r = TextField_runAt((TextField *)self, start);
		while (from < end) {
			to = TextField_runEnd((TextField *)self, r);
			if (to > end) {
				to = end;
			}
			body = AS3_CAT(body, (_t2 = as3_str_substring(AS3_NN(const char *, self->_text), from, to), TextField_htmlPart(_t2, ((TextFormat *)any_cast(dyn_index_in(&TextField_class, List_get(self->_runs, r), any_num(1)), &TextFormat_class)))));
			from = to;
			r++;
		}
		if (TextField_get_multiline(self)) {
			align = any_str(AS3_NN(TextFormat *, TextField_formatAt((TextField *)self, start))->align);
			out = AS3_CAT_OWN(&out_own, out, AS3_CAT("<P ALIGN=\"", ((any_is_null(align) ? "LEFT" : as3_str_toUpperCase(AS3_NN(const char *, any_String(align))))), "\">", body, "</P>"));
		} else {
			out = AS3_CAT_OWN(&out_own, out, AS3_CAT((((p > 0) ? "<BR>" : "")), body));
		}
		start = (int32_t)(uint32_t)(((int64_t)end + 1));
	}
	return out;
	return NULL;
}

const char *TextField_htmlPart(const char *s, TextFormat *f)
{
	uint32_t c = 0;
	const char *color = NULL;
	s = List_join(AS3_NN(As3List *, as3_str_split(AS3_NN(const char *, List_join(AS3_NN(As3List *, as3_str_split(AS3_NN(const char *, List_join(AS3_NN(As3List *, as3_str_split(AS3_NN(const char *, s), "&", 0x7fffffff)), "&amp;")), "<", 0x7fffffff)), "&lt;")), ">", 0x7fffffff)), "&gt;");
	if (any_eq(AS3_NN(TextFormat *, f)->underline, any_bool(true))) {
		s = AS3_CAT("<U>", s, "</U>");
	}
	if (any_eq(AS3_NN(TextFormat *, f)->italic, any_bool(true))) {
		s = AS3_CAT("<I>", s, "</I>");
	}
	if (any_eq(AS3_NN(TextFormat *, f)->bold, any_bool(true))) {
		s = AS3_CAT("<B>", s, "</B>");
	}
	if ((AS3_NN(TextFormat *, f)->url != NULL) && !as3_streq(AS3_NN(TextFormat *, f)->url, "")) {
		s = AS3_CAT("<A HREF=\"", AS3_NN(TextFormat *, f)->url, "\" TARGET=\"", (((AS3_NN(TextFormat *, f)->target == NULL) ? "" : AS3_NN(TextFormat *, f)->target)), "\">", s, "</A>");
	}
	c = AS3_UINT((any_is_null(AS3_NN(TextFormat *, f)->color) ? 0 : (Number)(AS3_UINT(any_to_num(AS3_NN(TextFormat *, f)->color)))));
	color = as3_str_toUpperCase(AS3_NN(const char *, as3_num_toString(c, 16)));
	while (as3_strlen(AS3_NN(const char *, color)) < 6) {
		color = AS3_CAT("0", color);
	}
	return AS3_CAT("<FONT FACE=\"", AS3_NN(TextFormat *, f)->font, "\" SIZE=\"", as3_num_str(TextField_sizeOf(f)), "\" COLOR=\"#", color, "\" LETTERSPACING=\"", as3_num_str(TextField_spacingOf(f)), "\" KERNING=\"0\">", s, "</FONT>");
	return NULL;
}

bool TextField_sameFormat(TextFormat *a, TextFormat *b)
{
	return ((((((((((((((as3_streq(AS3_NN(TextFormat *, a)->font, AS3_NN(TextFormat *, b)->font) && any_eq(AS3_NN(TextFormat *, a)->size, AS3_NN(TextFormat *, b)->size)) && any_eq(AS3_NN(TextFormat *, a)->color, AS3_NN(TextFormat *, b)->color)) && any_eq(AS3_NN(TextFormat *, a)->bold, AS3_NN(TextFormat *, b)->bold)) && any_eq(AS3_NN(TextFormat *, a)->italic, AS3_NN(TextFormat *, b)->italic)) && any_eq(AS3_NN(TextFormat *, a)->underline, AS3_NN(TextFormat *, b)->underline)) && as3_streq(AS3_NN(TextFormat *, a)->url, AS3_NN(TextFormat *, b)->url)) && as3_streq(AS3_NN(TextFormat *, a)->target, AS3_NN(TextFormat *, b)->target)) && as3_streq(AS3_NN(TextFormat *, a)->align, AS3_NN(TextFormat *, b)->align)) && any_eq(AS3_NN(TextFormat *, a)->leftMargin, AS3_NN(TextFormat *, b)->leftMargin)) && any_eq(AS3_NN(TextFormat *, a)->rightMargin, AS3_NN(TextFormat *, b)->rightMargin)) && any_eq(AS3_NN(TextFormat *, a)->indent, AS3_NN(TextFormat *, b)->indent)) && any_eq(AS3_NN(TextFormat *, a)->leading, AS3_NN(TextFormat *, b)->leading)) && any_eq(AS3_NN(TextFormat *, a)->letterSpacing, AS3_NN(TextFormat *, b)->letterSpacing)) && any_eq(AS3_NN(TextFormat *, a)->blockIndent, AS3_NN(TextFormat *, b)->blockIndent));
	return false;
}

/* one tag of htmlText: an opening tag sets its attributes on a copy of the */
/* format (the old one kept on open), its closing tag takes the old one back */
TextFormat *TextField_htmlTag(TextField *self, const char *raw, const char *tag, TextFormat *cur, As3List *open)
{
	bool closing = false;
	const char *name = NULL;
	bool known = false;
	TextFormat *f = NULL;
	const char *kind = NULL;
	const char *v = NULL;
	int32_t base = 0;
	int32_t n = 0;
	TextFormat *_t1;
	TextFormat *_t2;
	TextFormat *_t3;
	TextFormat *_t4;
	TextFormat *_t5;
	TextFormat *_t6;
	TextFormat *_t7;
	TextFormat *_t8;
	TextFormat *_t9;
	AS3_SELF(self);
	closing = as3_streq(as3_str_charAt(AS3_NN(const char *, tag), 0), "/");
	name = any_coerce_str(dyn_index_in(&TextField_class, dyn_callv_site(&_dx1, &TextField_class, List_get(as3_str_split(AS3_NN(const char *, ((closing ? as3_str_substring(AS3_NN(const char *, tag), 1, 0x7fffffff) : tag))), " ", 0x7fffffff), 0), "split", 1, (Any[]){any_str("/")}), any_num(0)));
	known = ((((((as3_streq(name, "font") || as3_streq(name, "b")) || as3_streq(name, "i")) || as3_streq(name, "u")) || as3_streq(name, "p")) || as3_streq(name, "a")) || as3_streq(name, "textformat"));
	if (!known && (((self->_sheet == NULL) || (as3_strlen(AS3_NN(const char *, name)) == 0)))) {
		return cur;
	}
	/* a closing tag takes back the format its own opening tag kept; one that closes no open tag changes */
	/* nothing (a stray </p> no longer ends the <font> around it) */
	if (closing) {
		if (((int64_t)(List_length(AS3_NN(As3List *, open))) > (int64_t)0) && as3_streq(any_to_str(dyn_index_in(&TextField_class, List_getN(open, (Number)(((int64_t)(List_length(AS3_NN(As3List *, open))) - 1))), any_num(0))), name)) {
			return ((TextFormat *)any_cast(dyn_index_in(&TextField_class, List_pop(AS3_NN(As3List *, open)), any_num(1)), &TextFormat_class));
		}
		return cur;
	}
	if (as3_streq(as3_str_charAt(AS3_NN(const char *, tag), (Number)(((int64_t)(as3_strlen(AS3_NN(const char *, tag))) - 1))), "/")) {
		return cur;
	}
	/* <b/>: opens and closes at once */
	List_push(AS3_NN(As3List *, open), any_obj(LIST(any_str(name), any_obj(cur))));
	f = TextFormat_copy((TextFormat *)cur);
	if (self->_sheet != NULL) {
		TextField_styled((TextField *)self, f, name, open);
		if (as3_streq(name, "a")) {
			TextField_styled((TextField *)self, f, "a:link", open);
		}
		kind = TextField_htmlAttr(raw, tag, "class");
		if (kind != NULL) {
			TextField_styled((TextField *)self, f, AS3_CAT(".", kind), open);
		}
	}
	if (as3_streq(name, "b")) {
		AS3_STORE_WB_ANY(AS3_NN(TextFormat *, f)->bold, any_bool(true));
	} else if (as3_streq(name, "i")) {
		AS3_STORE_WB_ANY(AS3_NN(TextFormat *, f)->italic, any_bool(true));
	} else if (as3_streq(name, "u")) {
		AS3_STORE_WB_ANY(AS3_NN(TextFormat *, f)->underline, any_bool(true));
	}
	if (as3_streq(name, "font")) {
		v = TextField_htmlAttr(raw, tag, "color");
		if ((v != NULL) && as3_streq(as3_str_charAt(AS3_NN(const char *, v), 0), "#")) {
			_t1 = f, AS3_STORE_WB_ANY(AS3_NN(TextFormat *, _t1)->color, any_num(AS3_UINT(parseIntRadix(as3_str_substring(AS3_NN(const char *, v), 1, 0x7fffffff), 16))));
		}
		v = TextField_htmlAttr(raw, tag, "size");
		if (v != NULL) {
			base = (!any_is_null(AS3_NN(TextFormat *, f)->size) ? AS3_INT(any_to_num(AS3_NN(TextFormat *, f)->size)) : (!any_is_null(AS3_NN(TextFormat *, self->_default)->size) ? AS3_INT(any_to_num(AS3_NN(TextFormat *, self->_default)->size)) : 12));
			n = AS3_INT(parseInt((as3_streq(as3_str_charAt(AS3_NN(const char *, v), 0), "+") ? as3_str_substring(AS3_NN(const char *, v), 1, 0x7fffffff) : v)));
			_t2 = f, AS3_STORE_WB_ANY(AS3_NN(TextFormat *, _t2)->size, any_num(((as3_streq(as3_str_charAt(AS3_NN(const char *, v), 0), "+") || as3_streq(as3_str_charAt(AS3_NN(const char *, v), 0), "-")) ? (Number)(((int64_t)base + n)) : n)));
		}
		v = TextField_htmlAttr(raw, tag, "face");
		if (v != NULL) {
			AS3_STORE_FIELD(const char *, AS3_NN(TextFormat *, f), AS3_NN(TextFormat *, f)->font, v);
		}
		v = TextField_htmlAttr(raw, tag, "letterspacing");
		if (v != NULL) {
			_t3 = f, AS3_STORE_WB_ANY(AS3_NN(TextFormat *, _t3)->letterSpacing, any_num(as3_str_num(v)));
		}
	} else if (as3_streq(name, "p")) {
		v = TextField_htmlAttr(raw, tag, "align");
		if (v != NULL) {
			_t4 = f, AS3_STORE_FIELD(const char *, AS3_NN(TextFormat *, _t4), AS3_NN(TextFormat *, _t4)->align, as3_str_toLowerCase(AS3_NN(const char *, v)));
		}
	} else if (as3_streq(name, "a")) {
		v = TextField_htmlAttr(raw, tag, "href");
		if (v != NULL) {
			AS3_STORE_FIELD(const char *, AS3_NN(TextFormat *, f), AS3_NN(TextFormat *, f)->url, v);
		}
		v = TextField_htmlAttr(raw, tag, "target");
		if (v != NULL) {
			AS3_STORE_FIELD(const char *, AS3_NN(TextFormat *, f), AS3_NN(TextFormat *, f)->target, v);
		}
	} else if (as3_streq(name, "textformat")) {
		v = TextField_htmlAttr(raw, tag, "leading");
		if ((v != NULL) && !as3_streq(v, "")) {
			_t5 = f, AS3_STORE_WB_ANY(AS3_NN(TextFormat *, _t5)->leading, any_num(AS3_INT(as3_str_num(v))));
		}
		v = TextField_htmlAttr(raw, tag, "leftmargin");
		if ((v != NULL) && !as3_streq(v, "")) {
			_t6 = f, AS3_STORE_WB_ANY(AS3_NN(TextFormat *, _t6)->leftMargin, any_num(AS3_INT(as3_str_num(v))));
		}
		v = TextField_htmlAttr(raw, tag, "rightmargin");
		if ((v != NULL) && !as3_streq(v, "")) {
			_t7 = f, AS3_STORE_WB_ANY(AS3_NN(TextFormat *, _t7)->rightMargin, any_num(AS3_INT(as3_str_num(v))));
		}
		v = TextField_htmlAttr(raw, tag, "indent");
		if ((v != NULL) && !as3_streq(v, "")) {
			_t8 = f, AS3_STORE_WB_ANY(AS3_NN(TextFormat *, _t8)->indent, any_num(AS3_INT(as3_str_num(v))));
		}
		v = TextField_htmlAttr(raw, tag, "blockindent");
		if ((v != NULL) && !as3_streq(v, "")) {
			_t9 = f, AS3_STORE_WB_ANY(AS3_NN(TextFormat *, _t9)->blockIndent, any_num(AS3_INT(as3_str_num(v))));
		}
	}
	return f;
	return NULL;
}

/* the style of that name in the style sheet over f; its display is noted on the open tag */
void TextField_styled(TextField *self, TextFormat *f, const char *name, As3List *open)
{
	Any style = ANY_NULL;
	TextFormat *format = NULL;
	Any _t1;
	const char *_t2;
	AS3_SELF(self);
	style = StyleSheet_getStyle((StyleSheet *)self->_sheet, name);
	if (any_is_null(style)) {
		return;
	}
	format = StyleSheet_transform((StyleSheet *)self->_sheet, style);
	if (format != NULL) {
		TextFormat_mergeFrom((TextFormat *)f, format);
	}
	if (!any_is_null(dyn_get_site(&_dx2, &TextField_class, style, "display"))) {
		_t1 = List_getN(open, (Number)(((int64_t)(List_length(AS3_NN(As3List *, open))) - 1))), _t2 = as3_str_toLowerCase(AS3_NN(const char *, any_String(dyn_get_site(&_dx3, &TextField_class, style, "display")))), dyn_index_set_in(&TextField_class, _t1, any_num(2), any_str(_t2));
	}
}

/* the value of an attribute of a tag (name="v", name='v' or name=v), its case kept; null when there is none */
const char *TextField_htmlAttr(const char *raw, const char *tag, const char *name)
{
	int32_t at = 0;
	int32_t p = 0;
	const char *q = NULL;
	int32_t close = 0;
	int32_t stop = 0;
	at = as3_str_indexOf(AS3_NN(const char *, tag), AS3_CAT(" ", name, "="), 0);
	if (at < 0) {
		return NULL;
	}
	p = (int32_t)(uint32_t)(((int64_t)((int64_t)at + (as3_strlen(AS3_NN(const char *, name)))) + 2));
	q = as3_str_charAt(AS3_NN(const char *, raw), p);
	if (as3_streq(q, "\"") || as3_streq(q, "'")) {
		close = as3_str_indexOf(AS3_NN(const char *, raw), q, (Number)(((int64_t)p + 1)));
		return ((close < 0) ? as3_str_substring(AS3_NN(const char *, raw), (Number)(((int64_t)p + 1)), 0x7fffffff) : as3_str_substring(AS3_NN(const char *, raw), (Number)(((int64_t)p + 1)), close));
	}
	stop = as3_str_indexOf(AS3_NN(const char *, raw), " ", p);
	return ((stop < 0) ? as3_str_substring(AS3_NN(const char *, raw), p, 0x7fffffff) : as3_str_substring(AS3_NN(const char *, raw), p, stop));
	return NULL;
}

bool TextField_tabByItself(TextField *self)
{
	AS3_SELF(self);
	return as3_streq(self->type, TextFieldType_INPUT);
	return false;
}

int32_t TextField_get_length(TextField *self)
{
	AS3_SELF(self);
	return as3_strlen(AS3_NN(const char *, self->_text));
	return 0;
}

uint32_t TextField_get_textColor(TextField *self)
{
	AS3_SELF(self);
	return AS3_UINT((any_is_null(AS3_NN(TextFormat *, self->_format)->color) ? 0 : (Number)(AS3_UINT(any_to_num(AS3_NN(TextFormat *, self->_format)->color)))));
	return 0;
}

void TextField_set_textColor(TextField *self, uint32_t value)
{
	int32_t r = 0;
	AS3_SELF(self);
	/* the default format's color too, as Flash (and Ruffle) do: text set later keeps it. tf.textColor = c; */
	/* tf.text = "..." drew the text black and read textColor back as 0 (audit TEXTFIELD O4) */
	AS3_STORE_FIELD(TextFormat *, self, self->_default, TextFormat_copy((TextFormat *)self->_default));
	AS3_STORE_FIELD(HtmlRead *, self, self->_read, NULL);
	AS3_STORE_WB_ANY(AS3_NN(TextFormat *, self->_default)->color, any_num(value));
	AS3_STORE_WB_ANY(AS3_NN(TextFormat *, self->_format)->color, any_num(value));
	self->_formatIsDefault = false;
	if (self->_runs != NULL) {
		for (r = 0; (int64_t)r < (int64_t)(List_length(AS3_NN(As3List *, self->_runs))); r++) {
			AS3_STORE_WB_ANY(AS3_NN(TextFormat *, ((TextFormat *)any_cast(dyn_index_in(&TextField_class, List_get(self->_runs, r), any_num(1)), &TextFormat_class)))->color, any_num(value));
		}
		TextField_setRuns((TextField *)self, self->_runs);
	}
}

/* ---- size -------------------------------------------------------------------------------- */
const char *TextField_get_autoSize(TextField *self)
{
	AS3_SELF(self);
	return self->_autoSize;
	return NULL;
}

void TextField_set_autoSize(TextField *self, const char *value)
{
	AS3_SELF(self);
	if (((!as3_streq(value, "none") && !as3_streq(value, "left")) && !as3_streq(value, "center")) && !as3_streq(value, "right")) {
		as3_throw(any_obj(ArgumentError_new("Error #2008: Parameter autoSize must be one of the accepted values.", 2008)));
	}
	AS3_STORE_FIELD(const char *, self, self->_autoSize, value);
	TextField_autoSizeNow((TextField *)self);
}

bool TextField_get_wordWrap(TextField *self)
{
	AS3_SELF(self);
	return self->_wordWrap;
	return false;
}

void TextField_set_wordWrap(TextField *self, bool value)
{
	AS3_SELF(self);
	self->_wordWrap = value;
	AS3_STORE_FIELD(As3List *, self, self->_lines, NULL);
	TextField_autoSizeNow((TextField *)self);
}

bool TextField_get_multiline(TextField *self)
{
	AS3_SELF(self);
	return self->_multiline;
	return false;
}

void TextField_set_multiline(TextField *self, bool value)
{
	AS3_SELF(self);
	self->_multiline = value;
}

Number TextField_get_width(TextField *self)
{
	AS3_SELF(self);
	return ((DisplayObject_get_rotation((DisplayObject *)self) == 0) ? Math_abs((self->_width * self->scaleX)) : DisplayObject_get_width((DisplayObject *)self));
	/* (turned: its box on the parent, T_TextTurnedSize) */
	return NAN;
}

void TextField_set_width(TextField *self, Number value)
{
	AS3_SELF(self);
	as3_shown_num(&self->_width, offsetof(TextField, _width) - 1, Math_max(0, value));
	AS3_STORE_FIELD(As3List *, self, self->_lines, NULL);
	TextField_autoSizeNow((TextField *)self);
}

Number TextField_get_height(TextField *self)
{
	AS3_SELF(self);
	return ((DisplayObject_get_rotation((DisplayObject *)self) == 0) ? Math_abs((self->_height * self->scaleY)) : DisplayObject_get_height((DisplayObject *)self));
	return NAN;
}

void TextField_set_height(TextField *self, Number value)
{
	AS3_SELF(self);
	as3_shown_num(&self->_height, offsetof(TextField, _height) - 1, Math_max(0, value));
}

As3List *TextField_contentRect(TextField *self)
{
	AS3_SELF(self);
	return LIST_NUMS(0, 0, self->_width, self->_height);
	return NULL;
}

/* contentRect without its Array (bounds are asked every frame; audit SINIR_METIN_SES, 2026-11-26) */
bool TextField_contentBox(TextField *self)
{
	AS3_SELF(self);
	DisplayObject_boxL = 0;
	DisplayObject_boxT = 0;
	DisplayObject_boxR = self->_width;
	DisplayObject_boxB = self->_height;
	return true;
	return false;
}

void TextField_autoSizeNow(TextField *self)
{
	Number w = NAN;
	Number h = NAN;
	AS3_SELF(self);
	if (as3_streq(self->_autoSize, "none")) {
		return;
	}
	w = (TextField_get_textWidth(self) + 4);
	h = (TextField_get_textHeight(self) + 4);
	if (!self->_wordWrap) {
		if (as3_streq(self->_autoSize, "center")) {
			as3_shown_num(&self->x, offsetof(TextField, x), (self->x + ((Number)((self->_width - w)) / 2)));
		} else if (as3_streq(self->_autoSize, "right")) {
			as3_shown_num(&self->x, offsetof(TextField, x), (self->x + (self->_width - w)));
		}
		as3_shown_num(&self->_width, offsetof(TextField, _width) - 1, w);
	}
	as3_shown_num(&self->_height, offsetof(TextField, _height) - 1, h);
}

/* ---- layout ------------------------------------------------------------------------------ */
int32_t TextField_widthOf(TextField *self, const char *s)
{
	const char *f = NULL;
	int32_t size = 0;
	int32_t spacing = 0;
	AS3_SELF(self);
	f = TextField_fontName((TextField *)self);
	size = TextField_fontSize((TextField *)self);
	spacing = (any_is_null(AS3_NN(TextFormat *, self->_format)->letterSpacing) ? 0 : AS3_INT(any_to_num(AS3_NN(TextFormat *, self->_format)->letterSpacing)));
	/* the font's advances over the UTF-8 text (a code point may take more than one byte) */
	return AS3_INT((TextRender_advanceText(f, size, s) + ((Number)spacing * (as3_strlen(AS3_NN(const char *, s))))));
	return 0;
}

int32_t TextField_widthIn(const char *s, TextFormat *f)
{
	const char *_t1;
	int32_t _t2;
	int32_t _t3;
	return AS3_INT((_t3 = (_t1 = AS3_NN(TextFormat *, f)->font, _t2 = TextField_sizeOf(f), TextRender_advanceText(_t1, _t2, s)), (_t3 + ((Number)(TextField_spacingOf(f)) * (as3_strlen(AS3_NN(const char *, s)))))));
	return 0;
}

/* the width of the text [from, to), each part in its own format */
int32_t TextField_widthRange(TextField *self, int32_t from, int32_t to)
{
	int32_t w = 0;
	int32_t r = 0;
	int32_t end = 0;
	const char *_t1;
	AS3_SELF(self);
	if (self->_runs == NULL) {
		return TextField_widthOf((TextField *)self, as3_str_substring(AS3_NN(const char *, self->_text), from, to));
	}
	w = 0;
	r = TextField_runAt((TextField *)self, from);
	while (from < to) {
		end = TextField_runEnd((TextField *)self, r);
		if (end > to) {
			end = to;
		}
		w += (_t1 = as3_str_substring(AS3_NN(const char *, self->_text), from, end), TextField_widthIn(_t1, ((TextFormat *)any_cast(dyn_index_in(&TextField_class, List_get(self->_runs, r), any_num(1)), &TextFormat_class))));
		from = end;
		r++;
	}
	return w;
	return 0;
}

/* a line with parts: as high as its highest part ([3]), its baseline the largest ascent down ([4]), */
/* the largest descent ([5]) and leading ([6]). An empty line takes the format at its start. */
void TextField_lineBox(TextField *self, As3List *line)
{
	int32_t e = 0;
	int32_t r = 0;
	Number h = NAN;
	int32_t asc = 0;
	int32_t desc = 0;
	int32_t leading = 0;
	TextFormat *f = NULL;
	int32_t size = 0;
	Number lh = NAN;
	int32_t a = 0;
	int32_t d = 0;
	int32_t _t1;
	Number _t2;
	AS3_SELF(self);
	e = (int32_t)(uint32_t)((_t1 = AS3_INT(List_getNum(line, 0)), ((int64_t)_t1 + (AS3_INT(List_getNum(line, 1))))));
	r = TextField_runAt((TextField *)self, AS3_INT(List_getNum(line, 0)));
	h = 0;
	asc = 0;
	desc = 0;
	leading = 0;
	do {
		f = ((TextFormat *)any_cast(dyn_index_in(&TextField_class, List_get(self->_runs, r), any_num(1)), &TextFormat_class));
		size = TextField_sizeOf(f);
		lh = (_t2 = TextRender_lineHeight(AS3_NN(TextFormat *, f)->font, size), (_t2 + TextField_leadingOf(f)));
		a = TextRender_ascent(AS3_NN(TextFormat *, f)->font, size);
		d = TextRender_descent(AS3_NN(TextFormat *, f)->font, size);
		if (lh > h) {
			h = lh;
		}
		if (a > asc) {
			asc = a;
		}
		if (d > desc) {
			desc = d;
		}
		if (TextField_leadingOf(f) > leading) {
			leading = TextField_leadingOf(f);
		}
		r++;
	} while (((int64_t)r < (int64_t)(List_length(AS3_NN(As3List *, self->_runs)))) && (AS3_INT(any_to_num(dyn_index_in(&TextField_class, List_get(self->_runs, r), any_num(0)))) < e));
	List_pushAll(AS3_NN(As3List *, line), 4, (Any[]){any_num(h), any_num(asc), any_num(desc), any_num(leading)});
}

/* the height of a line (lines from layout()) */
Number TextField_rowHeight(TextField *self, As3List *lines, int32_t row)
{
	AS3_SELF(self);
	return ((self->_runs == NULL) ? TextField_lineHeight((TextField *)self) : any_to_num(dyn_index_in(&TextField_class, List_get(lines, row), any_num(3))));
	return NAN;
}

/* how far down a line starts, from the first line's top */
Number TextField_rowTop(TextField *self, As3List *lines, int32_t row)
{
	Number top = NAN;
	int32_t i = 0;
	int32_t _t1;
	AS3_SELF(self);
	if (self->_runs == NULL) {
		return (_t1 = row, (_t1 * TextField_lineHeight((TextField *)self)));
	}
	top = 0;
	for (i = 0; (i < row) && ((int64_t)i < (int64_t)(List_length(AS3_NN(As3List *, lines)))); i++) {
		top += any_to_num(dyn_index_in(&TextField_class, List_get(lines, i), any_num(3)));
	}
	return top;
	return NAN;
}

/* the lines that fit in the field from a line (0-based) down, one at least */
int32_t TextField_visibleFrom(TextField *self, int32_t row)
{
	As3List *lines = NULL;
	Number room = NAN;
	int32_t n = 0;
	Number _t1;
	Number _t2;
	AS3_SELF(self);
	if (self->_runs == NULL) {
		return AS3_INT(Math_max(1, AS3_INT((_t1 = ((self->_height - 4)), ((Number)_t1 / (Math_max(1, TextField_lineHeight((TextField *)self))))))));
	}
	lines = TextField_layout((TextField *)self);
	room = (self->_height - 4);
	n = 0;
	while (((int64_t)((int64_t)row + n) < (int64_t)(List_length(AS3_NN(As3List *, lines)))) && (_t2 = room, (_t2 >= any_to_num(dyn_index_in(&TextField_class, List_getN(lines, (Number)(((int64_t)row + n))), any_num(3)))))) {
		room -= any_to_num(dyn_index_in(&TextField_class, List_getN(lines, (Number)(((int64_t)row + n))), any_num(3)));
		n++;
	}
	return ((n < 1) ? 1 : n);
	return 0;
}

As3List *TextField_layout(TextField *self)
{
	Number maxW = NAN;
	As3List *paragraphs = NULL;
	int32_t start = 0;
	int32_t p = 0;
	const char *para = NULL;
	int32_t paraW = 0;
	int32_t from = 0;
	int32_t best = 0;
	int32_t i = 0;
	int32_t k = 0;
	Number _t1;
	Number _t2;
	AS3_SELF(self);
	if (self->_lines != NULL) {
		return self->_lines;
	}
	if ((((self->_read != NULL) && (AS3_NN(HtmlRead *, self->_read)->lines != NULL)) && (AS3_NN(HtmlRead *, self->_read)->width == self->_width)) && (AS3_NN(HtmlRead *, self->_read)->wrapped == self->_wordWrap)) {
		AS3_STORE_FIELD(As3List *, self, self->_lines, AS3_NN(HtmlRead *, self->_read)->lines);
		return self->_lines;
	}
	AS3_STORE_FIELD(As3List *, self, self->_lines, List_new());
	maxW = (self->_width - 4);
	paragraphs = as3_str_split(AS3_NN(const char *, self->_text), "\r", 0x7fffffff);
	start = 0;
	for (p = 0; (int64_t)p < (int64_t)(List_length(AS3_NN(As3List *, paragraphs))); p++) {
		para = any_coerce_str(List_get(paragraphs, p));
		paraW = TextField_widthRange((TextField *)self, start, (int32_t)(uint32_t)(((int64_t)start + (as3_strlen(AS3_NN(const char *, para))))));
		if (!self->_wordWrap || (paraW <= maxW)) {
			List_push(AS3_NN(As3List *, self->_lines), any_obj(LIST_NUMS(start, as3_strlen(AS3_NN(const char *, para)), paraW)));
		} else {
			/* whole words while they fit; a word longer than the line is broken by characters */
			from = 0;
			while (from < as3_strlen(AS3_NN(const char *, para))) {
				best = (-1);
				for (i = (int32_t)(uint32_t)(((int64_t)from + 1)); i <= as3_strlen(AS3_NN(const char *, para)); i++) {
					if ((i == as3_strlen(AS3_NN(const char *, para))) || as3_streq(as3_str_charAt(AS3_NN(const char *, para), i), " ")) {
						if (TextField_widthRange((TextField *)self, (int32_t)(uint32_t)(((int64_t)start + from)), (int32_t)(uint32_t)(((int64_t)start + i))) <= maxW) {
							best = i;
						} else {
							break;
						}
					}
				}
				if (best < 0) {
					best = (int32_t)(uint32_t)(((int64_t)from + 1));
					while ((best < as3_strlen(AS3_NN(const char *, para))) && (TextField_widthRange((TextField *)self, (int32_t)(uint32_t)(((int64_t)start + from)), (int32_t)(uint32_t)(((int64_t)((int64_t)start + best) + 1))) <= maxW)) {
						best++;
					}
				}
				List_push(AS3_NN(As3List *, self->_lines), any_obj((_t1 = (Number)(((int64_t)start + from)), _t2 = (Number)(((int64_t)best - from)), LIST_NUMS(_t1, _t2, TextField_widthRange((TextField *)self, (int32_t)(uint32_t)(((int64_t)start + from)), (int32_t)(uint32_t)(((int64_t)start + best)))))));
				from = best;
				while ((from < as3_strlen(AS3_NN(const char *, para))) && as3_streq(as3_str_charAt(AS3_NN(const char *, para), from), " ")) {
					from++;
				}
			}
		}
		start = (int32_t)(uint32_t)(((int64_t)start + ((int64_t)(as3_strlen(AS3_NN(const char *, para))) + 1)));
	}
	if (self->_runs != NULL) {
		for (k = 0; (int64_t)k < (int64_t)(List_length(AS3_NN(As3List *, self->_lines))); k++) {
			TextField_lineBox((TextField *)self, ((As3List *)List_getObj(self->_lines, k)));
		}
	}
	if (self->_read != NULL) {
		AS3_STORE_WB(As3List *, AS3_NN(HtmlRead *, self->_read)->lines, self->_lines);
		AS3_NN(HtmlRead *, self->_read)->width = self->_width;
		AS3_NN(HtmlRead *, self->_read)->wrapped = self->_wordWrap;
	}
	return self->_lines;
	return NULL;
}

Number TextField_lineHeight(TextField *self)
{
	int32_t leading = 0;
	const char *_t1;
	AS3_SELF(self);
	leading = (any_is_null(AS3_NN(TextFormat *, self->_format)->leading) ? 0 : AS3_INT(any_to_num(AS3_NN(TextFormat *, self->_format)->leading)));
	return ((_t1 = TextField_fontName((TextField *)self), TextRender_lineHeight(_t1, TextField_fontSize((TextField *)self))) + leading);
	return NAN;
}

int32_t TextField_get_numLines(TextField *self)
{
	AS3_SELF(self);
	return (int32_t)(List_length(AS3_NN(As3List *, TextField_layout((TextField *)self))));
	return 0;
}

Number TextField_get_textWidth(TextField *self)
{
	Number w = NAN;
	As3List *lines = NULL;
	int32_t i = 0;
	AS3_SELF(self);
	w = 0;
	lines = TextField_layout((TextField *)self);
	for (i = 0; (int64_t)i < (int64_t)(List_length(AS3_NN(As3List *, lines))); i++) {
		w = Math_max(w, any_to_num(dyn_index_in(&TextField_class, List_get(lines, i), any_num(2))));
	}
	return w;
	return NAN;
}

Number TextField_get_textHeight(TextField *self)
{
	As3List *lines = NULL;
	uint32_t _t1;
	AS3_SELF(self);
	lines = TextField_layout((TextField *)self);
	if (as3_strlen(AS3_NN(const char *, self->_text)) == 0) {
		return 0;
	}
	return ((self->_runs == NULL) ? (_t1 = List_length(AS3_NN(As3List *, lines)), (_t1 * TextField_lineHeight((TextField *)self))) : TextField_rowTop((TextField *)self, lines, (int32_t)(List_length(AS3_NN(As3List *, lines)))));
	return NAN;
}

TextLineMetrics *TextField_getLineMetrics(TextField *self, int32_t lineIndex)
{
	As3List *lines = NULL;
	As3List *line = NULL;
	Number asc = NAN;
	Number desc = NAN;
	Number leading = NAN;
	Number _t1;
	Number _t2;
	int32_t _t3;
	int64_t _t4;
	Number _t5;
	const char *_t6;
	const char *_t7;
	Number _t8;
	AS3_SELF(self);
	lines = TextField_layout((TextField *)self);
	if ((lineIndex < 0) || ((int64_t)lineIndex >= (int64_t)(List_length(AS3_NN(As3List *, lines))))) {
		as3_throw(any_obj(RangeError_new("Error #2006: The supplied index is out of bounds.", 2006)));
	}
	line = ((As3List *)List_getObj(lines, lineIndex));
	if (self->_runs != NULL) {
		return (_t1 = TextField_lineX((TextField *)self, List_getNum(line, 2), AS3_INT(List_getNum(line, 0))), _t2 = List_getNum(line, 2), _t5 = (Number)((_t4 = (_t3 = AS3_INT(List_getNum(line, 4)), ((int64_t)_t3 + (AS3_INT(List_getNum(line, 5))))), ((int64_t)_t4 + (AS3_INT(List_getNum(line, 6)))))), TextLineMetrics_new(_t1, _t2, _t5, List_getNum(line, 4), List_getNum(line, 5), List_getNum(line, 6)));
	}
	asc = (_t6 = TextField_fontName((TextField *)self), TextRender_ascent(_t6, TextField_fontSize((TextField *)self)));
	desc = (_t7 = TextField_fontName((TextField *)self), TextRender_descent(_t7, TextField_fontSize((TextField *)self)));
	leading = (any_is_null(AS3_NN(TextFormat *, self->_format)->leading) ? 0 : any_to_num(AS3_NN(TextFormat *, self->_format)->leading));
	return (_t8 = TextField_lineX((TextField *)self, List_getNum(line, 2), AS3_INT(List_getNum(line, 0))), TextLineMetrics_new(_t8, List_getNum(line, 2), ((asc + desc) + leading), asc, desc, leading));
	return NULL;
}

const char *TextField_getLineText(TextField *self, int32_t lineIndex)
{
	As3List *lines = NULL;
	AS3_SELF(self);
	lines = TextField_layout((TextField *)self);
	if ((lineIndex < 0) || ((int64_t)lineIndex >= (int64_t)(List_length(AS3_NN(As3List *, lines))))) {
		as3_throw(any_obj(RangeError_new("Error #2006: The supplied index is out of bounds.", 2006)));
	}
	/* up to where the next line begins: with the line end, or the spaces a wrapped line broke at */
	return as3_str_substring(AS3_NN(const char *, self->_text), any_to_num(dyn_index_in(&TextField_class, List_get(lines, lineIndex), any_num(0))), any_to_num((((int64_t)((int64_t)lineIndex + 1) < (int64_t)(List_length(AS3_NN(As3List *, lines)))) ? dyn_index_in(&TextField_class, List_getN(lines, (Number)(((int64_t)lineIndex + 1))), any_num(0)) : any_num(as3_strlen(AS3_NN(const char *, self->_text))))));
	return NULL;
}

int32_t TextField_getLineLength(TextField *self, int32_t lineIndex)
{
	AS3_SELF(self);
	return as3_strlen(AS3_NN(const char *, TextField_getLineText((TextField *)self, lineIndex)));
	return 0;
}

int32_t TextField_getLineOffset(TextField *self, int32_t lineIndex)
{
	As3List *lines = NULL;
	AS3_SELF(self);
	lines = TextField_layout((TextField *)self);
	if ((lineIndex < 0) || ((int64_t)lineIndex >= (int64_t)(List_length(AS3_NN(As3List *, lines))))) {
		as3_throw(any_obj(RangeError_new("Error #2006: The supplied index is out of bounds.", 2006)));
	}
	return AS3_INT(any_to_num(dyn_index_in(&TextField_class, List_get(lines, lineIndex), any_num(0))));
	return 0;
}

int32_t TextField_getLineIndexOfChar(TextField *self, int32_t charIndex)
{
	As3List *lines = NULL;
	int32_t i = 0;
	AS3_SELF(self);
	if (charIndex >= as3_strlen(AS3_NN(const char *, self->_text))) {
		return (-1);
	}
	lines = TextField_layout((TextField *)self);
	for (i = (int32_t)(uint32_t)(((int64_t)(List_length(AS3_NN(As3List *, lines))) - 1)); i >= 0; i--) {
		if (charIndex >= any_to_num(dyn_index_in(&TextField_class, List_get(lines, i), any_num(0)))) {
			return i;
		}
	}
	return (-1);
	return 0;
}

/* ---- the characters and their places: which rules hold at the edges is OpenFL's (openfl.text.TextField, MIT, */
/* docs/OPENFL_LICENSE.txt), measured with this field's own layout ---- */
/* the box of a character in the unscrolled field; null for a line end and for a character that is not there */
Rectangle *TextField_getCharBoundaries(TextField *self, int32_t charIndex)
{
	As3List *lines = NULL;
	int32_t row = 0;
	As3List *line = NULL;
	TextFormat *f = NULL;
	int32_t tall = 0;
	const char *_t1;
	int32_t _t2;
	const char *_t3;
	int32_t _t4;
	Number _t5;
	Number _t6;
	Number _t7;
	Number _t8;
	AS3_SELF(self);
	if (((charIndex < 0) || (charIndex >= as3_strlen(AS3_NN(const char *, self->_text)))) || as3_streq(as3_str_charAt(AS3_NN(const char *, self->_text), charIndex), "\r")) {
		return NULL;
	}
	lines = TextField_layout((TextField *)self);
	row = TextField_getLineIndexOfChar((TextField *)self, charIndex);
	line = ((As3List *)List_getObj(lines, row));
	f = TextField_formatAt((TextField *)self, charIndex);
	tall = (int32_t)(uint32_t)(((self->_runs == NULL) ? (_t2 = (_t1 = TextField_fontName((TextField *)self), TextRender_ascent(_t1, TextField_fontSize((TextField *)self))), ((int64_t)_t2 + (_t3 = TextField_fontName((TextField *)self), TextRender_descent(_t3, TextField_fontSize((TextField *)self))))) : (_t4 = AS3_INT(List_getNum(line, 4)), ((int64_t)_t4 + (AS3_INT(List_getNum(line, 5)))))));
	return (_t6 = (_t5 = TextField_lineX((TextField *)self, List_getNum(line, 2), AS3_INT(List_getNum(line, 0))), (_t5 + TextField_widthRange((TextField *)self, AS3_INT(List_getNum(line, 0)), charIndex))), _t7 = (2 + TextField_rowTop((TextField *)self, lines, row)), _t8 = TextField_charWidth((TextField *)self, charIndex, f), Rectangle_alloc(_t6, _t7, _t8, tall));
	return NULL;
}

/* the character under a point of the field as it is scrolled now, -1 where there is none */
int32_t TextField_getCharIndexAtPoint(TextField *self, Number x, Number y)
{
	int32_t row = 0;
	As3List *line = NULL;
	int32_t from = 0;
	int32_t to = 0;
	Number right = NAN;
	int32_t i = 0;
	As3List *_t1;
	int32_t _t2;
	int32_t _t3;
	int32_t _t4;
	AS3_SELF(self);
	row = TextField_getLineIndexAtPoint((TextField *)self, x, y);
	if (row < 0) {
		return (-1);
	}
	line = ((As3List *)(_t1 = TextField_layout((TextField *)self), _t2 = row, List_getObj(_t1, _t2)));
	from = AS3_INT(List_getNum(line, 0));
	to = (int32_t)(uint32_t)((_t3 = from, ((int64_t)_t3 + (AS3_INT(List_getNum(line, 1))))));
	right = (TextField_lineX((TextField *)self, List_getNum(line, 2), from) - TextField_get_scrollH(self));
	if (x < right) {
		return (-1);
	}
	for (i = from; i < to; i++) {
		right += (_t4 = i, TextField_charWidth((TextField *)self, _t4, TextField_formatAt((TextField *)self, i)));
		if (x < right) {
			return i;
		}
	}
	return (-1);
	return 0;
}

/* the line under a point of the field as it is scrolled now, however long the line is; -1 below the last one and */
/* outside the field */
int32_t TextField_getLineIndexAtPoint(TextField *self, Number x, Number y)
{
	As3List *lines = NULL;
	Number bottom = NAN;
	int32_t row = 0;
	AS3_SELF(self);
	if ((((x <= 2) || (x > self->_width)) || (y <= 2)) || (y > self->_height)) {
		return (-1);
	}
	lines = TextField_layout((TextField *)self);
	bottom = 2;
	for (row = (int32_t)(uint32_t)(((int64_t)self->_scrollV - 1)); (int64_t)row < (int64_t)(List_length(AS3_NN(As3List *, lines))); row++) {
		bottom += TextField_rowHeight((TextField *)self, lines, row);
		if (y < bottom) {
			return row;
		}
	}
	return (-1);
	return 0;
}

/* a paragraph is what lies between two line ends of the text; the place after the last character belongs to the last one */
int32_t TextField_getFirstCharInParagraph(TextField *self, int32_t charIndex)
{
	AS3_SELF(self);
	if ((charIndex < 0) || (charIndex > as3_strlen(AS3_NN(const char *, self->_text)))) {
		return (-1);
	}
	return AS3_INT(((charIndex == 0) ? 0 : (Number)(((int64_t)(as3_str_lastIndexOf(AS3_NN(const char *, self->_text), "\r", (Number)(((int64_t)charIndex - 1)))) + 1))));
	return 0;
}

/* with its line end; asked for the place after the last character that place counts as one too */
int32_t TextField_getParagraphLength(TextField *self, int32_t charIndex)
{
	int32_t start = 0;
	int32_t end = 0;
	AS3_SELF(self);
	start = TextField_getFirstCharInParagraph((TextField *)self, charIndex);
	if (start < 0) {
		return (-1);
	}
	end = as3_str_indexOf(AS3_NN(const char *, self->_text), "\r", charIndex);
	return (int32_t)(uint32_t)((((charIndex == as3_strlen(AS3_NN(const char *, self->_text))) || (end >= 0)) ? ((int64_t)((int64_t)(((end < 0) ? as3_strlen(AS3_NN(const char *, self->_text)) : end)) + 1) - start) : ((int64_t)(as3_strlen(AS3_NN(const char *, self->_text))) - start)));
	return 0;
}

int32_t TextField_charWidth(TextField *self, int32_t index_, TextFormat *f)
{
	const char *_t1;
	int32_t _t2;
	int32_t _t3;
	AS3_SELF(self);
	return (int32_t)(uint32_t)((_t3 = (_t1 = AS3_NN(TextFormat *, f)->font, _t2 = TextField_sizeOf(f), TextRender_advance(_t1, _t2, AS3_INT(as3_str_charCodeAt(AS3_NN(const char *, self->_text), index_)))), ((int64_t)_t3 + (TextField_spacingOf(f)))));
	return 0;
}

int32_t TextField_get_scrollV(TextField *self)
{
	AS3_SELF(self);
	return self->_scrollV;
	return 0;
}

void TextField_set_scrollV(TextField *self, int32_t value)
{
	AS3_SELF(self);
	self->_scrollV = AS3_INT(Math_max(1, Math_min(value, TextField_get_maxScrollV(self))));
}

int32_t TextField_get_maxScrollV(TextField *self)
{
	As3List *lines = NULL;
	Number room = NAN;
	int32_t n = 0;
	int32_t visible = 0;
	Number _t1;
	uint32_t _t2;
	Number _t3;
	AS3_SELF(self);
	if (self->_runs != NULL) {
		/* the lines that fit from the last one up */
		lines = TextField_layout((TextField *)self);
		room = (self->_height - 4);
		n = 0;
		while (((int64_t)n < (int64_t)(List_length(AS3_NN(As3List *, lines)))) && (_t1 = room, (_t1 >= any_to_num(dyn_index_in(&TextField_class, List_getN(lines, (Number)(((int64_t)((int64_t)(List_length(AS3_NN(As3List *, lines))) - 1) - n))), any_num(3)))))) {
			room -= any_to_num(dyn_index_in(&TextField_class, List_getN(lines, (Number)(((int64_t)((int64_t)(List_length(AS3_NN(As3List *, lines))) - 1) - n))), any_num(3)));
			n++;
		}
		return AS3_INT(Math_max(1, ((_t2 = List_length(AS3_NN(As3List *, lines)), (_t2 - Math_max(1, n))) + 1)));
	}
	visible = AS3_INT(Math_max(1, AS3_INT((_t3 = ((self->_height - 4)), ((Number)_t3 / (Math_max(1, TextField_lineHeight((TextField *)self))))))));
	return AS3_INT(Math_max(1, (Number)(((int64_t)((int64_t)(TextField_get_numLines(self)) - visible) + 1))));
	return 0;
}

int32_t TextField_get_bottomScrollV(TextField *self)
{
	int32_t visible = 0;
	AS3_SELF(self);
	visible = TextField_visibleFrom((TextField *)self, (int32_t)(uint32_t)(((int64_t)self->_scrollV - 1)));
	return AS3_INT(Math_min(TextField_get_numLines(self), (Number)(((int64_t)((int64_t)self->_scrollV + visible) - 1))));
	return 0;
}

int32_t TextField_get_scrollH(TextField *self)
{
	AS3_SELF(self);
	return self->_scrollH;
	return 0;
}

void TextField_set_scrollH(TextField *self, int32_t value)
{
	AS3_SELF(self);
	self->_scrollH = AS3_INT(Math_max(0, Math_min(value, TextField_get_maxScrollH(self))));
}

int32_t TextField_get_maxScrollH(TextField *self)
{
	AS3_SELF(self);
	return AS3_INT(Math_max(0, AS3_INT(((TextField_get_textWidth(self) + 4) - self->_width))));
	return 0;
}

void TextField_setSelection(TextField *self, int32_t beginIndex, int32_t endIndex)
{
	int32_t n = 0;
	AS3_SELF(self);
	n = as3_strlen(AS3_NN(const char *, self->_text));
	self->_selBegin = ((beginIndex < 0) ? 0 : ((beginIndex > n) ? n : beginIndex));
	self->_selEnd = ((endIndex < 0) ? 0 : ((endIndex > n) ? n : endIndex));
	TextField_ensureCaretVisible((TextField *)self);
}

int32_t TextField_get_selectionBeginIndex(TextField *self)
{
	AS3_SELF(self);
	return ((self->_selBegin < self->_selEnd) ? self->_selBegin : self->_selEnd);
	return 0;
}

int32_t TextField_get_selectionEndIndex(TextField *self)
{
	AS3_SELF(self);
	return ((self->_selBegin < self->_selEnd) ? self->_selEnd : self->_selBegin);
	return 0;
}

int32_t TextField_get_caretIndex(TextField *self)
{
	AS3_SELF(self);
	return self->_selEnd;
	return 0;
}

const char *TextField_get_selectedText(TextField *self)
{
	AS3_SELF(self);
	return as3_str_substring(AS3_NN(const char *, self->_text), TextField_get_selectionBeginIndex(self), TextField_get_selectionEndIndex(self));
	return NULL;
}

/* the selection becomes value, the caret goes after it (nothing selected: value goes in at the caret) */
void TextField_replaceSelectedText(TextField *self, const char *value)
{
	int32_t b = 0;
	int32_t e = 0;
	Number _t1;
	AS3_SELF(self);
	if (value == NULL) {
		as3_throw(any_obj(TypeError_new("Error #2007: Parameter value must be non-null.", 2007)));
	}
	b = TextField_get_selectionBeginIndex(self);
	e = TextField_get_selectionEndIndex(self);
	value = TextField_toCR(value);
	AS3_STORE_FIELD(const char *, self, self->_html, NULL);
	AS3_STORE_FIELD(const char *, self, self->_text, AS3_CAT(as3_str_substring(AS3_NN(const char *, self->_text), 0, b), value, as3_str_substring(AS3_NN(const char *, self->_text), e, 0x7fffffff)));
	TextField_spliceRuns((TextField *)self, b, e, as3_strlen(AS3_NN(const char *, value)));
	self->_selBegin = AS3_INT((_t1 = ((int64_t)b + (as3_strlen(AS3_NN(const char *, value)))), self->_selEnd = AS3_INT(_t1), _t1));
	AS3_STORE_FIELD(As3List *, self, self->_lines, NULL);
	TextField_autoSizeNow((TextField *)self);
	TextField_ensureCaretVisible((TextField *)self);
}

/* ---- input (type INPUT, with the stage's focus) ------------------------------------------ */
/* the platform sends a key event to stage.focus (platform/flash/flash_port.c key_event) */
void TextField_keyDown(TextField *self, KeyboardEvent *e)
{
	int32_t code = 0;
	Point *pt = NULL;
	As3List *last = NULL;
	Number _t1;
	Number _t2;
	AS3_SELF(self);
	if ((!as3_streq(self->type, TextFieldType_INPUT) || (DisplayObject_nativeStage((DisplayObject *)self) == NULL)) || ((void *)Stage_get_focus(DisplayObject_nativeStage((DisplayObject *)self)) != (void *)self)) {
		return;
	}
	code = (int32_t)(AS3_NN(KeyboardEvent *, e)->keyCode);
	if (code == 8) {
		/* BACKSPACE */
		TextField_edited((TextField *)self, true);
		return;
	}
	if (code == 46) {
		/* DELETE */
		TextField_edited((TextField *)self, false);
		return;
	}
	if (code == 37) {
		/* LEFT */
		TextField_moveCaret((TextField *)self, (-1));
		return;
	}
	if (code == 39) {
		/* RIGHT */
		TextField_moveCaret((TextField *)self, 1);
		return;
	}
	if ((code == 38) || (code == 40)) {
		/* UP / DOWN: the same x on the line above/below */
		if (!self->_multiline) {
			return;
		}
		pt = TextField_caretPoint((TextField *)self);
		self->_selBegin = (self->_selEnd = (_t1 = pt->x, TextField_indexAt((TextField *)self, _t1, (_t2 = pt->y, (_t2 + (((code == 38) ? (-(TextField_lineHeight((TextField *)self))) : TextField_lineHeight((TextField *)self))))))));
		TextField_ensureCaretVisible((TextField *)self);
		return;
	}
	if (code == 36) {
		/* HOME: the line's start (the whole text when not multiline) */
		self->_selBegin = (self->_selEnd = AS3_INT(any_to_num((self->_multiline ? List_get(TextField_lineOf((TextField *)self, TextField_get_selectionEndIndex(self)), 0) : any_num(0)))));
		TextField_ensureCaretVisible((TextField *)self);
		return;
	}
	if (code == 35) {
		/* END: the line's end */
		if (self->_multiline) {
			last = TextField_lineOf((TextField *)self, TextField_get_selectionEndIndex(self));
			self->_selBegin = (self->_selEnd = AS3_INT(any_to_num(any_add(List_get(last, 0), List_get(last, 1)))));
		} else {
			self->_selBegin = (self->_selEnd = as3_strlen(AS3_NN(const char *, self->_text)));
		}
		TextField_ensureCaretVisible((TextField *)self);
		return;
	}
	if ((code == 13) && !self->_multiline) {
		return;
	}
	if ((int64_t)(AS3_NN(KeyboardEvent *, e)->charCode) == (int64_t)0) {
		return;
	}
	TextField_insert((TextField *)self, as3_fromCharCode((int32_t)(AS3_NN(KeyboardEvent *, e)->charCode)));
}

/* the layout line a character index is on (the \r at a line's end counts as that line) */
As3List *TextField_lineOf(TextField *self, int32_t index_)
{
	As3List *lines = NULL;
	int32_t i = 0;
	AS3_SELF(self);
	lines = TextField_layout((TextField *)self);
	if ((int64_t)(List_length(AS3_NN(As3List *, lines))) == (int64_t)0) {
		return LIST_NUMS(0, 0, 0);
	}
	for (i = 0; (int64_t)i < (int64_t)(List_length(AS3_NN(As3List *, lines))); i++) {
		if (index_ < any_to_num(any_add(any_add(dyn_index_in(&TextField_class, List_get(lines, i), any_num(0)), dyn_index_in(&TextField_class, List_get(lines, i), any_num(1))), any_num(1)))) {
			return ((As3List *)List_getObj(lines, i));
		}
	}
	return ((As3List *)any_to_obj(List_getN(lines, (Number)(((int64_t)(List_length(AS3_NN(As3List *, lines))) - 1)))));
	return NULL;
}

/* the caret's line in view: scrollV follows it (as Flash does while typing or moving) */
void TextField_ensureCaretVisible(TextField *self)
{
	As3List *lines = NULL;
	As3List *line = NULL;
	int32_t row = 0;
	int32_t i = 0;
	int32_t visible = 0;
	Number caretX = NAN;
	int32_t w = 0;
	AS3_SELF(self);
	lines = TextField_layout((TextField *)self);
	line = TextField_lineOf((TextField *)self, TextField_get_selectionEndIndex(self));
	row = 0;
	for (i = 0; (int64_t)i < (int64_t)(List_length(AS3_NN(As3List *, lines))); i++) {
		if (any_eq(List_get(lines, i), any_obj(line))) {
			row = i;
			break;
		}
	}
	visible = TextField_visibleFrom((TextField *)self, (int32_t)(uint32_t)(((int64_t)self->_scrollV - 1)));
	if (row < ((int64_t)self->_scrollV - 1)) {
		TextField_set_scrollV((TextField *)self, (int32_t)(uint32_t)(((int64_t)row + 1)));
	} else if (row >= ((int64_t)((int64_t)self->_scrollV - 1) + visible)) {
		TextField_set_scrollV((TextField *)self, (int32_t)(uint32_t)(((int64_t)((int64_t)row - visible) + 2)));
	}
	/* the same sideways: the caret stays inside the field's width */
	caretX = TextField_widthRange((TextField *)self, AS3_INT(List_getNum(line, 0)), TextField_get_selectionEndIndex(self));
	w = (int32_t)(uint32_t)(((int64_t)(AS3_INT(self->_width)) - 4));
	if (caretX < self->_scrollH) {
		self->_scrollH = AS3_INT(caretX);
	} else if ((w > 0) && (caretX > ((int64_t)self->_scrollH + w))) {
		self->_scrollH = AS3_INT((caretX - w));
	}
}

/* the caret's place in the field (x: the line's left edge plus its text before the caret) */
Point *TextField_caretPoint(TextField *self)
{
	As3List *lines = NULL;
	As3List *line = NULL;
	int32_t row = 0;
	int32_t i = 0;
	Number _t1;
	Number _t2;
	Number _t3;
	AS3_SELF(self);
	lines = TextField_layout((TextField *)self);
	line = TextField_lineOf((TextField *)self, TextField_get_selectionEndIndex(self));
	row = 0;
	for (i = 0; (int64_t)i < (int64_t)(List_length(AS3_NN(As3List *, lines))); i++) {
		if (any_eq(List_get(lines, i), any_obj(line))) {
			row = i;
			break;
		}
	}
	return (_t2 = (_t1 = TextField_lineX((TextField *)self, List_getNum(line, 2), AS3_INT(List_getNum(line, 0))), (_t1 + TextField_widthRange((TextField *)self, AS3_INT(List_getNum(line, 0)), TextField_get_selectionEndIndex(self)))), Point_alloc(_t2, (_t3 = (2 + TextField_rowTop((TextField *)self, lines, row)), (_t3 + ((Number)(TextField_rowHeight((TextField *)self, lines, row)) / 2)))));
	return NULL;
}

/* the same for a click: indexAt counts from the text's top left corner, the field shows it scrolled */
int32_t TextField_indexUnder(TextField *self, Number x, Number y)
{
	Number _t1;
	Number _t2;
	As3List *_t3;
	AS3_SELF(self);
	return (_t1 = (x + TextField_get_scrollH(self)), TextField_indexAt((TextField *)self, _t1, (_t2 = y, (_t2 + (_t3 = TextField_layout((TextField *)self), TextField_rowTop((TextField *)self, _t3, (int32_t)(uint32_t)(((int64_t)self->_scrollV - 1))))))));
	return 0;
}

/* the character place nearest to a point of the unscrolled field (the caret after a click) */
int32_t TextField_indexAt(TextField *self, Number x, Number y)
{
	As3List *lines = NULL;
	int32_t row = 0;
	Number lh = NAN;
	Number top = NAN;
	int32_t start = 0;
	int32_t len = 0;
	Number w = NAN;
	TextFormat *fmt = NULL;
	int32_t k = 0;
	int32_t a = 0;
	const char *_t1;
	int32_t _t2;
	int32_t _t3;
	AS3_SELF(self);
	lines = TextField_layout((TextField *)self);
	if ((int64_t)(List_length(AS3_NN(As3List *, lines))) == (int64_t)0) {
		return 0;
	}
	if (self->_runs == NULL) {
		lh = TextField_lineHeight((TextField *)self);
		row = ((lh > 0) ? AS3_INT(((Number)((y - 2)) / lh)) : 0);
		row = AS3_INT(((row < 0) ? 0 : (((int64_t)row >= (int64_t)(List_length(AS3_NN(As3List *, lines)))) ? (Number)(((int64_t)(List_length(AS3_NN(As3List *, lines))) - 1)) : row)));
	} else {
		row = 0;
		top = (2 + any_to_num(dyn_index_in(&TextField_class, List_get(lines, 0), any_num(3))));
		while ((row < ((int64_t)(List_length(AS3_NN(As3List *, lines))) - 1)) && (y >= top)) {
			row++;
			top += any_to_num(dyn_index_in(&TextField_class, List_get(lines, row), any_num(3)));
		}
	}
	start = AS3_INT(any_to_num(dyn_index_in(&TextField_class, List_get(lines, row), any_num(0))));
	len = AS3_INT(any_to_num(dyn_index_in(&TextField_class, List_get(lines, row), any_num(1))));
	w = TextField_lineX((TextField *)self, any_to_num(dyn_index_in(&TextField_class, List_get(lines, row), any_num(2))), start);
	fmt = self->_format;
	for (k = 0; k < len; k++) {
		if (self->_runs != NULL) {
			fmt = TextField_formatAt((TextField *)self, (int32_t)(uint32_t)(((int64_t)start + k)));
		}
		a = (int32_t)(uint32_t)((_t3 = (_t1 = AS3_NN(TextFormat *, fmt)->font, _t2 = TextField_sizeOf(fmt), TextRender_advance(_t1, _t2, AS3_INT(as3_str_charCodeAt(AS3_NN(const char *, self->_text), (Number)(((int64_t)start + k)))))), ((int64_t)_t3 + (TextField_spacingOf(fmt)))));
		if (x < (w + ((Number)a / 2))) {
			break;
		}
		w += a;
	}
	return (int32_t)(uint32_t)(((int64_t)start + k));
	return 0;
}

void TextField_mouseDown(TextField *self, MouseEvent *e)
{
	AS3_SELF(self);
	if (DisplayObject_nativeStage((DisplayObject *)self) == NULL) {
		return;
	}
	if (as3_streq(self->type, TextFieldType_INPUT)) {
		Stage_set_focus(DisplayObject_nativeStage((DisplayObject *)self), (InteractiveObject *)self);
	}
	/* as Flash: a click on an input field focuses it */
	if (self->selectable || as3_streq(self->type, TextFieldType_INPUT)) {
		self->_selBegin = (self->_selEnd = (self->_anchor = TextField_indexUnder((TextField *)self, AS3_NN(MouseEvent *, e)->localX, AS3_NN(MouseEvent *, e)->localY)));
		self->_dragging = true;
		TextField_ensureCaretVisible((TextField *)self);
	} else {
		self->_dragging = false;
	}
	if (as3_streq(self->type, TextFieldType_INPUT)) {
		TextField_requestKeyboard((TextField *)self);
	}
	/* after the caret: the text goes in where it was clicked */
}

void TextField_mouseMove(TextField *self, MouseEvent *e)
{
	AS3_SELF(self);
	if (!self->_dragging || !(AS3_NN(MouseEvent *, e)->buttonDown)) {
		return;
	}
	self->_selBegin = self->_anchor;
	self->_selEnd = TextField_indexUnder((TextField *)self, AS3_NN(MouseEvent *, e)->localX, AS3_NN(MouseEvent *, e)->localY);
	TextField_ensureCaretVisible((TextField *)self);
}

void TextField_mouseUp(TextField *self, MouseEvent *e)
{
	AS3_SELF(self);
	self->_dragging = false;
}

/* the console's on-screen keyboard (SoftKeyboard, the platform). It starts with the field's text */
/* and gives the whole text back, edited (the 3DS swkbd): the part it changed replaces that part */
/* of the field, and what is new is typed in, so maxChars and restrict apply as for a key. */
/* (Each of its characters was typed in after the caret before: "abc" edited to "abcd" was */
/* "abcabcd", audit Y4.) */
void TextField_requestKeyboard(TextField *self)
{
	const char *got = NULL;
	AS3_SELF(self);
	if (!as3_streq(self->type, TextFieldType_INPUT)) {
		return;
	}
	got = SoftKeyboard_ask(self->_text, self->maxChars, self->restrict_);
	if (got == NULL) {
		return;
	}
	TextField_take((TextField *)self, got);
	/* ADAPTATION: OK there is also the ENTER of a real keyboard, which is how a game learns that the text is ready */
	/* (Don't Shit Your Pants! says a sentence with it). No character: a field of many lines gets no empty one */
	V_EventDispatcher_dispatchEvent(self, (Event *)KeyboardEvent_new(KeyboardEvent_KEY_DOWN, true, false, AS3_UINT((self->_multiline ? 0 : 13)), 13, 0, false, false, false));
	V_EventDispatcher_dispatchEvent(self, (Event *)KeyboardEvent_new(KeyboardEvent_KEY_UP, true, false, AS3_UINT((self->_multiline ? 0 : 13)), 13, 0, false, false, false));
}

/* the field's text as the on-screen keyboard gave it back */
void TextField_take(TextField *self, const char *got)
{
	int32_t same = 0;
	int32_t end = 0;
	int32_t i = 0;
	AS3_SELF(self);
	if (as3_streq(got, self->_text)) {
		return;
	}
	same = 0;
	/* the start both have */
	while (((same < as3_strlen(AS3_NN(const char *, got))) && (same < as3_strlen(AS3_NN(const char *, self->_text)))) && as3_streq(as3_str_charAt(AS3_NN(const char *, got), same), as3_str_charAt(AS3_NN(const char *, self->_text), same))) {
		same++;
	}
	end = 0;
	/* the end both have, after that start */
	while (((end < ((int64_t)(as3_strlen(AS3_NN(const char *, got))) - same)) && (end < ((int64_t)(as3_strlen(AS3_NN(const char *, self->_text))) - same))) && as3_streq(as3_str_charAt(AS3_NN(const char *, got), (Number)(((int64_t)((int64_t)(as3_strlen(AS3_NN(const char *, got))) - 1) - end))), as3_str_charAt(AS3_NN(const char *, self->_text), (Number)(((int64_t)((int64_t)(as3_strlen(AS3_NN(const char *, self->_text))) - 1) - end))))) {
		end++;
	}
	self->_selBegin = same;
	self->_selEnd = (int32_t)(uint32_t)(((int64_t)(as3_strlen(AS3_NN(const char *, self->_text))) - end));
	if (self->_selEnd > self->_selBegin) {
		TextField_edited((TextField *)self, false);
	}
	/* the part it took away */
	self->_selEnd = self->_selBegin;
	for (i = same; i < ((int64_t)(as3_strlen(AS3_NN(const char *, got))) - end); i++) {
		TextField_insert((TextField *)self, as3_str_charAt(AS3_NN(const char *, got), i));
	}
}

/* removes the selection, or one character beside the caret (back: before it) */
void TextField_edited(TextField *self, bool back)
{
	int32_t b = 0;
	int32_t e = 0;
	AS3_SELF(self);
	b = TextField_get_selectionBeginIndex(self);
	e = TextField_get_selectionEndIndex(self);
	if (b == e) {
		if (back) {
			if (b == 0) {
				return;
			}
			b--;
		} else {
			if (e >= as3_strlen(AS3_NN(const char *, self->_text))) {
				return;
			}
			e++;
		}
	}
	AS3_STORE_FIELD(const char *, self, self->_html, NULL);
	AS3_STORE_FIELD(HtmlRead *, self, self->_read, NULL);
	AS3_STORE_FIELD(const char *, self, self->_text, AS3_CAT(as3_str_substring(AS3_NN(const char *, self->_text), 0, b), as3_str_substring(AS3_NN(const char *, self->_text), e, 0x7fffffff)));
	TextField_spliceRuns((TextField *)self, b, e, 0);
	self->_selBegin = (self->_selEnd = b);
	AS3_STORE_FIELD(As3List *, self, self->_lines, NULL);
	TextField_autoSizeNow((TextField *)self);
	TextField_ensureCaretVisible((TextField *)self);
	V_EventDispatcher_dispatchEvent(self, Event_new(Event_CHANGE, false, false));
}

void TextField_moveCaret(TextField *self, int32_t by)
{
	int32_t c = 0;
	AS3_SELF(self);
	c = ((by < 0) ? TextField_get_selectionBeginIndex(self) : TextField_get_selectionEndIndex(self));
	c += by;
	c = ((c < 0) ? 0 : ((c > as3_strlen(AS3_NN(const char *, self->_text))) ? as3_strlen(AS3_NN(const char *, self->_text)) : c));
	self->_selBegin = (self->_selEnd = c);
	TextField_ensureCaretVisible((TextField *)self);
}

void TextField_insert(TextField *self, const char *ch)
{
	int32_t b = 0;
	int32_t e = 0;
	int32_t room = 0;
	Number _t1;
	AS3_SELF(self);
	b = TextField_get_selectionBeginIndex(self);
	e = TextField_get_selectionEndIndex(self);
	if (self->maxChars > 0) {
		room = (int32_t)(uint32_t)(((int64_t)self->maxChars - (((int64_t)(as3_strlen(AS3_NN(const char *, self->_text))) - (((int64_t)e - b))))));
		if (room <= 0) {
			return;
		}
		if (as3_strlen(AS3_NN(const char *, ch)) > room) {
			ch = as3_str_substring(AS3_NN(const char *, ch), 0, room);
		}
	}
	if (!(TextField_allowed((TextField *)self, ch))) {
		return;
	}
	/* TEXT_INPUT first: a listener may prevent it (preventDefault) */
	if (!(V_EventDispatcher_dispatchEvent(self, (Event *)TextEvent_new(TextEvent_TEXT_INPUT, false, true, ch)))) {
		return;
	}
	AS3_STORE_FIELD(const char *, self, self->_html, NULL);
	AS3_STORE_FIELD(HtmlRead *, self, self->_read, NULL);
	AS3_STORE_FIELD(const char *, self, self->_text, AS3_CAT(as3_str_substring(AS3_NN(const char *, self->_text), 0, b), ch, as3_str_substring(AS3_NN(const char *, self->_text), e, 0x7fffffff)));
	TextField_spliceRuns((TextField *)self, b, e, as3_strlen(AS3_NN(const char *, ch)));
	self->_selBegin = AS3_INT((_t1 = ((int64_t)b + (as3_strlen(AS3_NN(const char *, ch)))), self->_selEnd = AS3_INT(_t1), _t1));
	AS3_STORE_FIELD(As3List *, self, self->_lines, NULL);
	TextField_autoSizeNow((TextField *)self);
	TextField_ensureCaretVisible((TextField *)self);
	V_EventDispatcher_dispatchEvent(self, Event_new(Event_CHANGE, false, false));
}

/* restrict: the characters allowed (TextRestrict.as) */
bool TextField_allowed(TextField *self, const char *s)
{
	AS3_SELF(self);
	return TextRestrict_allows(self->restrict_, s);
	return false;
}

/* a line's left edge; its alignment the format's at the line's start */
Number TextField_lineX(TextField *self, Number lineWidth, int32_t start)
{
	const char *align = NULL;
	AS3_SELF(self);
	align = AS3_NN(TextFormat *, TextField_formatAt((TextField *)self, start))->align;
	if (as3_streq(align, "center")) {
		return (2 + as3_floor(((Number)(((self->_width - 4) - lineWidth)) / 2)));
	}
	if (as3_streq(align, "right") || as3_streq(align, "end")) {
		return ((self->_width - 2) - lineWidth);
	}
	return 2;
	return NAN;
}

/* ---- drawing ----------------------------------------------------------------------------- */
bool TextField_pixelContent(TextField *self)
{
	AS3_SELF(self);
	return true;
	return false;
}

/* the filter cache's key too (DisplayObject.renderFiltered): a text that did not change keeps its filtered picture */
Number TextField_sigOf(TextField *self, Number h)
{
	Number _t1;
	AS3_SELF(self);
	return DisplayObject_sigBase((DisplayObject *)self, ((_t1 = ((((h * 0.97) + (self->_lookId * 1.61803))) * 0.97), (_t1 + (V_DisplayObject_contentCacheKey(self) * 1.13))) + 5.7));
	return NAN;
}

int32_t TextField_contentCacheKey(TextField *self)
{
	TextFormat *f = NULL;
	TextFormat *w = NULL;
	As3List *b = NULL;
	As3List *lines = NULL;
	int32_t flags = 0;
	AS3_SELF(self);
	f = self->_format;
	w = self->_was;
	b = self->_wasBox;
	lines = TextField_layout((TextField *)self);
	flags = (int32_t)(uint32_t)(((int64_t)((int64_t)((self->background ? 1 : 0)) + ((self->border ? 2 : 0))) + ((self->displayAsPassword ? 4 : 0))));
	if ((((((((((((((w != NULL) && (lines == self->_wasLines)) && as3_streq(AS3_NN(TextFormat *, f)->font, AS3_NN(TextFormat *, w)->font)) && any_eq(AS3_NN(TextFormat *, f)->size, AS3_NN(TextFormat *, w)->size)) && any_eq(AS3_NN(TextFormat *, f)->color, AS3_NN(TextFormat *, w)->color)) && as3_streq(AS3_NN(TextFormat *, f)->align, AS3_NN(TextFormat *, w)->align)) && any_eq(AS3_NN(TextFormat *, f)->leading, AS3_NN(TextFormat *, w)->leading)) && any_eq(List_get(b, 0), any_num(self->_width))) && any_eq(List_get(b, 1), any_num(self->_height))) && any_eq(List_get(b, 2), any_num(self->_scrollV))) && any_eq(List_get(b, 3), any_num(self->_scrollH))) && any_eq(List_get(b, 4), any_num(flags))) && any_eq(List_get(b, 5), any_num(self->backgroundColor))) && any_eq(List_get(b, 6), any_num(self->borderColor))) {
		return self->_look;
	}
	AS3_STORE_FIELD(As3List *, self, self->_wasLines, lines);
	AS3_STORE_FIELD(TextFormat *, self, self->_was, TextFormat_copy((TextFormat *)f));
	AS3_STORE_FIELD(As3List *, self, self->_wasBox, LIST_NUMS(self->_width, self->_height, self->_scrollV, self->_scrollH, flags, (Number)(self->backgroundColor), (Number)(self->borderColor)));
	self->_look = ((int32_t)(uint32_t)((((int64_t)self->_look + 1))) & 0x3FFFFFFF);
	/* (-1 means: no cache) */
	return self->_look;
	return 0;
}

void TextField_renderContent(TextField *self, BitmapData *target, Matrix *m, ColorTransform *ct)
{
	Number rm = NAN;
	Number gm = NAN;
	Number bm = NAN;
	Number am = NAN;
	Number ro = NAN;
	Number go = NAN;
	Number bo = NAN;
	Number ao = NAN;
	As3List *lines = NULL;
	Number lh = NAN;
	uint32_t color = 0;
	int32_t i = 0;
	Number y = NAN;
	const char *s = NULL;
	BitmapData *_t1;
	const char *_t2;
	int32_t _t3;
	const char *_t4;
	Number _t5;
	AS3_SELF(self);
	if (self->background) {
		TextFieldBox_fill(target, m, ct, 0, 0, self->_width, self->_height, self->backgroundColor);
	}
	if (self->border) {
		TextFieldBox_fill(target, m, ct, 0, 0, self->_width, 1, self->borderColor);
		TextFieldBox_fill(target, m, ct, 0, (self->_height - 1), self->_width, 1, self->borderColor);
		TextFieldBox_fill(target, m, ct, 0, 0, 1, self->_height, self->borderColor);
		TextFieldBox_fill(target, m, ct, (self->_width - 1), 0, 1, self->_height, self->borderColor);
	}
	rm = ((ct != NULL) ? ct->redMultiplier : 1);
	gm = ((ct != NULL) ? ct->greenMultiplier : 1);
	bm = ((ct != NULL) ? ct->blueMultiplier : 1);
	am = ((ct != NULL) ? ct->alphaMultiplier : 1);
	ro = ((ct != NULL) ? ct->redOffset : 0);
	go = ((ct != NULL) ? ct->greenOffset : 0);
	bo = ((ct != NULL) ? ct->blueOffset : 0);
	ao = ((ct != NULL) ? ct->alphaOffset : 0);
	lines = TextField_layout((TextField *)self);
	if (self->_runs != NULL) {
		TextField_renderRuns((TextField *)self, target, m, lines, rm, gm, bm, am, ro, go, bo, ao);
		return;
	}
	lh = TextField_lineHeight((TextField *)self);
	color = TextField_get_textColor(self);
	for (i = (int32_t)(uint32_t)(((int64_t)self->_scrollV - 1)); (int64_t)i < (int64_t)(List_length(AS3_NN(As3List *, lines))); i++) {
		y = (2 + ((((int64_t)i - (((int64_t)self->_scrollV - 1)))) * lh));
		if (y > self->_height) {
			break;
		}
		s = as3_str_substr(AS3_NN(const char *, self->_text), any_to_num(dyn_index_in(&TextField_class, List_get(lines, i), any_num(0))), any_to_num(dyn_index_in(&TextField_class, List_get(lines, i), any_num(1))));
		if (self->displayAsPassword) {
			s = List_join(AS3_NN(As3List *, List_newLength((Number)(((int64_t)(as3_strlen(AS3_NN(const char *, s))) + 1)))), "*");
		}
		_t1 = target, _t2 = TextField_fontName((TextField *)self), _t3 = TextField_fontSize((TextField *)self), _t4 = s, _t5 = (TextField_lineX((TextField *)self, any_to_num(dyn_index_in(&TextField_class, List_get(lines, i), any_num(2))), AS3_INT(any_to_num(dyn_index_in(&TextField_class, List_get(lines, i), any_num(0))))) - self->_scrollH), TextRender_drawText(_t1, _t2, _t3, _t4, _t5, y, color, m->a, m->b, m->c, m->d, m->tx, m->ty, rm, gm, bm, am, ro, go, bo, ao);
	}
}

/* the lines of a text with parts: each part in its own font, size and colour, on the line's baseline */
void TextField_renderRuns(TextField *self, BitmapData *target, Matrix *m, As3List *lines, Number rm, Number gm, Number bm, Number am, Number ro, Number go, Number bo, Number ao)
{
	Number top = NAN;
	int32_t i = 0;
	As3List *line = NULL;
	Number x = NAN;
	int32_t from = 0;
	int32_t to = 0;
	int32_t r = 0;
	int32_t end = 0;
	TextFormat *f = NULL;
	const char *s = NULL;
	int32_t w = 0;
	int32_t size = 0;
	uint32_t color = 0;
	int32_t _t1;
	BitmapData *_t2;
	const char *_t3;
	int32_t _t4;
	const char *_t5;
	Number _t6;
	Number _t7;
	Number _t8;
	Number _t9;
	AS3_SELF(self);
	top = 2;
	for (i = (int32_t)(uint32_t)(((int64_t)self->_scrollV - 1)); (int64_t)i < (int64_t)(List_length(AS3_NN(As3List *, lines))); i++) {
		if (top > self->_height) {
			break;
		}
		line = ((As3List *)List_getObj(lines, i));
		x = (TextField_lineX((TextField *)self, List_getNum(line, 2), AS3_INT(List_getNum(line, 0))) - self->_scrollH);
		from = AS3_INT(List_getNum(line, 0));
		to = (int32_t)(uint32_t)((_t1 = from, ((int64_t)_t1 + (AS3_INT(List_getNum(line, 1))))));
		r = TextField_runAt((TextField *)self, from);
		while (from < to) {
			end = TextField_runEnd((TextField *)self, r);
			if (end > to) {
				end = to;
			}
			f = ((TextFormat *)any_cast(dyn_index_in(&TextField_class, List_get(self->_runs, r), any_num(1)), &TextFormat_class));
			s = as3_str_substring(AS3_NN(const char *, self->_text), from, end);
			w = TextField_widthIn(s, f);
			if (self->displayAsPassword) {
				s = List_join(AS3_NN(As3List *, List_newLength((Number)(((int64_t)(as3_strlen(AS3_NN(const char *, s))) + 1)))), "*");
			}
			size = TextField_sizeOf(f);
			color = AS3_UINT((any_is_null(AS3_NN(TextFormat *, f)->color) ? 0 : (Number)(AS3_UINT(any_to_num(AS3_NN(TextFormat *, f)->color)))));
			_t2 = target, _t3 = AS3_NN(TextFormat *, f)->font, _t4 = size, _t5 = s, _t6 = x, _t9 = (_t8 = (_t7 = top, (_t7 + AS3_INT(List_getNum(line, 4)))), (_t8 - TextRender_ascent(AS3_NN(TextFormat *, f)->font, size))), TextRender_drawText(_t2, _t3, _t4, _t5, _t6, _t9, color, m->a, m->b, m->c, m->d, m->tx, m->ty, rm, gm, bm, am, ro, go, bo, ao);
			x += w;
			from = end;
			r++;
		}
		top += List_getNum(line, 3);
	}
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void TextField_fields(TextField *self)
{
	AS3_STORE_FIELD(const char *, self, self->antiAliasType, "normal");
	AS3_STORE_FIELD(const char *, self, self->gridFitType, "pixel");
	self->sharpness = 0;
	self->thickness = 0;
	self->embedFonts = false;
	self->selectable = true;
	AS3_STORE_FIELD(const char *, self, self->type, "dynamic");
	self->background = false;
	self->backgroundColor = AS3_UINT(0xFFFFFF);
	self->border = false;
	self->borderColor = AS3_UINT(0x000000);
	self->maxChars = 0;
	self->displayAsPassword = false;
	self->condenseWhite = false;
	self->mouseWheelEnabled = true;
	self->alwaysShowSelection = false;
	self->useRichTextClipboard = false;
	AS3_STORE_FIELD(const char *, self, self->_text, "");
	self->_formatIsDefault = true;
	AS3_STORE_FIELD(const char *, self, self->_autoSize, "none");
	self->_wordWrap = false;
	self->_multiline = false;
	self->_width = 100;
	self->_height = 100;
	self->_scrollV = 1;
	self->_scrollH = 0;
	self->_selBegin = 0;
	self->_selEnd = 0;
	self->_anchor = 0;
	self->_dragging = false;
	self->_look = 0;
	self->_lookId = ++TextField__made;
}

bool TextField_inited;
void TextField_static_init(void)
{
	if (TextField_inited)
		return;
	TextField_inited = true;
	InteractiveObject_static_init();
	TextField_OWN = LIST(any_str("keyDown"), any_str("mouseDown"), any_str("mouseMove"), any_str("mouseUp"));
}
