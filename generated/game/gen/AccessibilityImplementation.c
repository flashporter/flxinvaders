/* flash/accessibility/AccessibilityImplementation.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class AccessibilityImplementation_class = {
	"AccessibilityImplementation", NULL, (void *(*)(void))AccessibilityImplementation_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "flash.accessibility::AccessibilityImplementation",
};

AccessibilityImplementation *AccessibilityImplementation_new(void)
{
	AccessibilityImplementation *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &AccessibilityImplementation_class;
	AccessibilityImplementation_fields((AccessibilityImplementation *)self);
	AccessibilityImplementation_ctor(self);
	return self;
}

void AccessibilityImplementation_ctor(AccessibilityImplementation *self)
{
}

uint32_t AccessibilityImplementation_get_accRole(AccessibilityImplementation *self, uint32_t childID)
{
	AS3_SELF(self);
	return 0;
	return 0;
}

const char *AccessibilityImplementation_get_accName(AccessibilityImplementation *self, uint32_t childID)
{
	AS3_SELF(self);
	return NULL;
	return NULL;
}

const char *AccessibilityImplementation_get_accValue(AccessibilityImplementation *self, uint32_t childID)
{
	AS3_SELF(self);
	return NULL;
	return NULL;
}

uint32_t AccessibilityImplementation_get_accState(AccessibilityImplementation *self, uint32_t childID)
{
	AS3_SELF(self);
	return 0;
	return 0;
}

const char *AccessibilityImplementation_get_accDefaultAction(AccessibilityImplementation *self, uint32_t childID)
{
	AS3_SELF(self);
	return NULL;
	return NULL;
}

void AccessibilityImplementation_accDoDefaultAction(AccessibilityImplementation *self, uint32_t childID)
{
	AS3_SELF(self);
}

bool AccessibilityImplementation_isLabeledBy(AccessibilityImplementation *self, Rectangle *labelBounds)
{
	AS3_SELF(self);
	return false;
	return false;
}

As3List *AccessibilityImplementation_getChildIDArray(AccessibilityImplementation *self)
{
	AS3_SELF(self);
	return NULL;
	return NULL;
}

Any AccessibilityImplementation_accLocation(AccessibilityImplementation *self, uint32_t childID)
{
	AS3_SELF(self);
	return any_obj(NULL);
	return ANY_UNDEF;
}

As3List *AccessibilityImplementation_get_accSelection(AccessibilityImplementation *self)
{
	AS3_SELF(self);
	return NULL;
	return NULL;
}

uint32_t AccessibilityImplementation_get_accFocus(AccessibilityImplementation *self)
{
	AS3_SELF(self);
	return 0;
	return 0;
}

void AccessibilityImplementation_accSelect(AccessibilityImplementation *self, uint32_t operation, uint32_t childID)
{
	AS3_SELF(self);
}

Any AccessibilityImplementation_get_selectionAnchorIndex(AccessibilityImplementation *self)
{
	AS3_SELF(self);
	return ANY_UNDEF;
	return ANY_UNDEF;
}

Any AccessibilityImplementation_get_selectionActiveIndex(AccessibilityImplementation *self)
{
	AS3_SELF(self);
	return ANY_UNDEF;
	return ANY_UNDEF;
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void AccessibilityImplementation_fields(AccessibilityImplementation *self)
{
	self->stub = true;
	self->errno_ = 0;
}

void AccessibilityImplementation_static_init(void)
{
}
