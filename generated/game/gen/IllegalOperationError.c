/* flash/errors/IllegalOperationError.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const As3GcRef IllegalOperationError_gcRefs[] = {
	{(uint16_t)offsetof(IllegalOperationError, _dyn), 0},
	{(uint16_t)offsetof(IllegalOperationError, message), 0},
	{(uint16_t)offsetof(IllegalOperationError, name), 0},
};
const As3Class IllegalOperationError_class = {
	"IllegalOperationError", &Error_class, NULL,
	.gcRefs = IllegalOperationError_gcRefs,
	.gcRefCount = 3,
	.qualified = "flash.errors::IllegalOperationError",
};

IllegalOperationError *IllegalOperationError_new(const char *message, int32_t id)
{
	IllegalOperationError *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &IllegalOperationError_class;
	Error_fields((Error *)self);
	IllegalOperationError_fields((IllegalOperationError *)self);
	IllegalOperationError_ctor(self, message, id);
	return self;
}

void IllegalOperationError_ctor(IllegalOperationError *self, const char *message, int32_t id)
{
	SUPER(Error_ctor((Error *)self, message, id));
	AS3_STORE_FIELD(const char *, self, self->name, "IllegalOperationError");
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void IllegalOperationError_fields(IllegalOperationError *self)
{
}

void IllegalOperationError_static_init(void)
{
}
