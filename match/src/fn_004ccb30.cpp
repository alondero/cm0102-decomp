#include "match.h"

extern "C" u8 g_00ae2d0c[];
extern "C" u8 g_00b7434c[];
extern "C" u8 g_00de1f54[];
struct T {
    void fn_004ccb30(s32, s32);
    s32 fn_0068d1b0();
    void fn_0068d1f0(s32);
    void fn_007a81a0(s32, s32, s32);
    void fn_008c5430(s32);
};

void T::fn_004ccb30(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    v3 = *(s32 *)(self + 52);
    if (v3 != 0) {
        *(s32 *)(v3 + 10) = *(s32 *)(v3 + 2);
        v1 = ((T *)*(s32 *)(self + 52))->fn_0068d1b0();
        if (v1 != 0) {
            while (v1 != 0) {
                if (*(s32 *)v1 == *(s32 *)a1 && *(s32 *)(v1 + 89) == a2) {
                    if (v1 != 0) {
                        v2 = *(s32 *)(v1 + 99);
                        if (v2 != -1) {
                            ((T *)*(s32 *)g_00b7434c)->fn_007a81a0(v2, *(s32 *)(v1 + 103), *(s32 *)(v1 + 107));
                        }
                        if (*(s8 *)(v1 + 80) == 2) {
                            ((T *)*(s32 *)g_00de1f54)->fn_008c5430(a1);
                        }
                        ((T *)*(s32 *)(self + 52))->fn_0068d1f0(v1);
                        *(s8 *)(*(s32 *)a1 * 79 + *(s32 *)g_00ae2d0c + 8) -= 1;
                        goto L13_l;
                    }
                    goto L13_l;
                }
                v1 = ((T *)*(s32 *)(self + 52))->fn_0068d1b0();
            }
            return;
        }
    }
L13_l:;
    ;
}
