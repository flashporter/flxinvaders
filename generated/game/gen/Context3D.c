/* flash/display3D/Context3D.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Context3D_gvt = {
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
static const As3GcRef Context3D_gcRefs[] = {
	{(uint16_t)offsetof(Context3D, _listeners), 1},
	{(uint16_t)offsetof(Context3D, _dispatchTarget), 1},
	{(uint16_t)offsetof(Context3D, stage3D), 0},
	{(uint16_t)offsetof(Context3D, backBuffer), 0},
	{(uint16_t)offsetof(Context3D, backDepth), 0},
	{(uint16_t)offsetof(Context3D, backStencil), 0},
	{(uint16_t)offsetof(Context3D, renderTarget), 0},
	{(uint16_t)offsetof(Context3D, renderDepth), 0},
	{(uint16_t)offsetof(Context3D, renderStencil), 0},
	{(uint16_t)offsetof(Context3D, currentProgram), 0},
	{(uint16_t)offsetof(Context3D, vertexConstants), 0},
	{(uint16_t)offsetof(Context3D, fragmentConstants), 0},
	{(uint16_t)offsetof(Context3D, textures), 0},
	{(uint16_t)offsetof(Context3D, samplerStates), 0},
	{(uint16_t)offsetof(Context3D, samplerFixed), 0},
	{(uint16_t)offsetof(Context3D, drawBuffers), 0},
	{(uint16_t)offsetof(Context3D, drawOffsets), 0},
	{(uint16_t)offsetof(Context3D, drawFormats), 0},
	{(uint16_t)offsetof(Context3D, drawStrides), 0},
	{(uint16_t)offsetof(Context3D, drawTextures), 0},
	{(uint16_t)offsetof(Context3D, drawCubeFaces), 0},
	{(uint16_t)offsetof(Context3D, matrixScratch), 0},
	{(uint16_t)offsetof(Context3D, stencilCompare), 0},
	{(uint16_t)offsetof(Context3D, stencilPass), 0},
	{(uint16_t)offsetof(Context3D, stencilDepthFail), 0},
	{(uint16_t)offsetof(Context3D, stencilStencilFail), 0},
	{(uint16_t)offsetof(Context3D, scissor), 0},
};
const As3Class Context3D_class = {
	"Context3D", &EventDispatcher_class, NULL,
	.gvt = &Context3D_gvt,
	.gcRefs = Context3D_gcRefs,
	.gcRefCount = 27,
	.qualified = "flash.display3D::Context3D",
};

Context3D *Context3D_new(Stage3D *owner)
{
	if (!Context3D_inited)
		Context3D_static_init();
	Context3D *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Context3D_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Context3D_fields((Context3D *)self);
	Context3D_ctor(self, owner);
	return self;
}

void Context3D_ctor(Context3D *self, Stage3D *owner)
{
	SUPER(EventDispatcher_ctor((EventDispatcher *)self, NULL));
	AS3_STORE_FIELD(Stage3D *, self, self->stage3D, owner);
	self->useHardware = (Stage3DRender_isHardware() && (((self->stage3D == NULL) || (AS3_NN(Stage3D *, self->stage3D)->index_ == 0))));
}

bool Context3D_get_supportsVideoTexture(void)
{
	return false;
	return false;
}

int32_t Context3D_get_backBufferWidth(Context3D *self)
{
	AS3_SELF(self);
	return ((self->backBuffer != NULL) ? self->backBuffer->width : 0);
	return 0;
}

int32_t Context3D_get_backBufferHeight(Context3D *self)
{
	AS3_SELF(self);
	return ((self->backBuffer != NULL) ? self->backBuffer->height : 0);
	return 0;
}

const char *Context3D_get_profile(Context3D *self)
{
	AS3_SELF(self);
	return Context3DProfile_BASELINE;
	return NULL;
}

Number Context3D_get_totalGPUMemory(Context3D *self)
{
	AS3_SELF(self);
	return 0;
	return NAN;
}

void Context3D_configureBackBuffer(Context3D *self, int32_t width, int32_t height, int32_t antiAlias, bool enableDepthAndStencil, bool preserveDrawingBuffer)
{
	bool soft = false;
	AS3_SELF(self);
	AS3_STORE_FIELD(BitmapData *, self, self->backBuffer, BitmapData_new(width, height, false, 0xFF000000u));
	self->shown = (self->waits = false);
	self->backStencilEnabled = enableDepthAndStencil;
	soft = (enableDepthAndStencil && !self->useHardware);
	AS3_STORE_FIELD(BitmapData *, self, self->backDepth, (soft ? BitmapData_new(width, height, false, 0) : NULL));
	AS3_STORE_FIELD(BitmapData *, self, self->backStencil, (soft ? BitmapData_new(width, height, false, 0) : NULL));
	AS3_STORE_FIELD(BitmapData *, self, self->renderTarget, NULL);
	AS3_STORE_FIELD(BitmapData *, self, self->renderDepth, NULL);
	AS3_STORE_FIELD(BitmapData *, self, self->renderStencil, NULL);
}

void Context3D_clear(Context3D *self, Number red, Number green, Number blue, Number alpha, Number depth, uint32_t stencil, uint32_t mask)
{
	AS3_SELF(self);
	if ((self->renderTarget == NULL) && ((self->shown || self->waits))) {
		if (self->waits && ((((int32_t)(mask) & 7)) != 7)) {
			Context3D_clearWaiting((Context3D *)self);
			/* this one leaves a part of what the waiting one clears */
		} else {
			self->shown = false;
			self->waits = true;
			self->waitRed = red;
			self->waitGreen = green;
			self->waitBlue = blue;
			self->waitAlpha = alpha;
			self->waitDepth = depth;
			self->waitStencil = stencil;
			self->waitMask = mask;
			return;
		}
	}
	Context3D_clearNow((Context3D *)self, red, green, blue, alpha, depth, stencil, mask);
}

