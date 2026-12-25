#include "match.h"

extern "C" u8 g_00ae23bc[];
extern "C" void fn_00945333(s32, s32, s32, s32);
void fn_00768200();
struct T {
    u32 fn_00768130(s32, s8);
};

u32 T::fn_00768130(s32 a1, s8 a2)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s8 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s8 v12;
    v11 = 0;
    v4 = 3;
    fn_00945333(*(s32 *)self, *(s32 *)(self + 4), 12, (u32)fn_00768200);
    v2 = *(s32 *)self;
    v5 = *(s32 *)(self + 4);
    v10 = *(s32 *)g_00ae23bc;
    v12 = a2;
    do {
        v1 = v2;
        for (v6 = 0; v6 < v5; v6 = v6 + 1, v1 = v1 + 12) {
            if ((a1 == -1 || *(s32 *)(v1 + 4) == a1) && *(s8 *)(v1 + 10) >= (s8)v4) {
                if (v12 != -1) {
                    if (*(s8 *)(v1 + 11) > v12) {
                        v11 = v11 + 1;
                        goto L14_l;
                    }
                    if (v11 < 3) {
                        goto L14_l;
                    }
                }
                v9 = v10 + *(s32 *)v1 * 110;
                if (a1 != -1) {
                    v8 = *(s32 *)(v9 + 57);
                    if (v8 != 0) {
                        v7 = *(s32 *)(v8 + 87);
                        if (v7 != 0 && *(s32 *)v7 == a1) {
                            return v1;
                        }
                    }
                    v12 = a2;
                } else {
                    return v1;
                }
            }
        L14_l:;
            ;
        }
        v3 = v4 - 1;
        v4 = (u8)v3;
    } while (v3 >= 0);
    return 0;
}
