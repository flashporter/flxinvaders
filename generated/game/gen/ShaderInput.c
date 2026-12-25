/* flash/display/ShaderInput.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const As3GcRef ShaderInput_gcRefs[] = {
	{(uint16_t)offsetof(ShaderInput, _dyn), 0},
	{(uint16_t)offsetof(ShaderInput, input), 1},
};
const As3Class ShaderInput_class = {
	"ShaderInput", NULL, (void *(*)(void))ShaderInput_new,
	.gcRefs = ShaderInput_gcRefs,
	.gcRefCount = 2,
	.qualified = "flash.display::ShaderInput",
};

ShaderInput *ShaderInput_new(void)
{
	ShaderInput *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &ShaderInput_class;
	ShaderInput_fields((ShaderInput *)self);
	ShaderInput_ctor(self);
	return self;
}

void ShaderInput_ctor(ShaderInput *self)
{
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void ShaderInput_fields(ShaderInput *self)
{
	self->input = ANY_NULL;
}

void ShaderInput_static_init(void)
{
}
