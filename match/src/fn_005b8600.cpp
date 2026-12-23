#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0098ec59[];
extern "C" u8 g_0098f928[];
extern "C" u8 g_009cc3dc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090c140(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_00945a09(s32);
extern "C" s32 fn_00945b00(s32, s32);
extern "C" s32 fn_00945bfe(s32, s32, s32, s32);
extern "C" u32 strlen(s8 *);

u32 fn_005b8600(s32 a1, s32 a2, s32 a3, s32 a4)
{
    s32 local_204;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    u32 v2;
    s32 v3;
    s8 v4;
    s32 v5;
    s32 v6;
    if (a1 == 0 || a2 == 0 || a3 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009cc3dc, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x101b);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        *(s8 *)a2 = 0;
        *(s8 *)a3 = 0;
        v1 = fn_00945b00(a1, (u32)g_0098f928);
        if (v1 != 0) {
            v6 = fn_0090c140(v1) != -0xe00000f;
            if (fn_00945bfe((u32)&local_204, 4, 1, v1) == 1) {
                if (v6 == 0) {
                    *&local_204 = (*(u32 *)&local_204 & 0xff0000 | *(u32 *)&local_204 >> 16) >> 8 | (*(u32 *)&local_204 & 0xff00 | *(u32 *)&local_204 * 0x10000) * 256;
                }
                v5 = *&local_204;
                if (a4 != 0) {
                    *&local_204 = v5 - 0x75bcd15;
                }
                if (*&local_204 >= (s32)(u32)g_0098ec59 && fn_00945bfe(a2, 50, 1, v1) == 1) {
                    v2 = 0;
                    if (strlen((s8 *)a2) != 0) {
                        do {
                            v4 = *(s8 *)(v2 + a2);
                            if (v4 != -1) {
                                v3 = (u8)~v4;
                            } else {
                                v3 = 255;
                            }
                            *(s8 *)(v2 + a2) = v3;
                            v2 = v2 + 1;
                        } while (v2 < strlen((s8 *)a2));
                    }
                    if (fn_00945bfe(a3, 200, 1, v1) == 1) {
                        fn_00945a09(v1);
                        return 1;
                    }
                }
            }
            fn_00945a09(v1);
            return 0;
        }
    }
    return 0;
}
