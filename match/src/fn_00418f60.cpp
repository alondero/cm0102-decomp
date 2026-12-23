#include "match.h"

struct Bits0_1 {
    u8 field : 1;
};
extern "C" u8 g_00ae2364[];
struct T {
    u8 fn_00418f60(s32, s32);
    void fn_004196a0(s32);
};

u8 T::fn_00418f60(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    if (a1 == 0) {
        return 0;
    }
    v2 = *(s32 *)a1;
    if (v2 >= *(s32 *)g_00ae2364) {
        return 0;
    }
    if (a2 != 0) {
        return *(s8 *)(*(s32 *)(self + 12) + v2) & 1;
    }
    if (((Bits0_1 *)(*(s32 *)(self + 12) + v2))->field != 0) {
        if (club_of(a1) == 0) {
            ((T *)self)->fn_004196a0(a1);
        }
    }
    return *(s8 *)(*(s32 *)(self + 12) + *(s32 *)a1) & 1;
}
