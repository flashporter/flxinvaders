/* flash/display/GraphicsGradientFill.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const As3GcRef GraphicsGradientFill_gcRefs[] = {
	{(uint16_t)offsetof(GraphicsGradientFill, colors), 0},
	{(uint16_t)offsetof(GraphicsGradientFill, alphas), 0},
	{(uint16_t)offsetof(GraphicsGradientFill, ratios), 0},
	{(uint16_t)offsetof(GraphicsGradientFill, matrix), 0},
	{(uint16_t)offsetof(GraphicsGradientFill, _type), 0},
	{(uint16_t)offsetof(GraphicsGradientFill, _spreadMethod), 0},
	{(uint16_t)offsetof(GraphicsGradientFill, _interpolationMethod), 0},
};
const As3Class GraphicsGradientFill_class = {
	"GraphicsGradientFill", NULL, NULL,
	.gcRefs = GraphicsGradientFill_gcRefs,
	.gcRefCount = 7,
	.qualified = "flash.display::GraphicsGradientFill",
};

GraphicsGradientFill *GraphicsGradientFill_new(const char *type, As3List *colors, As3List *alphas, As3List *ratios, Any matrix, Any spreadMethod, const char *interpolationMethod, Number focalPointRatio)
{
	GraphicsGradientFill *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &GraphicsGradientFill_class;
	GraphicsGradientFill_fields((GraphicsGradientFill *)self);
	GraphicsGradientFill_ctor(self, type, colors, alphas, ratios, matrix, spreadMethod, interpolationMethod, focalPointRatio);
	return self;
}

void GraphicsGradientFill_ctor(GraphicsGradientFill *self, const char *type, As3List *colors, As3List *alphas, As3List *ratios, Any matrix, Any spreadMethod, const char *interpolationMethod, Number focalPointRatio)
{
	GraphicsGradientFill_set_type(self, type);
	AS3_STORE_FIELD(As3List *, self, self->colors, colors);
	AS3_STORE_FIELD(As3List *, self, self->alphas, alphas);
	AS3_STORE_FIELD(As3List *, self, self->ratios, ratios);
	AS3_STORE_FIELD(Matrix *, self, self->matrix, ((Matrix *)any_as_Matrix(matrix)));
	GraphicsGradientFill_set_spreadMethod(self, any_coerce_str(spreadMethod));
	GraphicsGradientFill_set_interpolationMethod(self, interpolationMethod);
	self->focalPointRatio = focalPointRatio;
}

void GraphicsGradientFill_wrong(const char *name)
{
	as3_throw(any_obj(ArgumentError_new(AS3_CAT("Error #2008: Parameter ", name, " must be one of the accepted values."), 2008)));
}

const char *GraphicsGradientFill_get_type(GraphicsGradientFill *self)
{
	AS3_SELF(self);
	return self->_type;
	return NULL;
}

void GraphicsGradientFill_set_type(GraphicsGradientFill *self, const char *value)
{
	AS3_SELF(self);
	if (!as3_streq(value, GradientType_LINEAR) && !as3_streq(value, GradientType_RADIAL)) {
		GraphicsGradientFill_wrong("type");
	}
	AS3_STORE_FIELD(const char *, self, self->_type, value);
}

const char *GraphicsGradientFill_get_spreadMethod(GraphicsGradientFill *self)
{
	AS3_SELF(self);
	return self->_spreadMethod;
	return NULL;
}

void GraphicsGradientFill_set_spreadMethod(GraphicsGradientFill *self, const char *value)
{
	AS3_SELF(self);
	if ((!as3_streq(value, SpreadMethod_PAD) && !as3_streq(value, SpreadMethod_REFLECT)) && !as3_streq(value, SpreadMethod_REPEAT)) {
		GraphicsGradientFill_wrong("spreadMethod");
	}
	AS3_STORE_FIELD(const char *, self, self->_spreadMethod, value);
}

const char *GraphicsGradientFill_get_interpolationMethod(GraphicsGradientFill *self)
{
	AS3_SELF(self);
	return self->_interpolationMethod;
	return NULL;
}

void GraphicsGradientFill_set_interpolationMethod(GraphicsGradientFill *self, const char *value)
{
	AS3_SELF(self);
	if (!as3_streq(value, InterpolationMethod_RGB) && !as3_streq(value, InterpolationMethod_LINEAR_RGB)) {
		GraphicsGradientFill_wrong("interpolationMethod");
	}
	AS3_STORE_FIELD(const char *, self, self->_interpolationMethod, value);
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void GraphicsGradientFill_fields(GraphicsGradientFill *self)
{
	self->focalPointRatio = NAN;
}

void GraphicsGradientFill_static_init(void)
{
}
