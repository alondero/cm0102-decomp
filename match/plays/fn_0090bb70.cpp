#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00ad4134[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s8 *strcpy(s8 *, s8 *);
extern "C" u32 strlen(s8 *);

void fn_0090bb70(s32 a1)
{
    u8 whole_frame[512];


    s32 v1;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00ad4134, a1, a1, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 399);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    v1 = strlen((s8 *)a1);
    switch (v1 + 1) {
    default:
        do {
            if (*(u8 *)a1 >= 32) {
                if (v1 != 0) {
                    do {
                        if (*(u8 *)(a1 + v1 - 1) >= 32) {
                            break;
                        }
                        *(s8 *)(a1 + v1 - 1) = 0;
                        v1 = v1 - 1;
                    } while (v1 != 0);
                }
                return;
            }
            strcpy((s8 *)a1, (s8 *)(a1 + 1));
            v1 = v1 - 1;
        } while (v1 != 0);
        return;
    case 1:
        break;
    }
}
