#include <janet.h>

/***************/
/* C Functions */
/***************/

static Janet cfun_tarray_new() {
     return janet_wrap_nil();
}

/****************/
/* Module Entry */
/****************/

static const JanetReg cfuns[] = {
    {"", cfun_tarray_new, ""},
    {}
}

JANET_MODULE_ENTRY(JanetTable *env) {
    janet_cfuns_ext(env, "typed-arrays", cfuns);
}
