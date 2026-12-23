#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cc3dc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    u32 fn_005b4a60(s8);
    s32 fn_005b4b70(s8, s8, s32);
};

u32 T::fn_005b4a60(s8 a1)
{
    s32 self = (s32)this;
    s32 local_204;
    u8 local_200[256];
    u8 local_100[256];
    s8 v1;
    s16 v2;
    s16 v3;
    if (a1 < 0 || a1 > 10) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009cc3dc, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1336);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    for (v1 = 0; v1 < 2; v1 = v1 + 1) {
        for (v2 = 0; v2 < 3; v2 = v2 + 1) {
            v3 = 0;
            *(s16 *)&local_204 = v2;
            while (v3 < 4) {
                *(s16 *)((u8 *)&local_204 + 2) = v3;
                if (((T *)self)->fn_005b4b70(a1, v1, *&local_204) != 0) {
                    return 1;
                }
                v3 = v3 + 1;
            }
        }
    }
    return 0;
}
