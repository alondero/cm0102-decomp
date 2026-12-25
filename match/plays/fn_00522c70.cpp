#include "match.h"
#include "classes.h"
void before() {}

extern "C" s32 g_00ae2a58;
struct Plain { s16 day, year; s32 leap; Plain fn_0054cab0(s32); Plain fn_0054c5b0(s16); };
struct T {
    Date fn_00417c10(s32);
    u32 fn_00522c70(u32, u32, u32);
    Date fn_0054c5b0(s32);
    Date fn_0054cab0(s32);
    s32 fn_005ac920(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
};

u32 T::fn_00522c70(u32 a1, u32 a2, u32 a3)
{
    u8 whole_frame[48];
    s32 self = (s32)this;


    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    v3 = *(s16 *)&a1;
    v2 = v3 * 104;
    Date o_frame_0(*(s16 *)(*(s32 *)(self + 163) + v2 + 3), (s16)(*(s8 *)(*(s32 *)(self + 163) + v2 + 5) + *(s16 *)(self + 64)));
    ((T *)(u32)(u8 *)&o_frame_0)->fn_00417c10((u32)&(((Plain *)(u32)(u8 *)&o_frame_0)->fn_0054cab0(2)));
    v4 = *(s32 *)((u8 *)&a1 + 8);
    *&(*(s32 *)(whole_frame + 8)) = *(s32 *)((u8 *)&o_frame_0 + 2);
    v7 = *(s32 *)(self + 4);
    *&(*(s32 *)(whole_frame + 4)) = *(s32 *)&o_frame_0;
    *(s8 *)&a1 = 0;
    v1 = ((T *)g_00ae2a58)->fn_005ac920((u32)&(*(s32 *)(whole_frame + 8)), (u32)&(*(s32 *)(whole_frame + 4)), (u32)&a1, 1, *(s32 *)v7, v3, *(s32 *)((u8 *)&a1 + 4), v4, -1, -1, -1);
    if (v1 != 0) {
        v6 = v1 + 40;
        *(s16 *)(v1 + 48) = *(s16 *)(*(s32 *)(self + 163) + v2 + 7) + 3;
        ((T *)(u32)(u8 *)&o_frame_0)->fn_00417c10((u32)&(Date(*(s16 *)(v1 + 42), *(s16 *)v6)));
        ((T *)(u32)(u8 *)&o_frame_0)->fn_00417c10((u32)&(((Plain *)(u32)(u8 *)&o_frame_0)->fn_0054c5b0(1)));
        *&(*(s32 *)(whole_frame + 8)) = *(s32 *)((u8 *)&o_frame_0 + 2);
        v5 = *(s32 *)(self + 4);
        *&(*(s32 *)(whole_frame + 4)) = *(s32 *)&o_frame_0;
        *(s8 *)&a1 = 0;
        v1 = ((T *)g_00ae2a58)->fn_005ac920((u32)&(*(s32 *)(whole_frame + 8)), (u32)&(*(s32 *)(whole_frame + 4)), (u32)&a1, 1, *(s32 *)v5, v3, *(s32 *)((u8 *)&a1 + 4), v4, -1, -1, -1);
        if (v1 != 0) {
            *(s16 *)(v1 + 48) = *(s16 *)(*(s32 *)(self + 163) + v2 + 7) + 4;
        }
    }
    return v1;
}
