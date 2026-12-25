#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_00ae23b4[];
extern "C" s32 g_00de1f54;
s32 fn_00600a50(s32, s32, s32, s32, s32);
struct T {
    s32 fn_0068d1b0();
    void fn_00842180(s32, s32, s32, s32, s32);
    s32 fn_00849ce0(s32, s32, s32, s32);
    void fn_0084b580(s32, s32, s32);
    s32 fn_008c61e0(s32);
};

void T::fn_0084b580(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    List o_frame;
    ((T *)self)->fn_00842180(a1, (u32)(u8 *)&o_frame, 0, 1, 0);
    *(s32 *)((u8 *)&o_frame + 10) = *(s32 *)((u8 *)&o_frame + 2);
    v1 = ((T *)(u32)(u8 *)&o_frame)->fn_0068d1b0();
    if (v1 != 0) {
        v4 = a1;
        do {
            v3 = *(s32 *)g_00ae23b4 + *(s32 *)(v1 + 4) * 581;
            if (fn_00600a50(v3, 0, 1, 0, 0) == 0) {
                if (a3 != 0) {
                    *(s32 *)(a3 + 10) = *(s32 *)(a3 + 2);
                    v5 = ((T *)a3)->fn_0068d1b0();
                    if (v5 != 0) {
                        do {
                            v4 = ((T *)g_00de1f54)->fn_008c61e0(*(s32 *)v5);
                            if (v4 != 0 && *(s32 *)(*(s32 *)v4 + 8) == *(s32 *)(v1 + 4)) {
                                goto L14_l;
                            }
                            v5 = ((T *)a3)->fn_0068d1b0();
                        } while (v5 != 0);
                    }
                    v2 = ((T *)self)->fn_00849ce0(v3, a1, *(s8 *)(*(s32 *)v4 + 17) != 11, 0);
                    if (v2 != 0) {
                    } else {
                        break;
                    }
                } else if (v3 != a2) {
                    v2 = ((T *)self)->fn_00849ce0(v3, a1, 0, 0);
                    if (v2 == 0) {
                        v2 = ((T *)self)->fn_00849ce0(v3, a1, 1, v2);
                        if (v2 == 0) {
                            break;
                        }
                    }
                } else {
                    goto L14_l;
                }
                *(s8 *)(v2 + 36) = *(s8 *)(v2 + 36) | 32;
            }
        L14_l:;
            ;
            v1 = ((T *)(u32)(u8 *)&o_frame)->fn_0068d1b0();
        } while (v1 != 0);
    }
}
