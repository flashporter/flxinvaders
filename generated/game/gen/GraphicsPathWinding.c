/* flash/display/GraphicsPathWinding.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *GraphicsPathWinding_EVEN_ODD = "evenOdd";
const char *GraphicsPathWinding_NON_ZERO = "nonZero";

const As3Class GraphicsPathWinding_class = {
	"GraphicsPathWinding", NULL, (void *(*)(void))GraphicsPathWinding_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "flash.display::GraphicsPathWinding",
};

GraphicsPathWinding *GraphicsPathWinding_new(void)
{
	GraphicsPathWinding *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &GraphicsPathWinding_class;
	GraphicsPathWinding_fields((GraphicsPathWinding *)self);
	GraphicsPathWinding_ctor(self);
	return self;
}

void GraphicsPathWinding_ctor(GraphicsPathWinding *self)
{
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void GraphicsPathWinding_fields(GraphicsPathWinding *self)
{
}

void GraphicsPathWinding_static_init(void)
{
}
