#include "match.h"

struct Words2 {
    u32 at[2];
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cd0a0[];
extern "C" u8 g_009cd188[];
extern "C" u8 g_009cd1d4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s32 fn_0054c5b0(s32, s32);
    s32 fn_005c6b70(s32, s32, s32);
    u32 fn_005ca290(s32, s32, s32, s16);
};

u32 T::fn_005ca290(s32 a1, s32 a2, s32 a3, s16 a4)
{
    u8 whole_frame[528];
    s32 self = (s32)this;




    s32 v1;
    if (a3 != 0 && a4 < 100) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009cd0a0, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x1575);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        if (a2 != 0) {
            v1 = a2 + 4;
            *(Words2 *)(*(u8 (*)[8])(whole_frame + 0)) = *(Words2 *)((T *)(u32)g_00ae2c90)->fn_0054c5b0((u32)(*(u8 (*)[8])(whole_frame + 8)), 2);
            if (date_later((u32)(*(u8 (*)[8])(whole_frame + 0)), v1) == 0) {
                if (((T *)self)->fn_005c6b70(v1, a1, *(s8 *)(a2 + 12)) == 0) {
                    if (a3 != 0) {
                        fn_0066f4e0(a3, (u32)g_009cd188, *(s8 *)(a1 + 82), *(s8 *)(a1 + 82), a1 + 56);
                    }
                    return 0;
                }
                goto L3_l;
            }
        }
        if (a3 != 0) {
            fn_0066f4e0(a3, (u32)g_009cd1d4);
        }
        return 0;
    }
L3_l:;
    ;
    return 1;
}