/* ADAPTATION: there is one back buffer, not two that present() swaps. A clear of it that comes after present (Starling */
/* clears right after it) waits for the next draw, or the picture on show would be the one it clears */
void Context3D_clearWaiting(Context3D *self)
{
	AS3_SELF(self);
	self->shown = false;
	if (self->waits) {
		self->waits = false;
		Context3D_clearNow((Context3D *)self, self->waitRed, self->waitGreen, self->waitBlue, self->waitAlpha, self->waitDepth, self->waitStencil, self->waitMask);
	}
}

/* the picture present() gave to the stage (for tests) */
BitmapData *Context3D_get_shownPicture(Context3D *self)
{
	AS3_SELF(self);
	return self->backBuffer;
	return NULL;
}

void Context3D_clearNow(Context3D *self, Number red, Number green, Number blue, Number alpha, Number depth, uint32_t stencil, uint32_t mask)
{
	uint32_t m = 0;
	BitmapData *_t1;
	BitmapData *_t2;
	BitmapData *_t3;
	BitmapData *_t4;
	BitmapData *_t5;
	BitmapData *_t6;
	AS3_SELF(self);
	m = AS3_UINT((Context3D_targetHasStencil((Context3D *)self) ? (Number)(mask) : (((int32_t)(mask) & (int32_t)(0xFFFFFFFBu)))));
	/* no stencil buffer: do not clear one */
	if ((self->renderTarget != NULL) && !self->renderStencilEnabled) {
		m = AS3_UINT(((int32_t)(m) & 1));
		/* a texture without a depth buffer */
	}
	if (self->useHardware) {
		_t1 = Context3D_target((Context3D *)self), _t2 = Context3D_depthTarget((Context3D *)self), _t3 = Context3D_stencilTarget((Context3D *)self), Stage3DRender_clearStencil(_t1, _t2, _t3, red, green, blue, alpha, depth, (Number)(stencil), m);
	} else {
		_t4 = Context3D_target((Context3D *)self), _t5 = Context3D_depthTarget((Context3D *)self), _t6 = Context3D_stencilTarget((Context3D *)self), Stage3DRender_clearStencilSoftware(_t4, _t5, _t6, red, green, blue, alpha, depth, (Number)(stencil), m);
	}
}

bool Context3D_targetHasStencil(Context3D *self)
{
	AS3_SELF(self);
	return ((self->renderTarget != NULL) ? self->renderStencilEnabled : self->backStencilEnabled);
	return false;
}

/* ADAPTATION: the software reference draws into the bitmap that is the picture; Flash swaps */
/* the buffers here. The platform composites this bitmap into the stage picture, behind the */
/* display list, at the Stage3D's place. */
void Context3D_present(Context3D *self)
{
	AS3_SELF(self);
	Context3D_clearWaiting((Context3D *)self);
	/* a frame of a clear alone */
	self->shown = true;
	Stage3DRender_presentSlot(self->backBuffer, ((self->stage3D != NULL) ? AS3_NN(Stage3D *, self->stage3D)->x : 0), ((self->stage3D != NULL) ? AS3_NN(Stage3D *, self->stage3D)->y : 0), ((self->stage3D == NULL) || AS3_NN(Stage3D *, self->stage3D)->visible), ((self->stage3D != NULL) ? AS3_NN(Stage3D *, self->stage3D)->index_ : 0));
}

Program3D *Context3D_createProgram(Context3D *self)
{
	AS3_SELF(self);
	return Program3D_new();
	return NULL;
}

VertexBuffer3D *Context3D_createVertexBuffer(Context3D *self, int32_t numVertices, int32_t data32PerVertex, const char *bufferUsage)
{
	AS3_SELF(self);
	return VertexBuffer3D_new(numVertices, data32PerVertex, bufferUsage);
	return NULL;
}

IndexBuffer3D *Context3D_createIndexBuffer(Context3D *self, int32_t numIndices, const char *bufferUsage)
{
	AS3_SELF(self);
	return IndexBuffer3D_new(numIndices, bufferUsage);
	return NULL;
}

Texture *Context3D_createTexture(Context3D *self, int32_t width, int32_t height, const char *format, bool optimizeForRenderToTexture, int32_t streamingLevels)
{
	AS3_SELF(self);
	return Texture_new(width, height, format);
	return NULL;
}

CubeTexture *Context3D_createCubeTexture(Context3D *self, int32_t size, const char *format, bool optimizeForRenderToTexture, int32_t streamingLevels)
{
	AS3_SELF(self);
	return CubeTexture_new(size, format);
	return NULL;
}

RectangleTexture *Context3D_createRectangleTexture(Context3D *self, int32_t width, int32_t height, const char *format, bool optimizeForRenderToTexture)
{
	AS3_SELF(self);
	return RectangleTexture_new(width, height, format);
	return NULL;
}

VideoTexture *Context3D_createVideoTexture(Context3D *self)
{
	AS3_SELF(self);
	as3_throw(any_obj(IllegalOperationError_new("Error #2014: Feature is not available at this time.", 2014)));
	return NULL;
}

