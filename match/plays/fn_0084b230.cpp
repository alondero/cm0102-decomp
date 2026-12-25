#include "match.h"

extern "C" s32 g_009cf2e4;
extern "C" s32 g_009cf300;
extern "C" s32 g_009cf314;
extern "C" s32 g_009cf360;
extern "C" s32 g_009cf488;
struct T {
    s32 fn_0084b230(s32, u16, s8);
};

s32 T::fn_0084b230(s32 a1, u16 a2, s8 a3)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    u32 v4;
    v4 = a3 - 1;
    switch ((s32)v4) {
    case 3:
        v2 = *(s32 *)(a1 + 83);
        if (v2 != 0 && (v3 = *(s32 *)v2, v3 == g_009cf360 || v3 == g_009cf2e4 || v3 == g_009cf488)) {
            return *(s16 *)(a1 + 128) * 550;
        }
        if (v2 != 0) {
            v1 = *(s32 *)v2;
            if (v1 == g_009cf314 || v1 == g_009cf300) {
                return *(s16 *)(a1 + 128) * 475;
            }
        }
        return *(s16 *)(a1 + 128) * 330;
    case 4:
        return *(s16 *)(a1 + 128) * 550;
    case 5:
        return *(s16 *)(a1 + 128) * 110;
    case 0:
    case 2:
        return -1;
    default:
        return -1;
    }
}
