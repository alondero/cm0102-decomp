#include "match.h"

extern "C" u8 g_00a695e4[];
extern "C" u8 g_00a8c6fc[];
void __stdcall fn_00944c3a(s32);
s16 __stdcall fn_00944c64(s32);
s32 __stdcall fn_00944c70(s32, s32);
s32 __stdcall fn_00944c76(s32, s32, s32);
s32 __stdcall fn_00944c7c(s32, s32, s32);
s32 __stdcall fn_00944c82(s32, s32, s32);
s32 __stdcall fn_00944c88(s32, s32, s32, s32, s32);
s32 __stdcall fn_00944c8e(s32, s32, s32);
extern "C" void fn_00946fd8(s32, s32, ...);
struct T {
    u32 fn_008af290();
};

u32 T::fn_008af290()
{
    u8 whole_frame[48];
    s32 self = (s32)this;








    s32 v1;
    s32 v2;
    *&(*(s32 *)(whole_frame + 4)) = 1;
    if (*(s32 *)(self + 1206) != 0) {
        v2 = fn_00944c8e(2, 1, 0);
        if (v2 != -1) {
            if (fn_00944c88(v2, 0xffff, 4, (u32)&(*(s32 *)(whole_frame + 4)), 4) == -1) {
                fn_00944c3a(v2);
                return 0;
            }
            *&(*(s32 *)(whole_frame + 12)) = 1;
            if (fn_00944c7c(v2, -0x7ffb9982, (u32)&(*(s32 *)(whole_frame + 12))) == -1) {
                fn_00944c3a(v2);
                return 0;
            }
            *(s16 *)&(*(s32 *)(whole_frame + 8)) = 0;
            *(s16 *)((u8 *)&(*(s32 *)(whole_frame + 8)) + 2) = 0;
            if (fn_00944c88(v2, 0xffff, 128, (u32)&(*(s32 *)(whole_frame + 8)), 4) == -1) {
                fn_00944c3a(v2);
                return 0;
            }
            fn_00944c88(v2, 0xffff, 8, (u32)&(*(s32 *)(whole_frame + 4)), 4);
            fn_00944c88(v2, 0xffff, 1, (u32)&(*(s32 *)(whole_frame + 4)), 4);
            *&(*(s32 *)(whole_frame + 4)) = 0x3a98;
            fn_00944c88(v2, 0xffff, 0x1001, (u32)&(*(s32 *)(whole_frame + 4)), 4);
            fn_00944c88(v2, 0xffff, 0x1002, (u32)&(*(s32 *)(whole_frame + 4)), 4);
            fn_00946fd8((u32)g_00a8c6fc, (u32)g_00a695e4, (u32)&(*(s32 *)(whole_frame + 16)), (u32)&(*(s32 *)(whole_frame + 20)), (u32)&(*(s32 *)(whole_frame + 24)), (u32)&(*(s32 *)(whole_frame + 28)));
            *(s8 *)((*(u8 (*)[16])(whole_frame + 32)) + 4) = *(s8 *)&(*(s32 *)(whole_frame + 16));
            *(s8 *)((*(u8 (*)[16])(whole_frame + 32)) + 5) = *(s8 *)&(*(s32 *)(whole_frame + 20));
            *(s8 *)((*(u8 (*)[16])(whole_frame + 32)) + 6) = *(s8 *)&(*(s32 *)(whole_frame + 24));
            *(s8 *)((*(u8 (*)[16])(whole_frame + 32)) + 7) = *(s8 *)&(*(s32 *)(whole_frame + 28));
            *(s16 *)(*(u8 (*)[16])(whole_frame + 32)) = 2;
            *(s16 *)((*(u8 (*)[16])(whole_frame + 32)) + 2) = fn_00944c64(0x1a0b);
            if (fn_00944c76(v2, (u32)(*(u8 (*)[16])(whole_frame + 32)), 16) == -1) {
                fn_00944c3a(v2);
                return 0;
            }
            if (fn_00944c70(v2, *(s16 *)(self + 4)) == -1) {
                fn_00944c3a(v2);
                return 0;
            }
            v1 = fn_00944c8e(2, 1, 0);
            if (v1 == -1) {
                fn_00944c3a(v2);
                return 0;
            }
            if (fn_00944c88(v1, 0xffff, 4, (u32)&(*(s32 *)(whole_frame + 4)), 4) != -1) {
                fn_00946fd8((u32)g_00a8c6fc, (u32)g_00a695e4, (u32)&(*(s32 *)(whole_frame + 28)), (u32)&(*(s32 *)(whole_frame + 24)), (u32)&(*(s32 *)(whole_frame + 20)), (u32)&(*(s32 *)(whole_frame + 16)));
                *(s8 *)((*(u8 (*)[16])(whole_frame + 32)) + 4) = *(s8 *)&(*(s32 *)(whole_frame + 28));
                *(s8 *)((*(u8 (*)[16])(whole_frame + 32)) + 5) = *(s8 *)&(*(s32 *)(whole_frame + 24));
                *(s8 *)((*(u8 (*)[16])(whole_frame + 32)) + 6) = *(s8 *)&(*(s32 *)(whole_frame + 20));
                *(s8 *)((*(u8 (*)[16])(whole_frame + 32)) + 7) = *(s8 *)&(*(s32 *)(whole_frame + 16));
                *(s16 *)(*(u8 (*)[16])(whole_frame + 32)) = 2;
                *(s16 *)((*(u8 (*)[16])(whole_frame + 32)) + 2) = fn_00944c64(0x1a0b);
                if (fn_00944c82(v1, (u32)(*(u8 (*)[16])(whole_frame + 32)), 16) != -1) {
                    fn_00944c3a(v2);
                    fn_00944c3a(v1);
                    return 1;
                }
            }
            fn_00944c3a(v2);
            fn_00944c3a(v1);
        }
    }
    return 0;
}
