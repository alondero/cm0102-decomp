#include "match.h"

struct Bits1_4 {
    u8 before : 1;
    u8 field : 4;
};
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
extern "C" u8 g_00ae1050[];
s32 fn_0053b620(u8);
s32 fn_00540a50(s32, s32, s32);
s32 fn_00600a50(s32, s32, u8, s32, s32);
struct T {
    s32 fn_004cf5f0(s32, s32);
    s32 fn_00849ce0(s32, s32, s32, s32);
    s8 fn_00849d60(s32, s32);
    u8 fn_00849f00(s32, s32, s32);
};

u8 T::fn_00849f00(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    if (a2 == 0) {
        return 7;
    }
    v1 = ((T *)self)->fn_00849ce0(a2, a1, *(s32 *)(a1 + 97) == 0, 0);
    if (v1 == 0) {
        if (*(s32 *)(a1 + 105) != 0) {
            v1 = ((T *)self)->fn_00849ce0(a2, a1, 1, 0);
            if (v1 != 0) {
                goto L19_l;
            }
        }
        if (a3 != 0) {
            *(s8 *)a3 = *(s8 *)(a1 + 61);
        }
        v3 = club_of(a1);
        if (v3 == a2) {
            v2 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5f0(a1, a2);
            if (v2 != 0) {
                return ((Bits4_4 *)(v2 + 79))->field;
            }
            return 7;
        }
        if (fn_00600a50(a2, 1, 1, 0, 0) != 0 && fn_0053b620(*(s8 *)(a1 + 61)) != 0) {
            return ((T *)self)->fn_00849d60(a1, a2);
        }
        if (*(s32 *)(a1 + 57) != a2 && *(s32 *)(a1 + 57) != fn_00540a50(a2, 0, 1)) {
            return 7;
        }
        v2 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5f0(a1, a2);
        if (v2 != 0) {
            return ((Bits4_4 *)(v2 + 79))->field;
        }
        return 7;
    }
L19_l:;
    ;
    if (a3 != 0) {
        *(s8 *)a3 = *(s8 *)v1;
    }
    return ((Bits1_4 *)(v1 + 36))->field;
}
