#include "match.h"

extern "C" u8 g_00a16d94[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c26[];
extern "C" u8 g_00b77c4a[];
extern "C" u8 g_00b77c7a[];
extern "C" u8 g_00de1f64[];
void fn_0066f4e0(s32, s32, ...);
void fn_00718aa0(s32, s32);
s32 fn_00765480(s32);
struct T {
    void fn_007ffd80(s32, s32, s16);
    s32 fn_007ffdd0(s32);
    void fn_00802f80(s32, s32, s32, u16);
    s32 fn_00803d80();
};

s32 fn_00727fb0()
{
    s16 local_42;
    u8 local_40[64];
    s32 v1;
    s32 v2;
    s32 v3;
    if (fn_00765480(0) != 0) {
        v2 = *(s32 *)(fn_00765480(0) + 226);
        if (v2 != 0) {
            ((T *)(u32)g_00b74450)->fn_007ffd80((u32)local_40, (u32)&local_42, *(s16 *)g_00b77c7a);
            for (v1 = 0; v1 < *&local_42; v1 = v1 + 1) {
                v3 = *(s32 *)((u32)local_40 + v1 * 4);
                if (v3 != *(s32 *)((u32)g_00b74c26 + *(s16 *)g_00b77c7a * 768) && ((T *)(u32)g_00b74450)->fn_007ffdd0(v3) == 0 && *(s32 *)(fn_00765480(*(s32 *)((u32)local_40 + v1 * 4)) + 226) == v2) {
                    *(s32 *)g_00b77c4a = *(s32 *)((u32)local_40 + v1 * 4);
                    goto L11_l;
                }
            }
            if (((T *)(u32)g_00b74450)->fn_00803d80() != 0) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a16d94);
                ((T *)(u32)g_00b74450)->fn_00802f80((u32)g_00de1f64, 1, 0, *(s16 *)g_00b77c7a);
                fn_00718aa0(*(s32 *)((u32)g_00b74c26 + *(s16 *)g_00b77c7a * 768), v2);
                return -4;
            }
            return -11;
        }
    }
L11_l:;
    ;
    return -6;
}
