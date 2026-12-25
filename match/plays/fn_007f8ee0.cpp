#include "match.h"

extern "C" u8 g_00b74c26[];
extern "C" s16 g_00b77c7a;
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" s32 fn_00946464(s32, s32, s32, s32, s32);
void fn_007fc270();
struct T {
    void fn_00417c10(s32, s32);
    void fn_0054a110();
    void fn_007f8ee0(s32, s32);
};

void T::fn_007f8ee0(s32 a1, s32 a2)
{
    u8 whole_frame[32];
    s32 self = (s32)this;



    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    ((T *)(u32)(*(u8 (*)[12])(whole_frame + 20)))->fn_0054a110();
    if (a2 == 0) {
        v8 = *(s32 *)((u32)g_00b74c26 + g_00b77c7a * 768);
        if (v8 != 0) {
            a2 = *(s32 *)(v8 + 57);
            if (a2 == 0) {
                return;
            }
        } else {
            return;
        }
    }
    if (a1 != 0) {
        *(s32 *)((*(u8 (*)[8])(whole_frame + 12)) + 4) = *(s32 *)a1;
        if (a2 != 0) {
            *(s32 *)(*(u8 (*)[8])(whole_frame + 12)) = *(s32 *)a2;
        } else {
            *(s32 *)(*(u8 (*)[8])(whole_frame + 12)) = -1;
        }
        v3 = fn_00946464((u32)(*(u8 (*)[8])(whole_frame + 12)), *(s32 *)(self + 92), *(s32 *)(self + 100), 17, (u32)fn_007fc270);
        if (v3 != 0) {
            v2 = (u32)(v3 - *(s32 *)(self + 92)) / 17;
            if (v2 < *(s32 *)(self + 100) - 1) {
                v5 = v2 * 17;
                do {
                    v4 = *(s32 *)(self + 92);
                    v7 = v5 + v4 + 25;
                    *(s32 *)(v5 + v4) = *(s32 *)(v5 + v4 + 17);
                    v6 = v5 + v4 + 8;
                    *(s32 *)(v5 + v4 + 4) = *(s32 *)(v5 + v4 + 21);
                    ((T *)v6)->fn_00417c10((u32)(*(u8 (*)[8])(whole_frame + 4)), v7);
                    v2 = v2 + 1;
                    *(s8 *)(v5 + v4 + 16) = *(s8 *)(v5 + v4 + 33);
                    v5 = v5 + 17;
                } while (v2 < *(s32 *)(self + 100) - 1);
            }
            v1 = *(s32 *)(self + 100) -= 1;
            if (v1 != 0) {
                fn_00945333(*(s32 *)(self + 92), v1, 17, (u32)fn_007fc270);
            }
        }
    }
}