/* what the program's own sampler says (AGAL) is replaced until the next setProgram; with "ignoresampler" in the program it */
/* stays */
void Context3D_setSamplerStateAt(Context3D *self, int32_t sampler, const char *wrap, const char *filter, const char *mipfilter)
{
	int32_t w = 0;
	int32_t f = 0;
	int32_t m = 0;
	AS3_SELF(self);
	if ((sampler < 0) || (sampler > 7)) {
		as3_throw(any_obj(RangeError_new("Error #3724: Sampler State Index is out of range.", 3724)));
	}
	w = List_indexOf(AS3_NN(As3List *, LIST(any_str(Context3DWrapMode_CLAMP), any_str(Context3DWrapMode_REPEAT), any_str(Context3DWrapMode_CLAMP_U_REPEAT_V), any_str(Context3DWrapMode_REPEAT_U_CLAMP_V))), any_str(wrap));
	f = List_indexOf(AS3_NN(As3List *, LIST(any_str(Context3DTextureFilter_NEAREST), any_str(Context3DTextureFilter_LINEAR), any_str(Context3DTextureFilter_ANISOTROPIC2X), any_str(Context3DTextureFilter_ANISOTROPIC4X), any_str(Context3DTextureFilter_ANISOTROPIC8X), any_str(Context3DTextureFilter_ANISOTROPIC16X))), any_str(filter));
	m = List_indexOf(AS3_NN(As3List *, LIST(any_str(Context3DMipFilter_MIPNONE), any_str(Context3DMipFilter_MIPNEAREST), any_str(Context3DMipFilter_MIPLINEAR))), any_str(mipfilter));
	if (((w < 0) || (f < 0)) || (m < 0)) {
		as3_throw(any_obj(ArgumentError_new(AS3_CAT("Error #2008: Parameter ", (((w < 0) ? "wrap" : ((f < 0) ? "filter" : "mipfilter"))), " must be one of the accepted values."), 2008)));
	}
	if (self->samplerStates == NULL) {
		AS3_STORE_FIELD(As3List *, self, self->samplerStates, LIST_NUMS((-1), (-1), (-1), (-1), (-1), (-1), (-1), (-1)));
		AS3_STORE_FIELD(As3List *, self, self->samplerFixed, LIST(any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false)));
	}
	List_setNum(self->samplerStates, sampler, ((((int32_t)((uint32_t)w << (20 & 31))) | ((int32_t)((uint32_t)m << (24 & 31)))) | ((int32_t)((uint32_t)f << (28 & 31)))));
	List_set(self->samplerFixed, sampler, any_bool(true));
}

void Context3D_setProgramConstantsFromByteArray(Context3D *self, const char *programType, int32_t firstRegister, int32_t numRegisters, As3Bytes *data, uint32_t byteArrayOffset)
{
	As3List *constants = NULL;
	uint32_t at = 0;
	const char *endian = NULL;
	int32_t i = 0;
	Number value = NAN;
	AS3_SELF(self);
	constants = (as3_streq(programType, Context3DProgramType_VERTEX) ? self->vertexConstants : self->fragmentConstants);
	at = AS3_NN(As3Bytes *, data)->position;
	endian = AS3_NN(As3Bytes *, data)->endian;
	AS3_NN(As3Bytes *, data)->position = byteArrayOffset;
	AS3_STORE_WB(const char *, AS3_NN(As3Bytes *, data)->endian, Endian_LITTLE_ENDIAN);
	for (i = 0; i < ((Number)numRegisters * 4); i++) {
		value = As3Bytes_readFloat(data);
		if ((((Number)firstRegister * 4) + i) < AS3_NN(As3List *, constants)->length) {
			List_setNum(constants, AS3_INT((((Number)firstRegister * 4) + i)), value);
		}
	}
	AS3_NN(As3Bytes *, data)->position = at;
	AS3_STORE_WB(const char *, AS3_NN(As3Bytes *, data)->endian, endian);
}

void Context3D_setProgram(Context3D *self, Program3D *program)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(Program3D *, self, self->currentProgram, program);
	if (self->samplerStates != NULL) {
		AS3_STORE_FIELD(As3List *, self, self->samplerFixed, LIST(any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false)));
	}
}

void Context3D_setProgramConstantsFromVector(Context3D *self, const char *programType, int32_t firstRegister, As3List *data, int32_t numRegisters)
{
	int32_t registers = 0;
	As3List *constants = NULL;
	int32_t i = 0;
	AS3_SELF(self);
	registers = ((numRegisters < 0) ? AS3_INT(((Number)(AS3_NN(As3List *, data)->length) / 4)) : numRegisters);
	constants = (as3_streq(programType, Context3DProgramType_VERTEX) ? self->vertexConstants : self->fragmentConstants);
	if ((registers > 0) && (firstRegister >= 0)) {
		/* one native bulk copy (Stage3DRender.copyConstants) instead of a register-by-register AS3 loop */
		Stage3DRender_copyConstants(constants, AS3_INT(((Number)firstRegister * 4)), data, AS3_INT(((Number)registers * 4)));
		return;
	}
	{
		As3NumRw _nw0 = List_numRw(constants);
		const As3NumRo _nr0 = (data != constants) ? List_numRo(data) : (As3NumRo){NULL, 0, 0};
		for (i = 0; i < ((Number)registers * 4); i++) {
			if (((((Number)firstRegister * 4) + i) < AS3_NN(As3List *, constants)->length) && ((int64_t)i < (int64_t)(AS3_NN(As3List *, data)->length))) {
				List_rwSet(&_nw0, constants, AS3_INT((((Number)firstRegister * 4) + i)), List_roGet(_nr0, data, i));
			}
		}
	}
}

