/* flash/media/Camera.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

typedef struct Camera_start_env Camera_start_env;
struct Camera_start_env {
	void *up;
	Camera *self;
	Camera *self_;
};
static void Camera_fn1(Camera_start_env *_penv);
static Any Camera_fn1_thunk(void *_penv, int argc, const Any *argv);

As3List *Camera_NAMES;
As3List *Camera__all;
Camera *Camera__open;

static const GameVT Camera_gvt = {
	.EventDispatcher_addEventListener = (void *)Camera_addEventListener,
	.EventDispatcher_removeEventListener = (void *)EventDispatcher_removeEventListener,
	.EventDispatcher_eventParent = (void *)EventDispatcher_eventParent,
	.EventDispatcher_nativeHears = (void *)EventDispatcher_nativeHears,
	.EventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)Camera_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)EventDispatcher_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
};
static const As3GcRef Camera_gcRefs[] = {
	{(uint16_t)offsetof(Camera, _listeners), 1},
	{(uint16_t)offsetof(Camera, _dispatchTarget), 1},
	{(uint16_t)offsetof(Camera, _picture), 0},
	{(uint16_t)offsetof(Camera, _seen), 0},
};
const As3Class Camera_class = {
	"Camera", &EventDispatcher_class, NULL,
	.gvt = &Camera_gvt,
	.gcRefs = Camera_gcRefs,
	.gcRefCount = 4,
	.qualified = "flash.media::Camera",
};

Camera *Camera_new(int32_t index_)
{
	if (!Camera_inited)
		Camera_static_init();
	Camera *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Camera_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Camera_fields((Camera *)self);
	Camera_ctor(self, index_);
	return self;
}

/* (Camera.getCamera makes them) */
void Camera_ctor(Camera *self, int32_t index_)
{
	SUPER(EventDispatcher_ctor((EventDispatcher *)self, NULL));
	self->_index = index_;
}

bool Camera_get_isSupported(void)
{
	return (NativeCapture_cameras() > 0);
	return false;
}

As3List *Camera_get_names(void)
{
	return List_slice(AS3_NN(As3List *, Camera_NAMES), 0, NativeCapture_cameras());
	return NULL;
}

/* name: the place in names, as a String. The same camera is the same object */
Camera *Camera_getCamera(const char *name)
{
	int32_t i = 0;
	int32_t _t1;
	As3List *_t2;
	int32_t _t3;
	Camera *_t4;
	i = ((name == NULL) ? 0 : AS3_INT(as3_str_num(name)));
	if (((i < 0) || (_t1 = i, (_t1 >= NativeCapture_cameras()))) || ((name != NULL) && !as3_streq(as3_num_str(i), name))) {
		return NULL;
	}
	if (any_is_null(List_get(Camera__all, i))) {
		_t2 = Camera__all, _t3 = i, _t4 = Camera_new(i), List_set(_t2, _t3, any_obj(_t4));
	}
	return AS3_ITEM_TO(Camera *, List_get(Camera__all, i), List_getObj(Camera__all, i), &Camera_class);
	return NULL;
}

int32_t Camera_get_index(Camera *self)
{
	AS3_SELF(self);
	return self->_index;
	return 0;
}

const char *Camera_get_name(Camera *self)
{
	AS3_SELF(self);
	return any_coerce_str(List_get(Camera_NAMES, self->_index));
	return NULL;
}

bool Camera_get_muted(Camera *self)
{
	AS3_SELF(self);
	return false;
	return false;
}

int32_t Camera_get_width(Camera *self)
{
	AS3_SELF(self);
	return self->_width;
	return 0;
}

int32_t Camera_get_height(Camera *self)
{
	AS3_SELF(self);
	return self->_height;
	return 0;
}

Number Camera_get_fps(Camera *self)
{
	AS3_SELF(self);
	return self->_fps;
	return NAN;
}

Number Camera_get_currentFPS(Camera *self)
{
	AS3_SELF(self);
	return ((Camera__open == self) ? self->_currentFPS : 0);
	return NAN;
}

Number Camera_get_activityLevel(Camera *self)
{
	AS3_SELF(self);
	return self->_activity;
	return NAN;
}

