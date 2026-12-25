#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00ad439c[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s32 fn_0053ca90(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_00600a50(s32, s32, s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    void fn_0068d0d0(s32, s32);
    s32 fn_0068d1b0();
    void fn_0090d2f0(s32, s32, s8);
    void fn_0090d6b0(s32);
    void fn_0090dae0(s32, s32, s32, s32, s32);
    void fn_0090e760(s32, s32, s32, s32, s32);
};

void T::fn_0090d2f0(s32 a1, s32 a2, s8 a3)
{
    u8 whole_frame[528];
    s32 self = (s32)this;





    s32 v1;
    s8 v2;
    s8 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    v7 = self + 92;
    *(s32 *)(v7 + 10) = *(s32 *)(self + 94);
    v8 = ((T *)v7)->fn_0068d1b0();
    if (v8 != 0) {
        do {
            if (a1 == *(s32 *)v8) {
                return;
            }
            v8 = ((T *)v7)->fn_0068d1b0();
        } while (v8 != 0);
    }
    if ((s16)a2 == -1) {
        if (fn_00600a50(*(s32 *)(a1 + 28), 0, 1, 0, 0) != 0) {
            v1 = fn_0053ca90(*(s32 *)(a1 + 28));
        } else if (fn_00600a50(*(s32 *)(a1 + 32), 0, 1, 0, 0) != 0) {
            v1 = fn_0053ca90(*(s32 *)(a1 + 32));
        } else {
            a2 = -2;
            goto L12_l;
        }
        *(s16 *)&a2 = *(s16 *)g_00ae2364 - *(s16 *)v1;
        a2 = a2 - 1;
    }
L12_l:;
    ;
    ((T *)self)->fn_0090e760(a2, 1, 1, (u32)&(*(s32 *)(whole_frame + 0)), (u32)&(*(s32 *)(whole_frame + 4)));
    ((T *)self)->fn_0090dae0(*(s32 *)(a1 + 28), *&(*(s32 *)(whole_frame + 0)), *&(*(s32 *)(whole_frame + 4)), a1, *(s8 *)(a1 + 64) == 0);
    ((T *)self)->fn_0090e760(a2, 1, 0, (u32)&(*(s32 *)(whole_frame + 0)), (u32)&(*(s32 *)(whole_frame + 4)));
    ((T *)self)->fn_0090dae0(*(s32 *)(a1 + 32), *&(*(s32 *)(whole_frame + 0)), *&(*(s32 *)(whole_frame + 4)), a1, *(s8 *)(a1 + 65) == 0);
    *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = a1;
    *(s16 *)((*(u8 (*)[8])(whole_frame + 8)) + 4) = a2;
    ((T *)v7)->fn_0068d0d0((u32)(*(u8 (*)[8])(whole_frame + 8)), 6);
    v3 = 0;
    v2 = 0;
    if (a3 == 0) {
        v5 = *(s32 *)(a1 + 32) + 215;
        v6 = *(s32 *)(a1 + 28) + 215;
        v4 = 50;
        do {
            if (*(s32 *)v6 != 0) {
                v3 = v3 + 1;
            }
            if (*(s32 *)v5 != 0) {
                v2 = v2 + 1;
            }
            v6 = v6 + 4;
            v5 = v5 + 4;
            v4 = v4 - 1;
        } while (v4 != 0);
        if (v3 < 15 || v2 < 15) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_00ad439c, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 195);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            ((T *)self)->fn_0090d6b0(a1);
            ((T *)self)->fn_0090d2f0(a1, a2, 1);
        }
    }
}
