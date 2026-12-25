#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_00ae2350[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" s32 g_00ae2a58;
struct Plain { s16 day, year; s32 leap; Plain fn_0054c5b0(s16); };
struct T {
    Date fn_00417c10(s32);
    Date fn_0054c5b0(s32);
    Date fn_0054c8e0(s32);
    void fn_005abb10(s32, s32);
    void fn_007775c0(s32);
    u32 fn_007777e0(s32);
};

u32 T::fn_007777e0(s32 a1)
{
    s32 self = (s32)this;
    s32 local_100018;
    s32 local_100010;
    s32 local_100008;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s8 v5;
    s32 v6;
    s8 v7;
    s32 v8;
    s32 v9;
    s8 v10;
    s8 v11;
    v2 = *(s32 *)g_00ae235c - *(s32 *)g_00ae2350 * 2;
    Date o_frame_1c = ((T *)a1)->fn_0054c8e0(1);
    Date o_frame_24 = ((T *)a1)->fn_0054c5b0(1);
    if (*(s32 *)(self + 36) == 0) {
        ((T *)self)->fn_007775c0(a1);
        Date o_frame_14 = ((T *)a1)->fn_0054c8e0(1);
        ((T *)self)->fn_007775c0((u32)(u8 *)&o_frame_14);
        ((T *)(u32)(u8 *)&o_frame_14)->fn_00417c10((u32)&(((Plain *)(u32)(u8 *)&o_frame_14)->fn_0054c5b0(2)));
        ((T *)self)->fn_007775c0((u32)(u8 *)&o_frame_14);
    }
    v1 = 0;
    *&local_100008 = 0;
    v1 = 0;
    if (v2 > 0) {
        *&local_100010 = 0;
        *&local_100018 = 0;
        do {
            v11 = *(s8 *)(*(s32 *)(self + 36) + v1);
            if (v11 == 1 || v11 == 2) {
                v9 = *(s32 *)(self + 32) + *&local_100018;
                v5 = 0;
                v10 = *(s8 *)(v9 + 5);
                for (v7 = 0; v7 < v10; v7 = v7 + 1) {
                    v6 = v7 * 9 + *(s32 *)v9;
                    if (date_later((u32)(u8 *)&o_frame_1c, v6) == 0) {
                        if (date_earlier((u32)(u8 *)&o_frame_24, v6) == 0) {
                            v5 = v5 + *(s8 *)(v6 + 8);
                        } else {
                            break;
                        }
                    }
                }
                if (v5 > 2) {
                    ((T *)g_00ae2a58)->fn_005abb10(*&local_100010 + *(s32 *)g_00ae23b4, a1);
                }
            }
            v1 = *&local_100008 + 1;
            v4 = *&local_100018 + 6;
            v3 = *&local_100010 + 581;
            *&local_100008 = v1;
            *&local_100018 = v4;
            *&local_100010 = v3;
        } while (v1 < v2);
    }
    return v1;
}
