#include "match.h"

extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
void fn_004dc970();
struct T {
    void fn_004ca1c0(s32, s32, s32);
};

void T::fn_004ca1c0(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    v5 = 0;
    for (v2 = 0; v2 < *(s32 *)(self + 44); v2 = v2 + 1, v5 = v5 + 21) {
        v3 = *(s32 *)(self + 40);
        v4 = v5 + v3;
        if (*(s32 *)(v5 + v3) == *(s32 *)a1) {
            if (a2 == 0) {
                if (a3 != 0 && *(s32 *)(v4 + 4) != *(s32 *)a3) {
                } else {
                    goto L14_l;
                }
            }
            if (a3 == 0) {
                if (a2 != 0 && *(s32 *)(v4 + 8) == *(s32 *)a2) {
                } else {
                    goto L15_l;
                }
            } else if (*(s32 *)(v4 + 4) != *(s32 *)a3 || a2 == 0 || *(s32 *)(v4 + 8) != *(s32 *)a2) {
                goto L15_l;
            }
        L14_l:;
            ;
            memcpy((s32 *)v4, (s32 *)(*(s32 *)(self + 44) * 24 + v3 - *(s32 *)(self + 44) * 3 - 21), 21);
            v2 = v2 - 1;
            *(s32 *)(self + 44) -= 1;
            v5 = v5 - 21;
        }
    L15_l:;
        ;
    }
    v1 = *(s32 *)(self + 44);
    if (v1 != 0) {
        fn_00945333(*(s32 *)(self + 40), v1, 21, (u32)fn_004dc970);
    }
}
