/* flash/geom/Matrix3D.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const As3GcRef Matrix3D_gcRefs[] = {
	{(uint16_t)offsetof(Matrix3D, m), 0},
};
const As3Class Matrix3D_class = {
	"Matrix3D", NULL, NULL,
	.gcRefs = Matrix3D_gcRefs,
	.gcRefCount = 1,
	.qualified = "flash.geom::Matrix3D",
};

Matrix3D *Matrix3D_new(As3List *v)
{
	Matrix3D *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Matrix3D_class;
	Matrix3D_fields((Matrix3D *)self);
	Matrix3D_ctor(self, v);
	return self;
}

void Matrix3D_ctor(Matrix3D *self, As3List *v)
{
	int32_t i = 0;
	AS3_STORE_FIELD(As3List *, self, self->m, Vector_make(List_filled(16, any_num(0)), false));
	if ((v != NULL) && ((int64_t)(AS3_NN(As3List *, v)->length) >= (int64_t)16)) {
		{
			As3NumRw _nw0 = List_numRw(self->m);
			const As3NumRo _nr0 = (v != self->m) ? List_numRo(v) : (As3NumRo){NULL, 0, 0};
			for (i = 0; i < 16; i++) {
				List_rwSet(&_nw0, self->m, i, List_roGet(_nr0, v, i));
			}
		}
	} else {
		Matrix3D_identity((Matrix3D *)self);
	}
}

As3List *Matrix3D_get_rawData(Matrix3D *self)
{
	As3List *out = NULL;
	AS3_SELF(self);
	out = Vector_make(List_filled(16, any_num(0)), false);
	/* one native copy of the 16 numbers (Stage3DRender.copyConstants) */
	Stage3DRender_copyConstants(out, 0, self->m, 16);
	return out;
	return NULL;
}

void Matrix3D_set_rawData(Matrix3D *self, As3List *v)
{
	int32_t i = 0;
	AS3_SELF(self);
	if ((v != NULL) && ((int64_t)(AS3_NN(As3List *, v)->length) >= (int64_t)16)) {
		Stage3DRender_copyConstants(self->m, 0, v, 16);
		return;
	}
	{
		As3NumRw _nw0 = List_numRw(self->m);
		const As3NumRo _nr0 = (v != self->m) ? List_numRo(v) : (As3NumRo){NULL, 0, 0};
		for (i = 0; i < 16; i++) {
			List_rwSet(&_nw0, self->m, i, List_roGet(_nr0, v, i));
		}
	}
}

Vector3D *Matrix3D_get_position(Matrix3D *self)
{
	AS3_SELF(self);
	return Vector3D_new(List_getNum(self->m, 12), List_getNum(self->m, 13), List_getNum(self->m, 14), 0);
	return NULL;
}

void Matrix3D_set_position(Matrix3D *self, Vector3D *p)
{
	AS3_SELF(self);
	List_setNum(self->m, 12, AS3_NN(Vector3D *, p)->x);
	List_setNum(self->m, 13, AS3_NN(Vector3D *, p)->y);
	List_setNum(self->m, 14, AS3_NN(Vector3D *, p)->z);
}

Number Matrix3D_get_determinant(Matrix3D *self)
{
	AS3_SELF(self);
	return (((((((((List_getNum(self->m, 0) * List_getNum(self->m, 5)) - (List_getNum(self->m, 4) * List_getNum(self->m, 1)))) * (((List_getNum(self->m, 10) * List_getNum(self->m, 15)) - (List_getNum(self->m, 14) * List_getNum(self->m, 11))))) - ((((List_getNum(self->m, 0) * List_getNum(self->m, 9)) - (List_getNum(self->m, 8) * List_getNum(self->m, 1)))) * (((List_getNum(self->m, 6) * List_getNum(self->m, 15)) - (List_getNum(self->m, 14) * List_getNum(self->m, 7)))))) + ((((List_getNum(self->m, 0) * List_getNum(self->m, 13)) - (List_getNum(self->m, 12) * List_getNum(self->m, 1)))) * (((List_getNum(self->m, 6) * List_getNum(self->m, 11)) - (List_getNum(self->m, 10) * List_getNum(self->m, 7)))))) + ((((List_getNum(self->m, 4) * List_getNum(self->m, 9)) - (List_getNum(self->m, 8) * List_getNum(self->m, 5)))) * (((List_getNum(self->m, 2) * List_getNum(self->m, 15)) - (List_getNum(self->m, 14) * List_getNum(self->m, 3)))))) - ((((List_getNum(self->m, 4) * List_getNum(self->m, 13)) - (List_getNum(self->m, 12) * List_getNum(self->m, 5)))) * (((List_getNum(self->m, 2) * List_getNum(self->m, 11)) - (List_getNum(self->m, 10) * List_getNum(self->m, 3)))))) + ((((List_getNum(self->m, 8) * List_getNum(self->m, 13)) - (List_getNum(self->m, 12) * List_getNum(self->m, 9)))) * (((List_getNum(self->m, 2) * List_getNum(self->m, 7)) - (List_getNum(self->m, 6) * List_getNum(self->m, 3))))));
	return NAN;
}

void Matrix3D_copyToMatrix3D(Matrix3D *self, Matrix3D *dest)
{
	AS3_SELF(self);
	Matrix3D_copyFrom((Matrix3D *)dest, self);
}

