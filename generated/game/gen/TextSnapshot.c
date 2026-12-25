/* flash/text/TextSnapshot.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const As3GcRef TextSnapshot_gcRefs[] = {
	{(uint16_t)offsetof(TextSnapshot, _text), 0},
	{(uint16_t)offsetof(TextSnapshot, _lineAfter), 0},
	{(uint16_t)offsetof(TextSnapshot, _selected), 0},
	{(uint16_t)offsetof(TextSnapshot, _from), 0},
};
const As3Class TextSnapshot_class = {
	"TextSnapshot", NULL, (void *(*)(void))TextSnapshot_new,
	.gcRefs = TextSnapshot_gcRefs,
	.gcRefCount = 4,
	.qualified = "flash.text::TextSnapshot",
};

TextSnapshot *TextSnapshot_new(void)
{
	TextSnapshot *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &TextSnapshot_class;
	TextSnapshot_fields((TextSnapshot *)self);
	TextSnapshot_ctor(self);
	return self;
}

void TextSnapshot_ctor(TextSnapshot *self)
{
}

/* DisplayObjectContainer.textSnapshot */
TextSnapshot *TextSnapshot_of(DisplayObjectContainer *clip)
{
	TextSnapshot *out = NULL;
	int32_t i = 0;
	DisplayObject *child = NULL;
	const char *text = NULL;
	out = TextSnapshot_new();
	for (i = 0; i < DisplayObjectContainer_get_numChildren(clip); i++) {
		child = DisplayObjectContainer_getChildAt((DisplayObjectContainer *)clip, i);
		text = V_DisplayObject_staticText(child);
		if (text != NULL) {
			TextSnapshot_add((TextSnapshot *)out, text, Transform_get_matrix(DisplayObject_get_transform(child)));
		}
	}
	return out;
	return NULL;
}

void TextSnapshot_add(TextSnapshot *self, const char *text, Matrix *at)
{
	int32_t i = 0;
	AS3_SELF(self);
	if (as3_strlen(AS3_NN(const char *, self->_text)) > 0) {
		List_setN(self->_lineAfter, (Number)(((int64_t)(as3_strlen(AS3_NN(const char *, self->_text))) - 1)), any_bool(true));
	}
	for (i = 0; i < as3_strlen(AS3_NN(const char *, text)); i++) {
		if (as3_streq(as3_str_charAt(AS3_NN(const char *, text), i), "\n")) {
			if (as3_strlen(AS3_NN(const char *, self->_text)) > 0) {
				List_setN(self->_lineAfter, (Number)(((int64_t)(as3_strlen(AS3_NN(const char *, self->_text))) - 1)), any_bool(true));
			}
			continue;
		}
		AS3_STORE_FIELD(const char *, self, self->_text, AS3_CAT(self->_text, as3_str_charAt(AS3_NN(const char *, text), i)));
		List_push(AS3_NN(As3List *, self->_lineAfter), any_bool(false));
		List_push(AS3_NN(As3List *, self->_selected), any_bool(false));
		List_push(AS3_NN(As3List *, self->_from), any_matrix(at));
	}
}

int32_t TextSnapshot_get_charCount(TextSnapshot *self)
{
	AS3_SELF(self);
	return as3_strlen(AS3_NN(const char *, self->_text));
	return 0;
}

int32_t TextSnapshot_first(TextSnapshot *self, int32_t beginIndex)
{
	AS3_SELF(self);
	return ((beginIndex < 0) ? 0 : beginIndex);
	return 0;
}

int32_t TextSnapshot_end(TextSnapshot *self, int32_t beginIndex, int32_t endIndex)
{
	int32_t _t1;
	AS3_SELF(self);
	return AS3_INT(Math_min(as3_strlen(AS3_NN(const char *, self->_text)), ((_t1 = endIndex, (_t1 <= TextSnapshot_first((TextSnapshot *)self, beginIndex))) ? (Number)(((int64_t)(TextSnapshot_first((TextSnapshot *)self, beginIndex)) + 1)) : endIndex)));
	return 0;
}

int32_t TextSnapshot_findText(TextSnapshot *self, int32_t beginIndex, const char *textToFind, bool caseSensitive)
{
	AS3_SELF(self);
	if (((textToFind == NULL) || (as3_strlen(AS3_NN(const char *, textToFind)) == 0)) || (beginIndex > as3_strlen(AS3_NN(const char *, self->_text)))) {
		return (-1);
	}
	return (caseSensitive ? as3_str_indexOf(AS3_NN(const char *, self->_text), textToFind, TextSnapshot_first((TextSnapshot *)self, beginIndex)) : as3_str_indexOf(AS3_NN(const char *, as3_str_toLowerCase(AS3_NN(const char *, self->_text))), as3_str_toLowerCase(AS3_NN(const char *, textToFind)), TextSnapshot_first((TextSnapshot *)self, beginIndex)));
	return 0;
}

