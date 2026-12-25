/* flash/system/ApplicationDomain.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

ApplicationDomain *ApplicationDomain__current;
uint32_t ApplicationDomain_MIN_DOMAIN_MEMORY_LENGTH = 1024;

static const As3GcRef ApplicationDomain_gcRefs[] = {
	{(uint16_t)offsetof(ApplicationDomain, parentDomain), 0},
	{(uint16_t)offsetof(ApplicationDomain, _domainMemory), 0},
};
const As3Class ApplicationDomain_class = {
	"ApplicationDomain", NULL, NULL,
	.gcRefs = ApplicationDomain_gcRefs,
	.gcRefCount = 2,
	.qualified = "flash.system::ApplicationDomain",
};

ApplicationDomain *ApplicationDomain_new(ApplicationDomain *parentDomain)
{
	ApplicationDomain *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &ApplicationDomain_class;
	ApplicationDomain_fields((ApplicationDomain *)self);
	ApplicationDomain_ctor(self, parentDomain);
	return self;
}

void ApplicationDomain_ctor(ApplicationDomain *self, ApplicationDomain *parentDomain)
{
	AS3_STORE_FIELD(ApplicationDomain *, self, self->parentDomain, parentDomain);
}

ApplicationDomain *ApplicationDomain_get_currentDomain(void)
{
	if (ApplicationDomain__current == NULL) {
		ApplicationDomain__current = ApplicationDomain_new(NULL);
	}
	return ApplicationDomain__current;
	return NULL;
}

Any ApplicationDomain_getDefinition(ApplicationDomain *self, const char *name)
{
	AS3_SELF(self);
	return any_classref(as3_getDefinitionByName(name));
	return ANY_NULL;
}

bool ApplicationDomain_hasDefinition(ApplicationDomain *self, const char *volatile name)
{
	AS3_SELF(self);
	{
		As3Try _try1;
		bool _try1_pass = false;
		as3_try_enter(&_try1);
		if (setjmp(_try1.jb) == 0) {
			{ bool _ret = (as3_getDefinitionByName(name) != NULL);
			as3_try_leave();
			return _ret; }
			as3_try_leave();
		}
		else if (as3_is(any_to_inst(_try1.error), &Error_class)) {
			Error *e = AS3_ANY_TO(Error *, _try1.error, &Error_class);
			(void)e;
		}
		else
			_try1_pass = true; /* no catch for this error: on to the next try, after finally */
		if (_try1_pass)
			as3_throw(_try1.error);
	}
	return false;
	return false;
}

As3List *ApplicationDomain_getQualifiedDefinitionNames(ApplicationDomain *self)
{
	As3List *out = NULL;
	As3List *names = NULL;
	int32_t i = 0;
	AS3_SELF(self);
	out = Vector_make(List_new(), false);
	names = NativeClasses_names();
	for (i = 0; (names != NULL) && ((int64_t)i < (int64_t)(List_length(AS3_NN(As3List *, names)))); i++) {
		List_push(AS3_NN(As3List *, out), any_str(any_coerce_str(List_get(names, i))));
	}
	return out;
	return NULL;
}

As3Bytes *ApplicationDomain_get_domainMemory(ApplicationDomain *self)
{
	AS3_SELF(self);
	return self->_domainMemory;
	return NULL;
}

/* the operators of avm2.intrinsics.memory work on it */
void ApplicationDomain_set_domainMemory(ApplicationDomain *self, As3Bytes *value)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(As3Bytes *, self, self->_domainMemory, value);
	if (self == ApplicationDomain__current) {
		NativeMemory_use(value);
	}
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void ApplicationDomain_fields(ApplicationDomain *self)
{
}

void ApplicationDomain_static_init(void)
{
}
