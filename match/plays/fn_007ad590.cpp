#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" s32 g_009cf2dc;
extern "C" s32 g_009cf2e4;
extern "C" s32 g_009cf3e4;
extern "C" s32 g_009cf424;
extern "C" s32 g_009cf510;
extern "C" s32 g_009d0120;
extern "C" s32 g_009d0124;
extern "C" s32 g_009d0128;
extern "C" s32 g_009d0134;
extern "C" s32 g_009d01a0;
extern "C" u8 g_00a6bf9c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00de1f54;
extern "C" s32 abs(s32);
s8 fn_0053c590(s32, s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090cfc0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s32 fn_0068d1b0();
    u32 fn_007ad590(s32);
    s32 fn_008ce990(s32, s32, s32, s32);
};

u32 T::fn_007ad590(s32 a1)
{
    u8 whole_frame[520];
    s32 self = (s32)this;



    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s16 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    v6 = *(s32 *)*(s32 *)(a1 + 26);
    v7 = 0;
    v8 = -0x61a8;
    if (v6 == g_009cf510 || v6 == g_009cf2dc || v6 == g_009cf3e4 && fn_0090cfc0(5) < 2) {
        v6 = g_009cf2e4;
    }
    v12 = *(s32 *)(*(s32 *)self + v6 * 4);
    if (v12 != 0 && *(s16 *)v12 != 0) {
        *(s32 *)(v12 + 10) = *(s32 *)(v12 + 2);
        v4 = *(s32 *)(*(s32 *)self + v6 * 4);
        v5 = v6;
        if (*(s16 *)v4 > 0) {
            v1 = 0;
            do {
                v3 = ((T *)v4)->fn_0068d1b0();
                if (v3 == 0) {
                    {
                        u8 file_name[256];
                        u8 file_type[256];
                        fn_00944cff((u32)g_00a6bf9c, 0, 0, (s32)file_name, (s32)file_type);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x19e9);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        *(s32 *)g_00b67a34 = 0;
                    }
                    goto L24_l;
                }
                v11 = *(s32 *)(a1 + 30);
                v2 = *(s32 *)g_00ae23b4 + *(s32 *)v3 * 581;
                if (v11 != 0 && *(s32 *)v11 == g_009cf424) {
                    v10 = *(s32 *)v2;
                    if (v10 != g_009d0120 && v10 != g_009d0134 && v10 != g_009d0128 && v10 != g_009d01a0 && v10 != g_009d0124) {
                        goto L21_l;
                    }
                }
                if (((T *)g_00de1f54)->fn_008ce990(a1, v2, (u32)&(*(s16 *)(whole_frame + 6)), 0) != 0 && fn_0053c590(v2, 0, 0) < 50) {
                    v9 = fn_0090cfc0((s16)(*(s16 *)(v2 + 128) - abs(*(s16 *)(*(s32 *)(a1 + 97) + 11) - *(s16 *)(v2 + 128)) - abs(*(s16 *)(*(s32 *)(a1 + 97) + 7) * 50 - *(s16 *)(v2 + 128)) - abs(*(s16 *)(*(s32 *)(a1 + 97) + 5) * 50 - *(s16 *)(v2 + 128)) + 0x1388));
                    if ((s16)v9 > (s16)v8) {
                        v1 = v2;
                        v8 = v9;
                    }
                    v5 = v6;
                }
            L21_l:;
                ;
                v7 = v7 + 1;
                v4 = *(s32 *)(*(s32 *)self + v5 * 4);
            } while (v7 < *(s16 *)v4);
        } else {
            v1 = 0;
        }
        return v1;
    }
L24_l:;
    ;
    return 0;
}
