#include "match.h"

struct T {
    s8 fn_0084cbc0(s8, s32, s32);
    s32 fn_0084cd10(s16, s32);
};

s8 T::fn_0084cbc0(s8 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    s16 v1;
    s16 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    v1 = -1;
    if (*(s32 *)(self + 40) != 0 && a2 != 0) {
        v2 = 0;
        while (v1 == -1) {
            if (v2 >= 10) {
                if (v1 != -1) {
                    goto L9_l;
                }
                goto L19_l;
            }
            if (*(s32 *)(self + v2 * 4) == 0) {
                v1 = v2;
            }
            v2 = v2 + 1;
        }
    L9_l:;
        ;
        switch (a1) {
        case 2:
            v5 = 0;
            break;
        case 1:
            v5 = 0x1388;
            break;
        case 0:
            v5 = -0x1388;
            break;
        default:
            goto L19_l;
        }
        if (((T *)self)->fn_0084cd10(v1, a2) != 0) {
            v3 = self + v1 * 4;
            v4 = *(s32 *)v3;
            if (v4 != 0) {
                ((void (__stdcall *)(s32, s32))*(s32 *)(*(s32 *)v4 + 64))(v4, v5);
                ((void (__stdcall *)(s32, s32))*(s32 *)(*(s32 *)*(s32 *)v3 + 60))(*(s32 *)v3, 0x2710);
                ((void (__stdcall *)(s32, s32, s32, s32))*(s32 *)(*(s32 *)*(s32 *)v3 + 48))(*(s32 *)v3, 0, 0, a3 != 0);
            }
            return v1;
        }
    }
L19_l:;
    ;
    return -1;
}
