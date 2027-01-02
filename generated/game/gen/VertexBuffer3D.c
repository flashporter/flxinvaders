/* flash/display3D/VertexBuffer3D.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const As3GcRef VertexBuffer3D_gcRefs[] = {
	{(uint16_t)offsetof(VertexBuffer3D, data), 0},
};
const As3Class VertexBuffer3D_class = {
	"VertexBuffer3D", NULL, NULL,
	.gcRefs = VertexBuffer3D_gcRefs,
	.gcRefCount = 1,
	.qualified = "flash.display3D::VertexBuffer3D",
};

VertexBuffer3D *VertexBuffer3D_new(int32_t numVertices, int32_t data32PerVertex, const char *bufferUsage)
{
	VertexBuffer3D *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &VertexBuffer3D_class;
	VertexBuffer3D_fields((VertexBuffer3D *)self);
	VertexBuffer3D_ctor(self, numVertices, data32PerVertex, bufferUsage);
	return self;
}

void VertexBuffer3D_ctor(VertexBuffer3D *self, int32_t numVertices, int32_t data32PerVertex, const char *bufferUsage)
{
	self->numVertices = numVertices;
	self->data32PerVertex = data32PerVertex;
	AS3_STORE_FIELD(As3Bytes *, self, self->data, As3Bytes_new());
	As3Bytes_set_length(self->data, AS3_UINT((((Number)numVertices * data32PerVertex) * 4)));
	Stage3DRender_bufferMade(self->data, as3_streq(bufferUsage, Context3DBufferUsage_DYNAMIC_DRAW));
}

void VertexBuffer3D_uploadFromVector(VertexBuffer3D *self, As3List *source, int32_t startVertex, int32_t numVertices)
{
	AS3_SELF(self);
	Stage3DRender_copyFloats(self->data, AS3_INT(((Number)startVertex * self->data32PerVertex)), source, AS3_INT(((Number)numVertices * self->data32PerVertex)));
}

void VertexBuffer3D_uploadFromByteArray(VertexBuffer3D *self, As3Bytes *source, uint32_t byteArrayOffset, int32_t startVertex, int32_t numVertices)
{
	AS3_SELF(self);
	Stage3DRender_copyFloatBytes(self->data, AS3_INT(((Number)startVertex * self->data32PerVertex)), source, byteArrayOffset, AS3_INT(((Number)numVertices * self->data32PerVertex)));
}

void VertexBuffer3D_dispose(VertexBuffer3D *self)
{
	AS3_SELF(self);
	if (self->data != NULL) {
		Stage3DRender_disposeResource((void *)self->data, 0);
	}
	AS3_STORE_FIELD(As3Bytes *, self, self->data, NULL);
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void VertexBuffer3D_fields(VertexBuffer3D *self)
{
}

void VertexBuffer3D_static_init(void)
{
}
