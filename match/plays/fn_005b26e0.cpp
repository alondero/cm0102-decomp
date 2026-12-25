#include "match.h"

extern "C" s32 fn_00945bfe(s32, s32, s32, s32);
extern "C" s32 fn_00946a22(s32, s32, s32);

u32 fn_005b26e0(s32 a1, s32 a2, s16 a3, s32 a4, s32 a5, s32 a6)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    if (*(u16 *)(a2 + 6) == a3) {
        v1 = *(u16 *)(a2 + 8);
        v2 = a6 - 1;
        if (v1 >= v2) {
            v1 = v2;
        }
        if (v1 > 0) {
            v3 = *(u16 *)(a2 + 10) + a4;
            v4 = *(s32 *)a1;
            if (v4 != 0 && fn_00946a22(v4, v3, 0) == 0) {
                switch (fn_00945bfe(a5, v1, 1, *(s32 *)a1)) {
                case 1:
                    *(s8 *)(v1 + a5) = 0;
                    if (*(s8 *)a5 != 0) {
                        return 1;
                    }
                    break;
                }
            }
        }
    }
    return 0;
}
