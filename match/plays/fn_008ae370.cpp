#include "match.h"

struct Words3 {
    u32 at[3];
};
s32 __stdcall fn_00944c2e(s32, s32);
void __stdcall fn_00944c3a(s32);
s16 __stdcall fn_00944c64(s32);
s32 __stdcall fn_00944c70(s32, s32);
s32 __stdcall fn_00944c76(s32, s32, s32);
s32 __stdcall fn_00944c7c(s32, s32, s32);
s32 __stdcall fn_00944c88(s32, s32, s32, s32, s32);
s32 __stdcall fn_00944c8e(s32, s32, s32);
struct T {
    u32 fn_008ae370(s32);
    void fn_008aee20(s32, s32);
    s32 fn_008af290();
};

u32 T::fn_008ae370(s32 a1)
{
    u8 whole_frame[680];
    s32 self = (s32)this;







    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s16 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    v1 = 0;
    *(s32 *)(*(u8 (*)[6])(whole_frame + 0)) = 1;
    if (*(s32 *)self == 0) {
        return 0;
    }
    if (*(s32 *)(self + 1206) == 0) {
        if (fn_00944c2e(257, self + 808) == 0) {
            *(s32 *)(self + 1206) = 1;
            if (((T *)self)->fn_008af290() != 0) {
                goto L6_l;
            }
        }
        return 0;
    }
L6_l:;
    ;
    v13 = self + 728;
    v12 = 20;
    do {
        v14 = *(s32 *)v13;
        if (v14 != -1) {
            fn_00944c3a(v14);
            *(s32 *)v13 = -1;
        }
        v13 = v13 + 4;
        v12 = v12 - 1;
    } while (v12 != 0);
    ((T *)self)->fn_008aee20((u32)(*(u8 (*)[640])(whole_frame + 40)), (u32)(*(u8 (*)[6])(whole_frame + 6)));
    *(s32 *)((*(u8 (*)[6])(whole_frame + 6)) + 2) = 0;
    if (*(s16 *)(*(u8 (*)[6])(whole_frame + 6)) > 0) {
        do {
            v11 = fn_00944c8e(2, 1, 0);
            v3 = *(s16 *)((*(u8 (*)[6])(whole_frame + 6)) + 2);
            *(s32 *)(self + v3 * 4 + 728) = v11;
            if (v11 != -1) {
                if (fn_00944c88(v11, 0xffff, 4, (u32)(*(u8 (*)[6])(whole_frame + 0)), 4) == -1) {
                    fn_00944c3a(*(s32 *)(self + v3 * 4 + 728));
                    *(s32 *)(self + v3 * 4 + 728) = -1;
                } else {
                    v10 = *(s32 *)(self + v3 * 4 + 728);
                    *&(*(s32 *)(whole_frame + 20)) = 1;
                    if (fn_00944c7c(v10, -0x7ffb9982, (u32)&(*(s32 *)(whole_frame + 20))) == -1) {
                        fn_00944c3a(*(s32 *)(self + v3 * 4 + 728));
                        *(s32 *)(self + v3 * 4 + 728) = -1;
                    } else {
                        v9 = *(s32 *)(self + v3 * 4 + 728);
                        *(s16 *)&(*(s32 *)(whole_frame + 12)) = 0;
                        *(s16 *)((u8 *)&(*(s32 *)(whole_frame + 12)) + 2) = 0;
                        if (fn_00944c88(v9, 0xffff, 128, (u32)&(*(s32 *)(whole_frame + 12)), 4) == -1) {
                            fn_00944c3a(*(s32 *)(self + v3 * 4 + 728));
                            *(s32 *)(self + v3 * 4 + 728) = -1;
                        } else {
                            fn_00944c88(*(s32 *)(self + v3 * 4 + 728), 0xffff, 8, (u32)(*(u8 (*)[6])(whole_frame + 0)), 4);
                            fn_00944c88(*(s32 *)(self + v3 * 4 + 728), 0xffff, 1, (u32)(*(u8 (*)[6])(whole_frame + 0)), 4);
                            v8 = *(s32 *)(self + v3 * 4 + 728);
                            *(s32 *)(*(u8 (*)[6])(whole_frame + 0)) = 0x3a98;
                            fn_00944c88(v8, 0xffff, 0x1001, (u32)(*(u8 (*)[6])(whole_frame + 0)), 4);
                            fn_00944c88(*(s32 *)(self + v3 * 4 + 728), 0xffff, 0x1002, (u32)(*(u8 (*)[6])(whole_frame + 0)), 4);
                            v7 = v3 * 32;
                            v6 = (u32)(*(u8 (*)[640])(whole_frame + 40)) + v7;
                            *&(*(s32 *)(whole_frame + 24)) = *(s32 *)((u32)(*(u8 (*)[640])(whole_frame + 40)) + v7);
                            *(s16 *)&(*(s32 *)(whole_frame + 24)) = 2;
                            *(Words3 *)(*(u8 (*)[12])(whole_frame + 28)) = *(Words3 *)(v6 + 4);
                            v5 = fn_00944c64(a1);
                            v4 = *(s32 *)(self + v3 * 4 + 728);
                            *(s16 *)((u8 *)&(*(s32 *)(whole_frame + 24)) + 2) = v5;
                            if (fn_00944c76(v4, (u32)&(*(s32 *)(whole_frame + 24)), 16) == -1) {
                                fn_00944c3a(*(s32 *)(self + v3 * 4 + 728));
                                *(s32 *)(self + v3 * 4 + 728) = -1;
                            } else if (fn_00944c70(*(s32 *)(self + v3 * 4 + 728), *(s16 *)(self + 4)) == -1) {
                                fn_00944c3a(*(s32 *)(self + v3 * 4 + 728));
                                *(s32 *)(self + v3 * 4 + 728) = -1;
                            } else {
                                v1 = 1;
                            }
                        }
                    }
                }
            }
            v2 = *(s32 *)((*(u8 (*)[6])(whole_frame + 6)) + 2) += 1;
        } while ((s16)v2 < *(s16 *)(*(u8 (*)[6])(whole_frame + 6)));
    }
    return v1;
}
