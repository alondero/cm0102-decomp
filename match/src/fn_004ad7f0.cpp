#include "match.h"

extern "C" u8 g_00adae10[];
extern "C" u8 g_00ae23bc[];
void fn_007e4920(s32, s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
void fn_004ad1a0();
void fn_004ad250();
struct T {
    double fn_004a3250(s32, s8);
    u32 fn_004ad7f0();
};

u32 T::fn_004ad7f0()
{
    s32 self = (s32)this;
    s32 v1;
    if (*(s32 *)(self + 25) == 0) {
        return 0;
    }
    if (*(s8 *)(self + 37) != 17) {
        if (*(s8 *)(self + 24) != -1) {
            *(s8 *)(self + 24) = -1;
            *(s32 *)g_00adae10 = self;
            fn_00945333(*(s32 *)(self + 12), *(s32 *)(self + 20), 118, (u32)fn_004ad1a0);
        }
        *(s8 *)(self + 37) = 17;
        *(s32 *)g_00adae10 = self;
        fn_00945333(*(s32 *)(self + 25), *(s32 *)(self + 33), 45, (u32)fn_004ad250);
    }
    v1 = *(s32 *)(self + 25);
    *(float *)(self + 1048) = ((T *)self)->fn_004a3250(v1, 17);
    *(s8 *)(self + 1076) = (s32)((T *)self)->fn_004a3250(v1, 1);
    fn_007e4920(*(s32 *)g_00ae23bc + *(s32 *)(v1 + 4) * 110, self + 1052);
    *(s32 *)(self + 1077) = *(s32 *)(v1 + 8);
    *(s16 *)(self + 1081) = 0;
    return 1;
}
