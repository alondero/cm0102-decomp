#include "match.h"

extern "C" s8 *strcpy(s8 *, s8 *);
struct T {
    void fn_00417c10(s32, s32);
    s32 fn_005c6e00(s32, s8, s32, s8, s8, s16, s16, s16, s32, s32);
};

s32 T::fn_005c6e00(s32 a1, s8 a2, s32 a3, s8 a4, s8 a5, s16 a6, s16 a7, s16 a8, s32 a9, s32 a10)
{
    s32 self = (s32)this;
    u8 local_8[8];
    s32 v1;
    s16 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    v2 = 0;
    while (v2 < 127) {
        if (*(s32 *)(v2 * 105 + self + 177) == 0) {
            v1 = v2 * 105 + self + 177;
            if (v1 == 0) {
                return 0;
            }
            *(s8 *)(v1 + 12) = a2;
            *(s8 *)(v1 + 13) = a4;
            *(s32 *)v1 = a1;
            *(s8 *)(v1 + 14) = a5;
            ((T *)(v1 + 4))->fn_00417c10((u32)local_8, a3);
            *(s16 *)(v1 + 17) = a7;
            *(s16 *)(v1 + 19) = a8;
            *(s32 *)(v1 + 101) = 0;
            *(s32 *)(v1 + 41) = 0;
            *(s32 *)(v1 + 45) = 0;
            *(s16 *)(v1 + 15) = a6;
            v4 = v1 + 37;
            strcpy((s8 *)(v1 + 49), (s8 *)a10);
            v6 = v1 + 21;
            v3 = 4;
            do {
                v5 = a9 + 4;
                *(s32 *)v6 = *(s32 *)a9;
                *(s8 *)v4 = 1;
                v6 = v6 + 4;
                v4 = v4 + 1;
                v3 = v3 - 1;
                a9 = v5;
            } while (v3 != 0);
            return v1;
        }
        v2 = v2 + 1;
    }
    return 0;
}
