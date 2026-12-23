#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae1080[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00b63d28[];
extern "C" u8 g_00b7431c[];
s32 fn_0053b3d0(s32);
s32 fn_0053b4f0(s32);
struct T {
    s32 fn_004cf5a0(s32);
    s8 fn_0062ec00(s8);
    s32 fn_0062ed70(s32);
    u32 fn_0076f7d0(s32, s32, s8);
    void fn_00785790(s32, s32);
    s32 fn_007861e0(s32, s32);
    s32 fn_007875e0(s32);
};

u32 T::fn_0076f7d0(s32 a1, s32 a2, s8 a3)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s8 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    v11 = *(s32 *)(a1 + 57);
    if (v11 == 0 || ((T *)*(s32 *)g_00b7431c)->fn_007875e0(v11) == 0) {
        v1 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(a1);
        *(s32 *)g_00ae1080 = v1;
        if (v1 == 0) {
            return v1;
        }
        v1 = *(s32 *)g_00ae23b4 + *(s32 *)(v1 + 4) * 581;
        if (v1 == 0) {
            return v1;
        }
        v10 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(a1);
        *(s32 *)g_00ae1080 = v10;
        if (v10 != 0) {
            v9 = *(s32 *)g_00ae23b4 + *(s32 *)(v10 + 4) * 581;
        } else {
            v9 = 0;
        }
        v1 = ((T *)*(s32 *)g_00b7431c)->fn_007875e0(v9);
        if (v1 == 0) {
            return v1;
        }
    }
    Message o_frame(32, 0);
    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(0, *(s32 *)a1);
    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(1, *(s32 *)(*(s32 *)(a1 + 4) + 51));
    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(2, *(s32 *)(*(s32 *)(a1 + 8) + 51));
    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(3, *(s32 *)(*(s32 *)(a1 + 12) + 51));
    if (a3 == 0) {
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(4, *(s32 *)fn_0053b3d0(a2));
    } else {
        if (a3 == 1) {
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(4, *(s32 *)fn_0053b3d0(a2));
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(5, 1);
            goto L18_l;
        }
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(4, *(s32 *)fn_0053b4f0(a2));
    }
    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(5, 0);
L18_l:;
    ;
    if (((T *)*(s32 *)g_00b63d28)->fn_0062ed70(a1) != 0) {
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(6, ((T *)*(s32 *)g_00b63d28)->fn_0062ec00(*(s8 *)((T *)*(s32 *)g_00b63d28)->fn_0062ed70(a1)));
    } else {
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(6, 0);
    }
    v5 = *(s32 *)(a1 + 57);
    if (v5 != 0) {
        ((T *)*(s32 *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_frame, v5);
    }
    v2 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(a1);
    *(s32 *)g_00ae1080 = v2;
    if (v2 != 0) {
        v1 = *(s32 *)g_00ae23b4 + *(s32 *)(v2 + 4) * 581;
    } else {
        v1 = 0;
    }
    if (v1 != *(s32 *)(a1 + 57)) {
        v4 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(a1);
        *(s32 *)g_00ae1080 = v4;
        if (v4 != 0) {
            v3 = *(s32 *)g_00ae23b4 + *(s32 *)(v4 + 4) * 581;
        } else {
            v3 = 0;
        }
        v1 = ((T *)*(s32 *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_frame, v3);
    }
    return v1;
}
