#include "match.h"
#include "classes.h"
void before() {}

struct Bits0_1 {
    u8 field : 1;
};
extern "C" u8 g_00ae2364[];
struct T {
    s32 fn_0068d1b0();
    void fn_008c5cf0(s32, s32, s32);
    u32 fn_008cdc90(s32, s32);
};

u32 T::fn_008cdc90(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s32 v1;
    List o_frame;
    if ((a1 == 0 || *(s32 *)a1 < *(s32 *)g_00ae2364) && ((Bits0_1 *)(*(s32 *)(self + 2158) + *(s32 *)a1 * 8))->field != 0) {
        ((T *)self)->fn_008c5cf0(a1, (u32)(u8 *)&o_frame, 0);
        *(s32 *)((u8 *)&o_frame + 10) = *(s32 *)((u8 *)&o_frame + 2);
        v1 = ((T *)(u32)(u8 *)&o_frame)->fn_0068d1b0();
        if (v1 != 0) {
            while (1) {
    s32 have = *(s32 *)(*(s32 *)(*(s32 *)self + *(s32 *)v1 * 4) + 8); if (have != *(s32 *)a2) {
                    v1 = ((T *)(u32)(u8 *)&o_frame)->fn_0068d1b0();
                    if (v1 == 0) {
                        break;
                    }
                } else {
                    return 1;
                }
            }
        }
    }
    return 0;
}