void Context3D_setProgramConstantsFromMatrix(Context3D *self, const char *programType, int32_t firstRegister, Matrix3D *matrix, bool transposedMatrix)
{
	As3List *constants = NULL;
	int32_t i = 0;
	AS3_SELF(self);
	constants = (as3_streq(programType, Context3DProgramType_VERTEX) ? self->vertexConstants : self->fragmentConstants);
	Matrix3D_copyRawDataTo((Matrix3D *)matrix, self->matrixScratch, 0, transposedMatrix);
	if (firstRegister >= 0) {
		Stage3DRender_copyConstants(constants, AS3_INT(((Number)firstRegister * 4)), self->matrixScratch, 16);
		return;
	}
	{
		As3NumRw _nw0 = List_numRw(constants);
		const As3NumRo _nr0 = (self->matrixScratch != constants) ? List_numRo(self->matrixScratch) : (As3NumRo){NULL, 0, 0};
		for (i = 0; i < 16; i++) {
			if ((((Number)firstRegister * 4) + i) < AS3_NN(As3List *, constants)->length) {
				List_rwSet(&_nw0, constants, AS3_INT((((Number)firstRegister * 4) + i)), List_roGet(_nr0, self->matrixScratch, i));
			}
		}
	}
}

void Context3D_setVertexBufferAt(Context3D *self, int32_t index_, VertexBuffer3D *buffer, int32_t bufferOffset, const char *format)
{
	int32_t fmt = 0;
	AS3_SELF(self);
	/* 1..4: float1..float4; 5: packed unsigned bytes4 (one 32-bit word, decoded as 4 normalised bytes) */
	fmt = (as3_streq(format, Context3DVertexBufferFormat_FLOAT_3) ? 3 : (as3_streq(format, Context3DVertexBufferFormat_FLOAT_2) ? 2 : (as3_streq(format, Context3DVertexBufferFormat_FLOAT_1) ? 1 : (as3_streq(format, Context3DVertexBufferFormat_BYTES_4) ? 5 : 4))));
	/* the arrays a draw passes to Stage3DRender are kept up to date here instead of being rebuilt in
	 every drawTriangles: a vertex buffer's data ByteArray and layout stay the same (uploads copy in) */
	List_set(self->drawBuffers, index_, any_obj(((buffer == NULL) ? NULL : AS3_NN(VertexBuffer3D *, buffer)->data)));
	List_setNum(self->drawOffsets, index_, ((buffer == NULL) ? 0 : bufferOffset));
	List_setNum(self->drawFormats, index_, ((buffer == NULL) ? 0 : fmt));
	List_setNum(self->drawStrides, index_, ((buffer == NULL) ? 0 : AS3_NN(VertexBuffer3D *, buffer)->data32PerVertex));
}

void Context3D_setTextureAt(Context3D *self, int32_t sampler, TextureBase *texture)
{
	CubeTexture *cube = NULL;
	AS3_SELF(self);
	List_set(self->textures, sampler, any_obj(texture));
	cube = AS3_AS((void *)texture, CubeTexture);
	if (cube != NULL) {
		self->cubeMask = (self->cubeMask | (((int32_t)((uint32_t)1 << (sampler & 31)))));
	} else {
		self->cubeMask = (self->cubeMask & (~(((int32_t)((uint32_t)1 << (sampler & 31))))));
	}
}

void Context3D_setBlendFactors(Context3D *self, const char *sourceFactor, const char *destinationFactor)
{
	AS3_SELF(self);
	self->blendSource = Context3D_blendNumber(sourceFactor);
	self->blendDestination = Context3D_blendNumber(destinationFactor);
}

int32_t Context3D_blendNumber(const char *factor)
{
	int _s1;
	const char *_t2;
	_t2 = factor;
	_s1 = as3_streq(_t2, Context3DBlendFactor_ZERO) ? 0 : as3_streq(_t2, Context3DBlendFactor_SOURCE_COLOR) ? 1 : as3_streq(_t2, Context3DBlendFactor_ONE_MINUS_SOURCE_COLOR) ? 2 : as3_streq(_t2, Context3DBlendFactor_SOURCE_ALPHA) ? 3 : as3_streq(_t2, Context3DBlendFactor_ONE_MINUS_SOURCE_ALPHA) ? 4 : as3_streq(_t2, Context3DBlendFactor_DESTINATION_ALPHA) ? 5 : as3_streq(_t2, Context3DBlendFactor_ONE_MINUS_DESTINATION_ALPHA) ? 6 : as3_streq(_t2, Context3DBlendFactor_DESTINATION_COLOR) ? 7 : as3_streq(_t2, Context3DBlendFactor_ONE_MINUS_DESTINATION_COLOR) ? 8 : 9;
	switch (_s1) {
	case 0:
		return 0;
	case 1:
		return 2;
	case 2:
		return 3;
	case 3:
		return 4;
	case 4:
		return 5;
	case 5:
		return 6;
	case 6:
		return 7;
	case 7:
		return 8;
	case 8:
		return 9;
	case 9:
		return 1;
		;
	}
	/* ONE */
	return 0;
}

void Context3D_setDepthTest(Context3D *self, bool depthMask, const char *passCompareMode)
{
	Context3D *_t1;
	AS3_SELF(self);
	self->depthMask = depthMask;
	_t1 = self, AS3_NN(Context3D *, _t1)->depthCompare = Context3D_compareNumber(passCompareMode);
}

int32_t Context3D_compareNumber(const char *mode)
{
	int _s1;
	const char *_t2;
	_t2 = mode;
	_s1 = as3_streq(_t2, Context3DCompareMode_ALWAYS) ? 0 : as3_streq(_t2, Context3DCompareMode_NEVER) ? 1 : as3_streq(_t2, Context3DCompareMode_LESS) ? 2 : as3_streq(_t2, Context3DCompareMode_LESS_EQUAL) ? 3 : as3_streq(_t2, Context3DCompareMode_EQUAL) ? 4 : as3_streq(_t2, Context3DCompareMode_GREATER_EQUAL) ? 5 : as3_streq(_t2, Context3DCompareMode_GREATER) ? 6 : as3_streq(_t2, Context3DCompareMode_NOT_EQUAL) ? 7 : 8;
	switch (_s1) {
	case 0:
		return 0;
	case 1:
		return 1;
	case 2:
		return 2;
	case 3:
		return 3;
	case 4:
		return 4;
	case 5:
		return 5;
	case 6:
		return 6;
	case 7:
		return 7;
	case 8:
		return 2;
		;
	}
	/* LESS */
	return 0;
}

