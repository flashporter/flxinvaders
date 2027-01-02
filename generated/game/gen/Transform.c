/* flash/geom/Transform.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const As3GcRef Transform_gcRefs[] = {
	{(uint16_t)offsetof(Transform, _o), 0},
	{(uint16_t)offsetof(Transform, _m3), 0},
};
const As3Class Transform_class = {
	"Transform", NULL, NULL,
	.gcRefs = Transform_gcRefs,
	.gcRefCount = 2,
	.qualified = "flash.geom::Transform",
};

Transform *Transform_new(DisplayObject *displayObject)
{
	Transform *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Transform_class;
	Transform_fields((Transform *)self);
	Transform_ctor(self, displayObject);
	return self;
}

void Transform_ctor(Transform *self, DisplayObject *displayObject)
{
	AS3_STORE_FIELD(DisplayObject *, self, self->_o, displayObject);
}

/* 3D: kept, not drawn in perspective (the display list draws in 2D) */
Matrix3D *Transform_get_matrix3D(Transform *self)
{
	AS3_SELF(self);
	return self->_m3;
	return NULL;
}

/* 3D: kept, not drawn in perspective (the display list draws in 2D) */
void Transform_set_matrix3D(Transform *self, Matrix3D *value)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(Matrix3D *, self, self->_m3, value);
}

/* the object keeps it (a Transform is new at every read). The root of a SWF has one of its own, to the middle of */
/* the stage; another object has none until it is given one (T_RootProjection) */
PerspectiveProjection *Transform_get_perspectiveProjection(Transform *self)
{
	PerspectiveProjection *made = NULL;
	PerspectiveProjection *_t1;
	Number _t2;
	AS3_SELF(self);
	if ((any_is_null(AS3_NN(DisplayObject *, self->_o)->nativeProjection) && (DisplayObject_get_root(self->_o) == self->_o)) && (DisplayObject_nativeStage((DisplayObject *)self->_o) != NULL)) {
		made = PerspectiveProjection_new();
		_t1 = made, AS3_STORE_FIELD(Point *, AS3_NN(PerspectiveProjection *, _t1), AS3_NN(PerspectiveProjection *, _t1)->projectionCenter, (_t2 = ((Number)(AS3_NN(Stage *, DisplayObject_nativeStage((DisplayObject *)self->_o))->stageWidth) / 2), Point_alloc(_t2, ((Number)(AS3_NN(Stage *, DisplayObject_nativeStage((DisplayObject *)self->_o))->stageHeight) / 2))));
		AS3_STORE_WB_ANY(AS3_NN(DisplayObject *, self->_o)->nativeProjection, any_obj(made));
	}
	return AS3_AS(any_to_inst(AS3_NN(DisplayObject *, self->_o)->nativeProjection), PerspectiveProjection);
	return NULL;
}

void Transform_set_perspectiveProjection(Transform *self, PerspectiveProjection *value)
{
	AS3_SELF(self);
	AS3_STORE_WB_ANY(AS3_NN(DisplayObject *, self->_o)->nativeProjection, any_obj(value));
}

Matrix3D *Transform_getRelativeMatrix3D(Transform *self, DisplayObject *relativeTo)
{
	AS3_SELF(self);
	return ((self->_m3 != NULL) ? Matrix3D_clone((Matrix3D *)self->_m3) : NULL);
	return NULL;
}

Matrix *Transform_get_matrix(Transform *self)
{
	As3List *m = NULL;
	AS3_SELF(self);
	m = DisplayObject_localMatrix((DisplayObject *)self->_o);
	return as3_copy((Matrix[]){{List_getNum(m, 0), List_getNum(m, 1), List_getNum(m, 2), List_getNum(m, 3), List_getNum(m, 4), List_getNum(m, 5)}}, sizeof(Matrix));
	return NULL;
}

