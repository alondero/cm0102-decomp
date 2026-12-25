#include "match.h"
#include "classes.h"
void before() {}
// number 0x00800000

extern "C" u8 g_00991944[];
extern "C" u8 g_00a83640[];
extern "C" u8 g_00a8365c[];
extern "C" u8 g_00a83678[];
extern "C" u8 g_00a83694[];
extern "C" u8 g_00a836ac[];
extern "C" u8 g_00a836c4[];
extern "C" s32 g_00ae3138;
void fn_00441c10(s32, s32, s64, s32);
s32 fn_0066f4e0(s32, s32, ...);
extern "C" s32 fn_00944c9f(s32, s32, ...);
struct T {
    s64 fn_0043f460(s32);
    u32 fn_0085e750(s32, s8, s8);
};

u32 T::fn_0085e750(s32 a1, s8 a2, s8 a3)
{
    s32 self = (s32)this;
    u32 o_frame_plain[1];
    u8 local_d4__0[200];
    u8 frame__4[12];
    s32 v1;
    s32 v2;
    s8 v3;
    s32 v4;
    s32 v5;
    v4 = *(s32 *)(self + 12);
    *(s32 *)((u8 *)&frame__4 + 4) = v4;
    v5 = *(s32 *)(g_00ae3138 + 4);
    if ((v5 & 0x200000) != 0) {
        *(s32 *)&o_frame_plain = v4;
        v3 = 8;
    } else if ((v5 & 0x400000) != 0) {
        v3 = 8;
        *(s32 *)&o_frame_plain = v4 * 4;
    } else {
        v3 = 4;
        *(s32 *)&o_frame_plain = v4 * 52;
    }
    *(s8 *)&frame__4 = v3 | a3;
    v2 = *(s32 *)&frame__4;
    fn_00441c10((u32)local_d4__0, 200, ((T *)(u32)(u8 *)&o_frame_plain)->fn_0043f460(v2), v2);
    if (a2 == 0) {
        v1 = fn_00944c9f(a1, (u32)g_00991944, (u32)local_d4__0);
    } else if (a2 == 2) {
        v1 = *(s32 *)(g_00ae3138 + 4);
        if ((v1 & 0x200000) != 0) {
            v1 = fn_0066f4e0(a1, (u32)g_00a836c4, (u32)local_d4__0);
        } else if ((v1 & 0x400000) != 0) {
            v1 = fn_0066f4e0(a1, (u32)g_00a836ac, (u32)local_d4__0);
        } else if ((v1 & 0x800000) != 0) {
            v1 = fn_0066f4e0(a1, (u32)g_00a83694, (u32)local_d4__0);
        }
    } else {
        v1 = *(s32 *)(g_00ae3138 + 4);
        if ((v1 & 0x200000) != 0) {
            v1 = fn_0066f4e0(a1, (u32)g_00a83678, (u32)local_d4__0);
        } else if ((v1 & 0x400000) != 0) {
            v1 = fn_0066f4e0(a1, (u32)g_00a8365c, (u32)local_d4__0);
        } else if ((v1 & 0x800000) != 0) {
            v1 = fn_0066f4e0(a1, (u32)g_00a83640, (u32)local_d4__0);
        }
    }
    return v1;
}
