/* flash/display/SwfStream.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const As3GcRef SwfStream_gcRefs[] = {
	{(uint16_t)offsetof(SwfStream, _clip), 0},
	{(uint16_t)offsetof(SwfStream, _channel), 0},
};
const As3Class SwfStream_class = {
	"SwfStream", NULL, NULL,
	.gcRefs = SwfStream_gcRefs,
	.gcRefCount = 2,
	.qualified = "flash.display::SwfStream",
};

SwfStream *SwfStream_new(MovieClip *clip, int32_t id, int32_t from)
{
	SwfStream *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &SwfStream_class;
	SwfStream_fields((SwfStream *)self);
	SwfStream_ctor(self, clip, id, from);
	return self;
}

void SwfStream_ctor(SwfStream *self, MovieClip *clip, int32_t id, int32_t from)
{
	AS3_STORE_FIELD(MovieClip *, self, self->_clip, clip);
	self->_id = id;
	self->_from = from;
	MovieClip_setSwfStream((MovieClip *)clip, self);
	V_EventDispatcher_addEventListener(clip, Event_REMOVED_FROM_STAGE, any_fn(self, (void *)SwfStream_removed), false, 0, false);
}

/* the clip shows another frame; next: the one after the frame it was on */
void SwfStream_entered(SwfStream *self, int32_t frame, bool next)
{
	int32_t late = 0;
	int32_t _t1;
	Number _t2;
	AS3_SELF(self);
	if (!next || !(MovieClip_get_isPlaying(self->_clip))) {
		SwfStream_halt((SwfStream *)self);
	}
	if (((self->_on || (frame < self->_from)) || !(MovieClip_get_isPlaying(self->_clip))) || (DisplayObject_nativeStage((DisplayObject *)self->_clip) == NULL)) {
		return;
	}
	self->_on = true;
	/* (a clip is made before it is on the stage: its first frame's sound begins with the second) */
	late = (int32_t)(uint32_t)(((int64_t)frame - self->_from));
	AS3_STORE_FIELD(SoundChannel *, self, self->_channel, (_t1 = self->_id, ((SwfTimeline_inited ? (void)0 : SwfTimeline_static_init()), SwfTimeline_startStream(_t1, ((late <= 1) ? 0 : (_t2 = ((Number)late * 1000), ((Number)_t2 / (AS3_NN(Stage *, DisplayObject_nativeStage((DisplayObject *)self->_clip))->frameRate))))))));
}

void SwfStream_halt(SwfStream *self)
{
	AS3_SELF(self);
	self->_on = false;
	if (self->_channel != NULL) {
		SoundChannel_stop((SoundChannel *)self->_channel);
	}
	AS3_STORE_FIELD(SoundChannel *, self, self->_channel, NULL);
}

void SwfStream_removed(SwfStream *self, Event *e)
{
	AS3_SELF(self);
	SwfStream_halt((SwfStream *)self);
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void SwfStream_fields(SwfStream *self)
{
	self->_on = false;
}

void SwfStream_static_init(void)
{
}
