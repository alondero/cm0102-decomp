#include "match.h"
/* Destroys the object that was thrown. An exception while it does so ends the program, unless `inside` says that one is wanted. */
#include <excpt.h>
extern "C" void __stdcall fn_00944f2c(u32, u32);        /* calls a member function */
extern "C" void fn_0094a58c();                  /* terminate */

struct Exception {
    u32 code;
    u32 flags;
    u32 next;
    u32 address;
    s32 count;
    u32 magic;
    u32 object;
    u32 *type;
};

extern "C" void fn_0094a4b6(Exception *e, s8 inside)
{
    if (e != 0 && e->type != 0 && e->type[1] != 0) {
        __try {
            fn_00944f2c(e->object, e->type[1]);
        } __except (inside != 0) {
            fn_0094a58c();
        }
    }
}