int32_t Camera_get_bandwidth(Camera *self)
{
	AS3_SELF(self);
	return self->_bandwidth;
	return 0;
}

int32_t Camera_get_quality(Camera *self)
{
	AS3_SELF(self);
	return self->_quality;
	return 0;
}

int32_t Camera_get_keyFrameInterval(Camera *self)
{
	AS3_SELF(self);
	return self->_keyFrameInterval;
	return 0;
}

bool Camera_get_loopback(Camera *self)
{
	AS3_SELF(self);
	return self->_loopback;
	return false;
}

int32_t Camera_get_motionLevel(Camera *self)
{
	AS3_SELF(self);
	return self->_motionLevel;
	return 0;
}

int32_t Camera_get_motionTimeout(Camera *self)
{
	AS3_SELF(self);
	return self->_motionTimeout;
	return 0;
}

/* the nearest of the sizes the camera has, never a smaller one while there is a larger. ADAPTATION: favorArea false (the */
/* frame rate before the size) changes nothing: every size has every rate */
void Camera_setMode(Camera *self, int32_t width, int32_t height, Number fps, bool favorArea)
{
	int32_t size = 0;
	AS3_SELF(self);
	size = NativeCapture_nearest(width, height);
	self->_width = AS3_SAR(size, 16);
	self->_height = (size & 0xFFFF);
	self->_fps = Math_max(1, Math_min(30, fps));
	AS3_STORE_FIELD(BitmapData *, self, self->_picture, NULL);
	AS3_STORE_FIELD(As3List *, self, self->_seen, NULL);
	if (Camera__open == self) {
		Camera_start((Camera *)self);
	}
}

void Camera_setQuality(Camera *self, int32_t bandwidth, int32_t quality)
{
	AS3_SELF(self);
	self->_bandwidth = bandwidth;
	self->_quality = quality;
}

void Camera_setKeyFrameInterval(Camera *self, int32_t keyFrameInterval)
{
	AS3_SELF(self);
	self->_keyFrameInterval = keyFrameInterval;
}

void Camera_setLoopback(Camera *self, bool compress)
{
	AS3_SELF(self);
	self->_loopback = compress;
}

void Camera_setCursor(Camera *self, bool value)
{
	AS3_SELF(self);
}

void Camera_setMotionLevel(Camera *self, int32_t motionLevel, int32_t timeout)
{
	AS3_SELF(self);
	self->_motionLevel = motionLevel;
	self->_motionTimeout = timeout;
}

/* the newest picture, null before the first. Whoever shows it asks at every frame: the camera is closed when nobody does any more */
BitmapData *Camera_picture(Camera *self)
{
	AS3_SELF(self);
	self->_wanted = as3_getTimer();
	if (Camera__open != self) {
		Camera_start((Camera *)self);
	}
	return self->_picture;
	return NULL;
}

void Camera_addEventListener(Camera *self, const char *type, Any listener, bool useCapture, int32_t priority, bool useWeakReference)
{
	AS3_SELF(self);
	SUPER(EventDispatcher_addEventListener((EventDispatcher *)self, type, listener, useCapture, priority, useWeakReference));
	if (as3_streq(type, Event_VIDEO_FRAME)) {
		Camera_picture((Camera *)self);
	}
}

void Camera_start(Camera *self)
{
	int32_t _t1;
	int32_t _t2;
	int32_t _t3;
	AS3_SELF(self);
	Camera_start_env *_env = as3_alloc_obj(sizeof *_env);
	_env->up = NULL;
	_env->self = self;
	_env->self_ = NULL;
	if (Camera__open != NULL) {
		Camera_stop((Camera *)Camera__open);
	}
	if (!(_t1 = self->_index, _t2 = self->_width, _t3 = self->_height, NativeCapture_openCamera(_t1, _t2, _t3, AS3_INT(Math_round(self->_fps))))) {
		return;
	}
	Camera__open = self;
	self->_countFrom = as3_getTimer();
	self->_count = 0;
	AS3_STORE_WB(Camera *, _env->self_, self);
	self->_poll = ((TimerQueue_inited ? (void)0 : TimerQueue_static_init()), TimerQueue_add(any_fn4(_env, (void *)Camera_fn1, Camera_fn1_thunk, 0), 0, List_new(), true));
}