const char *TextSnapshot_join(TextSnapshot *self, int32_t from, int32_t to, bool lines, bool selectedOnly)
{
	const char *out = NULL;
	int32_t i = 0;
	As3StrOwn out_own = {0};
	AS3_SELF(self);
	out = "";
	for (i = from; i < to; i++) {
		if (selectedOnly && !(any_to_bool(List_get(self->_selected, i)))) {
			continue;
		}
		out = AS3_CAT_OWN(&out_own, out, as3_str_charAt(AS3_NN(const char *, self->_text), i));
		if ((lines && any_to_bool(List_get(self->_lineAfter, i))) && (((int64_t)i + 1) < to)) {
			out = AS3_CAT_OWN(&out_own, out, "\n");
		}
	}
	return out;
	return NULL;
}

const char *TextSnapshot_getText(TextSnapshot *self, int32_t beginIndex, int32_t endIndex, bool includeLineEndings)
{
	int32_t _t1;
	int32_t _t2;
	AS3_SELF(self);
	return (_t1 = TextSnapshot_first((TextSnapshot *)self, beginIndex), _t2 = TextSnapshot_end((TextSnapshot *)self, beginIndex, endIndex), TextSnapshot_join((TextSnapshot *)self, _t1, _t2, includeLineEndings, false));
	return NULL;
}

const char *TextSnapshot_getSelectedText(TextSnapshot *self, bool includeLineEndings)
{
	int32_t last = 0;
	AS3_SELF(self);
	last = as3_strlen(AS3_NN(const char *, self->_text));
	while ((last > 0) && !(any_to_bool(List_getN(self->_selected, (Number)(((int64_t)last - 1)))))) {
		last--;
	}
	return TextSnapshot_join((TextSnapshot *)self, 0, last, includeLineEndings, true);
	return NULL;
}

void TextSnapshot_setSelected(TextSnapshot *self, int32_t beginIndex, int32_t endIndex, bool select)
{
	int32_t to = 0;
	int32_t i = 0;
	AS3_SELF(self);
	to = TextSnapshot_end((TextSnapshot *)self, beginIndex, endIndex);
	for (i = TextSnapshot_first((TextSnapshot *)self, beginIndex); i < to; i++) {
		List_set(self->_selected, i, any_bool(select));
	}
}

bool TextSnapshot_getSelected(TextSnapshot *self, int32_t beginIndex, int32_t endIndex)
{
	int32_t to = 0;
	int32_t i = 0;
	AS3_SELF(self);
	to = TextSnapshot_end((TextSnapshot *)self, beginIndex, endIndex);
	for (i = TextSnapshot_first((TextSnapshot *)self, beginIndex); i < to; i++) {
		if (any_to_bool(List_get(self->_selected, i))) {
			return true;
		}
	}
	return false;
	return false;
}

void TextSnapshot_setSelectColor(TextSnapshot *self, uint32_t hexColor)
{
	AS3_SELF(self);
}

Number TextSnapshot_hitTestTextNearPos(TextSnapshot *self, Number x, Number y, Number maxDistance)
{
	AS3_SELF(self);
	return (-1);
	return NAN;
}

As3List *TextSnapshot_getTextRunInfo(TextSnapshot *self, int32_t beginIndex, int32_t endIndex)
{
	As3List *out = NULL;
	int32_t to = 0;
	int32_t i = 0;
	Matrix *m = NULL;
	AS3_SELF(self);
	out = List_new();
	to = TextSnapshot_end((TextSnapshot *)self, beginIndex, endIndex);
	for (i = TextSnapshot_first((TextSnapshot *)self, beginIndex); i < to; i++) {
		m = ((Matrix *)List_getObj(self->_from, i));
		List_push(AS3_NN(As3List *, out), any_obj(Dict_of(8, "indexInRun", any_num(i), "selected", List_get(self->_selected, i), "matrix_a", any_num(m->a), "matrix_b", any_num(m->b), "matrix_c", any_num(m->c), "matrix_d", any_num(m->d), "matrix_tx", any_num(m->tx), "matrix_ty", any_num(m->ty))));
	}
	return out;
	return NULL;
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void TextSnapshot_fields(TextSnapshot *self)
{
	AS3_STORE_FIELD(const char *, self, self->_text, "");
	AS3_STORE_FIELD(As3List *, self, self->_lineAfter, List_new());
	AS3_STORE_FIELD(As3List *, self, self->_selected, List_new());
	AS3_STORE_FIELD(As3List *, self, self->_from, List_new());
}

void TextSnapshot_static_init(void)
{
}
