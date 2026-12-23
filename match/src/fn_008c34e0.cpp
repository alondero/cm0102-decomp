#include "match.h"

struct Bits0_4 {
    u8 field : 4;
};
struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae1080[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
s32 fn_00600a50(s32, s32, u8, s32, s32);
struct T {
    void fn_004cf560(s32);
    s32 fn_004cf5a0(s32);
    void fn_008c34e0(s32, s32);
    void fn_008c36b0(s32, s32, s32);
    void fn_008c44e0(s32, s32, s32, s32);
    void fn_008c6ae0(s32);
    void fn_008c9390(s32);
    void fn_008cb9a0(s32, s32);
    s8 fn_008cfc90(s32, s32, s32, s32);
    void fn_008dbef0(s32);
};

void T::fn_008c34e0(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    u8 local_8[8];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s8 v6;
    s8 v7;
    s32 v8;
    s32 v9;
    v9 = *(s32 *)g_00ae23bc + *(s32 *)(a1 + 12) * 110;
    *(s32 *)(local_8 + 4) = v9;
    v5 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(v9);
    v2 = *(s32 *)g_00ae23b4;
    *(s32 *)g_00ae1080 = v5;
    if (v5 != 0 && ((Bits0_6 *)(v5 + 53))->field != 5) {
        v4 = *(s32 *)(v5 + 4) * 581 + v2;
    } else {
        v4 = 0;
    }
    v1 = v2 + *(s32 *)(a1 + 8) * 581;
    v7 = ((T *)self)->fn_008cfc90(a1, v1, (u32)local_8, 0);
    if (a2 == 0 || *(s16 *)local_8 != 9) {
        if (fn_00600a50(v1, 0, 1, 0, 0) == 0 && v7 == 1) {
            ((T *)self)->fn_008c36b0(a1, v1, 0);
            return;
        }
        if (v7 == 2 || v7 == 1) {
            ((T *)self)->fn_008c44e0(a1, v1, *(s32 *)local_8, 1);
            return;
        }
    }
    if (v4 != 0) {
        v6 = ((T *)self)->fn_008cfc90(a1, v4, (u32)local_8, 0);
        if (fn_00600a50(v4, 0, 1, 0, 0) == 0 && v6 == 1) {
            ((T *)self)->fn_008c36b0(a1, v4, 0);
            return;
        }
        if (v6 == 2 || v6 == 1) {
            ((T *)self)->fn_008c44e0(a1, v4, *(s32 *)local_8, 1);
            return;
        }
    }
    ((T *)self)->fn_008c6ae0(a1);
    ((T *)*(s32 *)g_00ae1050)->fn_004cf560(*(s32 *)(a1 + 12));
    ((T *)self)->fn_008dbef0(a1);
    if (*(s8 *)(a1 + 47) != 0 && v4 != 0 && ((Bits0_4 *)(a1 + 48))->field == 3) {
        v3 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(*(s32 *)(local_8 + 4));
        if (v3 != 0) {
            ((T *)self)->fn_008cb9a0(a1, v3 + 45);
            return;
        }
    }
    ((T *)self)->fn_008c9390(a1);
}
