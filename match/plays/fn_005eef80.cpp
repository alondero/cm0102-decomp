#include "match.h"

s32 fn_005e4800(s32, s32, s32, s32);
s32 fn_005e49f0(s32, s32, s32, s32, s32);
struct T {
    u32 fn_005eef80(u32, u32);
};

u32 T::fn_005eef80(u32 a1, u32 a2)
{
    u8 whole_frame[40];
    s32 self = (s32)this;


    s32 v1;
    s32 v2;
    s16 v3;
    s32 v4;
    s16 v5;
    s16 v6;
    v2 = *(s32 *)&a1;
    if (v2 != 0) {
        *(s32 *)((*(u8 (*)[32])(whole_frame + 8)) + 16) = 0xf800;
        *(s32 *)((*(u8 (*)[32])(whole_frame + 8)) + 20) = 2016;
    } else {
        *(s32 *)((*(u8 (*)[32])(whole_frame + 8)) + 16) = 0x7c00;
        *(s32 *)((*(u8 (*)[32])(whole_frame + 8)) + 20) = 992;
    }
    v4 = *(s32 *)&a2;
    *(s32 *)((*(u8 (*)[32])(whole_frame + 8)) + 24) = 31;
    v6 = v4 & 1;
    if (v6 != 0) {
        v2 = fn_005e49f0(*(s16 *)(self + 114), (u32)&(*(s32 *)(whole_frame + 4)), (u32)&a2, (u32)&a1, (u32)(*(u8 (*)[32])(whole_frame + 8)));
    }
    v5 = v4 & 2;
    if (v5 != 0) {
        v2 = fn_005e49f0(*(s16 *)(self + 116), (u32)&(*(s32 *)(whole_frame + 4)), (u32)&a2, (u32)&a1, (u32)(*(u8 (*)[32])(whole_frame + 8)));
    }
    v3 = v4 & 4;
    if (v3 != 0) {
        v2 = fn_005e49f0(*(s16 *)(self + 120), (u32)&(*(s32 *)(whole_frame + 4)), (u32)&a2, (u32)&a1, (u32)(*(u8 (*)[32])(whole_frame + 8)));
    }
    if (v6 != 0) {
        v2 = fn_005e4800(*&(*(s32 *)(whole_frame + 4)), *(s32 *)&a2, *(s32 *)&a1, 0);
        *(s16 *)(self + 114) = v2;
    }
    if (v5 != 0) {
        v2 = fn_005e4800(*&(*(s32 *)(whole_frame + 4)), *(s32 *)&a2, *(s32 *)&a1, 0);
        *(s16 *)(self + 116) = v2;
    }
    if (v3 != 0) {
        v1 = fn_005e4800(*&(*(s32 *)(whole_frame + 4)), *(s32 *)&a2, *(s32 *)&a1, 0);
        *(s16 *)(self + 120) = v1;
        return v1;
    }
    return v2;
}
