#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a15da4[];
extern "C" u8 g_00a15dd0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00de1f64[];
void fn_005a8f60();
void fn_005cc7d0();
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" __declspec(noreturn) void fn_00945934(s32);
struct T {
    u8 fn_006e0d00(s32, s32, s32);
    void fn_006eaea0(s32, s32, s8, s32, s32);
};

u8 T::fn_006e0d00(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    if (((s8)a1 >= 0 && (s8)a1 <= 19) == 0) {
        fn_00944c9f((u32)g_00de1f64, (u32)g_00a15dd0, (s8)a1);
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a15da4, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 3129);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_005cc7d0();
        fn_005a8f60();
        fn_00945934(-1);
    }
    if (a2 == 0) {
        return 0;
    }
    ((T *)(*(s32 *)(self + 35) + (s8)a1 * 446))->fn_006eaea0(*(s32 *)(self + 18), a2, *(s8 *)(self + 24), a1, a3);
    return 1;
}
