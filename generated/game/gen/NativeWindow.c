/* flash/display/NativeWindow.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT NativeWindow_gvt = {
	.EventDispatcher_addEventListener = (void *)EventDispatcher_addEventListener,
	.EventDispatcher_removeEventListener = (void *)EventDispatcher_removeEventListener,
	.EventDispatcher_eventParent = (void *)EventDispatcher_eventParent,
	.EventDispatcher_nativeHears = (void *)EventDispatcher_nativeHears,
	.EventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)EventDispatcher_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)EventDispatcher_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
};
static const As3GcRef NativeWindow_gcRefs[] = {
	{(uint16_t)offsetof(NativeWindow, _listeners), 1},
	{(uint16_t)offsetof(NativeWindow, _dispatchTarget), 1},
	{(uint16_t)offsetof(NativeWindow, _stage), 0},
	{(uint16_t)offsetof(NativeWindow, _bounds), 0},
	{(uint16_t)offsetof(NativeWindow, title), 0},
	{(uint16_t)offsetof(NativeWindow, minSize), 0},
	{(uint16_t)offsetof(NativeWindow, maxSize), 0},
	{(uint16_t)offsetof(NativeWindow, menu), 1},
};
const As3Class NativeWindow_class = {
	"NativeWindow", &EventDispatcher_class, NULL,
	.gvt = &NativeWindow_gvt,
	.gcRefs = NativeWindow_gcRefs,
	.gcRefCount = 8,
	.qualified = "flash.display::NativeWindow",
};

NativeWindow *NativeWindow_new(Stage *owner)
{
	if (!NativeWindow_inited)
		NativeWindow_static_init();
	NativeWindow *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &NativeWindow_class;
	EventDispatcher_fields((EventDispatcher *)self);
	NativeWindow_fields((NativeWindow *)self);
	NativeWindow_ctor(self, owner);
	return self;
}

void NativeWindow_ctor(NativeWindow *self, Stage *owner)
{
	SUPER(EventDispatcher_ctor((EventDispatcher *)self, NULL));
	AS3_STORE_FIELD(Stage *, self, self->_stage, owner);
	AS3_STORE_FIELD(Rectangle *, self, self->_bounds, Rectangle_alloc(0, 0, ((owner != NULL) ? AS3_NN(Stage *, owner)->stageWidth : 0), ((owner != NULL) ? AS3_NN(Stage *, owner)->stageHeight : 0)));
}

bool NativeWindow_get_isSupported(void)
{
	return false;
	return false;
}

bool NativeWindow_get_supportsMenu(void)
{
	return false;
	return false;
}

bool NativeWindow_get_supportsNotification(void)
{
	return false;
	return false;
}

bool NativeWindow_get_supportsTransparency(void)
{
	return false;
	return false;
}

Stage *NativeWindow_get_stage(NativeWindow *self)
{
	AS3_SELF(self);
	return self->_stage;
	return NULL;
}

bool NativeWindow_get_active(NativeWindow *self)
{
	AS3_SELF(self);
	return true;
	return false;
}

bool NativeWindow_get_closed(NativeWindow *self)
{
	AS3_SELF(self);
	return false;
	return false;
}

const char *NativeWindow_get_displayState(NativeWindow *self)
{
	AS3_SELF(self);
	return "normal";
	return NULL;
}

bool NativeWindow_get_maximizable(NativeWindow *self)
{
	AS3_SELF(self);
	return false;
	return false;
}

bool NativeWindow_get_minimizable(NativeWindow *self)
{
	AS3_SELF(self);
	return false;
	return false;
}

bool NativeWindow_get_resizable(NativeWindow *self)
{
	AS3_SELF(self);
	return false;
	return false;
}

bool NativeWindow_get_transparent(NativeWindow *self)
{
	AS3_SELF(self);
	return false;
	return false;
}

const char *NativeWindow_get_systemChrome(NativeWindow *self)
{
	AS3_SELF(self);
	return "standard";
	return NULL;
}

const char *NativeWindow_get_type(NativeWindow *self)
{
	AS3_SELF(self);
	return "normal";
	return NULL;
}

Rectangle *NativeWindow_get_bounds(NativeWindow *self)
{
	AS3_SELF(self);
	return Rectangle_clone((Rectangle *)self->_bounds);
	return NULL;
}

void NativeWindow_set_bounds(NativeWindow *self, Rectangle *value)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(Rectangle *, self, self->_bounds, Rectangle_clone((Rectangle *)value));
}

Number NativeWindow_get_x(NativeWindow *self)
{
	AS3_SELF(self);
	return self->_bounds->x;
	return NAN;
}

void NativeWindow_set_x(NativeWindow *self, Number value)
{
	AS3_SELF(self);
	self->_bounds->x = value;
}

Number NativeWindow_get_y(NativeWindow *self)
{
	AS3_SELF(self);
	return self->_bounds->y;
	return NAN;
}

void NativeWindow_set_y(NativeWindow *self, Number value)
{
	AS3_SELF(self);
	self->_bounds->y = value;
}

Number NativeWindow_get_width(NativeWindow *self)
{
	AS3_SELF(self);
	return self->_bounds->width;
	return NAN;
}

void NativeWindow_set_width(NativeWindow *self, Number value)
{
	AS3_SELF(self);
	self->_bounds->width = value;
}

Number NativeWindow_get_height(NativeWindow *self)
{
	AS3_SELF(self);
	return self->_bounds->height;
	return NAN;
}

void NativeWindow_set_height(NativeWindow *self, Number value)
{
	AS3_SELF(self);
	self->_bounds->height = value;
}

void NativeWindow_activate(NativeWindow *self)
{
	AS3_SELF(self);
}

void NativeWindow_close(NativeWindow *self)
{
	AS3_SELF(self);
}

void NativeWindow_maximize(NativeWindow *self)
{
	AS3_SELF(self);
}

void NativeWindow_minimize(NativeWindow *self)
{
	AS3_SELF(self);
}

void NativeWindow_restore(NativeWindow *self)
{
	AS3_SELF(self);
}

bool NativeWindow_orderToFront(NativeWindow *self)
{
	AS3_SELF(self);
	return true;
	return false;
}

bool NativeWindow_orderToBack(NativeWindow *self)
{
	AS3_SELF(self);
	return true;
	return false;
}

bool NativeWindow_startMove(NativeWindow *self)
{
	AS3_SELF(self);
	return false;
	return false;
}

bool NativeWindow_startResize(NativeWindow *self, const char *edgeOrCorner)
{
	AS3_SELF(self);
	return false;
	return false;
}

void NativeWindow_notifyUser(NativeWindow *self, const char *type)
{
	AS3_SELF(self);
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void NativeWindow_fields(NativeWindow *self)
{
	AS3_STORE_FIELD(const char *, self, self->title, "");
	self->visible = true;
	self->alwaysInFront = false;
	AS3_STORE_FIELD(Point *, self, self->minSize, Point_alloc(0, 0));
	AS3_STORE_FIELD(Point *, self, self->maxSize, Point_alloc(4096, 4096));
	AS3_STORE_WB_ANY(self->menu, any_obj(NULL));
}

bool NativeWindow_inited;
void NativeWindow_static_init(void)
{
	if (NativeWindow_inited)
		return;
	NativeWindow_inited = true;
	EventDispatcher_static_init();
}
