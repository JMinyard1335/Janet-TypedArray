#ifndef TYPE_ARRAY
#define TYPE_ARRAY

#include "janet.h"

Janet insert_front(JanetArray a, JanetAbstract v);
Janet insert_back(JanetArray a, JanetAbstract v);
Janet insert_at(JanetArray a, JanetAbstract v, Janet index);

Janet delete_front(JanetArray a);
Janet delete_back(JanetArray a);
Janet delete_at(JanetArray a, Janet index);

// Attempts to find 'v' in the typed array a
Janet find(JanetArray a, JanetAbstract v);
Janet sort(JanetArray a, JanetFunction *func);

#endif
