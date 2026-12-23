#include "match.h"

extern "C" u8 g_00ae23bc[];
#pragma pack(push, 1)
struct R110 { u8 p[110]; };
#pragma pack(pop)
struct T {
    s32 fn_00456740(s32, s32);
    s32 fn_004a7f20(s32, s32);
    void fn_004cd9c0(s32, s8);
    void fn_004ce4e0(s32);
};

void T::fn_004cd9c0(s32 a1, s8 a2)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    v7 = *(s32 *)(self + 24);
    v6 = *(s32 *)(self + 20);
    if (v7 != v6 && v7 < v6) {
        while (1) {
            v3 = *(s32 *)(self + 12) + *(s32 *)(self + 24) * 14;
            v5 = v3 + 4;
            if (((T *)v5)->fn_00456740(*(s32 *)a1, *(s32 *)(a1 + 4)) == 0 && (((T *)v5)->fn_004a7f20(*(s32 *)a1, *(s32 *)(a1 + 4)) == 0 || *(s8 *)(v3 + 12) <= a2)) {
                v2 = *(s32 *)v3;
                if (v2 != -1) {
                    R110 *p = &(*(R110 **)g_00ae23bc)[v2];
                    *(s32 *)v3 = -1;
                    if (*(s8 *)(v3 + 13) == 3) {
                        ((T *)self)->fn_004ce4e0((s32)p);
                    }
                }
                v1 = *(s32 *)(self + 24) += 1;
                if (v1 >= *(s32 *)(self + 20)) {
                    break;
                }
            } else {
                break;
            }
        }
    }
}
