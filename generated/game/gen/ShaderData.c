/* flash/display/ShaderData.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const As3GcRef ShaderData_gcRefs[] = {
	{(uint16_t)offsetof(ShaderData, _dyn), 0},
};
const As3Class ShaderData_class = {
	"ShaderData", NULL, NULL,
	.gcRefs = ShaderData_gcRefs,
	.gcRefCount = 1,
	.qualified = "flash.display::ShaderData",
};

ShaderData *ShaderData_new(As3Bytes *byteCode)
{
	ShaderData *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &ShaderData_class;
	ShaderData_fields((ShaderData *)self);
	ShaderData_ctor(self, byteCode);
	return self;
}

void ShaderData_ctor(ShaderData *self, As3Bytes *byteCode)
{
	uint32_t savedPos = 0;
	const char *savedEndian = NULL;
	ShaderParameter *lastParam = NULL;
	uint32_t op = 0;
	uint32_t nlen = 0;
	uint32_t mtype = 0;
	const char *key = NULL;
	Any val = ANY_UNDEF;
	uint32_t qual = 0;
	uint32_t ptype = 0;
	uint32_t reg = 0;
	const char *pname = NULL;
	ShaderParameter *sp = NULL;
	uint32_t tidx = 0;
	uint32_t tch = 0;
	const char *tname = NULL;
	ShaderInput *si = NULL;
	ShaderParameter *_t1;
	ShaderParameter *_t2;
	ShaderInput *_t3;
	ShaderInput *_t4;
	if ((byteCode == NULL) || ((int64_t)(AS3_NN(As3Bytes *, byteCode)->length) < (int64_t)6)) {
		return;
	}
	savedPos = AS3_NN(As3Bytes *, byteCode)->position;
	savedEndian = AS3_NN(As3Bytes *, byteCode)->endian;
	AS3_STORE_WB(const char *, AS3_NN(As3Bytes *, byteCode)->endian, Endian_LITTLE_ENDIAN);
	AS3_NN(As3Bytes *, byteCode)->position = 0;
	lastParam = NULL;
	while ((int64_t)(As3Bytes_get_bytesAvailable(byteCode)) > (int64_t)0) {
		op = As3Bytes_readUnsignedByte(byteCode);
		if ((int64_t)op == (int64_t)0xA5) {
			if ((int64_t)(As3Bytes_get_bytesAvailable(byteCode)) < (int64_t)4) {
				break;
			}
			AS3_NN(As3Bytes *, byteCode)->position = (uint32_t)(((int64_t)(AS3_NN(As3Bytes *, byteCode)->position) + 4));
		} else if ((int64_t)op == (int64_t)0xA4) {
			if ((int64_t)(As3Bytes_get_bytesAvailable(byteCode)) < (int64_t)2) {
				break;
			}
			nlen = As3Bytes_readUnsignedShort(byteCode);
			if (As3Bytes_get_bytesAvailable(byteCode) < nlen) {
				break;
			}
			AS3_NN(As3Bytes *, byteCode)->position = (uint32_t)(((int64_t)(AS3_NN(As3Bytes *, byteCode)->position) + nlen));
		} else if (((int64_t)op == (int64_t)0xA0) || ((int64_t)op == (int64_t)0xA2)) {
			if ((int64_t)(As3Bytes_get_bytesAvailable(byteCode)) < (int64_t)2) {
				break;
			}
			mtype = As3Bytes_readUnsignedByte(byteCode);
			key = ShaderData_readCStr(byteCode);
			val = ShaderData_readValue(byteCode, mtype);
			if (((int64_t)op == (int64_t)0xA2) && (lastParam != NULL)) {
				dyn_index_set_in(&ShaderData_class, any_obj(lastParam), any_str(key), val);
				if (as3_streq(key, "defaultValue")) {
					AS3_STORE_FIELD(As3List *, AS3_NN(ShaderParameter *, lastParam), AS3_NN(ShaderParameter *, lastParam)->value, ((As3List *)any_to_obj(((as3_is(any_to_inst(val), &As3List_class)) ? val : any_obj(LIST(val))))));
				}
			}
		} else if ((int64_t)op == (int64_t)0xA1) {
			if ((int64_t)(As3Bytes_get_bytesAvailable(byteCode)) < (int64_t)6) {
				break;
			}
			qual = As3Bytes_readUnsignedByte(byteCode);
			ptype = As3Bytes_readUnsignedByte(byteCode);
			reg = As3Bytes_readUnsignedShort(byteCode);
			As3Bytes_readUnsignedByte(byteCode);
			/* mask */
			pname = ShaderData_readCStr(byteCode);
			if (((((int64_t)qual == (int64_t)1) || ((int64_t)qual == (int64_t)2))) && !as3_streq(pname, "_OutCoord")) {
				sp = ShaderParameter_new();
				_t1 = sp, AS3_NN(ShaderParameter *, _t1)->index_ = ((int32_t)(reg) & 0x7FFF);
				_t2 = sp, AS3_STORE_FIELD(const char *, AS3_NN(ShaderParameter *, _t2), AS3_NN(ShaderParameter *, _t2)->type, ShaderData_paramTypeName(ptype));
				AS3_STORE_FIELD(As3List *, AS3_NN(ShaderParameter *, sp), AS3_NN(ShaderParameter *, sp)->value, List_new());
				dyn_index_set_in(&ShaderData_class, any_obj(self), any_str(pname), any_obj(sp));
				lastParam = sp;
			} else {
				lastParam = NULL;
			}
		} else if ((int64_t)op == (int64_t)0xA3) {
			if ((int64_t)(As3Bytes_get_bytesAvailable(byteCode)) < (int64_t)3) {
				break;
			}
			tidx = As3Bytes_readUnsignedByte(byteCode);
			tch = As3Bytes_readUnsignedByte(byteCode);
			tname = ShaderData_readCStr(byteCode);
			si = ShaderInput_new();
			_t3 = si, AS3_NN(ShaderInput *, _t3)->index_ = (int32_t)(tidx);
			_t4 = si, AS3_NN(ShaderInput *, _t4)->channels = (int32_t)(tch);
			dyn_index_set_in(&ShaderData_class, any_obj(self), any_str(tname), any_obj(si));
			lastParam = NULL;
		} else {
			break;
		}
	}
	AS3_STORE_WB(const char *, AS3_NN(As3Bytes *, byteCode)->endian, savedEndian);
	AS3_NN(As3Bytes *, byteCode)->position = savedPos;
}

