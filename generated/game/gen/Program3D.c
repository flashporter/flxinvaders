/* flash/display3D/Program3D.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const As3GcRef Program3D_gcRefs[] = {
	{(uint16_t)offsetof(Program3D, vertexCode), 0},
	{(uint16_t)offsetof(Program3D, fragmentCode), 0},
	{(uint16_t)offsetof(Program3D, _sampled), 1},
};
const As3Class Program3D_class = {
	"Program3D", NULL, (void *(*)(void))Program3D_new,
	.gcRefs = Program3D_gcRefs,
	.gcRefCount = 3,
	.qualified = "flash.display3D::Program3D",
};

Program3D *Program3D_new(void)
{
	Program3D *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Program3D_class;
	Program3D_fields((Program3D *)self);
	Program3D_ctor(self);
	return self;
}

void Program3D_ctor(Program3D *self)
{
}

void Program3D_upload(Program3D *self, As3Bytes *vertexProgram, As3Bytes *fragmentProgram)
{
	AS3_SELF(self);
	/* the bytes are kept as they are: a program is uploaded once and not written after */
	AS3_STORE_FIELD(As3Bytes *, self, self->vertexCode, vertexProgram);
	AS3_STORE_FIELD(As3Bytes *, self, self->fragmentCode, fragmentProgram);
	AS3_STORE_WB_ANY(self->_sampled, any_obj(Dict_new()));
}

/* states: for each sampler its wrap, mip and filter as AGAL's bits (bits 20 to 31), -1: the program's own. fixed: this one was */
/* set after the program, so it goes before the program's; the others only where the program says "ignoresampler" */
As3Bytes *Program3D_sampledCode(Program3D *self, As3List *states, As3List *fixed)
{
	const char *key = NULL;
	As3Bytes *code = NULL;
	uint32_t at = 0;
	int32_t i = 0;
	Number _t1;
	AS3_SELF(self);
	if (self->fragmentCode == NULL) {
		return NULL;
	}
	key = AS3_CAT(List_join(AS3_NN(As3List *, states), ","), "/", List_join(AS3_NN(As3List *, fixed), ","));
	code = ((As3Bytes *)any_to_obj(dyn_index_in(&Program3D_class, self->_sampled, any_str(key))));
	if (code != NULL) {
		return code;
	}
	code = As3Bytes_new();
	As3Bytes_writeBytes(code, self->fragmentCode, 0, 0);
	for (at = 7; (int64_t)((int64_t)at + 24) <= (int64_t)(AS3_NN(As3Bytes *, code)->length); _t1 = ((int64_t)at + 24), at = AS3_UINT(_t1), _t1) {
		/* (an instruction is 24 bytes: the opcode, then its registers) */
		i = As3Bytes_get(code, (int32_t)(uint32_t)(((int64_t)at + 16)));
		if (((As3Bytes_get(code, (int32_t)(at)) != 40) || ((int64_t)i >= (int64_t)(List_length(AS3_NN(As3List *, states))))) || (List_getNum(states, i) < 0)) {
			/* 40: tex */
			continue;
		}
		if (any_to_bool(List_get(fixed, i)) || (((As3Bytes_get(code, (int32_t)(uint32_t)(((int64_t)at + 22))) & 4)) != 0)) {
			As3Bytes_set(code, (int32_t)(uint32_t)(((int64_t)at + 22)), (((As3Bytes_get(code, (int32_t)(uint32_t)(((int64_t)at + 22))) & 15)) | (((AS3_SAR(AS3_INT(List_getNum(states, i)), 16)) & 0xF0))));
			As3Bytes_set(code, (int32_t)(uint32_t)(((int64_t)at + 23)), AS3_SAR(AS3_INT(List_getNum(states, i)), 24));
		}
	}
	dyn_index_set_in(&Program3D_class, self->_sampled, any_str(key), any_obj(code));
	return code;
	return NULL;
}

void Program3D_dispose(Program3D *self)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(As3Bytes *, self, self->vertexCode, NULL);
	AS3_STORE_FIELD(As3Bytes *, self, self->fragmentCode, NULL);
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void Program3D_fields(Program3D *self)
{
	AS3_STORE_WB_ANY(self->_sampled, any_obj(Dict_new()));
}

void Program3D_static_init(void)
{
}
