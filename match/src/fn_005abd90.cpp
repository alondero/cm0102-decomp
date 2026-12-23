#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cc208[];
extern "C" u8 g_00ae23d0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s8 fn_0048dd70(s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s16 fn_005abd90(s32, s32, s32, s32, s32, s8, s32);
    s32 fn_005abf10(s32, s32, s32, s8);
    s32 fn_0068d0d0(s32, s16);
    s32 fn_0068d1b0();
};

s16 T::fn_005abd90(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s8 a6, s32 a7)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s16 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s8 v5;
    v1 = 0;
    if (a4 != -1) {
        v5 = fn_0048dd70(a4 * 107 + *(s32 *)g_00ae23d0, 0);
    } else {
        v5 = 0;
    }
    v3 = ((T *)self)->fn_005abf10(a1, a2, a3, v5);
    if (v3 != 0) {
        *(s32 *)(v3 + 10) = *(s32 *)(v3 + 2);
        while ((v2 = ((T *)v3)->fn_0068d1b0()) != 0) {
                v4 = 1;
                if (a4 != -1) {
                    v4 = 1;
                    if (a4 != *(s32 *)v2) {
                        v4 = 0;
                    }
                }
                if (a5 != -1 && a5 != *(s16 *)(v2 + 52)) {
                    v4 = 0;
                }
                if ((a6 == -2 || *(s8 *)(v2 + 66) == a6) && v4 == 1) {
                    if (((T *)a7)->fn_0068d0d0(v2, 79) == 0) {
                        {
                            u8 file_name[256];
                            u8 file_type[256];
                            fn_00944cff((u32)g_009cc208, 0, 0, (s32)file_name, (s32)file_type);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 1588);
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                            *(s32 *)g_00b67a34 = 0;
                        }
                        return v1;
                    }
                    v1 = v1 + 1;
                }
        }
    }
    return v1;
}
