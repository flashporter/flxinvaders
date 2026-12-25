/* flash/geom/Orientation3D.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *Orientation3D_EULER_ANGLES = "eulerAngles";
const char *Orientation3D_AXIS_ANGLE = "axisAngle";
const char *Orientation3D_QUATERNION = "quaternion";

const As3Class Orientation3D_class = {
	"Orientation3D", NULL, (void *(*)(void))Orientation3D_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "flash.geom::Orientation3D",
};

Orientation3D *Orientation3D_new(void)
{
	Orientation3D *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Orientation3D_class;
	Orientation3D_fields((Orientation3D *)self);
	Orientation3D_ctor(self);
	return self;
}

/* flash.geom.Matrix3D's orientation constants: the style a decompose() or recompose()
 reads or writes (three Vector3D values: translation, rotation, scale). */
void Orientation3D_ctor(Orientation3D *self)
{
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void Orientation3D_fields(Orientation3D *self)
{
}

void Orientation3D_static_init(void)
{
}