/* between the two: the place on the line from one to the other, the turn on the shortest way (as quaternions, so without */
/* the detours of angles). The scale is 1, as Flash's reference says ("the scaling value of the matrix will reset") */
Matrix3D *Matrix3D_interpolate(Matrix3D *thisMat, Matrix3D *toMat, Number percent)
{
	As3List *a = NULL;
	As3List *b = NULL;
	As3List *out = NULL;
	Matrix3D *m = NULL;
	As3List *_t1;
	Vector3D *_t2;
	As3List *_t3;
	Vector3D *_t4;
	As3List *_t5;
	Vector3D *_t6;
	a = Matrix3D_decompose((Matrix3D *)thisMat, Orientation3D_QUATERNION);
	b = Matrix3D_decompose((Matrix3D *)toMat, Orientation3D_QUATERNION);
	out = Vector_make(List_filled(3, ANY_NULL), false);
	_t1 = out, _t2 = Vector3D_new((AS3_NN(Vector3D *, AS3_ITEM_TO(Vector3D *, List_get(a, 0), List_getObj(a, 0), &Vector3D_class))->x + (((AS3_NN(Vector3D *, AS3_ITEM_TO(Vector3D *, List_get(b, 0), List_getObj(b, 0), &Vector3D_class))->x - AS3_NN(Vector3D *, AS3_ITEM_TO(Vector3D *, List_get(a, 0), List_getObj(a, 0), &Vector3D_class))->x)) * percent)), (AS3_NN(Vector3D *, AS3_ITEM_TO(Vector3D *, List_get(a, 0), List_getObj(a, 0), &Vector3D_class))->y + (((AS3_NN(Vector3D *, AS3_ITEM_TO(Vector3D *, List_get(b, 0), List_getObj(b, 0), &Vector3D_class))->y - AS3_NN(Vector3D *, AS3_ITEM_TO(Vector3D *, List_get(a, 0), List_getObj(a, 0), &Vector3D_class))->y)) * percent)), (AS3_NN(Vector3D *, AS3_ITEM_TO(Vector3D *, List_get(a, 0), List_getObj(a, 0), &Vector3D_class))->z + (((AS3_NN(Vector3D *, AS3_ITEM_TO(Vector3D *, List_get(b, 0), List_getObj(b, 0), &Vector3D_class))->z - AS3_NN(Vector3D *, AS3_ITEM_TO(Vector3D *, List_get(a, 0), List_getObj(a, 0), &Vector3D_class))->z)) * percent)), 0), List_set(_t1, 0, any_obj(_t2));
	_t3 = out, _t4 = Matrix3D_turn(AS3_ITEM_TO(Vector3D *, List_get(a, 1), List_getObj(a, 1), &Vector3D_class), AS3_ITEM_TO(Vector3D *, List_get(b, 1), List_getObj(b, 1), &Vector3D_class), percent), List_set(_t3, 1, any_obj(_t4));
	_t5 = out, _t6 = Vector3D_new(1, 1, 1, 0), List_set(_t5, 2, any_obj(_t6));
	m = Matrix3D_new(NULL);
	Matrix3D_recompose((Matrix3D *)m, out, Orientation3D_QUATERNION);
	return m;
	return NULL;
}

void Matrix3D_interpolateTo(Matrix3D *self, Matrix3D *toMat, Number percent)
{
	AS3_SELF(self);
	Matrix3D_copyFrom((Matrix3D *)self, Matrix3D_interpolate(self, toMat, percent));
}

/* a quaternion between two on the shorter way around (Utils3D.pointTowards too) */
Vector3D *Matrix3D_turn(Vector3D *a, Vector3D *b, Number percent)
{
	Number dot = NAN;
	Number sign = NAN;
	Number p = NAN;
	Number q = NAN;
	Number angle = NAN;
	Vector3D *out = NULL;
	Number len = NAN;
	Number _t1;
	Number _t2;
	dot = ((((AS3_NN(Vector3D *, a)->x * AS3_NN(Vector3D *, b)->x) + (AS3_NN(Vector3D *, a)->y * AS3_NN(Vector3D *, b)->y)) + (AS3_NN(Vector3D *, a)->z * AS3_NN(Vector3D *, b)->z)) + (AS3_NN(Vector3D *, a)->w * AS3_NN(Vector3D *, b)->w));
	sign = ((dot < 0) ? (-1) : 1);
	dot = Math_min(1, (dot * sign));
	p = (1 - percent);
	q = percent;
	if (dot < 0.9999) {
		/* (nearly the same: the straight line, no division by nearly 0) */
		angle = acos(dot);
		p = (_t1 = sin((p * angle)), ((Number)_t1 / (sin(angle))));
		q = (_t2 = sin((q * angle)), ((Number)_t2 / (sin(angle))));
	}
	q *= sign;
	out = Vector3D_new(((AS3_NN(Vector3D *, a)->x * p) + (AS3_NN(Vector3D *, b)->x * q)), ((AS3_NN(Vector3D *, a)->y * p) + (AS3_NN(Vector3D *, b)->y * q)), ((AS3_NN(Vector3D *, a)->z * p) + (AS3_NN(Vector3D *, b)->z * q)), ((AS3_NN(Vector3D *, a)->w * p) + (AS3_NN(Vector3D *, b)->w * q)));
	len = Math_sqrt(((((AS3_NN(Vector3D *, out)->x * AS3_NN(Vector3D *, out)->x) + (AS3_NN(Vector3D *, out)->y * AS3_NN(Vector3D *, out)->y)) + (AS3_NN(Vector3D *, out)->z * AS3_NN(Vector3D *, out)->z)) + (AS3_NN(Vector3D *, out)->w * AS3_NN(Vector3D *, out)->w)));
	if (len > 0) {
		AS3_NN(Vector3D *, out)->x /= len;
		AS3_NN(Vector3D *, out)->y /= len;
		AS3_NN(Vector3D *, out)->z /= len;
		AS3_NN(Vector3D *, out)->w /= len;
	}
	return out;
	return NULL;
}

void Matrix3D_identity(Matrix3D *self)
{
	int32_t i = 0;
	AS3_SELF(self);
	{
		As3NumRw _nw0 = List_numRw(self->m);
		for (i = 0; i < 16; i++) {
			List_rwSet(&_nw0, self->m, i, (((as3_mod(i, 5) == 0)) ? 1 : 0));
		}
	}
}

