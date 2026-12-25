#include "match.h"

s32 __stdcall fn_00944c2e(s32, s32);
void __stdcall fn_00944c3a(s32);
s16 __stdcall fn_00944c64(s32);
void __stdcall fn_00944c7c(s32, s32, s32);
s32 __stdcall fn_00944c82(s32, s32, s32);
s32 __stdcall fn_00944c88(s32, s32, s32, s32, s32);
s32 __stdcall fn_00944c8e(s32, s32, s32);
struct T {
    u32 fn_008ae640(s32, s32);
    s32 fn_008af290();
};

u32 T::fn_008ae640(s32 a1, s32 a2)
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
    s16 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s16 v13;
    v3 = -1;
    v1 = *(s32 *)self;
    *&(*(s32 *)(whole_frame + 4)) = 1;
    if (v1 != 0) {
        if (*(s32 *)(self + 1206) == 0) {
            v1 = fn_00944c2e(257, self + 808);
            if (v1 == 0) {
                *(s32 *)(self + 1206) = 1;
                v1 = ((T *)self)->fn_008af290();
                if (v1 == 0) {
                    goto L17_l;
                }
            } else {
                goto L17_l;
            }
        }
        v13 = *(s16 *)(self + 4);
        if (v13 > 0) {
            v1 = 0;
            do {
                v2 = v3;
                if ((s16)v3 != -1) {
                    goto L10_l;
                }
                if (*(s32 *)(*(s32 *)self + (s16)v1 * 4) == -1) {
                    v3 = v1;
                }
                v2 = v3;
                v1 = v1 + 1;
            } while ((s16)v1 < v13);
            if ((s16)v3 == -1) {
                goto L17_l;
            }
        L10_l:;
            ;
            *(s32 *)(*(s32 *)self + v2 * 4) = fn_00944c8e(2, 1, 0);
            v11 = *(s32 *)self;
            v10 = *(s32 *)(v11 + v2 * 4);
            v12 = v11 + v2 * 4;
            if (v10 == -1) {
                *(s32 *)v12 = v10;
                return (u16)(v10 | v10);
            }
            v9 = fn_00944c88(v10, 0xffff, 4, (u32)&(*(s32 *)(whole_frame + 4)), 4);
            if (v9 == -1) {
                *(s32 *)(*(s32 *)self + v2 * 4) = v9;
                return (u16)(v9 | v9);
            }
            *(s16 *)(*(u8 (*)[16])(whole_frame + 16)) = 2;
            *(s32 *)((*(u8 (*)[16])(whole_frame + 16)) + 4) = *(s32 *)(a2 + 4);
            v8 = fn_00944c64(a1);
            v7 = *(s32 *)self;
            *(s16 *)((*(u8 (*)[16])(whole_frame + 16)) + 2) = v8;
            if (fn_00944c82(*(s32 *)(v7 + v2 * 4), (u32)(*(u8 (*)[16])(whole_frame + 16)), 16) != -1) {
                v6 = *(s32 *)self;
                *&(*(s32 *)(whole_frame + 12)) = 1;
                fn_00944c7c(*(s32 *)(v6 + v2 * 4), -0x7ffb9982, (u32)&(*(s32 *)(whole_frame + 12)));
                v5 = *(s32 *)self;
                *(s16 *)&(*(s32 *)(whole_frame + 8)) = 0;
                *(s16 *)((u8 *)&(*(s32 *)(whole_frame + 8)) + 2) = 0;
                fn_00944c88(*(s32 *)(v5 + v2 * 4), 0xffff, 128, (u32)&(*(s32 *)(whole_frame + 8)), 4);
                fn_00944c88(*(s32 *)(*(s32 *)self + v2 * 4), 0xffff, 8, (u32)&(*(s32 *)(whole_frame + 4)), 4);
                fn_00944c88(*(s32 *)(*(s32 *)self + v2 * 4), 0xffff, 1, (u32)&(*(s32 *)(whole_frame + 4)), 4);
                v4 = *(s32 *)self;
                *&(*(s32 *)(whole_frame + 4)) = 0x3a98;
                fn_00944c88(*(s32 *)(v4 + v2 * 4), 0xffff, 0x1001, (u32)&(*(s32 *)(whole_frame + 4)), 4);
                fn_00944c88(*(s32 *)(*(s32 *)self + v2 * 4), 0xffff, 0x1002, (u32)&(*(s32 *)(whole_frame + 4)), 4);
                return (u16)v2;
            }
            fn_00944c3a(v2);
            v1 = *(s32 *)self;
            *(s32 *)(v1 + v2 * 4) = -1;
        } else {
            v1 = 0;
        }
    }
L17_l:;
    ;
    return 0xffff;
}
