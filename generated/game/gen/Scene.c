/* flash/display/Scene.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const As3GcRef Scene_gcRefs[] = {
	{(uint16_t)offsetof(Scene, _name), 0},
	{(uint16_t)offsetof(Scene, _labels), 0},
};
const As3Class Scene_class = {
	"Scene", NULL, NULL,
	.gcRefs = Scene_gcRefs,
	.gcRefCount = 2,
	.qualified = "flash.display::Scene",
};

Scene *Scene_new(const char *name, As3List *labels, int32_t numFrames)
{
	Scene *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Scene_class;
	Scene_fields((Scene *)self);
	Scene_ctor(self, name, labels, numFrames);
	return self;
}

void Scene_ctor(Scene *self, const char *name, As3List *labels, int32_t numFrames)
{
	AS3_STORE_FIELD(const char *, self, self->_name, name);
	AS3_STORE_FIELD(As3List *, self, self->_labels, ((labels != NULL) ? labels : List_new()));
	self->_numFrames = numFrames;
}

const char *Scene_get_name(Scene *self)
{
	AS3_SELF(self);
	return self->_name;
	return NULL;
}

/* FrameLabels, their frames counted from the scene's first */
As3List *Scene_get_labels(Scene *self)
{
	AS3_SELF(self);
	return self->_labels;
	return NULL;
}

/* FrameLabels, their frames counted from the scene's first */
int32_t Scene_get_numFrames(Scene *self)
{
	AS3_SELF(self);
	return self->_numFrames;
	return 0;
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void Scene_fields(Scene *self)
{
}

void Scene_static_init(void)
{
}
