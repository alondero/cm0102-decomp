#include "match.h"

s32 fn_0090cfc0(s32);
struct T {
    void fn_006cda20(s32, s8);
    void fn_006cfd40(s32, s32, s32, s32);
    void fn_006d6f70(s32, s32, s8, s8, s32, s32, s32);
    void fn_00716c90();
};

void T::fn_00716c90()
{
    s32 self = (s32)this;
    s8 local_1;
    s8 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s8 v5;
    s32 v6;
    s32 v7;
    u32 v8;
    s32 v9;
    s8 v10;
    s8 v11;
    v10 = *(s8 *)(self + 39);
    v11 = *(s8 *)(self + 46);
    v9 = *(s32 *)(self + 414);
    *&local_1 = 0;
    ((T *)*(s32 *)(v9 + 0x8f7a))->fn_006d6f70(0x20dd, v9, v11, v10, -1, -1, 0);
    ((T *)*(s32 *)(self + 414))->fn_006cfd40(self, (u32)&local_1, 6, 0);
    v1 = *&local_1;
    v8 = v1 - 2;
    switch ((s32)v8) {
    case 1:
        v2 = 0x1ff7;
        break;
    case 0:
        v2 = 0x1ff9;
        break;
    case 2:
        v2 = 0x1ff8;
        break;
    case 7:
        v2 = 0x210a;
        break;
    default:
        goto L19_l;
    }
    if (fn_0090cfc0(8) != 0) {
        if (fn_0090cfc0(3) != 0) {
            v3 = *(s32 *)(self + 414);
            v5 = *(s8 *)(self + 39);
            v7 = v3 + 0x4792;
            if (v5 == 0) {
                v6 = *(s32 *)(*(s32 *)v7 + 32);
            } else {
                v6 = *(s32 *)(*(s32 *)v7 + 28);
            }
            if (*(s32 *)(v6 + 83) != 0) {
                if (v5 == 0) {
                    v4 = *(s32 *)(*(s32 *)(v3 + 0x4792) + 32);
                } else {
                    v4 = *(s32 *)(*(s32 *)(v3 + 0x4792) + 28);
                }
                if (*(s8 *)(*(s32 *)(v4 + 83) + 119) == 8) {
                    ((T *)*(s32 *)(v3 + 0x8f7a))->fn_006d6f70(0x20f5, v3, 0, 0, -1, -1, 0);
                }
            }
        }
        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->fn_006d6f70(0x2109, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), -1, -1, 0);
    }
    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->fn_006d6f70(v2, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), -1, -1, 0);
    v1 = *&local_1;
L19_l:;
    ;
    if (v1 == 3 || v1 == 4) {
        ((T *)*(s32 *)(self + 414))->fn_006cda20(self, 0);
    }
}
