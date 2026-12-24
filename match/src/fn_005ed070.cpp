#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_00b74c4c[];
extern "C" u8 g_00b77c7a[];
s32 fn_005e5ad0(s32, s32);
extern "C" s32 fn_00946540(s32, s32);
struct T {
    void fn_004ae660(s32);
    void fn_004ae8a0(s32, s32, s32);
    void fn_004aeaf0(s32, s32, s32, s32, s32, s32, s32, s32);
    s32 fn_0055fba0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
};

#define NEXT(p) (*(s32 *)((p += 4) - 4))
u32 fn_005ed070(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10, s32 a11)
{
    s32 local_18;
    s32 v1;
    s32 v2;
    s32 v3;
    Text o_frame(0);
    v1 = ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055fba0(a1, a2, a3, a4, 1, 0, a7, 0, a5, a6, -1);
    if (a10 == 0) {
        return 1;
    }
    ((T *)(u32)(u8 *)&o_frame)->fn_004ae660(a10);
    s8 *ap = (s8 *)&a11 + 4;
    for (v2 = a11; v2 != 0; v2 = NEXT(ap)) {
        s32 x = NEXT(ap);
        s32 y = NEXT(ap);
        ((T *)(u32)(u8 *)&o_frame)->fn_004ae8a0(v2, x, y);
    }
    if (fn_005e5ad0(a8, a10) <= a3 - a1 - 9 && fn_00946540(a10, 10) == 0) {
        *&local_18 = (a7 - 1) / 2;
        ((T *)(u32)(u8 *)&o_frame)->fn_004aeaf0(v1, a1 + 5, a3 - 5, (u32)&local_18, a8, a9, 1, 0);
    } else {
        *&local_18 = 0;
        ((T *)(u32)(u8 *)&o_frame)->fn_004aeaf0(v1, a1 + 5, a3 - 5, (u32)&local_18, a8, a9, 0, a7);
    }
    return 1;
}
