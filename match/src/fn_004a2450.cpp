#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_00b7431c[];
void fn_004ad9c0(s32, s32, s32, s32);
struct T {
    u32 fn_004a2450();
    void fn_00786860(s32, s32);
};

u32 T::fn_004a2450()
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    if (*(s32 *)(self + 1378) == 0) {
        return 0;
    }
    v1 = 1;
    v2 = self + 1290;
    do {
        if (*(s32 *)v2 != 0) {
            Message o_frame(1001, 0);
            fn_004ad9c0(*(s32 *)*(s32 *)(*(s32 *)(self + 1282) + 4), self + 38, v1, (u32)(u8 *)&o_frame);
            ((T *)*(s32 *)g_00b7431c)->fn_00786860((u32)(u8 *)&o_frame, *(s32 *)(*(s32 *)(self + 1282) + 4));
            *(s32 *)v2 = 0;
        }
        v1 = v1 + 1;
        v2 = v2 + 4;
    } while (v1 <= 22);
    *(s32 *)(self + 1378) = 0;
    return 1;
}
