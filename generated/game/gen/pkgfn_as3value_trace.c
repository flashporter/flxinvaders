/* as3value_trace.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class pkgfn_as3value_trace_class = {
	"pkgfn_as3value_trace", NULL, (void *(*)(void))pkgfn_as3value_trace_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
};

pkgfn_as3value_trace *pkgfn_as3value_trace_new(void)
{
	pkgfn_as3value_trace *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &pkgfn_as3value_trace_class;
	pkgfn_as3value_trace_ctor(self);
	return self;
}

/* `trace` used as a value (names.py); a call of trace stays the translator's own */
void pkgfn_as3value_trace_ctor(pkgfn_as3value_trace *self)
{
}

/* `trace` used as a value (names.py); a call of trace stays the translator's own */
void pkgfn_as3value_trace_call(As3List *rest)
{
	As3List *out = NULL;
	int32_t i = 0;
	const char *_t1;
	out = List_new();
	for (i = 0; (int64_t)i < (int64_t)(List_length(AS3_NN(As3List *, rest))); i++) {
		List_push(AS3_NN(As3List *, out), any_str(any_String(List_get(rest, i))));
	}
	_t1 = List_join(AS3_NN(As3List *, out), " "), (As3_traceOn ? as3_trace(_t1) : (void)0);
}

void pkgfn_as3value_trace_static_init(void)
{
}