void Context3D_setCulling(Context3D *self, const char *triangleFaceToCull)
{
	AS3_SELF(self);
	self->cullFace = (as3_streq(triangleFaceToCull, Context3DTriangleFace_FRONT) ? 1 : (as3_streq(triangleFaceToCull, Context3DTriangleFace_BACK) ? 2 : (as3_streq(triangleFaceToCull, Context3DTriangleFace_FRONT_AND_BACK) ? 3 : 0)));
}

void Context3D_setColorMask(Context3D *self, bool red, bool green, bool blue, bool alpha)
{
	AS3_SELF(self);
	self->colorMaskR = red;
	self->colorMaskG = green;
	self->colorMaskB = blue;
	self->colorMaskA = alpha;
}

void Context3D_setScissorRectangle(Context3D *self, Rectangle *rectangle)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(Rectangle *, self, self->scissor, rectangle);
}

void Context3D_setStencilActions(Context3D *self, const char *triangleFace, const char *compareMode, const char *actionOnBothPass, const char *actionOnDepthFail, const char *actionOnDepthPassStencilFail)
{
	int32_t cmp = 0;
	int32_t pass = 0;
	int32_t dfail = 0;
	int32_t sfail = 0;
	AS3_SELF(self);
	cmp = Context3D_compareNumber(compareMode);
	pass = Context3D_stencilActionNumber(actionOnBothPass);
	dfail = Context3D_stencilActionNumber(actionOnDepthFail);
	sfail = Context3D_stencilActionNumber(actionOnDepthPassStencilFail);
	if (as3_streq(triangleFace, Context3DTriangleFace_FRONT) || as3_streq(triangleFace, Context3DTriangleFace_FRONT_AND_BACK)) {
		List_setNum(self->stencilCompare, 0, cmp);
		List_setNum(self->stencilPass, 0, pass);
		List_setNum(self->stencilDepthFail, 0, dfail);
		List_setNum(self->stencilStencilFail, 0, sfail);
	}
	if (as3_streq(triangleFace, Context3DTriangleFace_BACK) || as3_streq(triangleFace, Context3DTriangleFace_FRONT_AND_BACK)) {
		List_setNum(self->stencilCompare, 1, cmp);
		List_setNum(self->stencilPass, 1, pass);
		List_setNum(self->stencilDepthFail, 1, dfail);
		List_setNum(self->stencilStencilFail, 1, sfail);
	}
}

int32_t Context3D_stencilActionNumber(const char *action)
{
	int _s1;
	const char *_t2;
	_t2 = action;
	_s1 = as3_streq(_t2, Context3DStencilAction_ZERO) ? 0 : as3_streq(_t2, Context3DStencilAction_SET) ? 1 : as3_streq(_t2, Context3DStencilAction_INVERT) ? 2 : as3_streq(_t2, Context3DStencilAction_INCREMENT_SATURATE) ? 3 : as3_streq(_t2, Context3DStencilAction_DECREMENT_SATURATE) ? 4 : as3_streq(_t2, Context3DStencilAction_INCREMENT_WRAP) ? 5 : as3_streq(_t2, Context3DStencilAction_DECREMENT_WRAP) ? 6 : 7;
	switch (_s1) {
	case 0:
		return 1;
	case 1:
		return 2;
	case 2:
		return 3;
	case 3:
		return 4;
	case 4:
		return 5;
	case 5:
		return 6;
	case 6:
		return 7;
	case 7:
		return 0;
		;
	}
	/* KEEP */
	return 0;
}

void Context3D_setStencilReferenceValue(Context3D *self, uint32_t referenceValue, uint32_t readMask, uint32_t writeMask)
{
	AS3_SELF(self);
	self->stencilRef = ((int32_t)(referenceValue) & 255);
	self->stencilReadMask = ((int32_t)(readMask) & 255);
	self->stencilWriteMask = ((int32_t)(writeMask) & 255);
}

