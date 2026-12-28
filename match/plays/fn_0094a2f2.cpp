#include "match.h"
/* Makes the object that a catch block names, out of the one that was thrown. */
#include <excpt.h>
struct Wanted {
    u32 flags;                                  /* 8: a reference */
    u32 type;
    s32 place;                                  /* in the frame of the function */
};
struct Thrown {
    u32 flags;                                  /* 1: no object of a class, 4: its copying needs to know that it is the whole object */
    u32 type;
    u32 shift[3];                               /* where the wanted class lies in it: fn_0094a51d */
    u32 size;
    u32 copy;                                   /* the function that copies it */
};
extern "C" s32 fn_0094f489(u32, s32);           /* whether memory can be read, */
extern "C" s32 fn_0094f4a5(u32, s32);           /* written, */
extern "C" s32 fn_0094f4c1(u32);                /* and called */
extern "C" u32 fn_0094a51d(u32, u32 *);
extern "C" void fn_0094f0f0(u32, u32, u32);     /* memmove */
extern "C" void __stdcall fn_00944f33(u32, u32, u32, s32);
extern "C" void __stdcall fn_00944f2c(u32, u32, u32);
extern "C" void fn_0094a5e2();                  /* the tables are wrong */
extern "C" void fn_0094a58c();                  /* terminate */

extern "C" void fn_0094a2f2(u32 exception, u32 frame, Wanted *wanted, Thrown *thrown)
{
    if (wanted->type == 0 || *(s8 *)(wanted->type + 8) == 0 || wanted->place == 0) {
        return;
    }
    u32 *to = (u32 *)(wanted->place + frame + 12);
    __try {
        u32 object = *(u32 *)(exception + 24);
        if ((wanted->flags & 8) != 0) {
            if (fn_0094f489(object, 1) != 0 && fn_0094f4a5((u32)to, 1) != 0) {
                *to = object;
                *to = fn_0094a51d(object, thrown->shift);
            } else {
                fn_0094a5e2();
            }
        } else if ((thrown->flags & 1) != 0) {
            if (fn_0094f489(object, 1) != 0 && fn_0094f4a5((u32)to, 1) != 0) {
                fn_0094f0f0((u32)to, *(u32 *)(exception + 24), thrown->size);
                if (thrown->size == 4 && *to != 0) {
                    *to = fn_0094a51d(*to, thrown->shift);
                }
            } else {
                fn_0094a5e2();
            }
        } else if (thrown->copy == 0) {
            if (fn_0094f489(object, 1) != 0 && fn_0094f4a5((u32)to, 1) != 0) {
                fn_0094f0f0((u32)to, fn_0094a51d(*(u32 *)(exception + 24), thrown->shift), thrown->size);
            } else {
                fn_0094a5e2();
            }
        } else {
            if (fn_0094f489(object, 1) != 0 && fn_0094f4a5((u32)to, 1) != 0 && fn_0094f4c1(thrown->copy) != 0) {
                if ((thrown->flags & 4) != 0) {
                    fn_00944f33((u32)to, thrown->copy, fn_0094a51d(*(u32 *)(exception + 24), thrown->shift), 1);
                } else {
                    fn_00944f2c((u32)to, thrown->copy, fn_0094a51d(*(u32 *)(exception + 24), thrown->shift));
                }
            } else {
                fn_0094a5e2();
            }
        }
    } __except (1) {
        fn_0094a58c();
    }
}
