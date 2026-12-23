#include "match.h"
#include "classes.h"
void before() {}
struct Held8t11 { u8 gap[0x8]; Date date; u8 rest[0x1]; Held8t11() {} ~Held8t11() {} };

extern "C" u8 g_00ad9c6c[];
extern "C" u8 g_00ae233c[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae2c90[];
void fn_00547af0(s32, s32, s32);
s32 fn_00600a50(s32, s32, u8, s32, s32);
s32 fn_0090cfc0(s32);
struct T {
    Date fn_00417c10(s32);
    s8 fn_00418f60(s32, s32);
    Date fn_0054c5b0(s32);
    void fn_0056a100(s32, s32, s32, s32);
    void fn_0056a3b0(s32, s32, s32, s32, s32);
    void fn_0068d0d0(s32, s16);
};

void T::fn_0056a100(s32 a1, s32 a2, s32 a3, s32 a4)
{
    s32 self = (s32)this;
    s32 local_100008;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    *&local_100008 = self;
    Held8t11 o_frame_18;
    if (a1 != 0 && *(s32 *)(a1 + 97) != 0 && *(s32 *)a1 < *(s32 *)g_00ae2364 && *(s8 *)(*(s32 *)a1 + *(s32 *)(self + 4)) == 0 && ((T *)*(s32 *)g_00ad9c6c)->fn_00418f60(a1, 0) == 0 && *(s8 *)(*(s32 *)(self + 4) + *(s32 *)a1) == 0 && *(s8 *)g_00ae233c != 0) {
        *(s8 *)(*(s32 *)(self + 4) + *(s32 *)a1) = 1;
        v6 = *(s32 *)(a1 + 97);
        *(s16 *)(v6 + 11) = (s32)((1.0 - (float)fn_0090cfc0(21) * 0.01) * (double)*(s16 *)(v6 + 11));
        v5 = *(s32 *)(a1 + 97);
        *(s16 *)(v5 + 9) = (s32)((1.0 - (float)fn_0090cfc0(21) * 0.01) * (double)*(s16 *)(v5 + 9));
        v4 = *(s32 *)(a1 + 97);
        *(s16 *)(v4 + 13) = (s32)((1.0 - (float)fn_0090cfc0(21) * 0.01) * (double)*(s16 *)(v4 + 13));
        if (*(s32 *)(a1 + 57) != 0) {
            fn_00547af0(a1, *(s32 *)(*(s32 *)(a1 + 57) + 207), 1);
            if (fn_00600a50(*(s32 *)(a1 + 57), 1, 1, 0, 0) == 0) {
                fn_00547af0(*(s32 *)(*(s32 *)(a1 + 57) + 207), a1, 1);
            }
            if ((s8)a4 == 0) {
                v2 = 0;
                do {
                    v3 = *(s32 *)(*(s32 *)(a1 + 57) + v2 + 215);
                    if (v3 != 0 && v3 != a1 && fn_0090cfc0(*(s8 *)(v3 + 89)) > 5 && fn_0090cfc0(*(s8 *)(v3 + 91)) == 0) {
                        fn_00547af0(v3, a1, 1);
                    }
                    v2 = v2 + 4;
                } while (v2 < 200);
                self = *&local_100008;
            }
            fn_00547af0(*(s32 *)(*(s32 *)(a1 + 57) + 191), a1, 1);
        }
        *(s32 *)&o_frame_18 = *(s32 *)a1;
        *(s32 *)((u8 *)&o_frame_18 + 4) = *(s32 *)a2;
        ((T *)(u32)((u8 *)&o_frame_18 + 8))->fn_00417c10((u32)g_00ae2c90);
        ((T *)(u32)((u8 *)&o_frame_18 + 8))->fn_00417c10((u32)&(((T *)(u32)((u8 *)&o_frame_18 + 8))->fn_0054c5b0(fn_0090cfc0(20) + 2)));
        if ((s8)a4 != 0) {
            v1 = fn_0090cfc0(10);
            *(s8 *)((u8 *)&o_frame_18 + 16) = 0;
            if (v1 == 0) {
                goto L23_l;
            }
        }
        *(s8 *)((u8 *)&o_frame_18 + 16) = a4;
    L23_l:;
        ;
        ((T *)*(s32 *)self)->fn_0068d0d0((u32)(u8 *)&o_frame_18, 17);
        if (a2 == 0) {
            a2 = *(s32 *)(a1 + 57);
        }
        ((T *)self)->fn_0056a3b0(a1, a2, 0, a3, a4);
    }
}
