/* flash/display3D/IndexBuffer3D.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const As3GcRef IndexBuffer3D_gcRefs[] = {
	{(uint16_t)offsetof(IndexBuffer3D, data), 0},
};
const As3Class IndexBuffer3D_class = {
	"IndexBuffer3D", NULL, NULL,
	.gcRefs = IndexBuffer3D_gcRefs,
	.gcRefCount = 1,
	.qualified = "flash.display3D::IndexBuffer3D",
};

IndexBuffer3D *IndexBuffer3D_new(int32_t numIndices, const char *bufferUsage)
{
	IndexBuffer3D *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &IndexBuffer3D_class;
	IndexBuffer3D_fields((IndexBuffer3D *)self);
	IndexBuffer3D_ctor(self, numIndices, bufferUsage);
	return self;
}

void IndexBuffer3D_ctor(IndexBuffer3D *self, int32_t numIndices, const char *bufferUsage)
{
	self->numIndices = numIndices;
	AS3_STORE_FIELD(As3Bytes *, self, self->data, As3Bytes_new());
	As3Bytes_set_length(self->data, AS3_UINT(((Number)numIndices * 2)));
	Stage3DRender_bufferMade(self->data, as3_streq(bufferUsage, Context3DBufferUsage_DYNAMIC_DRAW));
}

void IndexBuffer3D_uploadFromVector(IndexBuffer3D *self, As3List *source, int32_t startOffset, int32_t count)
{
	AS3_SELF(self);
	Stage3DRender_copyIndices(self->data, startOffset, source, count);
}

void IndexBuffer3D_uploadFromByteArray(IndexBuffer3D *self, As3Bytes *source, uint32_t byteArrayOffset, int32_t startOffset, int32_t count)
{
	AS3_SELF(self);
	Stage3DRender_copyIndexBytes(self->data, startOffset, source, byteArrayOffset, count);
}

void IndexBuffer3D_dispose(IndexBuffer3D *self)
{
	AS3_SELF(self);
	if (self->data != NULL) {
		Stage3DRender_disposeResource((void *)self->data, 0);
	}
	AS3_STORE_FIELD(As3Bytes *, self, self->data, NULL);
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void IndexBuffer3D_fields(IndexBuffer3D *self)
{
}

void IndexBuffer3D_static_init(void)
{
}
