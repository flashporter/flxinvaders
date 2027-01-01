/* flash/text/TextHtml.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class TextHtml_class = {
	"TextHtml", NULL, (void *(*)(void))TextHtml_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "flash.text::TextHtml",
};

TextHtml *TextHtml_new(void)
{
	TextHtml *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &TextHtml_class;
	TextHtml_fields((TextHtml *)self);
	TextHtml_ctor(self);
	return self;
}

void TextHtml_ctor(TextHtml *self)
{
}

/* as Flash: each line a paragraph (TextField.htmlText says when this is used) */
const char *TextHtml_toHtml(const char *text, Any formatAlign)
{
	const char *align = NULL;
	As3List *lines = NULL;
	const char *out = NULL;
	int32_t i = 0;
	const char *line = NULL;
	As3StrOwn out_own = {0};
	align = (any_is_null(formatAlign) ? "LEFT" : as3_str_toUpperCase(AS3_NN(const char *, any_String(formatAlign))));
	lines = as3_str_split(AS3_NN(const char *, text), "\r", 0x7fffffff);
	out = "";
	for (i = 0; (int64_t)i < (int64_t)(List_length(AS3_NN(As3List *, lines))); i++) {
		line = TextHtml_escape(any_String(List_get(lines, i)));
		out = AS3_CAT_OWN(&out_own, out, AS3_CAT("<P ALIGN=\"", align, "\">", line, "</P>"));
	}
	return out;
	return NULL;
}

/* what stands for < > & in text that is shown as HTML */
const char *TextHtml_escape(const char *s)
{
	return List_join(AS3_NN(As3List *, as3_str_split(AS3_NN(const char *, List_join(AS3_NN(As3List *, as3_str_split(AS3_NN(const char *, List_join(AS3_NN(As3List *, as3_str_split(AS3_NN(const char *, s), "&", 0x7fffffff)), "&amp;")), "<", 0x7fffffff)), "&lt;")), ">", 0x7fffffff)), "&gt;");
	return NULL;
}

/* the character an entity (without its & and ;) stands for: a name, #38 or #x26; null: it is none */
const char *TextHtml_entity(const char *name)
{
	bool hex = false;
	const char *digits = NULL;
	int32_t code = 0;
	if (!as3_streq(as3_str_charAt(AS3_NN(const char *, name), 0), "#")) {
		return (as3_streq(name, "lt") ? "<" : (as3_streq(name, "gt") ? ">" : (as3_streq(name, "amp") ? "&" : (as3_streq(name, "quot") ? "\"" : (as3_streq(name, "apos") ? "'" : (as3_streq(name, "nbsp") ? " " : NULL))))));
	}
	hex = (as3_streq(as3_str_charAt(AS3_NN(const char *, name), 1), "x") || as3_streq(as3_str_charAt(AS3_NN(const char *, name), 1), "X"));
	digits = as3_str_substring(AS3_NN(const char *, name), (hex ? 2 : 1), 0x7fffffff);
	if (((as3_strlen(AS3_NN(const char *, digits)) == 0) || (as3_strlen(AS3_NN(const char *, digits)) > 7)) || (((RegExp_inited ? (void)0 : RegExp_static_init()), RegExp_stringSearch(digits, (hex ? RegExp_new(any_str("[^0-9A-Fa-f]"), any_str("")) : RegExp_new(any_str("[^0-9]"), any_str(""))))) >= 0)) {
		return NULL;
	}
	code = AS3_INT(parseIntRadix(digits, (hex ? 16 : 10)));
	return (((code > 0) && (code <= 0xFFFF)) ? as3_fromCharCode(code) : NULL);
	return NULL;
}

/* the text of the HTML without its tags; <br> and </p> end a line; the usual entities */
const char *TextHtml_toText(const char *value)
{
	const char *out = NULL;
	int32_t i = 0;
	const char *ch = NULL;
	int32_t end = 0;
	const char *tag = NULL;
	int32_t semi = 0;
	const char *ent = NULL;
	const char *rep = NULL;
	out = "";
	i = 0;
	{
		As3Text _tx1 = {value, -1, false, 0, 0, 0};
		while (i < Text_lengthNN(&_tx1)) {
			ch = Text_atNN(&_tx1, i);
			if (as3_streq(ch, "<")) {
				end = as3_str_indexOf(AS3_NN(const char *, value), ">", i);
				if (end < 0) {
					break;
				}
				tag = as3_str_toLowerCase(AS3_NN(const char *, as3_str_substring(AS3_NN(const char *, value), (Number)(((int64_t)i + 1)), end)));
				if ((((((as3_streq(tag, "br") || as3_streq(tag, "br/")) || as3_streq(tag, "br /")) || as3_streq(tag, "/p")) || as3_streq(tag, "sbr")) || as3_streq(tag, "sbr/")) || as3_streq(tag, "sbr /")) {
					out = AS3_CAT(out, "\r");
				}
				i = (int32_t)(uint32_t)(((int64_t)end + 1));
			} else if (as3_streq(ch, "&")) {
				semi = as3_str_indexOf(AS3_NN(const char *, value), ";", i);
				ent = ((semi > i) ? as3_str_substring(AS3_NN(const char *, value), (Number)(((int64_t)i + 1)), semi) : "");
				rep = TextHtml_entity(ent);
				if (rep != NULL) {
					out = AS3_CAT(out, rep);
					i = (int32_t)(uint32_t)(((int64_t)semi + 1));
				} else {
					out = AS3_CAT(out, ch);
					i++;
				}
			} else {
				out = AS3_CAT(out, ch);
				i++;
			}
		}
	}
	if ((as3_strlen(AS3_NN(const char *, out)) > 0) && as3_streq(as3_str_charAt(AS3_NN(const char *, out), (Number)(((int64_t)(as3_strlen(AS3_NN(const char *, out))) - 1))), "\r")) {
		out = as3_str_substring(AS3_NN(const char *, out), 0, (Number)(((int64_t)(as3_strlen(AS3_NN(const char *, out))) - 1)));
	}
	return out;
	return NULL;
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void TextHtml_fields(TextHtml *self)
{
}

void TextHtml_static_init(void)
{
}