void Context3D_drawTriangles(Context3D *self, IndexBuffer3D *indexBuffer, int32_t firstIndex, int32_t numTriangles)
{
	BitmapData *tgt = NULL;
	BitmapData *dpt = NULL;
	BitmapData *stt = NULL;
	bool stOn = false;
	bool hasCube = false;
	As3Bytes *fragment = NULL;
	int32_t slotCount = 0;
	int32_t i = 0;
	TextureBase *texture = NULL;
	CubeTexture *cube = NULL;
	int32_t f = 0;
	int32_t cmask = 0;
	bool depthOn = false;
	int32_t sx = 0;
	int32_t sy = 0;
	int32_t sw = 0;
	int32_t sh = 0;
	AS3_SELF(self);
	tgt = ((self->renderTarget != NULL) ? self->renderTarget : self->backBuffer);
	if (((tgt == NULL) || (self->currentProgram == NULL)) || (indexBuffer == NULL)) {
		return;
	}
	if (self->renderTarget == NULL) {
		Context3D_clearWaiting((Context3D *)self);
	}
	dpt = ((self->renderTarget != NULL) ? self->renderDepth : self->backDepth);
	stt = ((self->renderTarget != NULL) ? self->renderStencil : self->backStencil);
	stOn = ((self->renderTarget != NULL) ? self->renderStencilEnabled : self->backStencilEnabled);
	hasCube = (self->cubeMask != 0);
	fragment = ((self->samplerStates != NULL) ? Program3D_sampledCode((Program3D *)self->currentProgram, self->samplerStates, self->samplerFixed) : AS3_NN(Program3D *, self->currentProgram)->fragmentCode);
	/* attribute buffers/offsets/formats/strides were filled by setVertexBufferAt; a texture's bitmapData
	 (or a cube's faces) can be replaced by a later upload, so the sampler slots are refreshed here */
	slotCount = (int32_t)(List_length(AS3_NN(As3List *, self->textures)));
	if (slotCount > 8) {
		slotCount = 8;
	}
	for (i = 0; i < slotCount; i++) {
		texture = AS3_ITEM_TO(TextureBase *, List_get(self->textures, i), List_getObj(self->textures, i), &TextureBase_class);
		if (((self->cubeMask & (((int32_t)((uint32_t)1 << (i & 31)))))) != 0) {
			cube = AS3_AS((void *)texture, CubeTexture);
			for (f = 0; f < 6; f++) {
				List_setN(self->drawCubeFaces, (((Number)i * 6) + f), List_get(AS3_NN(CubeTexture *, cube)->faces, f));
			}
			List_set(self->drawTextures, i, List_get(AS3_NN(CubeTexture *, cube)->faces, 0));
		} else {
			List_set(self->drawTextures, i, any_obj(((texture == NULL) ? NULL : AS3_NN(TextureBase *, texture)->bitmapData)));
		}
	}
	cmask = (((((self->colorMaskR ? 1 : 0)) | ((self->colorMaskG ? 2 : 0))) | ((self->colorMaskB ? 4 : 0))) | ((self->colorMaskA ? 8 : 0)));
	/* a texture rendered to without a depth buffer has no depth test (the hardware backend makes none for it then) */
	depthOn = ((self->renderTarget == NULL) || self->renderStencilEnabled);
	sx = ((self->scissor == NULL) ? (-1) : AS3_INT(self->scissor->x));
	sy = ((self->scissor == NULL) ? (-1) : AS3_INT(self->scissor->y));
	sw = ((self->scissor == NULL) ? (-1) : AS3_INT(self->scissor->width));
	sh = ((self->scissor == NULL) ? (-1) : AS3_INT(self->scissor->height));
	if (self->useHardware) {
		Stage3DRender_drawTrianglesStencil(tgt, dpt, stt, AS3_NN(Program3D *, self->currentProgram)->vertexCode, fragment, self->drawBuffers, self->drawOffsets, self->drawFormats, self->drawStrides, self->vertexConstants, self->fragmentConstants, self->drawTextures, (hasCube ? self->drawCubeFaces : NULL), (void *)AS3_NN(IndexBuffer3D *, indexBuffer)->data, firstIndex, numTriangles, self->blendSource, self->blendDestination, self->cullFace, (depthOn && self->depthMask), (depthOn ? self->depthCompare : 0), cmask, sx, sy, sw, sh, AS3_INT(any_to_num((stOn ? List_get(self->stencilCompare, 0) : any_num(0)))), AS3_INT(any_to_num((stOn ? List_get(self->stencilPass, 0) : any_num(0)))), AS3_INT(any_to_num((stOn ? List_get(self->stencilDepthFail, 0) : any_num(0)))), AS3_INT(any_to_num((stOn ? List_get(self->stencilStencilFail, 0) : any_num(0)))), AS3_INT(any_to_num((stOn ? List_get(self->stencilCompare, 1) : any_num(0)))), AS3_INT(any_to_num((stOn ? List_get(self->stencilPass, 1) : any_num(0)))), AS3_INT(any_to_num((stOn ? List_get(self->stencilDepthFail, 1) : any_num(0)))), AS3_INT(any_to_num((stOn ? List_get(self->stencilStencilFail, 1) : any_num(0)))), (stOn ? self->stencilRef : 0), (stOn ? self->stencilReadMask : 255), (stOn ? self->stencilWriteMask : 255));
	} else {
		Stage3DRender_drawTrianglesStencilSoftware(tgt, dpt, stt, AS3_NN(Program3D *, self->currentProgram)->vertexCode, fragment, self->drawBuffers, self->drawOffsets, self->drawFormats, self->drawStrides, self->vertexConstants, self->fragmentConstants, self->drawTextures, (hasCube ? self->drawCubeFaces : NULL), (void *)AS3_NN(IndexBuffer3D *, indexBuffer)->data, firstIndex, numTriangles, self->blendSource, self->blendDestination, self->cullFace, (depthOn && self->depthMask), (depthOn ? self->depthCompare : 0), cmask, sx, sy, sw, sh, AS3_INT(any_to_num((stOn ? List_get(self->stencilCompare, 0) : any_num(0)))), AS3_INT(any_to_num((stOn ? List_get(self->stencilPass, 0) : any_num(0)))), AS3_INT(any_to_num((stOn ? List_get(self->stencilDepthFail, 0) : any_num(0)))), AS3_INT(any_to_num((stOn ? List_get(self->stencilStencilFail, 0) : any_num(0)))), AS3_INT(any_to_num((stOn ? List_get(self->stencilCompare, 1) : any_num(0)))), AS3_INT(any_to_num((stOn ? List_get(self->stencilPass, 1) : any_num(0)))), AS3_INT(any_to_num((stOn ? List_get(self->stencilDepthFail, 1) : any_num(0)))), AS3_INT(any_to_num((stOn ? List_get(self->stencilStencilFail, 1) : any_num(0)))), (stOn ? self->stencilRef : 0), (stOn ? self->stencilReadMask : 255), (stOn ? self->stencilWriteMask : 255));
	}
}

