#include "match.h"

extern "C" u8 g_00aa2454[];
extern "C" u8 g_00ad4130[];
extern "C" u8 g_00ad437c[];
extern "C" u8 g_00de1f5c[];
extern "C" u8 g_00de1f60[];
extern "C" u8 g_00de1f64[];
extern "C" u8 g_00de2798[];
extern "C" u32 fn_00944c9f(u32, u32, ...);
extern "C" void fn_009469fa(u32);
extern "C" u32 fn_00946a04();
extern "C" u32 fn_00946ebb(u32 *);

u32 fn_0090d0a0(u32 seed)
{
    s32 random_value;
    s32 remainder;
    u32 old_pointer;
    if (seed == 0) {
        seed = fn_00946ebb(0);
    }
    fn_009469fa(seed);
    fn_00944c9f((u32)g_00de1f64, (u32)g_00ad437c, seed);
    random_value = (s32)fn_00946a04();
    remainder = random_value % 51000;
    *(u32 *)g_00de1f60 = (u32)g_00aa2454 + (u32)remainder * 4u;
    random_value = (s32)fn_00946a04();
    remainder = random_value % 0xffff;
    *(u32 *)g_00de2798 = (u32)g_00ad4130;
    old_pointer = *(u32 *)g_00de1f60;
    *(s32 *)g_00de1f5c = remainder;
    if (old_pointer < (u32)g_00aa2454 || old_pointer > (u32)g_00ad4130) {
        *(u32 *)g_00de1f60 = (u32)g_00aa2454;
    }
    return old_pointer;
}