Matrix3D *Matrix3D_clone(Matrix3D *self)
{
	AS3_SELF(self);
	return Matrix3D_new(self->m);
	return NULL;
}

void Matrix3D_copyFrom(Matrix3D *self, Matrix3D *a)
{
	AS3_SELF(self);
	/* was rawData = a.rawData: a new 16-element Vector allocated and copied twice on every copy */
	if (a != self) {
		Stage3DRender_copyConstants(self->m, 0, AS3_NN(Matrix3D *, a)->m, 16);
	}
}

void Matrix3D_copyRawDataFrom(Matrix3D *self, As3List *v, uint32_t index_, bool transpose)
{
	int32_t i = 0;
	As3List *_t1;
	Number _t2;
	Number _t3;
	Number _t4;
	AS3_SELF(self);
	{
		As3NumRw _nw0 = List_numRw(self->m);
		const As3NumRo _nr0 = (v != self->m) ? List_numRo(v) : (As3NumRo){NULL, 0, 0};
		for (i = 0; i < 16; i++) {
			_t1 = self->m, _t3 = (transpose ? (_t2 = ((as3_mod(i, 4)) * 4), (_t2 + AS3_INT(((Number)i / 4)))) : i), _t4 = List_roGet(_nr0, v, (int32_t)(uint32_t)(((int64_t)index_ + i))), List_rwSet(&_nw0, _t1, AS3_INT(_t3), _t4);
		}
	}
}

void Matrix3D_copyRawDataTo(Matrix3D *self, As3List *v, uint32_t index_, bool transpose)
{
	int32_t i = 0;
	As3List *_t1;
	int64_t _t2;
	As3List *_t3;
	Number _t4;
	Number _t5;
	Number _t6;
	AS3_SELF(self);
	if (((v != NULL) && ((int64_t)index_ < (int64_t)0x40000000)) && ((int64_t)((int64_t)index_ + 16) <= (int64_t)(AS3_NN(As3List *, v)->length))) {
		/* column-major or transposed (Away3D uploads its matrix constants transposed) in one native call */
		Stage3DRender_copyMatrixTo(v, (int32_t)(index_), self->m, transpose);
		return;
	}
	{
		As3NumRw _nw0 = List_numRw(v);
		const As3NumRo _nr0 = (self->m != v) ? List_numRo(self->m) : (As3NumRo){NULL, 0, 0};
		for (i = 0; i < 16; i++) {
			_t1 = v, _t2 = ((int64_t)index_ + i), _t6 = (_t3 = self->m, _t5 = (transpose ? (_t4 = ((as3_mod(i, 4)) * 4), (_t4 + AS3_INT(((Number)i / 4)))) : i), List_roGet(_nr0, _t3, AS3_INT(_t5))), List_rwSet(&_nw0, _t1, (int32_t)(uint32_t)(_t2), _t6);
		}
	}
}

void Matrix3D_copyColumnFrom(Matrix3D *self, uint32_t column, Vector3D *vector3D)
{
	int32_t o = 0;
	AS3_SELF(self);
	if (((int64_t)column > (int64_t)3) || (vector3D == NULL)) {
		return;
	}
	o = AS3_INT(((Number)(int32_t)(column) * 4));
	List_setNum(self->m, o, AS3_NN(Vector3D *, vector3D)->x);
	List_setNum(self->m, (int32_t)(uint32_t)(((int64_t)o + 1)), AS3_NN(Vector3D *, vector3D)->y);
	List_setNum(self->m, (int32_t)(uint32_t)(((int64_t)o + 2)), AS3_NN(Vector3D *, vector3D)->z);
	List_setNum(self->m, (int32_t)(uint32_t)(((int64_t)o + 3)), AS3_NN(Vector3D *, vector3D)->w);
}

void Matrix3D_copyColumnTo(Matrix3D *self, uint32_t column, Vector3D *vector3D)
{
	int32_t o = 0;
	AS3_SELF(self);
	if (((int64_t)column > (int64_t)3) || (vector3D == NULL)) {
		return;
	}
	o = AS3_INT(((Number)(int32_t)(column) * 4));
	AS3_NN(Vector3D *, vector3D)->x = List_getNum(self->m, o);
	AS3_NN(Vector3D *, vector3D)->y = List_getNum(self->m, (int32_t)(uint32_t)(((int64_t)o + 1)));
	AS3_NN(Vector3D *, vector3D)->z = List_getNum(self->m, (int32_t)(uint32_t)(((int64_t)o + 2)));
	AS3_NN(Vector3D *, vector3D)->w = List_getNum(self->m, (int32_t)(uint32_t)(((int64_t)o + 3)));
}

void Matrix3D_copyRowFrom(Matrix3D *self, uint32_t row, Vector3D *vector3D)
{
	int32_t r = 0;
	AS3_SELF(self);
	if (((int64_t)row > (int64_t)3) || (vector3D == NULL)) {
		return;
	}
	r = (int32_t)(row);
	List_setNum(self->m, r, AS3_NN(Vector3D *, vector3D)->x);
	List_setNum(self->m, (int32_t)(uint32_t)(((int64_t)4 + r)), AS3_NN(Vector3D *, vector3D)->y);
	List_setNum(self->m, (int32_t)(uint32_t)(((int64_t)8 + r)), AS3_NN(Vector3D *, vector3D)->z);
	List_setNum(self->m, (int32_t)(uint32_t)(((int64_t)12 + r)), AS3_NN(Vector3D *, vector3D)->w);
}