void Context3D_setRenderToTexture(Context3D *self, TextureBase *texture, bool enableDepthAndStencil, int32_t antiAlias, int32_t surfaceSelector)
{
	bool hw = false;
	CubeTexture *cube = NULL;
	As3List *_t1;
	int32_t _t2;
	BitmapData *_t3;
	CubeTexture *_t4;
	CubeTexture *_t5;
	TextureBase *_t6;
	TextureBase *_t7;
	TextureBase *_t8;
	AS3_SELF(self);
	if (texture == NULL) {
		return;
	}
	hw = self->useHardware;
	self->renderStencilEnabled = enableDepthAndStencil;
	cube = AS3_AS((void *)texture, CubeTexture);
	if (((cube != NULL) && (surfaceSelector >= 0)) && (surfaceSelector < 6)) {
		if (any_is_null(List_get(AS3_NN(CubeTexture *, cube)->faces, surfaceSelector))) {
			_t1 = AS3_NN(CubeTexture *, cube)->faces, _t2 = surfaceSelector, _t3 = BitmapData_new(AS3_NN(CubeTexture *, cube)->size, AS3_NN(CubeTexture *, cube)->size, true, 0), List_set(_t1, _t2, any_obj(_t3));
		}
		AS3_STORE_FIELD(BitmapData *, self, self->renderTarget, ((BitmapData *)List_getObj(AS3_NN(CubeTexture *, cube)->faces, surfaceSelector)));
		if (enableDepthAndStencil && !hw) {
			if (((AS3_NN(CubeTexture *, cube)->depthBuffer == NULL) || ((AS3_NN(CubeTexture *, cube)->depthBuffer)->width != AS3_NN(CubeTexture *, cube)->size)) || ((AS3_NN(CubeTexture *, cube)->depthBuffer)->height != AS3_NN(CubeTexture *, cube)->size)) {
				_t4 = cube, AS3_STORE_FIELD(BitmapData *, AS3_NN(CubeTexture *, _t4), AS3_NN(CubeTexture *, _t4)->depthBuffer, BitmapData_new(AS3_NN(CubeTexture *, cube)->size, AS3_NN(CubeTexture *, cube)->size, false, 0));
				_t5 = cube, AS3_STORE_FIELD(BitmapData *, AS3_NN(CubeTexture *, _t5), AS3_NN(CubeTexture *, _t5)->stencilBuffer, BitmapData_new(AS3_NN(CubeTexture *, cube)->size, AS3_NN(CubeTexture *, cube)->size, false, 0));
			}
			AS3_STORE_FIELD(BitmapData *, self, self->renderDepth, AS3_NN(CubeTexture *, cube)->depthBuffer);
			AS3_STORE_FIELD(BitmapData *, self, self->renderStencil, AS3_NN(CubeTexture *, cube)->stencilBuffer);
		} else {
			AS3_STORE_FIELD(BitmapData *, self, self->renderDepth, NULL);
			AS3_STORE_FIELD(BitmapData *, self, self->renderStencil, NULL);
		}
		if ((surfaceSelector == 0) || (AS3_NN(CubeTexture *, cube)->bitmapData == NULL)) {
			AS3_STORE_FIELD(BitmapData *, AS3_NN(CubeTexture *, cube), AS3_NN(CubeTexture *, cube)->bitmapData, self->renderTarget);
		}
		return;
	}
	if (AS3_NN(TextureBase *, texture)->bitmapData == NULL) {
		_t6 = texture, AS3_STORE_FIELD(BitmapData *, AS3_NN(TextureBase *, _t6), AS3_NN(TextureBase *, _t6)->bitmapData, BitmapData_new(AS3_NN(TextureBase *, texture)->width, AS3_NN(TextureBase *, texture)->height, true, 0));
	}
	AS3_STORE_FIELD(BitmapData *, self, self->renderTarget, AS3_NN(TextureBase *, texture)->bitmapData);
	if (enableDepthAndStencil && !hw) {
		if (((AS3_NN(TextureBase *, texture)->depthBuffer == NULL) || ((AS3_NN(TextureBase *, texture)->depthBuffer)->width != AS3_NN(TextureBase *, texture)->width)) || ((AS3_NN(TextureBase *, texture)->depthBuffer)->height != AS3_NN(TextureBase *, texture)->height)) {
			_t7 = texture, AS3_STORE_FIELD(BitmapData *, AS3_NN(TextureBase *, _t7), AS3_NN(TextureBase *, _t7)->depthBuffer, BitmapData_new(AS3_NN(TextureBase *, texture)->width, AS3_NN(TextureBase *, texture)->height, false, 0));
			_t8 = texture, AS3_STORE_FIELD(BitmapData *, AS3_NN(TextureBase *, _t8), AS3_NN(TextureBase *, _t8)->stencilBuffer, BitmapData_new(AS3_NN(TextureBase *, texture)->width, AS3_NN(TextureBase *, texture)->height, false, 0));
		}
		AS3_STORE_FIELD(BitmapData *, self, self->renderDepth, AS3_NN(TextureBase *, texture)->depthBuffer);
		AS3_STORE_FIELD(BitmapData *, self, self->renderStencil, AS3_NN(TextureBase *, texture)->stencilBuffer);
	} else {
		AS3_STORE_FIELD(BitmapData *, self, self->renderDepth, NULL);
		AS3_STORE_FIELD(BitmapData *, self, self->renderStencil, NULL);
	}
}

void Context3D_setRenderToBackBuffer(Context3D *self)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(BitmapData *, self, self->renderTarget, NULL);
	AS3_STORE_FIELD(BitmapData *, self, self->renderDepth, NULL);
	AS3_STORE_FIELD(BitmapData *, self, self->renderStencil, NULL);
	self->renderStencilEnabled = false;
}