/* null puts the object into 3D as it stands, and matrix then reads null (ADAPTATION: the display list has no 3D, so null */
/* changes nothing and matrix goes on giving the 2D matrix) */
void Transform_set_matrix(Transform *self, Matrix *value)
{
	DisplayObject *_t1;
	DisplayObject *_t2;
	DisplayObject *_t3;
	Number _t4;
	AS3_SELF(self);
	if (value == NULL) {
		return;
	}
	as3_shown_num(&AS3_NN(DisplayObject *, self->_o)->x, offsetof(DisplayObject, x), value->tx);
	as3_shown_num(&AS3_NN(DisplayObject *, self->_o)->y, offsetof(DisplayObject, y), value->ty);
	_t1 = self->_o, as3_shown_num(&AS3_NN(DisplayObject *, _t1)->scaleX, offsetof(DisplayObject, scaleX), Math_sqrt(((value->a * value->a) + (value->b * value->b))));
	_t2 = self->_o, as3_shown_num(&AS3_NN(DisplayObject *, _t2)->scaleY, offsetof(DisplayObject, scaleY), Math_sqrt(((value->c * value->c) + (value->d * value->d))));
	if (((value->a * value->d) - (value->b * value->c)) < 0) {
		as3_shown_num(&AS3_NN(DisplayObject *, self->_o)->scaleY, offsetof(DisplayObject, scaleY), (-(AS3_NN(DisplayObject *, self->_o)->scaleY)));
	}
	_t3 = self->_o, DisplayObject_set_rotation(_t3, (_t4 = ((Number)(Math_atan2(value->b, value->a) * 180) / Math_PI)));
}

ColorTransform *Transform_get_colorTransform(Transform *self)
{
	As3List *ct = NULL;
	AS3_SELF(self);
	ct = DisplayObject_ownColorTransform((DisplayObject *)self->_o);
	return as3_copy((ColorTransform[]){{List_getNum(ct, 0), List_getNum(ct, 1), List_getNum(ct, 2), List_getNum(ct, 3), List_getNum(ct, 4), List_getNum(ct, 5), List_getNum(ct, 6), List_getNum(ct, 7)}}, sizeof(ColorTransform));
	return NULL;
}

void Transform_set_colorTransform(Transform *self, ColorTransform *value)
{
	AS3_SELF(self);
	if (value == NULL) {
		as3_throw(any_obj(TypeError_new("Error #2007: Parameter colorTransform must be non-null.", 2007)));
	}
	DisplayObject_setOwnColorTransform((DisplayObject *)self->_o, LIST_NUMS(value->redMultiplier, value->greenMultiplier, value->blueMultiplier, value->alphaMultiplier, value->redOffset, value->greenOffset, value->blueOffset, value->alphaOffset));
}

Matrix *Transform_get_concatenatedMatrix(Transform *self)
{
	As3List *m = NULL;
	AS3_SELF(self);
	m = DisplayObject_concatenatedMatrix((DisplayObject *)self->_o);
	return as3_copy((Matrix[]){{List_getNum(m, 0), List_getNum(m, 1), List_getNum(m, 2), List_getNum(m, 3), List_getNum(m, 4), List_getNum(m, 5)}}, sizeof(Matrix));
	return NULL;
}

ColorTransform *Transform_get_concatenatedColorTransform(Transform *self)
{
	As3List *ct = NULL;
	DisplayObject *d = NULL;
	As3List *_t1;
	AS3_SELF(self);
	ct = LIST_NUMS(1, 1, 1, 1, 0, 0, 0, 0);
	for (d = self->_o; d != NULL; d = (DisplayObject *)DisplayObject_get_parent(d)) {
		ct = (_t1 = ct, ((DisplayObject_inited ? (void)0 : DisplayObject_static_init()), DisplayObject_composeCT(_t1, DisplayObject_ownColorTransform((DisplayObject *)d))));
	}
	return as3_copy((ColorTransform[]){{List_getNum(ct, 0), List_getNum(ct, 1), List_getNum(ct, 2), List_getNum(ct, 3), List_getNum(ct, 4), List_getNum(ct, 5), List_getNum(ct, 6), List_getNum(ct, 7)}}, sizeof(ColorTransform));
	return NULL;
}

Rectangle *Transform_get_pixelBounds(Transform *self)
{
	AS3_SELF(self);
	return DisplayObject_getBounds((DisplayObject *)self->_o, (DisplayObject *)DisplayObject_nativeStage((DisplayObject *)self->_o));
	return NULL;
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void Transform_fields(Transform *self)
{
}

void Transform_static_init(void)
{
}
