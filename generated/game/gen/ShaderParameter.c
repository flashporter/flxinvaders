/* flash/display/ShaderParameter.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const As3GcRef ShaderParameter_gcRefs[] = {
	{(uint16_t)offsetof(ShaderParameter, _dyn), 0},
	{(uint16_t)offsetof(ShaderParameter, value), 0},
	{(uint16_t)offsetof(ShaderParameter, type), 0},
};
const As3Class ShaderParameter_class = {
	"ShaderParameter", NULL, (void *(*)(void))ShaderParameter_new,
	.gcRefs = ShaderParameter_gcRefs,
	.gcRefCount = 3,
	.qualified = "flash.display::ShaderParameter",
};

ShaderParameter *ShaderParameter_new(void)
{
	ShaderParameter *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &ShaderParameter_class;
	ShaderParameter_fields((ShaderParameter *)self);
	ShaderParameter_ctor(self);
	return self;
}

void ShaderParameter_ctor(ShaderParameter *self)
{
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void ShaderParameter_fields(ShaderParameter *self)
{
}

void ShaderParameter_static_init(void)
{
}
