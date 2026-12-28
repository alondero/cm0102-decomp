#include "match.h"
/* Constructs an array of objects; when one fails, the ones before it are destroyed. */
struct Object {};
typedef void (Object::*Member)();

extern "C" void fn_00946419();                  /* destroys them unless `kept.done`: it reads `kept` and the arguments from this frame */

extern "C" void __stdcall fn_009463af(volatile u32 at, volatile u32 size, volatile s32 count, volatile Member construct, volatile Member destroy)
{
    volatile struct {
        s32 done;                               /* [ebp - 20h] */
        s32 made;
    } kept;
    kept.done = 0;
    kept.made = 0;
    __try {
        for (; kept.made < count; kept.made++) {
            (((Object *)at)->*construct)();
            at += size;
        }
        kept.done = 1;
    } __finally {
        __asm call fn_00946419
    }
}