void Matrix3D_copyRowTo(Matrix3D *self, uint32_t row, Vector3D *vector3D)
{
	int32_t r = 0;
	AS3_SELF(self);
	if (((int64_t)row > (int64_t)3) || (vector3D == NULL)) {
		return;
	}
	r = (int32_t)(row);
	AS3_NN(Vector3D *, vector3D)->x = List_getNum(self->m, r);
	AS3_NN(Vector3D *, vector3D)->y = List_getNum(self->m, (int32_t)(uint32_t)(((int64_t)4 + r)));
	AS3_NN(Vector3D *, vector3D)->z = List_getNum(self->m, (int32_t)(uint32_t)(((int64_t)8 + r)));
	AS3_NN(Vector3D *, vector3D)->w = List_getNum(self->m, (int32_t)(uint32_t)(((int64_t)12 + r)));
}

As3List *Matrix3D_decompose(Matrix3D *self, const char *orientationStyle)
{
	Vector3D *pos = NULL;
	Number sx = NAN;
	Number sy = NAN;
	Number sz = NAN;
	Number det3 = NAN;
	Number isx = NAN;
	Number isy = NAN;
	Number isz = NAN;
	Number m00 = NAN;
	Number m10 = NAN;
	Number m20 = NAN;
	Number m01 = NAN;
	Number m11 = NAN;
	Number m21 = NAN;
	Number m02 = NAN;
	Number m12 = NAN;
	Number m22 = NAN;
	Vector3D *rot = NULL;
	Number trace = NAN;
	Number s = NAN;
	Number cosA = NAN;
	Number angle = NAN;
	Number ax = NAN;
	Number ay = NAN;
	Number az = NAN;
	Number alen = NAN;
	Number sinY = NAN;
	As3List *out = NULL;
	Vector3D *_t1;
	Vector3D *_t2;
	Vector3D *_t3;
	Vector3D *_t4;
	As3List *_t5;
	Vector3D *_t6;
	AS3_SELF(self);
	pos = Vector3D_new(List_getNum(self->m, 12), List_getNum(self->m, 13), List_getNum(self->m, 14), 0);
	sx = Math_sqrt((((List_getNum(self->m, 0) * List_getNum(self->m, 0)) + (List_getNum(self->m, 1) * List_getNum(self->m, 1))) + (List_getNum(self->m, 2) * List_getNum(self->m, 2))));
	sy = Math_sqrt((((List_getNum(self->m, 4) * List_getNum(self->m, 4)) + (List_getNum(self->m, 5) * List_getNum(self->m, 5))) + (List_getNum(self->m, 6) * List_getNum(self->m, 6))));
	sz = Math_sqrt((((List_getNum(self->m, 8) * List_getNum(self->m, 8)) + (List_getNum(self->m, 9) * List_getNum(self->m, 9))) + (List_getNum(self->m, 10) * List_getNum(self->m, 10))));
	det3 = (((List_getNum(self->m, 0) * (((List_getNum(self->m, 5) * List_getNum(self->m, 10)) - (List_getNum(self->m, 9) * List_getNum(self->m, 6))))) - (List_getNum(self->m, 4) * (((List_getNum(self->m, 1) * List_getNum(self->m, 10)) - (List_getNum(self->m, 9) * List_getNum(self->m, 2)))))) + (List_getNum(self->m, 8) * (((List_getNum(self->m, 1) * List_getNum(self->m, 6)) - (List_getNum(self->m, 5) * List_getNum(self->m, 2))))));
	if (det3 < 0) {
		sx = (-sx);
	}
	isx = ((sx != 0) ? ((Number)1 / sx) : 0);
	isy = ((sy != 0) ? ((Number)1 / sy) : 0);
	isz = ((sz != 0) ? ((Number)1 / sz) : 0);
	m00 = (List_getNum(self->m, 0) * isx);
	m10 = (List_getNum(self->m, 1) * isx);
	m20 = (List_getNum(self->m, 2) * isx);
	m01 = (List_getNum(self->m, 4) * isy);
	m11 = (List_getNum(self->m, 5) * isy);
	m21 = (List_getNum(self->m, 6) * isy);
	m02 = (List_getNum(self->m, 8) * isz);
	m12 = (List_getNum(self->m, 9) * isz);
	m22 = (List_getNum(self->m, 10) * isz);
	rot = Vector3D_new(0, 0, 0, 0);
	if (as3_streq(orientationStyle, Orientation3D_QUATERNION)) {
		trace = ((m00 + m11) + m22);
		if (trace > 0) {
			s = ((Number)0.5 / (Math_sqrt((trace + 1.0))));
			AS3_NN(Vector3D *, rot)->w = ((Number)0.25 / s);
			AS3_NN(Vector3D *, rot)->x = (((m21 - m12)) * s);
			AS3_NN(Vector3D *, rot)->y = (((m02 - m20)) * s);
			AS3_NN(Vector3D *, rot)->z = (((m10 - m01)) * s);
		} else if ((m00 > m11) && (m00 > m22)) {
			s = (2.0 * Math_sqrt((((1.0 + m00) - m11) - m22)));
			AS3_NN(Vector3D *, rot)->w = ((Number)((m21 - m12)) / s);
			AS3_NN(Vector3D *, rot)->x = (0.25 * s);
			AS3_NN(Vector3D *, rot)->y = ((Number)((m01 + m10)) / s);
			AS3_NN(Vector3D *, rot)->z = ((Number)((m02 + m20)) / s);
		} else if (m11 > m22) {
			s = (2.0 * Math_sqrt((((1.0 + m11) - m00) - m22)));
			AS3_NN(Vector3D *, rot)->w = ((Number)((m02 - m20)) / s);
			AS3_NN(Vector3D *, rot)->x = ((Number)((m01 + m10)) / s);
			AS3_NN(Vector3D *, rot)->y = (0.25 * s);
			AS3_NN(Vector3D *, rot)->z = ((Number)((m12 + m21)) / s);
		} else {
			s = (2.0 * Math_sqrt((((1.0 + m22) - m00) - m11)));
			AS3_NN(Vector3D *, rot)->w = ((Number)((m10 - m01)) / s);
			AS3_NN(Vector3D *, rot)->x = ((Number)((m02 + m20)) / s);
			AS3_NN(Vector3D *, rot)->y = ((Number)((m12 + m21)) / s);
			AS3_NN(Vector3D *, rot)->z = (0.25 * s);
		}
	} else if (as3_streq(orientationStyle, Orientation3D_AXIS_ANGLE)) {
		cosA = (((((m00 + m11) + m22) - 1)) * 0.5);
		if (cosA > 1) {
			cosA = 1;
		}
		if (cosA < (-1)) {
			cosA = (-1);
		}
		angle = acos(cosA);
		ax = (m21 - m12);
		ay = (m02 - m20);
		az = (m10 - m01);
		alen = Math_sqrt((((ax * ax) + (ay * ay)) + (az * az)));
		if (alen > 1e-6) {
			AS3_NN(Vector3D *, rot)->x = ((Number)ax / alen);
			AS3_NN(Vector3D *, rot)->y = ((Number)ay / alen);
			AS3_NN(Vector3D *, rot)->z = ((Number)az / alen);
		} else {
			AS3_NN(Vector3D *, rot)->x = 0;
			AS3_NN(Vector3D *, rot)->y = 1;
			AS3_NN(Vector3D *, rot)->z = 0;
		}
		AS3_NN(Vector3D *, rot)->w = angle;
	} else {
		/* Euler angles (XYZ order matching Flash's Matrix3D.decompose) */
		sinY = (-m20);
		if (sinY > 1) {
			sinY = 1;
		}
		if (sinY < (-1)) {
			sinY = (-1);
		}
		_t1 = rot, AS3_NN(Vector3D *, _t1)->y = asin(sinY);
		if (Math_abs(sinY) < 0.999999) {
			_t2 = rot, AS3_NN(Vector3D *, _t2)->x = Math_atan2(m21, m22);
			_t3 = rot, AS3_NN(Vector3D *, _t3)->z = Math_atan2(m10, m00);
		} else {
			_t4 = rot, AS3_NN(Vector3D *, _t4)->x = Math_atan2((-m12), m11);
			AS3_NN(Vector3D *, rot)->z = 0;
		}
	}
	out = Vector_make(List_filled(3, ANY_NULL), false);
	List_set(out, 0, any_obj(pos));
	List_set(out, 1, any_obj(rot));
	_t5 = out, _t6 = Vector3D_new(sx, sy, sz, 0), List_set(_t5, 2, any_obj(_t6));
	return out;
	return NULL;
}

