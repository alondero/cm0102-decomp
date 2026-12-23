#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a78310[];
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b63d60[];
extern "C" u8 g_00b67a34[];
s32 fn_0053b900(s32);
void fn_005e8290(s32, s32, s32);
s8 fn_00669360(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s32 fn_004cf6d0(s32);
    u32 fn_007c1350(s32);
    void fn_007c5fe0(s32, s32, s8, s8, s32, s32);
};

u32 T::fn_007c1350(s32 a1)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a78310, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 918);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    for (v1 = 0; v1 < *(s32 *)g_00ae235c; v1 = v1 + 1) {
        v4 = v1 * 581 + *(s32 *)g_00ae23b4;
        if (fn_0053b900(v4) != 0) {
            break;
        }
        if ((u32)g_00b63d60 + fn_00669360(v4) * 72 == a1) {
            v2 = 0;
            do {
                v3 = *(s32 *)(v4 + v2 * 4 + 215);
                if (v3 != 0 && *(s32 *)(v3 + 97) != 0 && *(s32 *)v3 < *(s32 *)g_00ae2364 && (((T *)*(s32 *)g_00ae1050)->fn_004cf6d0(v3) == 0 || *(s32 *)(v3 + 57) == v4)) {
                    ((T *)self)->fn_007c5fe0(v3, -1, 0, 0, -1, 0);
                }
                v2 = v2 + 1;
            } while (v2 < 50);
        }
    }
    return 1;
}
