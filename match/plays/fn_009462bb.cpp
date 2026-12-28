#include "match.h"
/* Destroys an array of objects from its end; when one fails, the ones before it are destroyed too. */
struct Object {};
typedef void (Object::*Member)();

extern "C" void fn_00946323();                  /* destroys the others unless `kept.done`: it reads that and the arguments from this frame */

extern "C" void __stdcall fn_009462bb(volatile u32 at, volatile u32 size, volatile s32 count, volatile Member destroy)
{
    volatile struct {
        s32 done;                               /* [ebp - 1ch] */
    } kept;
    kept.done = 0;
    at += size * count;
    __try {
        while (--count >= 0) {
            at -= size;
            (((Object *)at)->*destroy)();
        }
        kept.done = 1;
    } __finally {
        __asm call fn_00946323
    }
}