bool Matrix3D_recompose(Matrix3D *self, As3List *components, const char *orientationStyle)
{
	Vector3D *pos = NULL;
	Vector3D *rot = NULL;
	Vector3D *scl = NULL;
	Number qx = NAN;
	Number qy = NAN;
	Number qz = NAN;
	Number qw = NAN;
	Number xx = NAN;
	Number yy = NAN;
	Number zz = NAN;
	Number xy = NAN;
	Number xz = NAN;
	Number yz = NAN;
	Number wx = NAN;
	Number wy = NAN;
	Number wz = NAN;
	Number len = NAN;
	Number ax = NAN;
	Number ay = NAN;
	Number az = NAN;
	Number ca = NAN;
	Number sa = NAN;
	Number t = NAN;
	Number cx = NAN;
	Number sx = NAN;
	Number cy = NAN;
	Number sy = NAN;
	Number cz = NAN;
	Number sz = NAN;
	AS3_SELF(self);
	if (((((components == NULL) || ((int64_t)(AS3_NN(As3List *, components)->length) < (int64_t)3)) || (AS3_ITEM_TO(Vector3D *, List_get(components, 0), List_getObj(components, 0), &Vector3D_class) == NULL)) || (AS3_ITEM_TO(Vector3D *, List_get(components, 1), List_getObj(components, 1), &Vector3D_class) == NULL)) || (AS3_ITEM_TO(Vector3D *, List_get(components, 2), List_getObj(components, 2), &Vector3D_class) == NULL)) {
		return false;
	}
	pos = AS3_ITEM_TO(Vector3D *, List_get(components, 0), List_getObj(components, 0), &Vector3D_class);
	rot = AS3_ITEM_TO(Vector3D *, List_get(components, 1), List_getObj(components, 1), &Vector3D_class);
	scl = AS3_ITEM_TO(Vector3D *, List_get(components, 2), List_getObj(components, 2), &Vector3D_class);
	if (((AS3_NN(Vector3D *, scl)->x == 0) || (AS3_NN(Vector3D *, scl)->y == 0)) || (AS3_NN(Vector3D *, scl)->z == 0)) {
		return false;
	}
	if (as3_streq(orientationStyle, Orientation3D_QUATERNION)) {
		qx = AS3_NN(Vector3D *, rot)->x;
		qy = AS3_NN(Vector3D *, rot)->y;
		qz = AS3_NN(Vector3D *, rot)->z;
		qw = AS3_NN(Vector3D *, rot)->w;
		xx = (qx * qx);
		yy = (qy * qy);
		zz = (qz * qz);
		xy = (qx * qy);
		xz = (qx * qz);
		yz = (qy * qz);
		wx = (qw * qx);
		wy = (qw * qy);
		wz = (qw * qz);
		List_setNum(self->m, 0, (((1 - (2 * ((yy + zz))))) * AS3_NN(Vector3D *, scl)->x));
		List_setNum(self->m, 1, (((2 * ((xy + wz)))) * AS3_NN(Vector3D *, scl)->x));
		List_setNum(self->m, 2, (((2 * ((xz - wy)))) * AS3_NN(Vector3D *, scl)->x));
		List_setNum(self->m, 4, (((2 * ((xy - wz)))) * AS3_NN(Vector3D *, scl)->y));
		List_setNum(self->m, 5, (((1 - (2 * ((xx + zz))))) * AS3_NN(Vector3D *, scl)->y));
		List_setNum(self->m, 6, (((2 * ((yz + wx)))) * AS3_NN(Vector3D *, scl)->y));
		List_setNum(self->m, 8, (((2 * ((xz + wy)))) * AS3_NN(Vector3D *, scl)->z));
		List_setNum(self->m, 9, (((2 * ((yz - wx)))) * AS3_NN(Vector3D *, scl)->z));
		List_setNum(self->m, 10, (((1 - (2 * ((xx + yy))))) * AS3_NN(Vector3D *, scl)->z));
	} else if (as3_streq(orientationStyle, Orientation3D_AXIS_ANGLE)) {
		len = Math_sqrt((((AS3_NN(Vector3D *, rot)->x * AS3_NN(Vector3D *, rot)->x) + (AS3_NN(Vector3D *, rot)->y * AS3_NN(Vector3D *, rot)->y)) + (AS3_NN(Vector3D *, rot)->z * AS3_NN(Vector3D *, rot)->z)));
		ax = ((len > 0) ? ((Number)(AS3_NN(Vector3D *, rot)->x) / len) : 0);
		ay = ((len > 0) ? ((Number)(AS3_NN(Vector3D *, rot)->y) / len) : 1);
		az = ((len > 0) ? ((Number)(AS3_NN(Vector3D *, rot)->z) / len) : 0);
		ca = cos(AS3_NN(Vector3D *, rot)->w);
		sa = sin(AS3_NN(Vector3D *, rot)->w);
		t = (1 - ca);
		List_setNum(self->m, 0, (((((t * ax) * ax) + ca)) * AS3_NN(Vector3D *, scl)->x));
		List_setNum(self->m, 1, (((((t * ax) * ay) + (sa * az))) * AS3_NN(Vector3D *, scl)->x));
		List_setNum(self->m, 2, (((((t * ax) * az) - (sa * ay))) * AS3_NN(Vector3D *, scl)->x));
		List_setNum(self->m, 4, (((((t * ax) * ay) - (sa * az))) * AS3_NN(Vector3D *, scl)->y));
		List_setNum(self->m, 5, (((((t * ay) * ay) + ca)) * AS3_NN(Vector3D *, scl)->y));
		List_setNum(self->m, 6, (((((t * ay) * az) + (sa * ax))) * AS3_NN(Vector3D *, scl)->y));
		List_setNum(self->m, 8, (((((t * ax) * az) + (sa * ay))) * AS3_NN(Vector3D *, scl)->z));
		List_setNum(self->m, 9, (((((t * ay) * az) - (sa * ax))) * AS3_NN(Vector3D *, scl)->z));
		List_setNum(self->m, 10, (((((t * az) * az) + ca)) * AS3_NN(Vector3D *, scl)->z));
	} else {
		cx = cos(AS3_NN(Vector3D *, rot)->x);
		sx = sin(AS3_NN(Vector3D *, rot)->x);
		cy = cos(AS3_NN(Vector3D *, rot)->y);
		sy = sin(AS3_NN(Vector3D *, rot)->y);
		cz = cos(AS3_NN(Vector3D *, rot)->z);
		sz = sin(AS3_NN(Vector3D *, rot)->z);
		List_setNum(self->m, 0, ((cy * cz) * AS3_NN(Vector3D *, scl)->x));
		List_setNum(self->m, 1, ((cy * sz) * AS3_NN(Vector3D *, scl)->x));
		List_setNum(self->m, 2, ((-sy) * AS3_NN(Vector3D *, scl)->x));
		List_setNum(self->m, 4, (((((sx * sy) * cz) - (cx * sz))) * AS3_NN(Vector3D *, scl)->y));
		List_setNum(self->m, 5, (((((sx * sy) * sz) + (cx * cz))) * AS3_NN(Vector3D *, scl)->y));
		List_setNum(self->m, 6, ((sx * cy) * AS3_NN(Vector3D *, scl)->y));
		List_setNum(self->m, 8, (((((cx * sy) * cz) + (sx * sz))) * AS3_NN(Vector3D *, scl)->z));
		List_setNum(self->m, 9, (((((cx * sy) * sz) - (sx * cz))) * AS3_NN(Vector3D *, scl)->z));
		List_setNum(self->m, 10, ((cx * cy) * AS3_NN(Vector3D *, scl)->z));
	}
	List_setNum(self->m, 3, 0);
	List_setNum(self->m, 7, 0);
	List_setNum(self->m, 11, 0);
	List_setNum(self->m, 12, AS3_NN(Vector3D *, pos)->x);
	List_setNum(self->m, 13, AS3_NN(Vector3D *, pos)->y);
	List_setNum(self->m, 14, AS3_NN(Vector3D *, pos)->z);
	List_setNum(self->m, 15, 1);
	return true;
	return false;
}

