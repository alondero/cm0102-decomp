#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009cf548[];
extern "C" u8 g_009cf5d8[];
extern "C" u8 g_009cf684[];
extern "C" u8 g_00ae2a58[];
extern "C" u8 g_00ae2c88[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00b64738[];
struct T {
    void fn_005abc30(s32);
    s32 fn_005ae6a0(s32, s8, s8);
    void fn_0068d0d0(s32, s16);
    s32 fn_0068d1b0();
    void fn_007e6a70();
    s32 fn_007e6ba0(s32, s32);
};

void T::fn_007e6a70()
{
    s32 self = (s32)this;
    s32 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    List o_frame;
    v2 = 0;
    if (*(s8 *)g_00b64738 > 0) {
        do {
            v4 = ((T *)*(s32 *)g_00ae2a58)->fn_005ae6a0((u32)g_00ae2c90, *(s8 *)g_00ae2c88, v2);
            if (v4 != 0) {
                *(s32 *)(v4 + 10) = *(s32 *)(v4 + 2);
                v3 = ((T *)v4)->fn_0068d1b0();
                if (v3 != 0) {
                    do {
                        v6 = *(s32 *)(v3 + 20);
                        if (v6 != 0) {
                            v5 = *(s32 *)v6;
                            if ((v5 == *(s32 *)g_009cf684 || v5 == *(s32 *)g_009cf5d8 || v5 == *(s32 *)g_009cf548) && ((T *)self)->fn_007e6ba0(v3, 0) == 0) {
                                ((T *)(u32)(u8 *)&o_frame)->fn_0068d0d0(v3, 79);
                            }
                        }
                        v3 = ((T *)v4)->fn_0068d1b0();
                    } while (v3 != 0);
                }
            }
            v2 = v2 + 1;
        } while (v2 < *(s8 *)g_00b64738);
    }
    *(s32 *)((u8 *)&o_frame + 10) = *(s32 *)((u8 *)&o_frame + 2);
    v1 = ((T *)(u32)(u8 *)&o_frame)->fn_0068d1b0();
    if (v1 != 0) {
        do {
            ((T *)*(s32 *)g_00ae2a58)->fn_005abc30(v1);
            v1 = ((T *)(u32)(u8 *)&o_frame)->fn_0068d1b0();
        } while (v1 != 0);
    }
}
