#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0098aba4[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_004afb40(s32, s16);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
struct T {
    u32 fn_0042dc90();
    void fn_00687430(s32, s32, u8, s32);
};

u32 T::fn_0042dc90()
{
    s32 self = (s32)this;
    s32 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    v2 = 0;
    v7 = *(s32 *)(self + 238);
    *(s16 *)(self + 62) = 7;
    if (v7 != 0) {
        fn_009452ca(v7);
    }
    v6 = fn_00944e46(224);
    *(s32 *)(self + 238) = v6;
    if (v6 == 0) {
        {
            u8 local_200[256];
            {
                u8 local_100[256];
                {
                    u8 file_name[256];
                    u8 file_type[256];
                    fn_00944cff((u32)g_0098aba4, 0, 0, (s32)file_name, (s32)file_type);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 399);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                return 1;
            }
        }
    }
    v5 = fn_00944e46(*(s16 *)(self + 62) * 59);
    *(s32 *)(self + 177) = v5;
    if (v5 == 0) {
        {
            u8 local_200_2[256];
            {
                u8 local_100_2[256];
                {
                    u8 file_name_2[256];
                    u8 file_type_2[256];
                    fn_00944cff((u32)g_0098aba4, v5, v5, (s32)file_name_2, (s32)file_type_2);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_2, (s32)file_type_2, 406);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                return 0;
            }
        }
    }
    v4 = *(s32 *)g_00ae23b4;
    for (v3 = 0; v3 < *(s32 *)g_00ae235c; v3 = v3 + 1) {
        if (v2 >= 56) {
            break;
        }
        if (*(s32 *)(v4 + v3 * 581 + 87) == *(s32 *)(self + 4)) {
            *(s32 *)(*(s32 *)(self + 238) + v2++ * 4) = v4 + v3 * 581;
        }
    }
    fn_004afb40(*(s32 *)(self + 238), v2);
    v1 = 0;
    do {
        ((T *)self)->fn_00687430(v1, *(s32 *)(*(s32 *)(self + 238) + v1 * 4), 0, 0);
        v1 = v1 + 1;
    } while (v1 < 7);
    return 1;
}
