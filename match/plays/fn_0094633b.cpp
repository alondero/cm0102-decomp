#include "match.h"
/* Destroys the `count` objects in front of `at` while an exception is under way: another one ends the program. */
#include <excpt.h>
struct Object {};
typedef void (Object::*Member)();

extern "C" s32 end_if_thrown_by_cpp(u32);  // fn_00946399

extern "C" void __stdcall fn_0094633b(u32 at, u32 size, s32 count, Member destroy)
{
    __try {
        while (--count >= 0) {
            at -= size;
            (((Object *)at)->*destroy)();
        }
    } __except (end_if_thrown_by_cpp((u32)GetExceptionInformation())) {
    }
}
