#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a8ccd0[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s32 fn_00540a50(s32, s32, s32);
void fn_00541f90(s32, s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    void fn_008b3410(s32, s32);
};

void T::fn_008b3410(s32 a1, s32 a2)
{
    u8 whole_frame[712];
    s32 self = (s32)this;



    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a8ccd0, a1, a1, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1481);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, a1);
            *(s32 *)g_00b67a34 = a1;
        }
        return;
    }
    v4 = fn_00540a50(a1, 0, 1);
    fn_00541f90(a1, (u32)(*(u8 (*)[200])(whole_frame + 512)), 0);
    v5 = 50;
    v2 = (u32)(*(u8 (*)[200])(whole_frame + 512));
    while (v5 != 0) {
        v1 = *(s32 *)v2;
        if (v1 != 0 && *(s32 *)v1 < *(s32 *)g_00ae2364) {
            if (*(s32 *)(v1 + 97) == 0) {
                {
                    u8 file_name_1[256];
                    u8 file_type_2[256];
                    fn_00944cff((u32)g_00a8ccd0, 0, 0, (s32)file_name_1, (s32)file_type_2);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 1503);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
            } else {
                v3 = *(s32 *)(v1 + 57);
                if (v3 == a1 || v4 != 0 && v4 == v3) {
                    *(s32 *)a2 = v1;
                    *(s8 *)(a2 + 4) = *(s8 *)(*(s32 *)(self + 0x651d) + *(s32 *)*(s32 *)(v1 + 97) * 6);
                    goto L8_l;
                }
            }
        }
        *(s32 *)a2 = 0;
    L8_l:;
        ;
        v2 = v2 + 4;
        a2 = a2 + 5;
        v5 = v5 - 1;
    }
}
