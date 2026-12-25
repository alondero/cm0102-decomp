#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" s32 g_009cf62c;
extern "C" s32 g_009cf630;
extern "C" s32 g_009cf634;
extern "C" s32 g_009cf638;
extern "C" s32 g_009cf7b8;
extern "C" u8 g_00a82844[];
extern "C" u8 g_00ae2350[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" s32 g_00ae23d0;
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
void fn_0053fd40();
void fn_0053fe50();
struct T {
    void fn_00850530();
};

void T::fn_00850530()
{
    u8 whole_frame[832];
    s32 self = (s32)this;




    s32 v1;
    s32 v2;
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
    v3 = g_00ae23d0;
    v6 = g_009cf62c * 107 + v3;
    v5 = g_009cf630 * 107 + v3;
    v8 = 0;
    v2 = g_009cf634 * 107 + v3;
    v10 = 0;
    v7 = g_009cf638 * 107 + v3;
    v11 = *(s32 *)g_00ae23b4;
    v9 = *(s32 *)g_00ae235c - *(s32 *)g_00ae2350 * 2;
    if (v9 > 0) {
        do {
            v12 = *(s32 *)(v11 + 87);
            if (v12 != 0 && *(s32 *)v12 == g_009cf7b8) {
                *(s32 *)((u32)(*(u8 (*)[80])(whole_frame + 0)) + v8 * 4) = v11;
                v8 = v8 + 1;
                if (v8 == 80) {
                    goto L7_l;
                }
            }
            v10 = v10 + 1;
            v11 = v11 + 581;
        } while (v10 < v9);
        if (v8 != 80) {
            goto L6_l;
        }
    L7_l:;
        ;
        fn_00945333((u32)(*(u8 (*)[80])(whole_frame + 0)), 80, 4, (u32)fn_0053fd40);
        fn_00945333((u32)(*(u8 (*)[240])(whole_frame + 80)), 60, 4, (u32)fn_0053fe50);
        v1 = 0;
        v4 = (u32)(*(u8 (*)[80])(whole_frame + 0));
        do {
            if (v1 < 20) {
                *(s32 *)(*(s32 *)v4 + 96) = v7;
            } else if (v1 < 40) {
                *(s32 *)(*(s32 *)v4 + 96) = v6;
            } else if (v1 < 60) {
                *(s32 *)(*(s32 *)v4 + 96) = v5;
            } else if (v1 < 80) {
                *(s32 *)(*(s32 *)v4 + 96) = v2;
            }
            v1 = v1 + 1;
            v4 = v4 + 4;
        } while (v1 < 80);
        return;
    }
L6_l:;
    ;
    {
        u8 file_name[256];
        u8 file_type[256];
        fn_00944cff((u32)g_00a82844, 0, 0, (s32)file_name, (s32)file_type);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1015);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
    }
}
