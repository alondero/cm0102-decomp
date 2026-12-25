#include "match.h"

struct Date {
    u8 b[8];
};
struct Money {
    u8 b[4];
};
struct Message {
    u8 b[224];
};
struct List {
    u8 b[14];
};
struct Text {
    u8 b[8];
};
struct Search {
    u8 b[79];
};
struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00ae2a38;
struct T {
    s32 fn_004cf720(s32, s32);
    void fn_005998e0(s32);
    s32 fn_005a0590(s32);
    u32 fn_008c38b0(s32);
    s32 fn_008c7560(s32, s32, s32);
    s32 fn_008c7950(s32, s32, s32, s32, s32);
    void fn_008de790(s32, s32, s32);
    void fn_008e4290(s32, s32);
    void fn_008e5680();
    void fn_008e5710();
};

u32 T::fn_008c38b0(s32 a1)
{
    s32 self = (s32)this;
    u8 frame[68];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    v4 = *(s32 *)g_00ae23bc + *(s32 *)a1 * 110;
    v3 = *(s32 *)g_00ae23b4 + *(s32 *)(a1 + 4) * 581;
    if (((T *)self)->fn_008c7560(v4, v3, 1) != 0 && ((T *)self)->fn_008c7950(v4, *(s32 *)(v3 + 83), a1, 0, 0) == 0) {
        if (club_is_5(v4) != 0) {
            ((T *)(u32)(frame + 0))->fn_008e5680();
            v5 = *(s32 *)v4;
            *(s32 *)(frame + 8) = *(s32 *)v3;
            *(s32 *)(frame + 12) = v5;
            *(s8 *)(frame + 31) = 0;
            ((T *)self)->fn_008de790((u32)(frame + 0), v3, 19);
            ((T *)(u32)(frame + 0))->fn_008e5710();
            v1 = 0;
        } else {
            ((T *)self)->fn_008e4290(v4, a1);
            v1 = 0;
        }
    } else {
        v1 = ((T *)*(s32 *)g_00ae1050)->fn_004cf720(a1, *(s8 *)(a1 + 97));
        if (v1 != 0) {
            v2 = *(s32 *)(a1 + 8);
            ((T *)((T *)g_00ae2a38)->fn_005a0590(v3))->fn_005998e0(v2);
            v1 = 1;
        }
    }
    return v1;
}
