/* flash/geom/PerspectiveProjection.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const As3GcRef PerspectiveProjection_gcRefs[] = {
	{(uint16_t)offsetof(PerspectiveProjection, projectionCenter), 0},
};
const As3Class PerspectiveProjection_class = {
	"PerspectiveProjection", NULL, (void *(*)(void))PerspectiveProjection_new,
	.gcRefs = PerspectiveProjection_gcRefs,
	.gcRefCount = 1,
	.qualified = "flash.geom::PerspectiveProjection",
};

PerspectiveProjection *PerspectiveProjection_new(void)
{
	PerspectiveProjection *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &PerspectiveProjection_class;
	PerspectiveProjection_fields((PerspectiveProjection *)self);
	PerspectiveProjection_ctor(self);
	return self;
}

void PerspectiveProjection_ctor(PerspectiveProjection *self)
{
}

Number PerspectiveProjection_get_fieldOfView(PerspectiveProjection *self)
{
	AS3_SELF(self);
	return self->_fieldOfView;
	return NAN;
}

void PerspectiveProjection_set_fieldOfView(PerspectiveProjection *self, Number value)
{
	AS3_SELF(self);
	if (!(((value > 0) && (value < 180)))) {
		as3_throw(any_obj(ArgumentError_new("Error #2182: Invalid fieldOfView value.  The value must be greater than 0 and less than 180.", 2182)));
	}
	self->_fieldOfView = value;
}

Number PerspectiveProjection_get_focalLength(PerspectiveProjection *self)
{
	AS3_SELF(self);
	return ((Number)250 / (tan(((Number)(PerspectiveProjection_get_fieldOfView(self) * Math_PI) / 360))));
	return NAN;
}

void PerspectiveProjection_set_focalLength(PerspectiveProjection *self, Number value)
{
	AS3_SELF(self);
	if (!((value > 0))) {
		as3_throw(any_obj(ArgumentError_new(AS3_CAT("Error #2186: Invalid focalLength ", as3_num_str(value), "."), 2186)));
	}
	PerspectiveProjection_set_fieldOfView((PerspectiveProjection *)self, ((Number)(atan(((Number)250 / value)) * 360) / Math_PI));
}

Matrix3D *PerspectiveProjection_toMatrix3D(PerspectiveProjection *self)
{
	Matrix3D *m = NULL;
	As3List *raw = NULL;
	Number f = NAN;
	AS3_SELF(self);
	m = Matrix3D_new(NULL);
	raw = Matrix3D_get_rawData(m);
	f = PerspectiveProjection_get_focalLength(self);
	List_setNum(raw, 0, f);
	List_setNum(raw, 5, f);
	List_set(raw, 11, any_num(1));
	List_set(raw, 15, any_num(0));
	Matrix3D_set_rawData(m, raw);
	return m;
	return NULL;
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void PerspectiveProjection_fields(PerspectiveProjection *self)
{
	self->_fieldOfView = 55;
	AS3_STORE_FIELD(Point *, self, self->projectionCenter, Point_alloc(250, 200));
}

void PerspectiveProjection_static_init(void)
{
}
