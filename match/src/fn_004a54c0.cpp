#include "match.h"

extern "C" u8 g_00ae2c74[];
s32 fn_004b0700(s32);
struct T {
    u32 fn_004a54c0(s8);
    s32 fn_005c6710(s32);
};

u32 T::fn_004a54c0(s8 a1)
{
    s32 self = (s32)this;
    s32 v1;
    if (((T *)*(s32 *)g_00ae2c74)->fn_005c6710(*(s32 *)(*(s32 *)(self + 1282) + 4)) != 0) {
        return 0;
    }
    switch (a1) {
    case 8:
        if (*(s8 *)(*(s32 *)(self + 1282) + 66) == 4) {
            return 0;
        }
        break;
    case 2:
        v1 = fn_004b0700(*(s32 *)*(s32 *)(*(s32 *)(self + 1282) + 4));
        if (v1 == 0) {
            return v1;
        }
        break;
    }
    return 1;
}
