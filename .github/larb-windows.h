#include <ruby.h>

/* Ruby's Windows headers expose macros that collide with larb parameters. */
#undef near
#undef far
