#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009d00a4[];
extern "C" u8 g_009d00a8[];
extern "C" u8 g_00ae2350[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
s32 fn_0053b900(s32);
extern "C" s32 fn_00944e46(s32);
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
struct T {
    void fn_0068d0d0(s32, s16);
    u32 fn_007acfc0();
};

u32 T::fn_007acfc0()
{
    s32 self = (s32)this;
    u8 frame[4];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s8 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    *(s32 *)self = fn_00944e46(*(s32 *)g_00ae2350 * 14);
    v7 = 0;
    if (*(s32 *)g_00ae2350 > 0) {
        do {
            v8 = (u32)new fn_0068d020();
            v7 = v7 + 1;
            *(s32 *)(*(s32 *)self + v7 * 4 - 4) = v8;
        } while (v7 < *(s32 *)g_00ae2350);
    }
    v1 = *(s32 *)g_00ae235c;
    v4 = *(s32 *)g_00ae23b4;
    v2 = 0;
    if (v1 > 0) {
        do {
            if (fn_0053b900(v4) == 0) {
                v3 = *(s32 *)(v4 + 83);
                if (v3 != 0 && *(s32 *)(v3 + 113) != 0) {
                    v6 = *(s8 *)(v3 + 284);
                    if (*(s8 *)(v3 + 284) != 0 && *(s16 *)(v4 + 128) <= 2 && *(s32 *)(v4 + 87) != 0) goto L15_l;
                    if (v6 != 0) goto L18_l;
                    if (*(s32 *)(v4 + 87) == 0) {
                        goto L18_l;
                    }
                L15_l:;
                    ;
                    v5 = *(s32 *)v4;
                    if (v5 != *(s32 *)g_009d00a4 && v5 != *(s32 *)g_009d00a8) {
                        ((T *)*(s32 *)(*(s32 *)self + *(s32 *)v3 * 4))->fn_0068d0d0(v4, 4);
                    }
                }
            }
        L18_l:;
            ;
            v1 = *(s32 *)g_00ae235c;
            v2 = v2 + 1;
            v4 = v4 + 581;
        } while (v2 < v1);
    }
    return v1;
}