void Camera_stop(Camera *self)
{
	AS3_SELF(self);
	if (Camera__open != self) {
		return;
	}
	(TimerQueue_inited ? (void)0 : TimerQueue_static_init()), TimerQueue_remove(self->_poll);
	NativeCapture_closeCamera();
	Camera__open = NULL;
	self->_currentFPS = 0;
}

void Camera_poll(Camera *self)
{
	int32_t now = 0;
	AS3_SELF(self);
	now = as3_getTimer();
	if (!self->_asked) {
		self->_asked = true;
		V_EventDispatcher_dispatchEvent(self, (Event *)StatusEvent_new(StatusEvent_STATUS, false, false, "Camera.Unmuted", "status"));
	}
	if (EventDispatcher_hasEventListener((EventDispatcher *)self, Event_VIDEO_FRAME) || EventDispatcher_hasEventListener((EventDispatcher *)self, ActivityEvent_ACTIVITY)) {
		self->_wanted = now;
	}
	if (((int64_t)now - self->_wanted) > 1000) {
		Camera_stop((Camera *)self);
		return;
	}
	if (self->_picture == NULL) {
		AS3_STORE_FIELD(BitmapData *, self, self->_picture, BitmapData_new(self->_width, self->_height, false, 0));
	}
	if (!(NativeCapture_picture(self->_picture))) {
		return;
	}
	self->_count++;
	if (((int64_t)now - self->_countFrom) >= 1000) {
		self->_currentFPS = ((Number)((Number)self->_count * 1000) / (((int64_t)now - self->_countFrom)));
		self->_countFrom = now;
		self->_count = 0;
	}
	Camera_look((Camera *)self, now);
	V_EventDispatcher_dispatchEvent(self, Event_new(Event_VIDEO_FRAME, false, false));
}

/* how much is different from the last picture, 0 to 100, at 8 x 6 points */
void Camera_look(Camera *self, int32_t now)
{
	int32_t at = 0;
	int32_t sum = 0;
	bool first = false;
	int32_t y = 0;
	int32_t x = 0;
	uint32_t c = 0;
	int32_t light = 0;
	int32_t _t1;
	As3List *_t2;
	int32_t _t3;
	int32_t _t4;
	AS3_SELF(self);
	at = 0;
	sum = 0;
	first = (self->_seen == NULL);
	if (first) {
		AS3_STORE_FIELD(As3List *, self, self->_seen, Vector_make(List_filledInts(48, any_num(0)), false));
	}
	for (y = 0; y < 6; y++) {
		for (x = 0; x < 8; x++) {
			c = BitmapData_getPixel((BitmapData *)self->_picture, AS3_INT(((Number)(((((Number)x * 2) + 1)) * self->_width) / 16)), AS3_INT(((Number)(((((Number)y * 2) + 1)) * self->_height) / 12)));
			light = AS3_SAR(AS3_INT((((AS3_SAR((int32_t)(c), 16)) + ((Number)2 * ((AS3_SAR((int32_t)(c), 8) & 255)))) + (((int32_t)(c) & 255)))), 2);
			sum = AS3_INT((_t1 = sum, (_t1 + Math_abs((Number)(((int64_t)light - (AS3_INT(List_getNum(self->_seen, at)))))))));
			_t2 = self->_seen, _t3 = at++, _t4 = light, List_set(_t2, _t3, any_num(_t4));
		}
	}
	self->_activity = (first ? 0 : Math_min(100, ((Number)((Number)sum * 2) / 48)));
	if (self->_activity >= self->_motionLevel) {
		self->_movedAt = now;
		if (!self->_moving) {
			self->_moving = true;
			V_EventDispatcher_dispatchEvent(self, (Event *)ActivityEvent_new(ActivityEvent_ACTIVITY, false, false, true));
		}
	} else if (self->_moving && (((int64_t)now - self->_movedAt) >= self->_motionTimeout)) {
		self->_moving = false;
		V_EventDispatcher_dispatchEvent(self, (Event *)ActivityEvent_new(ActivityEvent_ACTIVITY, false, false, false));
	}
}

