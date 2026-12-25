/* flash/display/GraphicsPath.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const As3GcRef GraphicsPath_gcRefs[] = {
	{(uint16_t)offsetof(GraphicsPath, commands), 0},
	{(uint16_t)offsetof(GraphicsPath, data), 0},
	{(uint16_t)offsetof(GraphicsPath, winding), 0},
};
const As3Class GraphicsPath_class = {
	"GraphicsPath", NULL, NULL,
	.gcRefs = GraphicsPath_gcRefs,
	.gcRefCount = 3,
	.qualified = "flash.display::GraphicsPath",
};

GraphicsPath *GraphicsPath_new(As3List *commands, As3List *data, const char *winding)
{
	GraphicsPath *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &GraphicsPath_class;
	GraphicsPath_fields((GraphicsPath *)self);
	GraphicsPath_ctor(self, commands, data, winding);
	return self;
}

void GraphicsPath_ctor(GraphicsPath *self, As3List *commands, As3List *data, const char *winding)
{
	AS3_STORE_FIELD(As3List *, self, self->commands, commands);
	AS3_STORE_FIELD(As3List *, self, self->data, data);
	AS3_STORE_FIELD(const char *, self, self->winding, winding);
}

/* each of these adds one command and its numbers at the end; the lists are made when there are none */
void GraphicsPath_add(GraphicsPath *self, int32_t command, As3List *numbers)
{
	int32_t i = 0;
	AS3_SELF(self);
	if (self->commands == NULL) {
		AS3_STORE_FIELD(As3List *, self, self->commands, Vector_make(List_newInts(), false));
	}
	if (self->data == NULL) {
		AS3_STORE_FIELD(As3List *, self, self->data, Vector_make(List_newNums(), false));
	}
	List_push(AS3_NN(As3List *, self->commands), any_num(command));
	for (i = 0; (int64_t)i < (int64_t)(List_length(AS3_NN(As3List *, numbers))); i++) {
		List_push(AS3_NN(As3List *, self->data), any_num(List_getNum(numbers, i)));
	}
}

void GraphicsPath_moveTo(GraphicsPath *self, Number x, Number y)
{
	AS3_SELF(self);
	GraphicsPath_add((GraphicsPath *)self, GraphicsPathCommand_MOVE_TO, LIST(any_num(x), any_num(y)));
}

void GraphicsPath_lineTo(GraphicsPath *self, Number x, Number y)
{
	AS3_SELF(self);
	GraphicsPath_add((GraphicsPath *)self, GraphicsPathCommand_LINE_TO, LIST(any_num(x), any_num(y)));
}

void GraphicsPath_wideMoveTo(GraphicsPath *self, Number x, Number y)
{
	AS3_SELF(self);
	GraphicsPath_add((GraphicsPath *)self, GraphicsPathCommand_WIDE_MOVE_TO, LIST(any_num(0), any_num(0), any_num(x), any_num(y)));
}

void GraphicsPath_wideLineTo(GraphicsPath *self, Number x, Number y)
{
	AS3_SELF(self);
	GraphicsPath_add((GraphicsPath *)self, GraphicsPathCommand_WIDE_LINE_TO, LIST(any_num(0), any_num(0), any_num(x), any_num(y)));
}

void GraphicsPath_curveTo(GraphicsPath *self, Number controlX, Number controlY, Number anchorX, Number anchorY)
{
	AS3_SELF(self);
	GraphicsPath_add((GraphicsPath *)self, GraphicsPathCommand_CURVE_TO, LIST(any_num(controlX), any_num(controlY), any_num(anchorX), any_num(anchorY)));
}

void GraphicsPath_cubicCurveTo(GraphicsPath *self, Number controlX1, Number controlY1, Number controlX2, Number controlY2, Number anchorX, Number anchorY)
{
	AS3_SELF(self);
	GraphicsPath_add((GraphicsPath *)self, GraphicsPathCommand_CUBIC_CURVE_TO, LIST(any_num(controlX1), any_num(controlY1), any_num(controlX2), any_num(controlY2), any_num(anchorX), any_num(anchorY)));
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void GraphicsPath_fields(GraphicsPath *self)
{
}

void GraphicsPath_static_init(void)
{
}