/* this = a * b (column-major: apply b, then a) */
As3List *Matrix3D_mul(As3List *a, As3List *b)
{
	As3List *out = NULL;
	out = Vector_make(List_filled(16, any_num(0)), false);
	Stage3DRender_mulMatrix(out, a, b);
	return out;
	return NULL;
}

/* in place (Stage3DRender.mulMatrix reads both operands first): no 16-slot Vector made per multiply */
void Matrix3D_append(Matrix3D *self, Matrix3D *lhs)
{
	AS3_SELF(self);
	Stage3DRender_mulMatrix(self->m, AS3_NN(Matrix3D *, lhs)->m, self->m);
}

/* in place (Stage3DRender.mulMatrix reads both operands first): no 16-slot Vector made per multiply */
void Matrix3D_prepend(Matrix3D *self, Matrix3D *rhs)
{
	AS3_SELF(self);
	Stage3DRender_mulMatrix(self->m, self->m, AS3_NN(Matrix3D *, rhs)->m);
}

Matrix3D *Matrix3D_translation(Number x, Number y, Number z)
{
	Matrix3D *t = NULL;
	t = Matrix3D_new(NULL);
	List_setNum(AS3_NN(Matrix3D *, t)->m, 12, x);
	List_setNum(AS3_NN(Matrix3D *, t)->m, 13, y);
	List_setNum(AS3_NN(Matrix3D *, t)->m, 14, z);
	return t;
	return NULL;
}

