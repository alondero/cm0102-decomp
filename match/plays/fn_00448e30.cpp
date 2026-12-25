#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_00ae23b4[];
extern "C" s32 g_00b7431c;
void fn_00453120(s32, s32, s32, s32);
s32 fn_0053b900(s32);
extern "C" void fn_009452ca(s32);
struct T {
    u32 fn_00448e30();
    s32 fn_00452710(s32, s32);
    s32 fn_004528d0(s32, s32);
    void fn_007861e0(s32, s32);
    void fn_007863f0(s32, s32);
    s32 fn_007875e0(s32);
};

u32 T::fn_00448e30()
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s8 v7;
    v1 = 0;
    if (*(s32 *)(self + 36) != 0) {
        if (*(s32 *)(self + 44) > 0) {
            v2 = 0;
            do {
                v5 = *(s32 *)(self + 36) + v2 * 6;
                v4 = *(s32 *)v5;
                v7 = *(s8 *)(v5 + 4);
                v3 = *(s32 *)g_00ae23b4 + v4 * 581;
                if (((T *)g_00b7431c)->fn_007875e0(v3) != 0 || fn_0053b900(v3) != 0) {
                    Message o_frame(1000, 0);
                    if (*(s8 *)(v2 * 6 + *(s32 *)(self + 36) + 5) == 2) {
                        fn_00453120(v4, ((T *)self)->fn_004528d0(v3, 0), v7, (u32)(u8 *)&o_frame);
                    } else {
                        fn_00453120(v4, ((T *)self)->fn_00452710(v3, 0), v7, (u32)(u8 *)&o_frame);
                    }
                    if (fn_0053b900(v3) != 0) {
                        ((T *)g_00b7431c)->fn_007863f0((u32)(u8 *)&o_frame, *(s32 *)(v3 + 83));
                    } else {
                        ((T *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_frame, v3);
                    }
                }
                v2 = v2 + 1;
            } while (v2 < *(s32 *)(self + 44));
            v1 = 0;
        }
        if (*(s32 *)(self + 40) >= 100) {
            fn_009452ca(*(s32 *)(self + 36));
            *(s32 *)(self + 36) = v1;
            *(s32 *)(self + 40) = v1;
        }
        *(s32 *)(self + 44) = v1;
    }
    return 1;
}
