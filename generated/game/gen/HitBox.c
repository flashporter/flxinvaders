/* flash/display/HitBox.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class HitBox_class = {
	"HitBox", NULL, (void *(*)(void))HitBox_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "flash.display::HitBox",
};

HitBox *HitBox_new(void)
{
	HitBox *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &HitBox_class;
	HitBox_fields((HitBox *)self);
	HitBox_ctor(self);
	return self;
}

void HitBox_ctor(HitBox *self)
{
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void HitBox_fields(HitBox *self)
{
	self->left = NAN;
	self->top = NAN;
	self->right = NAN;
	self->bottom = NAN;
}

void HitBox_static_init(void)
{
}
