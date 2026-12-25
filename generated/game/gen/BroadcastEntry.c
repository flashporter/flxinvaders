/* flash/display/BroadcastEntry.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const As3GcRef BroadcastEntry_gcRefs[] = {
	{(uint16_t)offsetof(BroadcastEntry, _held), 0},
	{(uint16_t)offsetof(BroadcastEntry, _cell), 1},
};
const As3Class BroadcastEntry_class = {
	"BroadcastEntry", NULL, (void *(*)(void))BroadcastEntry_new,
	.gcRefs = BroadcastEntry_gcRefs,
	.gcRefCount = 2,
	.qualified = "flash.display::BroadcastEntry",
};

BroadcastEntry *BroadcastEntry_new(void)
{
	BroadcastEntry *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &BroadcastEntry_class;
	BroadcastEntry_fields((BroadcastEntry *)self);
	BroadcastEntry_ctor(self);
	return self;
}

void BroadcastEntry_ctor(BroadcastEntry *self)
{
}

bool BroadcastEntry_isFor(BroadcastEntry *self, DisplayObject *o)
{
	AS3_SELF(self);
	return ((self->_held != NULL) ? (self->_held == o) : any_eq(NativeWeak_peek(self->_cell), any_obj(o)));
	return false;
}

DisplayObject *BroadcastEntry_object(BroadcastEntry *self)
{
	AS3_SELF(self);
	return ((self->_held != NULL) ? self->_held : AS3_AS(any_to_inst(NativeWeak_peek(self->_cell)), DisplayObject));
	return NULL;
}

/* strong: it has a listener that is not weak */
void BroadcastEntry_hold(BroadcastEntry *self, DisplayObject *o, bool strong)
{
	DisplayObject *_t1;
	AS3_SELF(self);
	self->_strong = strong;
	_t1 = o, BroadcastEntry_keep((BroadcastEntry *)self, _t1, (strong && ((!(AS3_NN(DisplayObject *, o)->_wasShown) || (DisplayObject_nativeStage((DisplayObject *)o) != NULL)))));
}

void BroadcastEntry_keep(BroadcastEntry *self, DisplayObject *o, bool really)
{
	AS3_SELF(self);
	if (!really && any_is_null(self->_cell)) {
		AS3_STORE_WB_ANY(self->_cell, NativeWeak_cell(any_obj(o)));
	}
	AS3_STORE_FIELD(DisplayObject *, self, self->_held, (really ? o : NULL));
}

/* false: it is off the stage and only held weakly, so it may be dead */
bool BroadcastEntry_onStage(BroadcastEntry *self, DisplayObject *o)
{
	AS3_SELF(self);
	if (DisplayObject_nativeStage((DisplayObject *)o) != NULL) {
		AS3_NN(DisplayObject *, o)->_wasShown = true;
		if (self->_strong && (self->_held == NULL)) {
			AS3_STORE_FIELD(DisplayObject *, self, self->_held, o);
		}
		return true;
	}
	if (AS3_NN(DisplayObject *, o)->_parent != NULL) {
		AS3_NN(DisplayObject *, o)->_wasShown = true;
	}
	if (AS3_NN(DisplayObject *, o)->_wasShown && (self->_held != NULL)) {
		BroadcastEntry_keep((BroadcastEntry *)self, o, false);
	}
	return (self->_held != NULL);
	return false;
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void BroadcastEntry_fields(BroadcastEntry *self)
{
	self->behind = 0;
	self->_cell = ANY_UNDEF;
	self->_strong = false;
}

void BroadcastEntry_static_init(void)
{
}
