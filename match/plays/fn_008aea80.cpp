#include "match.h"

struct Words3 {
    u32 at[3];
};
s32 __stdcall fn_00944c2e(s32, s32);
void __stdcall fn_00944c3a(s32);
s16 __stdcall fn_00944c64(s32);
s32 __stdcall fn_00944c76(s32, s32, s32);
void __stdcall fn_00944c7c(s32, s32, s32);
s32 __stdcall fn_00944c88(s32, s32, s32, s32, s32);
s32 __stdcall fn_00944c8e(s32, s32, s32);
struct T {
    u32 fn_008aea80(s32);
    void fn_008aee20(s32, s32);
    s32 fn_008af290();
};

u32 T::fn_008aea80(s32 a1)
{
    u8 whole_frame[32];
    s32 self = (s32)this;





    s32 v1;
    s16 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    v2 = 0;
    v11 = *(s32 *)(self + 1206);
    *&(*(s32 *)(whole_frame + 4)) = 1;
    if (v11 == 0) {
        if (fn_00944c2e(257, self + 808) == 0) {
            *(s32 *)(self + 1206) = 1;
            if (((T *)self)->fn_008af290() != 0) {
                goto L4_l;
            }
        }
        return 0;
    }
L4_l:;
    ;
    v9 = self + 648;
    v8 = 20;
    do {
        v10 = *(s32 *)v9;
        if (v10 != -1) {
            fn_00944c3a(v10);
            *(s32 *)v9 = -1;
        }
        v9 = v9 + 4;
        v8 = v8 - 1;
    } while (v8 != 0);
    v7 = self + 6;
    ((T *)self)->fn_008aee20(self + 8, v7);
    v1 = 0;
    if (*(s16 *)v7 > 0) {
        v1 = 0;
        do {
            v6 = fn_00944c8e(2, 2, 17);
            *(s32 *)(self + v2 * 4 + 648) = v6;
            if (v6 != -1) {
                if (fn_00944c88(v6, 0xffff, 32, (u32)&(*(s32 *)(whole_frame + 4)), 4) == -1) {
                    fn_00944c3a(*(s32 *)(self + v2 * 4 + 648));
                } else {
                    v5 = *(s32 *)(self + v2 * 4 + 648);
                    *&(*(s32 *)(whole_frame + 12)) = 1;
                    fn_00944c7c(v5, -0x7ffb9982, (u32)&(*(s32 *)(whole_frame + 12)));
                    v4 = *(s32 *)(self + v2 * 4 + 648);
                    *(s16 *)&(*(s32 *)(whole_frame + 0)) = 1;
                    *(s16 *)((u8 *)&(*(s32 *)(whole_frame + 0)) + 2) = 0;
                    fn_00944c88(v4, 0xffff, 128, (u32)&(*(s32 *)(whole_frame + 0)), 4);
                    fn_00944c88(*(s32 *)(self + v2 * 4 + 648), 0xffff, 1, (u32)&(*(s32 *)(whole_frame + 4)), 4);
                    v3 = v2 * 32;
                    *&(*(s32 *)(whole_frame + 16)) = *(s32 *)(v3 + self + 8);
                    *(s16 *)&(*(s32 *)(whole_frame + 16)) = 2;
                    *(Words3 *)(*(u8 (*)[12])(whole_frame + 20)) = *(Words3 *)(v3 + self + 12);
                    *(s16 *)((u8 *)&(*(s32 *)(whole_frame + 16)) + 2) = fn_00944c64(a1);
                    if (fn_00944c76(*(s32 *)(self + v2 * 4 + 648), (u32)&(*(s32 *)(whole_frame + 16)), 16) == -1) {
                        fn_00944c3a(*(s32 *)(self + v2 * 4 + 648));
                        fn_00944c3a(*(s32 *)(self + v2 * 4 + 648));
                    } else {
                        v1 = 1;
                        goto L19_l;
                    }
                }
                *(s32 *)(self + v2 * 4 + 648) = -1;
            }
        L19_l:;
            ;
            v2 = v2 + 1;
        } while (v2 < *(s16 *)(self + 6));
    }
    return v1;
}
