#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_00a83720[];
extern "C" u8 g_00a83744[];
extern "C" u8 g_00a83750[];
extern "C" u8 g_00a83760[];
extern "C" u8 g_00a83774[];
void fn_00441c10(s32, s32, s64, s32);
void fn_0066f4e0(s32, s32, ...);
extern "C" s8 *strcpy(s8 *, s8 *);
struct T {
    s64 fn_0043f460(s32);
    void fn_0085f830(s8, s32, u32, s8);
};

void T::fn_0085f830(s8 a1, s32 a2, u32 a3, s8 a4)
{
    s32 self = (s32)this;
    u8 local_d4__0[200];
    u8 frame__4[200];
    s64 v1;
    switch (a1) {
    default:
        fn_0066f4e0((u32)frame__4, (u32)g_00a83774);
        break;
    case 2:
        fn_0066f4e0((u32)frame__4, (u32)g_00a83760);
        break;
    case 1:
        fn_0066f4e0((u32)frame__4, (u32)g_00a83750);
        break;
    case 0:
        fn_0066f4e0((u32)frame__4, (u32)g_00a83744);
        break;
    }
    if (a4 == 1) {
        strcpy((s8 *)a2, (s8 *)(u32)frame__4);
    } else {
        Money o_frame(*(s32 *)(self + a1 * 4 + 16));
        fn_00441c10((u32)local_d4__0, 200, ((T *)(u32)(u8 *)&o_frame)->fn_0043f460(10), 10);
        fn_0066f4e0(a2, (u32)g_00a83720, (u32)local_d4__0, (u32)frame__4);
    }
}
