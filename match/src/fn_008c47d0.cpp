#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae1080[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
struct T {
    s32 fn_004cf5a0(s32);
    s32 fn_0068d1b0();
    void fn_0084aeb0(s32, s32);
    void fn_008c47d0(s32);
    void fn_008c5cf0(s32, s32, s32);
    void fn_008c6220(s32, s8, u8);
    void fn_008cbf70(s32);
};

void T::fn_008c47d0(s32 a1)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    List o_frame;
    if (*(s8 *)(*(s32 *)(self + 2158) + *(s32 *)a1 * 8 + 1) != 0) {
        ((T *)self)->fn_008c5cf0(a1, (u32)(u8 *)&o_frame, 0);
        *(s32 *)((u8 *)&o_frame + 10) = *(s32 *)((u8 *)&o_frame + 2);
        v1 = ((T *)(u32)(u8 *)&o_frame)->fn_0068d1b0();
        if (v1 != 0) {
            do {
                v2 = *(s32 *)(*(s32 *)self + *(s32 *)v1 * 4);
                if (*(s8 *)(v2 + 44) == 19) {
                    ((T *)self)->fn_008cbf70(v2);
                }
                v7 = *(s32 *)(v2 + 12);
                *(s8 *)(v2 + 44) = 15;
                *(s8 *)(v2 + 46) = 3;
                v8 = *(s32 *)g_00ae23bc;
                v5 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(v8 + v7 * 110);
                v6 = *(s32 *)g_00ae23b4;
                *(s32 *)g_00ae1080 = v5;
                if (v5 != 0) {
                    v4 = *(s32 *)(v5 + 4) * 581 + v6;
                } else {
                    v4 = 0;
                }
                ((T *)*(s32 *)(self + 2134))->fn_0084aeb0(v6 + *(s32 *)(v2 + 8) * 581, v8 + v7 * 110);
                if (*(s32 *)(v2 + 4) != 0) {
                    *(s32 *)(*(s32 *)(v2 + 4) + 10) = *(s32 *)(*(s32 *)(v2 + 4) + 2);
                    v3 = ((T *)*(s32 *)(v2 + 4))->fn_0068d1b0();
                    if (v3 != 0) {
                        do {
                            ((T *)*(s32 *)(self + 2134))->fn_0084aeb0(v4, *(s32 *)g_00ae23bc + *(s32 *)v3 * 110);
                            v3 = ((T *)*(s32 *)(v2 + 4))->fn_0068d1b0();
                        } while (v3 != 0);
                    }
                }
                ((T *)self)->fn_008c6220(v2, 10, 0);
                v1 = ((T *)(u32)(u8 *)&o_frame)->fn_0068d1b0();
            } while (v1 != 0);
        }
    }
}