/* the bitmap this context draws into: the back buffer, or a texture being rendered to */
BitmapData *Context3D_target(Context3D *self)
{
	AS3_SELF(self);
	return ((self->renderTarget != NULL) ? self->renderTarget : self->backBuffer);
	return NULL;
}

BitmapData *Context3D_depthTarget(Context3D *self)
{
	AS3_SELF(self);
	return ((self->renderTarget != NULL) ? self->renderDepth : self->backDepth);
	return NULL;
}

BitmapData *Context3D_stencilTarget(Context3D *self)
{
	AS3_SELF(self);
	return ((self->renderTarget != NULL) ? self->renderStencil : self->backStencil);
	return NULL;
}

void Context3D_drawToBitmapData(Context3D *self, BitmapData *destination)
{
	BitmapData *_t1;
	BitmapData *_t2;
	Rectangle *_t3;
	Point *_t4;
	AS3_SELF(self);
	if ((self->backBuffer == NULL) || (destination == NULL)) {
		return;
	}
	if (self->waits) {
		Context3D_clearWaiting((Context3D *)self);
	}
	if (Stage3DRender_drawToBitmapData(self->backBuffer, destination)) {
		return;
	}
	_t1 = destination, _t2 = self->backBuffer, _t3 = Rectangle_alloc(0, 0, self->backBuffer->width, self->backBuffer->height), _t4 = Point_alloc(0, 0), BitmapData_copyPixels((BitmapData *)_t1, (const BitmapData *)_t2, (*_t3), (*_t4), false);
}

const char *Context3D_get_driverInfo(Context3D *self)
{
	AS3_SELF(self);
	return (self->disposed ? "Disposed" : "FlashPorter Stage3D software reference");
	return NULL;
}

void Context3D_dispose(Context3D *self)
{
	AS3_SELF(self);
	Stage3DRender_disposeResource((void *)self->backBuffer, 3);
	self->disposed = true;
	AS3_STORE_FIELD(BitmapData *, self, self->backBuffer, NULL);
	AS3_STORE_FIELD(BitmapData *, self, self->backDepth, NULL);
	AS3_STORE_FIELD(BitmapData *, self, self->backStencil, NULL);
	AS3_STORE_FIELD(BitmapData *, self, self->renderTarget, NULL);
	AS3_STORE_FIELD(BitmapData *, self, self->renderDepth, NULL);
	AS3_STORE_FIELD(BitmapData *, self, self->renderStencil, NULL);
	AS3_STORE_FIELD(Program3D *, self, self->currentProgram, NULL);
	AS3_STORE_FIELD(As3List *, self, self->textures, List_new());
	self->cubeMask = 0;
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void Context3D_fields(Context3D *self)
{
	self->enableErrorChecking = false;
	self->useHardware = false;
	AS3_STORE_FIELD(As3List *, self, self->vertexConstants, Vector_make(List_filled(AS3_INT(((Number)128 * 4)), any_num(0)), false));
	AS3_STORE_FIELD(As3List *, self, self->fragmentConstants, Vector_make(List_filled(AS3_INT(((Number)64 * 4)), any_num(0)), false));
	AS3_STORE_FIELD(As3List *, self, self->textures, List_new());
	AS3_STORE_FIELD(As3List *, self, self->samplerStates, NULL);
	AS3_STORE_FIELD(As3List *, self, self->drawBuffers, List_newLength(8));
	AS3_STORE_FIELD(As3List *, self, self->drawOffsets, List_newLength(8));
	AS3_STORE_FIELD(As3List *, self, self->drawFormats, List_newLength(8));
	AS3_STORE_FIELD(As3List *, self, self->drawStrides, List_newLength(8));
	AS3_STORE_FIELD(As3List *, self, self->drawTextures, List_newLength(8));
	AS3_STORE_FIELD(As3List *, self, self->drawCubeFaces, List_newLength(48));
	self->cubeMask = 0;
	AS3_STORE_FIELD(As3List *, self, self->matrixScratch, Vector_make(List_filled(16, any_num(0)), false));
	self->blendSource = 1;
	self->blendDestination = 0;
	self->cullFace = 2;
	self->depthMask = true;
	self->depthCompare = 2;
	AS3_STORE_FIELD(As3List *, self, self->stencilCompare, LIST_NUMS(0, 0));
	AS3_STORE_FIELD(As3List *, self, self->stencilPass, LIST_NUMS(0, 0));
	AS3_STORE_FIELD(As3List *, self, self->stencilDepthFail, LIST_NUMS(0, 0));
	AS3_STORE_FIELD(As3List *, self, self->stencilStencilFail, LIST_NUMS(0, 0));
	self->stencilRef = 0;
	self->stencilReadMask = 255;
	self->stencilWriteMask = 255;
	self->backStencilEnabled = false;
	self->renderStencilEnabled = false;
	self->colorMaskR = true;
	self->colorMaskG = true;
	self->colorMaskB = true;
	self->colorMaskA = true;
	self->disposed = false;
	self->shown = false;
	self->waits = false;
	self->waitRed = 0;
	self->waitGreen = 0;
	self->waitBlue = 0;
	self->waitAlpha = 1;
	self->waitDepth = 1;
	self->waitStencil = 0;
	self->waitMask = 0;
	self->maxBackBufferWidth = 2048;
	self->maxBackBufferHeight = 2048;
}

bool Context3D_inited;
void Context3D_static_init(void)
{
	if (Context3D_inited)
		return;
	Context3D_inited = true;
	EventDispatcher_static_init();
}