/* the newest picture over the whole of the destination */
void Camera_drawToBitmapData(Camera *self, BitmapData *destination)
{
	BitmapData *p = NULL;
	const BitmapData *_t1;
	AS3_SELF(self);
	p = Camera_picture((Camera *)self);
	if (p != NULL) {
		_t1 = (const BitmapData *)p, BitmapData_draw((BitmapData *)destination, _t1, (const Matrix *)as3_copy((Matrix[]){{((Number)destination->width / p->width), 0, 0, ((Number)destination->height / p->height), 0, 0}}, sizeof(Matrix)), NULL, NULL, NULL, false);
	}
}

As3List *Camera_pixels(BitmapData *p, Rectangle *rect)
{
	Rectangle *r = NULL;
	As3List *out = NULL;
	int32_t y = 0;
	int32_t x = 0;
	Rectangle *_t1;
	_t1 = as3_alloc(sizeof(Rectangle));
	*_t1 = BitmapData_get_rect(p);
	r = Rectangle_intersection((Rectangle *)rect, _t1);
	out = Vector_make(List_newUints(), false);
	for (y = AS3_INT(r->y); y < Rectangle_get_bottom(r); y++) {
		for (x = AS3_INT(r->x); x < Rectangle_get_right(r); x++) {
			List_push(AS3_NN(As3List *, out), any_num(BitmapData_getPixel32((BitmapData *)p, x, y)));
		}
	}
	return out;
	return NULL;
}

/* its pixels, 32 bits each, as BitmapData's own methods give them */
void Camera_copyToByteArray(Camera *self, Rectangle *rect, As3Bytes *destination)
{
	BitmapData *p = NULL;
	As3List *from = NULL;
	int32_t i = 0;
	AS3_SELF(self);
	p = Camera_picture((Camera *)self);
	if (p == NULL) {
		return;
	}
	from = Camera_pixels(p, rect);
	AS3_NN(As3Bytes *, destination)->position = 0;
	for (i = 0; (int64_t)i < (int64_t)(AS3_NN(As3List *, from)->length); i++) {
		As3Bytes_writeUnsignedInt(destination, AS3_UINT(List_getNum(from, i)));
	}
	AS3_NN(As3Bytes *, destination)->position = 0;
}

void Camera_copyToVector(Camera *self, Rectangle *rect, As3List *destination)
{
	BitmapData *p = NULL;
	As3List *from = NULL;
	int32_t i = 0;
	AS3_SELF(self);
	p = Camera_picture((Camera *)self);
	if (p == NULL) {
		return;
	}
	from = Camera_pixels(p, rect);
	for (i = 0; (int64_t)i < (int64_t)(AS3_NN(As3List *, from)->length); i++) {
		List_set(destination, i, any_num(AS3_UINT(List_getNum(from, i))));
	}
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void Camera_fields(Camera *self)
{
	self->_width = 160;
	self->_height = 120;
	self->_fps = 15;
	self->_poll = 0;
	self->_asked = false;
	self->_wanted = (-1);
	self->_count = 0;
	self->_countFrom = 0;
	self->_currentFPS = 0;
	self->_bandwidth = 16384;
	self->_quality = 0;
	self->_keyFrameInterval = 15;
	self->_loopback = false;
	self->_motionLevel = 50;
	self->_motionTimeout = 2000;
	self->_activity = (-1);
	self->_moving = false;
	self->_movedAt = 0;
}

bool Camera_inited;
void Camera_static_init(void)
{
	if (Camera_inited)
		return;
	Camera_inited = true;
	EventDispatcher_static_init();
	Camera_NAMES = LIST(any_str("Outer"), any_str("Inner"));
	Camera__all = List_new();
}

static void Camera_fn1(Camera_start_env *_penv)
{
	(void)_penv;
	Camera *self = _penv->self;
	(void)self;
	Camera_poll((Camera *)_penv->self_);
}

static Any Camera_fn1_thunk(void *_penv, int argc, const Any *argv)
{
	(void)argc, (void)argv;
	Camera_fn1(_penv);
	return ANY_UNDEF;
}

