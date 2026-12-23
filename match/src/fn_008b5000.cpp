#include "match.h"

extern "C" u8 g_00b63d28[];
extern "C" void fn_00945333(s32, s32, s32, s32);
struct T {
    s8 fn_0062c400(s32);
    void fn_0068d080();
    void fn_0068d0d0(s32, s16);
    u8 fn_008b5000(s32, s32, s32);
};

u8 T::fn_008b5000(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    s8 v1;
    s32 v2;
    s32 v3;
    s8 v4;
    v1 = 0;
    if (a3 != 0) {
        fn_00945333(a2, 50, 5, a3);
    }
    if (a1 != 0) {
        ((T *)a1)->fn_0068d080();
    }
    v2 = 50;
    do {
        v3 = *(s32 *)a2;
        if (v3 != 0) {
            if (*(s8 *)(a2 + 4) != *(s32 *)self) {
                v4 = *(s8 *)(self + 21);
                if (v4 != -1 && (v4 != 0 || ((T *)*(s32 *)g_00b63d28)->fn_0062c400(v3) != 2)) {
                    goto L13_l;
                }
            }
            if (a1 != 0) {
                ((T *)a1)->fn_0068d0d0(a2, 5);
            }
            v1 = v1 + 1;
        }
    L13_l:;
        ;
        a2 = a2 + 5;
        v2 = v2 - 1;
    } while (v2 != 0);
    return v1;
}
