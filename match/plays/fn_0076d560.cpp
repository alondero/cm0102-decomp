#include "match.h"
#include "classes.h"
void before() {}

extern "C" s32 g_009cf78c;
extern "C" s32 g_009cf790;
extern "C" u8 g_009cf79c[];
extern "C" s32 g_009cf7a0;
extern "C" s32 g_009cf7a4;
extern "C" s32 g_009cf7a8;
extern "C" s32 g_009cf7ac;
extern "C" s32 g_009cf8a0;
extern "C" s32 g_009cf964;
extern "C" s32 g_00ae2a58;
s32 fn_0053b4f0(s32);
s32 fn_005409b0(s32);
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
struct T {
    Date fn_0054c5b0(s32);
    void fn_005acbe0(s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_0068d0d0(s32, s32);
    s32 fn_0068d1b0();
    u32 fn_0076d560(s32, u32);
};

u32 T::fn_0076d560(s32 a1, u32 a2)
{
    s32 self = (s32)this;
    s32 local_100008;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    List o_frame_18;
    v1 = 0;
    v1 = (u32)new fn_0068d020();
    v6 = *(s32 *)&a2;
    v7 = v6 + 28;
    if (*(s32 *)(*(s32 *)(v6 + 28) + 83) == *(s32 *)(a1 + 83)) {
        if (fn_005409b0(a1) != 0) {
            *(s32 *)&a2 = fn_0053b4f0(*(s32 *)(*(s32 *)(v6 + 32) + 83));
            ((T *)v1)->fn_0068d0d0((u32)&a2, 4);
            *(s8 *)&a2 = *(s8 *)(v6 + 64);
        } else {
            ((T *)v1)->fn_0068d0d0(v6 + 32, 4);
            *(s8 *)&a2 = *(s8 *)(v6 + 64);
        }
    } else {
        if (fn_005409b0(a1) != 0) {
            *(s32 *)&a2 = fn_0053b4f0(*(s32 *)(*(s32 *)v7 + 83));
            ((T *)v1)->fn_0068d0d0((u32)&a2, 4);
        } else {
            ((T *)v1)->fn_0068d0d0(v7, 4);
        }
        *(s8 *)&a2 = *(s8 *)(v6 + 64);
    }
    {
    Date o_frame_0(*(s16 *)(v6 + 42), *(s16 *)(v6 + 40));
    v5 = (u32)&o_frame_0;
    Date o_frame_8 = ((T *)v5)->fn_0054c5b0(1);
    Date o_frame_10 = ((T *)(u32)(u8 *)&o_frame_8)->fn_0054c5b0(13);
    ((T *)g_00ae2a58)->fn_005acbe0(*(s32 *)&o_frame_8, *(s32 *)((u8 *)&o_frame_8 + 2), *(s32 *)&o_frame_10, *(s32 *)((u8 *)&o_frame_10 + 2), *(s32 *)a1, (u32)(u8 *)&o_frame_18, -1, -2, *(s32 *)&a2);
    }
    *(s32 *)((u8 *)&o_frame_18 + 10) = *(s32 *)((u8 *)&o_frame_18 + 2);
    v2 = ((T *)(u32)(u8 *)&o_frame_18)->fn_0068d1b0();
    if (v2 != 0) {
        do {
            v4 = *(s32 *)(v2 + 20);
            if (v4 != 0) {
                v3 = *(s32 *)v4;
                if (v3 == *(s32 *)g_009cf79c || v3 == g_009cf7a0 || v3 == g_009cf7a4 || v3 == g_009cf7a8 || v3 == g_009cf7ac || v3 == g_009cf790 || v3 == g_009cf8a0 || v3 == g_009cf78c || v3 == g_009cf964) {
                    goto L30_l;
                }
            }
            if (*(s32 *)(*(s32 *)(v2 + 28) + 83) == *(s32 *)(a1 + 83)) {
                ((T *)v1)->fn_0068d0d0(v2 + 32, 4);
            } else {
                ((T *)v1)->fn_0068d0d0(v2 + 28, 4);
            }
        L30_l:;
            ;
            v2 = ((T *)(u32)(u8 *)&o_frame_18)->fn_0068d1b0();
        } while (v2 != 0);
    }
    return v1;
}
