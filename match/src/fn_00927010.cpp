#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cf94c[];
extern "C" u8 g_00ad56f4[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_004afb40(s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" s32 fn_00945501(s32, s32);
void fn_004b07d0();
struct T {
    u32 fn_00927010();
};

u32 T::fn_00927010()
{
    s32 self = (s32)this;
    s32 v1;
    s16 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    v1 = 0;
    *(s32 *)(self + 242) = 18;
    v5 = fn_00945501(4, 18);
    *(s32 *)(self + 238) = v5;
    if (v5 == 0) {
        {
            u8 local_200[256];
            {
                u8 local_100[256];
                {
                    u8 file_name[256];
                    u8 file_type[256];
                    fn_00944cff((u32)g_00ad56f4, 0, 0, (s32)file_name, (s32)file_type);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 717);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                return 0;
            }
        }
    }
    v3 = *(s32 *)g_00ae23b4;
    v2 = 0;
    if (*(s32 *)g_00ae235c > 0) {
        do {
            v4 = *(s32 *)(v3 + 87);
            if (v4 != 0 && *(s32 *)v4 == *(s32 *)g_009cf94c) {
                v1 = v1 + 1;
                *(s32 *)(*(s32 *)(self + 238) + v1 * 4 - 4) = v3;
            }
            v2 = v2 + 1;
            v3 = v3 + 581;
        } while (v2 < *(s32 *)g_00ae235c);
    }
    fn_00945333(*(s32 *)(self + 238), v1, 4, (u32)fn_004b07d0);
    fn_004afb40(*(s32 *)(self + 238), 3);
    fn_004afb40(*(s32 *)(self + 238) + 12, 3);
    fn_004afb40(*(s32 *)(self + 238) + 24, 3);
    fn_004afb40(*(s32 *)(self + 238) + 36, 3);
    fn_004afb40(*(s32 *)(self + 238) + 48, 3);
    fn_004afb40(*(s32 *)(self + 238) + 60, 3);
    if (v1 < *(s32 *)(self + 242)) {
        {
            u8 local_200_2[256];
            {
                u8 local_100_2[256];
                {
                    u8 file_name_2[256];
                    u8 file_type_2[256];
                    fn_00944cff((u32)g_00ad56f4, 0, 0, (s32)file_name_2, (s32)file_type_2);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_2, (s32)file_type_2, 743);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                return 1;
            }
        }
    }
    return 1;
}
