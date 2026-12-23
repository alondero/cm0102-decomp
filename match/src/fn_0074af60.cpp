#include "match.h"

extern "C" u8 g_00a43528[];
extern "C" u8 g_00a43560[];
extern "C" u8 g_00a43594[];
extern "C" u8 g_00a43644[];
extern "C" u8 g_00a436fc[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00de1f64[];
void fn_0066f4e0(s32, s32, ...);
#pragma pack(push, 1)
struct Rec { u8 pad[82]; s8 c; };
#pragma pack(pop)
struct T {
    void fn_004ae660(s32);
    s32 fn_004ae8a0(s32, s32, s32);
    u32 fn_0074af60(s32, s32, s32);
    s32 fn_00785830(s32);
};

u32 T::fn_0074af60(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s8 v9;
    s32 v10;
    s32 v11;
    if (a2 != 0) {
        v5 = ((T *)a1)->fn_00785830(0);
        v11 = ((T *)a1)->fn_00785830(1);
        ((T *)a1)->fn_00785830(2);
        v1 = *(s32 *)g_00ae23b4 + v5 * 581;
        if (v11 > 0x1a5e) {
            v6 = v1 + 56;
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a436fc, *(s8 *)(v1 + 82), *(s8 *)(v1 + 82), v6);
        } else {
            v8 = *(s8 *)(v1 + 82);
            v6 = v1 + 56;
            if (v11 > 3250) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a43644, v8, v8, v6);
            } else {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a43594, v8, v8, v6);
            }
        }
    } else {
        v3 = ((T *)a1)->fn_00785830(0);
        v10 = ((T *)a1)->fn_00785830(1);
        ((T *)a1)->fn_00785830(2);
        v4 = *(s32 *)g_00ae23b4 + v3;
        v2 = v3 * 580 + v4;
        v1 = v2;
        v7 = *(s8 *)(v2 + 82);
        v6 = v1 + 56;
        if (v10 > 0x1a5e) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a43560, v7, v7, v6);
        } else {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a43528, v7, v7, v6);
        }
    }
    ((T *)a3)->fn_004ae660((u32)g_00de1f64);
    return ((T *)a3)->fn_004ae8a0(v6, 2005, v1);
}
