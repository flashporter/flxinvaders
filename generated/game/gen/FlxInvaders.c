/* FlxInvaders.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT FlxInvaders_gvt = {
	.DisplayObject_contentRect = (void *)Sprite_contentRect,
	.DisplayObject_contentBox = (void *)DisplayObject_contentBox,
	.DisplayObject_renderContent = (void *)Sprite_renderContent,
	.DisplayObject_sigOf = (void *)Sprite_sigOf,
	.EventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.EventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.EventDispatcher_eventParent = (void *)DisplayObject_eventParent,
	.DisplayObject_addBounds = (void *)DisplayObjectContainer_addBounds,
	.DisplayObject_get_width = (void *)DisplayObject_get_width,
	.DisplayObject_set_width = (void *)DisplayObject_set_width,
	.DisplayObject_get_height = (void *)DisplayObject_get_height,
	.DisplayObject_set_height = (void *)DisplayObject_set_height,
	.DisplayObject_contentHitTest = (void *)Sprite_contentHitTest,
	.DisplayObject_hitTestLocal = (void *)DisplayObjectContainer_hitTestLocal,
	.DisplayObject_hitTestPoint = (void *)DisplayObjectContainer_hitTestPoint,
	.DisplayObject_renderTree = (void *)DisplayObjectContainer_renderTree,
	.DisplayObject_contentCacheKey = (void *)Sprite_contentCacheKey,
	.DisplayObject_pixelContent = (void *)Sprite_pixelContent,
	.DisplayObject_contentRecordable = (void *)Sprite_contentRecordable,
	.DisplayObject_drawContent = (void *)Sprite_drawContent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
};
static const As3GcRef FlxInvaders_gcRefs[] = {
	{(uint16_t)offsetof(FlxInvaders, _listeners), 1},
	{(uint16_t)offsetof(FlxInvaders, _dispatchTarget), 1},
	{(uint16_t)offsetof(FlxInvaders, name), 0},
	{(uint16_t)offsetof(FlxInvaders, _mask), 0},
	{(uint16_t)offsetof(FlxInvaders, _maskOwner), 0},
	{(uint16_t)offsetof(FlxInvaders, _parent), 0},
	{(uint16_t)offsetof(FlxInvaders, loadedBy), 0},
	{(uint16_t)offsetof(FlxInvaders, blendMode), 0},
	{(uint16_t)offsetof(FlxInvaders, filters), 0},
	{(uint16_t)offsetof(FlxInvaders, scrollRect), 0},
	{(uint16_t)offsetof(FlxInvaders, opaqueBackground), 1},
	{(uint16_t)offsetof(FlxInvaders, accessibilityProperties), 1},
	{(uint16_t)offsetof(FlxInvaders, scale9Grid), 0},
	{(uint16_t)offsetof(FlxInvaders, _clipBd), 0},
	{(uint16_t)offsetof(FlxInvaders, _filterBd), 0},
	{(uint16_t)offsetof(FlxInvaders, _cacheBd), 0},
	{(uint16_t)offsetof(FlxInvaders, _ct), 0},
	{(uint16_t)offsetof(FlxInvaders, focusRect), 1},
	{(uint16_t)offsetof(FlxInvaders, contextMenu), 1},
	{(uint16_t)offsetof(FlxInvaders, _children), 0},
	{(uint16_t)offsetof(FlxInvaders, hitArea), 0},
	{(uint16_t)offsetof(FlxInvaders, soundTransform), 1},
	{(uint16_t)offsetof(FlxInvaders, _graphics), 0},
	{(uint16_t)offsetof(FlxInvaders, _state), 0},
	{(uint16_t)offsetof(FlxInvaders, _mouse), 0},
	{(uint16_t)offsetof(FlxInvaders, _iState), 0},
	{(uint16_t)offsetof(FlxInvaders, _requestedState), 0},
	{(uint16_t)offsetof(FlxInvaders, _focus), 0},
	{(uint16_t)offsetof(FlxInvaders, _soundTray), 0},
	{(uint16_t)offsetof(FlxInvaders, _soundTrayBars), 0},
	{(uint16_t)offsetof(FlxInvaders, _debugger), 0},
	{(uint16_t)offsetof(FlxInvaders, _replay), 0},
	{(uint16_t)offsetof(FlxInvaders, _replayCancelKeys), 0},
	{(uint16_t)offsetof(FlxInvaders, _replayCallback), 1},
};
const As3Class FlxInvaders_class = {
	"FlxInvaders", &FlxGame_class, (void *(*)(void))FlxInvaders_new,
	.gvt = &FlxInvaders_gvt,
	.gcRefs = FlxInvaders_gcRefs,
	.gcRefCount = 34,
};

FlxInvaders *FlxInvaders_new(void)
{
	if (!FlxInvaders_inited)
		FlxInvaders_static_init();
	FlxInvaders *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxInvaders_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	self->_soundTrayTimer = NAN;
	AS3_STORE_WB_ANY(self->_replayCallback, ANY_NULL);
	FlxInvaders_ctor(self);
	return self;
}

void FlxInvaders_ctor(FlxInvaders *self)
{
	SUPER(FlxGame_ctor((FlxGame *)self, 320, 240, &PlayState_class, 2, 60, 30, false));
	/* Create a new FlxGame object at 320x240 with 2x pixels, then load PlayState */
	self->forceDebugger = true;
	/* Here we are just displaying the cursor to encourage people to click the game, */
	/* which will give Flash the browser focus and let the keyboard work. */
	/* Normally we would do this in say the main menu state or something, */
	/* but FlxInvaders has no menu :P */
	Mouse_show((Mouse *)FlxG_mouse, NULL, 1, 0, 0);
}

bool FlxInvaders_inited;
void FlxInvaders_static_init(void)
{
	if (FlxInvaders_inited)
		return;
	FlxInvaders_inited = true;
	FlxGame_static_init();
}
