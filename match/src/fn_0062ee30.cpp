#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009e7f28[];
extern "C" u8 g_009e7fd4[];
extern "C" u8 g_00ad9c64[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
void fn_0066f4e0(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    void fn_0062c680(s32);
    void fn_0062ee30(s32, s32, s32, s32);
    void fn_0062ef30(s8, s32, s32, s32);
};

void T::fn_0062ee30(s32 a1, s32 a2, s32 a3, s32 a4)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009e7f28, a1, a1, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 3683);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, a1);
            *(s32 *)g_00b67a34 = a1;
        }
        return;
    }
    if (*(s32 *)a1 < *(s32 *)g_00ae2364) {
        ((T *)self)->fn_0062c680(a1);
        v1 = *(s32 *)(*(s32 *)a1 * 31 + *(s32 *)self + 14);
        if (v1 == -1) {
            fn_0066f4e0(a2, (u32)g_009e7fd4, (u32)g_00ad9c64);
            return;
        }
        ((T *)self)->fn_0062ef30(*(s8 *)(v1 * 48 + *(s32 *)(self + 4)), a2, a3, a4);
    }
}