Matrix3D *Matrix3D_scaling(Number x, Number y, Number z)
{
	Matrix3D *t = NULL;
	t = Matrix3D_new(NULL);
	List_setNum(AS3_NN(Matrix3D *, t)->m, 0, x);
	List_setNum(AS3_NN(Matrix3D *, t)->m, 5, y);
	List_setNum(AS3_NN(Matrix3D *, t)->m, 10, z);
	return t;
	return NULL;
}

Matrix3D *Matrix3D_rotation(Number degrees, Vector3D *axis, Vector3D *pivot)
{
	Vector3D *a = NULL;
	Number r = NAN;
	Number c = NAN;
	Number s = NAN;
	Number t = NAN;
	Number x = NAN;
	Number y = NAN;
	Number z = NAN;
	Matrix3D *out = NULL;
	As3List *v = NULL;
	int32_t i = 0;
	a = Vector3D_clone((Vector3D *)axis);
	Vector3D_normalize((Vector3D *)a);
	r = ((Number)(degrees * Math_PI) / 180);
	c = cos(r);
	s = sin(r);
	t = (1 - c);
	x = AS3_NN(Vector3D *, a)->x;
	y = AS3_NN(Vector3D *, a)->y;
	z = AS3_NN(Vector3D *, a)->z;
	out = Matrix3D_new(NULL);
	v = LIST_NUMS((((t * x) * x) + c), (((t * x) * y) + (s * z)), (((t * x) * z) - (s * y)), 0, (((t * x) * y) - (s * z)), (((t * y) * y) + c), (((t * y) * z) + (s * x)), 0, (((t * x) * z) + (s * y)), (((t * y) * z) - (s * x)), (((t * z) * z) + c), 0, 0, 0, 0, 1);
	for (i = 0; i < 16; i++) {
		List_set(AS3_NN(Matrix3D *, out)->m, i, any_num(List_getNum(v, i)));
	}
	if (pivot != NULL) {
		Matrix3D_prepend((Matrix3D *)out, Matrix3D_translation((-(AS3_NN(Vector3D *, pivot)->x)), (-(AS3_NN(Vector3D *, pivot)->y)), (-(AS3_NN(Vector3D *, pivot)->z))));
		Matrix3D_append((Matrix3D *)out, Matrix3D_translation(AS3_NN(Vector3D *, pivot)->x, AS3_NN(Vector3D *, pivot)->y, AS3_NN(Vector3D *, pivot)->z));
	}
	return out;
	return NULL;
}

void Matrix3D_appendTranslation(Matrix3D *self, Number x, Number y, Number z)
{
	AS3_SELF(self);
	Matrix3D_append((Matrix3D *)self, Matrix3D_translation(x, y, z));
}

void Matrix3D_prependTranslation(Matrix3D *self, Number x, Number y, Number z)
{
	AS3_SELF(self);
	Matrix3D_prepend((Matrix3D *)self, Matrix3D_translation(x, y, z));
}

void Matrix3D_appendScale(Matrix3D *self, Number x, Number y, Number z)
{
	AS3_SELF(self);
	Matrix3D_append((Matrix3D *)self, Matrix3D_scaling(x, y, z));
}

void Matrix3D_prependScale(Matrix3D *self, Number x, Number y, Number z)
{
	AS3_SELF(self);
	Matrix3D_prepend((Matrix3D *)self, Matrix3D_scaling(x, y, z));
}

void Matrix3D_appendRotation(Matrix3D *self, Number degrees, Vector3D *axis, Vector3D *pivot)
{
	AS3_SELF(self);
	Matrix3D_append((Matrix3D *)self, Matrix3D_rotation(degrees, axis, pivot));
}

void Matrix3D_prependRotation(Matrix3D *self, Number degrees, Vector3D *axis, Vector3D *pivot)
{
	AS3_SELF(self);
	Matrix3D_prepend((Matrix3D *)self, Matrix3D_rotation(degrees, axis, pivot));
}

/* the matrix that puts pos at the origin of a frame whose +z axis points to at */
/* (rawData is column-major: the first column is the x axis) */
void Matrix3D_pointAt(Matrix3D *self, Vector3D *pos, Vector3D *at, Vector3D *up)
{
	Vector3D *dir = NULL;
	Vector3D *upAxis = NULL;
	Vector3D *right = NULL;
	Vector3D *trueUp = NULL;
	AS3_SELF(self);
	dir = Vector3D_subtract((Vector3D *)at, pos);
	Vector3D_normalize((Vector3D *)dir);
	upAxis = ((up != NULL) ? up : Vector3D_new(0, 1, 0, 0));
	right = Vector3D_crossProduct((Vector3D *)upAxis, dir);
	Vector3D_normalize((Vector3D *)right);
	trueUp = Vector3D_crossProduct((Vector3D *)dir, right);
	List_setNum(self->m, 0, AS3_NN(Vector3D *, right)->x);
	List_setNum(self->m, 1, AS3_NN(Vector3D *, right)->y);
	List_setNum(self->m, 2, AS3_NN(Vector3D *, right)->z);
	List_setNum(self->m, 3, 0);
	List_setNum(self->m, 4, AS3_NN(Vector3D *, trueUp)->x);
	List_setNum(self->m, 5, AS3_NN(Vector3D *, trueUp)->y);
	List_setNum(self->m, 6, AS3_NN(Vector3D *, trueUp)->z);
	List_setNum(self->m, 7, 0);
	List_setNum(self->m, 8, AS3_NN(Vector3D *, dir)->x);
	List_setNum(self->m, 9, AS3_NN(Vector3D *, dir)->y);
	List_setNum(self->m, 10, AS3_NN(Vector3D *, dir)->z);
	List_setNum(self->m, 11, 0);
	List_setNum(self->m, 12, AS3_NN(Vector3D *, pos)->x);
	List_setNum(self->m, 13, AS3_NN(Vector3D *, pos)->y);
	List_setNum(self->m, 14, AS3_NN(Vector3D *, pos)->z);
	List_setNum(self->m, 15, 1);
}

