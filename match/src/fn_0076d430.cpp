#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cf78c[];
extern "C" u8 g_009cf790[];
extern "C" u8 g_009cf79c[];
extern "C" u8 g_009cf7a0[];
extern "C" u8 g_009cf7a4[];
extern "C" u8 g_009cf7a8[];
extern "C" u8 g_009cf7ac[];
extern "C" u8 g_009cf8a0[];
extern "C" u8 g_009cf964[];
extern "C" u8 g_00a5b2a4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    void fn_0076d430(s32, s8, s32, s32);
};

void T::fn_0076d430(s32 a1, s8 a2, s32 a3, s32 a4)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    if (a3 != 0 && a4 != 0) {
        if (a1 != 0) {
            v2 = *(s32 *)(a1 + 20);
            if (v2 != 0) {
                v1 = *(s32 *)v2;
                if (v1 == *(s32 *)g_009cf79c || v1 == *(s32 *)g_009cf7a0 || v1 == *(s32 *)g_009cf7a4 || v1 == *(s32 *)g_009cf7a8 || v1 == *(s32 *)g_009cf7ac || v1 == *(s32 *)g_009cf790 || v1 == *(s32 *)g_009cf8a0 || v1 == *(s32 *)g_009cf78c || v1 == *(s32 *)g_009cf964) {
                    *(s8 *)a3 = 23;
                    *(s8 *)a4 = 23;
                    return;
                }
            }
        }
        if (a2 != 0 && a2 != 2) {
            *(s8 *)a3 = 24;
            *(s8 *)a4 = 22;
            return;
        }
        *(s8 *)a3 = 26;
        *(s8 *)a4 = 22;
        return;
    }
    fn_00944cff((u32)g_00a5b2a4, 0, 0, (u32)local_100, (u32)local_200);
    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 2010);
    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
    *(s32 *)g_00b67a34 = 0;
}
