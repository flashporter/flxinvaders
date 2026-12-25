/* flash/text/HtmlRead.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t HtmlRead_KEPT = 48;
int32_t HtmlRead_LONGEST = 4096;
int32_t HtmlRead_made = 0;
As3List *HtmlRead_kept;
int32_t HtmlRead_next = 0;

static const As3GcRef HtmlRead_gcRefs[] = {
	{(uint16_t)offsetof(HtmlRead, value), 0},
	{(uint16_t)offsetof(HtmlRead, base), 0},
	{(uint16_t)offsetof(HtmlRead, out), 0},
	{(uint16_t)offsetof(HtmlRead, parts), 0},
	{(uint16_t)offsetof(HtmlRead, tags), 0},
	{(uint16_t)offsetof(HtmlRead, told), 0},
	{(uint16_t)offsetof(HtmlRead, toldLine), 0},
	{(uint16_t)offsetof(HtmlRead, lines), 0},
};
const As3Class HtmlRead_class = {
	"HtmlRead", NULL, (void *(*)(void))HtmlRead_new,
	.gcRefs = HtmlRead_gcRefs,
	.gcRefCount = 8,
	.qualified = "flash.text::HtmlRead",
};

HtmlRead *HtmlRead_new(void)
{
	if (!HtmlRead_inited)
		HtmlRead_static_init();
	HtmlRead *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &HtmlRead_class;
	HtmlRead_fields((HtmlRead *)self);
	HtmlRead_ctor(self);
	return self;
}

void HtmlRead_ctor(HtmlRead *self)
{
	HtmlRead_made++;
}

HtmlRead *HtmlRead_find(const char *value, TextFormat *base)
{
	int32_t i = 0;
	HtmlRead *r = NULL;
	for (i = 0; (int64_t)i < (int64_t)(List_length(AS3_NN(As3List *, HtmlRead_kept))); i++) {
		r = ((HtmlRead *)any_cast(List_get(HtmlRead_kept, i), &HtmlRead_class));
		if ((AS3_NN(HtmlRead *, r)->base == base) && as3_streq(AS3_NN(HtmlRead *, r)->value, value)) {
			return r;
		}
	}
	return NULL;
	return NULL;
}

void HtmlRead_keep(HtmlRead *self)
{
	AS3_SELF(self);
	if (as3_strlen(AS3_NN(const char *, self->value)) > HtmlRead_LONGEST) {
		return;
	}
	if ((int64_t)(List_length(AS3_NN(As3List *, HtmlRead_kept))) < (int64_t)HtmlRead_KEPT) {
		List_push(AS3_NN(As3List *, HtmlRead_kept), any_obj(self));
		return;
	}
	List_set(HtmlRead_kept, HtmlRead_next, any_obj(self));
	HtmlRead_next = AS3_INT(as3_mod((((int64_t)HtmlRead_next + 1)), HtmlRead_KEPT));
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void HtmlRead_fields(HtmlRead *self)
{
	self->width = 0;
	self->wrapped = false;
}

bool HtmlRead_inited;
void HtmlRead_static_init(void)
{
	if (HtmlRead_inited)
		return;
	HtmlRead_inited = true;
	HtmlRead_kept = List_new();
}
