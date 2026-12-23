#include "match.h"

extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00ae2c94[];
struct T {
    s32 fn_004a7f20(s32, s32);
    s32 fn_0068d1b0();
    void fn_00795360();
    void fn_00795e20(s32, s32);
};

void T::fn_00795360()
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    v2 = 0;
    do {
        v1 = *(s32 *)(self + v2 * 8);
        v3 = 0;
        *(s32 *)(v1 + 10) = *(s32 *)(v1 + 2);
        if (*(s16 *)*(s32 *)(self + v2 * 8) > 0) {
            do {
                v4 = ((T *)*(s32 *)(self + v2 * 8))->fn_0068d1b0();
                if (((T *)(v4 + 267))->fn_004a7f20(*(s32 *)g_00ae2c90, *(s32 *)g_00ae2c94) != 0) {
                    ((T *)self)->fn_00795e20(v2, v4);
                }
                v3 = v3 + 1;
                v1 = *(s16 *)*(s32 *)(self + v2 * 8);
            } while (v3 < v1);
        }
        v2 = v2 + 1;
    } while (v2 < 16);
    v1;
}