const char *ShaderData_readCStr(As3Bytes *b)
{
	const char *s = NULL;
	uint32_t c = 0;
	As3StrOwn s_own = {0};
	s = "";
	while ((int64_t)(As3Bytes_get_bytesAvailable(b)) > (int64_t)0) {
		c = As3Bytes_readUnsignedByte(b);
		if ((int64_t)c == (int64_t)0) {
			break;
		}
		s = AS3_CAT_OWN(&s_own, s, as3_fromCharCode((int32_t)(c)));
	}
	return s;
	return NULL;
}

const char *ShaderData_paramTypeName(uint32_t t)
{
	switch (t) {
	case 1:
		return "float";
	case 2:
		return "float2";
	case 3:
		return "float3";
	case 4:
		return "float4";
	case 5:
		return "matrix2x2";
	case 6:
		return "matrix3x3";
	case 7:
		return "matrix4x4";
	case 8:
		return "int";
	case 9:
		return "int2";
	case 10:
		return "int3";
	case 11:
		return "int4";
	case 12:
		return "string";
	case 13:
		return "bool";
	case 14:
		return "bool2";
	case 15:
		return "bool3";
	case 16:
		return "bool4";
		;
	}
	return "float";
	return NULL;
}

Any ShaderData_readValue(As3Bytes *b, uint32_t t)
{
	int32_t i = 0;
	As3List *arr = NULL;
	int32_t cnt = 0;
	int32_t icnt = 0;
	int32_t bcnt = 0;
	int32_t _t1;
	if ((int64_t)t == (int64_t)0x0C) {
		return any_str(ShaderData_readCStr(b));
	}
	if (((int64_t)t >= (int64_t)0x01) && ((int64_t)t <= (int64_t)0x04)) {
		arr = List_new();
		for (i = 0; _t1 = i, (_t1 < (int32_t)(t)); i++) {
			List_push(AS3_NN(As3List *, arr), any_num((((int64_t)(As3Bytes_get_bytesAvailable(b)) >= (int64_t)4) ? As3Bytes_readFloat(b) : 0)));
		}
		return (((int64_t)t == (int64_t)1) ? List_get(arr, 0) : any_obj(arr));
	}
	if (((int64_t)t >= (int64_t)0x05) && ((int64_t)t <= (int64_t)0x07)) {
		cnt = (((int64_t)t == (int64_t)5) ? 4 : ((((int64_t)t == (int64_t)6) ? 9 : 16)));
		arr = List_new();
		for (i = 0; i < cnt; i++) {
			List_push(AS3_NN(As3List *, arr), any_num((((int64_t)(As3Bytes_get_bytesAvailable(b)) >= (int64_t)4) ? As3Bytes_readFloat(b) : 0)));
		}
		return any_obj(arr);
	}
	if (((int64_t)t >= (int64_t)0x08) && ((int64_t)t <= (int64_t)0x0B)) {
		icnt = (int32_t)(uint32_t)(((int64_t)t - 7));
		arr = List_new();
		for (i = 0; i < icnt; i++) {
			List_push(AS3_NN(As3List *, arr), any_num((((int64_t)(As3Bytes_get_bytesAvailable(b)) >= (int64_t)2) ? As3Bytes_readShort(b) : 0)));
		}
		return ((icnt == 1) ? List_get(arr, 0) : any_obj(arr));
	}
	if (((int64_t)t >= (int64_t)0x0D) && ((int64_t)t <= (int64_t)0x10)) {
		bcnt = (int32_t)(uint32_t)(((int64_t)t - 0x0C));
		arr = List_new();
		for (i = 0; i < bcnt; i++) {
			List_push(AS3_NN(As3List *, arr), any_bool((((int64_t)(As3Bytes_get_bytesAvailable(b)) >= (int64_t)1) ? (((int64_t)(As3Bytes_readUnsignedByte(b)) != (int64_t)0)) : false)));
		}
		return ((bcnt == 1) ? List_get(arr, 0) : any_obj(arr));
	}
	return any_obj(NULL);
	return ANY_UNDEF;
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void ShaderData_fields(ShaderData *self)
{
}

void ShaderData_static_init(void)
{
}
