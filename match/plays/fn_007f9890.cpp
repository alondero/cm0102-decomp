#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a7b094[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
void fn_007fc2a0();
struct T {
    s32 fn_0068d1b0();
    void fn_007f9890(s32);
    void fn_007f9a60(s32, s32);
};

void T::fn_007f9890(s32 a1)
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s32 v1;
    s16 v2;
    s32 v3;
    s32 v4;
    s8 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    v2 = *(s16 *)a1;
    if (v2 != 0) {
        v1 = fn_00944e46(v2 * 103);
        if (v1 == 0 && v2 != 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_00a7b094, v1, v1, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 2013);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v1);
                *(s32 *)g_00b67a34 = v1;
            }
            return;
        }
        *(s32 *)(a1 + 10) = *(s32 *)(a1 + 2);
        v13 = ((T *)a1)->fn_0068d1b0();
        if (v13 != 0) {
            v14 = v1;
            while (1) {
                v15 = v14 + 103;
                memcpy((s32 *)v14, (s32 *)v13, 103);
                v13 = ((T *)a1)->fn_0068d1b0();
                if (v13 == 0) {
                    break;
                }
                v14 = v15;
            }
        }
        fn_00945333(v1, v2, 103, (u32)fn_007fc2a0);
        v3 = 0;
        if (v2 > 0) {
            do {
                v9 = v3 + v1;
                v5 = 1;
                v8 = v3 * 102 + v9;
                v12 = *(s32 *)g_00ae23b4 + *(s32 *)(v8 + 80) * 581;
                v7 = *(s32 *)g_00ae23bc + *(s32 *)(v8 + 43) * 110;
                v6 = v3 + 1;
                v5 = 1;
                v4 = v3;
                if (v6 < v2) {
                    v11 = *(s32 *)v12;
                    v10 = v6 * 103 + v1 + 43;
                    v4 = v3;
                    do {
                        if (*(s32 *)(v10 + 37) != v11 || *(s32 *)v10 != *(s32 *)v7) {
                            break;
                        }
                        v10 = v10 + 103;
                        v5 = v5 + 1;
                        v6 = v6 + 1;
                        v4 = v4 + 1;
                    } while (v6 < v2);
                }
                ((T *)self)->fn_007f9a60(v3 * 103 + v1, v5);
                v3 = v4 + 1;
            } while (v3 < v2);
        }
        fn_009452ca(v1);
    }
}