Vector3D *Matrix3D_transformVector(Matrix3D *self, Vector3D *v)
{
	AS3_SELF(self);
	return Vector3D_new(((((List_getNum(self->m, 0) * AS3_NN(Vector3D *, v)->x) + (List_getNum(self->m, 4) * AS3_NN(Vector3D *, v)->y)) + (List_getNum(self->m, 8) * AS3_NN(Vector3D *, v)->z)) + List_getNum(self->m, 12)), ((((List_getNum(self->m, 1) * AS3_NN(Vector3D *, v)->x) + (List_getNum(self->m, 5) * AS3_NN(Vector3D *, v)->y)) + (List_getNum(self->m, 9) * AS3_NN(Vector3D *, v)->z)) + List_getNum(self->m, 13)), ((((List_getNum(self->m, 2) * AS3_NN(Vector3D *, v)->x) + (List_getNum(self->m, 6) * AS3_NN(Vector3D *, v)->y)) + (List_getNum(self->m, 10) * AS3_NN(Vector3D *, v)->z)) + List_getNum(self->m, 14)), ((((List_getNum(self->m, 3) * AS3_NN(Vector3D *, v)->x) + (List_getNum(self->m, 7) * AS3_NN(Vector3D *, v)->y)) + (List_getNum(self->m, 11) * AS3_NN(Vector3D *, v)->z)) + List_getNum(self->m, 15)));
	return NULL;
}

Vector3D *Matrix3D_deltaTransformVector(Matrix3D *self, Vector3D *v)
{
	AS3_SELF(self);
	return Vector3D_new((((List_getNum(self->m, 0) * AS3_NN(Vector3D *, v)->x) + (List_getNum(self->m, 4) * AS3_NN(Vector3D *, v)->y)) + (List_getNum(self->m, 8) * AS3_NN(Vector3D *, v)->z)), (((List_getNum(self->m, 1) * AS3_NN(Vector3D *, v)->x) + (List_getNum(self->m, 5) * AS3_NN(Vector3D *, v)->y)) + (List_getNum(self->m, 9) * AS3_NN(Vector3D *, v)->z)), (((List_getNum(self->m, 2) * AS3_NN(Vector3D *, v)->x) + (List_getNum(self->m, 6) * AS3_NN(Vector3D *, v)->y)) + (List_getNum(self->m, 10) * AS3_NN(Vector3D *, v)->z)), (((List_getNum(self->m, 3) * AS3_NN(Vector3D *, v)->x) + (List_getNum(self->m, 7) * AS3_NN(Vector3D *, v)->y)) + (List_getNum(self->m, 11) * AS3_NN(Vector3D *, v)->z)));
	return NULL;
}

void Matrix3D_transformVectors(Matrix3D *self, As3List *vin, As3List *vout)
{
	int32_t i = 0;
	Vector3D *p = NULL;
	AS3_SELF(self);
	for (i = 0; (int64_t)((int64_t)i + 2) < (int64_t)(AS3_NN(As3List *, vin)->length); i += 3) {
		p = Matrix3D_transformVector((Matrix3D *)self, Vector3D_new(List_getNum(vin, i), List_getNum(vin, (int32_t)(uint32_t)(((int64_t)i + 1))), List_getNum(vin, (int32_t)(uint32_t)(((int64_t)i + 2))), 0));
		List_setNum(vout, i, AS3_NN(Vector3D *, p)->x);
		List_setNum(vout, (int32_t)(uint32_t)(((int64_t)i + 1)), AS3_NN(Vector3D *, p)->y);
		List_setNum(vout, (int32_t)(uint32_t)(((int64_t)i + 2)), AS3_NN(Vector3D *, p)->z);
	}
}

void Matrix3D_transpose(Matrix3D *self)
{
	As3List *t = NULL;
	int32_t i = 0;
	As3List *_t1;
	int32_t _t2;
	As3List *_t3;
	Number _t4;
	Number _t5;
	Number _t6;
	AS3_SELF(self);
	t = Matrix3D_get_rawData(self);
	{
		As3NumRw _nw0 = List_numRw(self->m);
		const As3NumRo _nr0 = (t != self->m) ? List_numRo(t) : (As3NumRo){NULL, 0, 0};
		for (i = 0; i < 16; i++) {
			_t1 = self->m, _t2 = i, _t6 = (_t3 = t, _t5 = (_t4 = ((as3_mod(i, 4)) * 4), (_t4 + AS3_INT(((Number)i / 4)))), List_roGet(_nr0, _t3, AS3_INT(_t5))), List_rwSet(&_nw0, _t1, _t2, _t6);
		}
	}
}

bool Matrix3D_invert(Matrix3D *self)
{
	AS3_SELF(self);
	/* determinant check + cofactor inverse in one native call (Stage3DRender.invertMatrix) */
	return Stage3DRender_invertMatrix(self->m);
	return false;
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void Matrix3D_fields(Matrix3D *self)
{
}

void Matrix3D_static_init(void)
{
}
