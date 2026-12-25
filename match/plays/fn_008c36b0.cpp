#include "match.h"

struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae1080[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
s32 fn_00600a50(s32, s32, s32, s32, s32);
s32 fn_0090cfc0(s32);
struct T {
    s32 fn_004cf5a0(s32);
    void fn_008bf680(s32, s32, s32);
    void fn_008bfcb0(s32, s32, s32);
    void fn_008c1290(s32);
    void fn_008c36b0(u32, u32, u32);
    void fn_008c6220(s32, s32, s32);
    void fn_008dda90(s32, s32);
};

void T::fn_008c36b0(u32 a1, u32 a2, u32 a3)
{
    s32 self = (s32)this;
    s32 v1;
    u8 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    u8 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s8 v10;
    v9 = *(s32 *)&a1;
    v10 = *(s8 *)(v9 + 44);
    if (v10 != 17 && v10 != 18) {
        *(s8 *)(v9 + 46) += 1;
        v5 = *(s32 *)&a1;
        if (*(s32 *)*(s32 *)((u8 *)&a1 + 4) == *(s32 *)(v5 + 8)) {
            v1 = *(s32 *)((u8 *)&a1 + 8);
            *(s8 *)(v5 + 44) = 18;
            if ((s16)v1 == 8) {
                ((T *)self)->fn_008c6220(*(s32 *)&a1, 7, 0);
                return;
            }
            v8 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(*(s32 *)g_00ae23bc + *(s32 *)(*(s32 *)&a1 + 12) * 110);
            *(s32 *)g_00ae1080 = v8;
            if (v8 != 0 && ((Bits0_6 *)(v8 + 53))->field != 5) {
                v7 = *(s32 *)g_00ae23b4 + *(s32 *)(v8 + 4) * 581;
                if (v7 != 0 && fn_00600a50(v7, 0, 1, 0, 0) != 0) {
                    goto L23_l;
                }
            }
            v6 = *(u8 *)(*(s32 *)&a1 + 46);
            if (v6 > 1 && fn_0090cfc0(v6 * 2) != 0) {
                ((T *)self)->fn_008bf680((u32)&a1, 0, 6);
                return;
            }
        } else {
            *(s8 *)(v5 + 44) = 17;
            ((T *)self)->fn_008c1290(*(s32 *)&a1);
            v1 = *(s32 *)((u8 *)&a1 + 8);
            v3 = *(s32 *)(*(s32 *)&a1 + 8);
            v4 = v3 * 9;
            if ((s16)v1 == 8) {
                if (fn_00600a50(*(s32 *)g_00ae23b4 + v3 * 5 + v4 * 64, 0, 1, 0, 0) == 0 && fn_0090cfc0((u8)*(s8 *)(*(s32 *)&a1 + 46) * 2) != 0) {
                    ((T *)self)->fn_008bfcb0((u32)&a1, 0, 6);
                    return;
                }
                ((T *)self)->fn_008c6220(*(s32 *)&a1, 7, 0);
                return;
            }
            if (fn_00600a50(*(s32 *)g_00ae23b4 + v3 * 5 + v4 * 64, 0, 1, 0, 0) == 0) {
                v2 = *(u8 *)(*(s32 *)&a1 + 46);
                if (v2 > 1 && fn_0090cfc0(v2 * 2) != 0) {
                    ((T *)self)->fn_008bfcb0((u32)&a1, 0, 6);
                    return;
                }
            }
        }
    L23_l:;
        ;
        ((T *)self)->fn_008c6220(*(s32 *)&a1, 7, 0);
        ((T *)self)->fn_008dda90(*(s32 *)&a1, v1);
    }
}
