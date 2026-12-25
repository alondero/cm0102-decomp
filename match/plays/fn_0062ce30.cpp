#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_00ae2c90[];
extern "C" s32 g_00b74318;
s32 fn_00669bd0(s32, s32, s32);
struct T {
    u16 fn_0054cdb0(s32, s32);
    u32 fn_0062ce30(s32);
    s8 fn_0076d780(s32, s32);
    s32 fn_0076e040(s32, s32);
};

inline void *operator new(unsigned int, void *place) { return place; }

u32 T::fn_0062ce30(s32 a1)
{
    u8 record_0[16];
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    v2 = 0;
    Date o_frame_10;
    Date &o_frame_0 = *new (record_0) Date;
    if (a1 == 0) {
        return 1;
    }
    v4 = *(s32 *)(a1 + 36);
    if (v4 != 0) {
        v3 = ((T *)g_00b74318)->fn_0076e040(*(s32 *)(*(s32 *)(a1 + 36) + 83), ((T *)g_00b74318)->fn_0076d780(v4, (u8)(*(s8 *)(a1 + 94) & 8)));
        *(s32 *)&(*(u8 (*)[8])(record_0 + 8)) = *(s32 *)v3;
        *(s32 *)((u8 *)&(*(u8 (*)[8])(record_0 + 8)) + 4) = *(s32 *)(v3 + 4);
        v2 = date_later((u32)(u8 *)&(*(u8 (*)[8])(record_0 + 8)), (u32)g_00ae2c90);
    }
    v1 = *(s32 *)(a1 + 57);
    if (v1 != 0 && v2 == 0 && *(s32 *)(v1 + 475) == -1 && fn_00669bd0(v1, (u32)(u8 *)&o_frame_10, (u32)(u8 *)&o_frame_0) == 0 && ((T *)(u32)g_00ae2c90)->fn_0054cdb0(*(s32 *)&o_frame_0, *(s32 *)((u8 *)&o_frame_0 + 4)) < 40) {
        return 1;
    }
    return 0;
}
