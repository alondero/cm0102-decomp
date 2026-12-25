#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009a8190[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae24d0[];
extern "C" s32 g_00ae2d0c;
extern "C" u8 g_00b67a34[];
s32 fn_00540a50(s32, s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    u8 fn_004cc130(s32, s32);
};

u8 T::fn_004cc130(s32 a1, s32 a2)
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    if (a2 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009a8190, a2, a2, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 3032);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, a2);
            *(s32 *)g_00b67a34 = a2;
        }
        return 1;
    }
    if (a1 != 0) {
        v6 = *(s32 *)a1;
        if (v6 < *(s32 *)g_00ae2364) {
            v5 = *(s32 *)(v6 * 79 + g_00ae2d0c + 4);
            if (v5 >= 0) {
                v4 = v5 * 80 + *(s32 *)self;
                if (v4 != 0 && *(s32 *)(v4 + 4) != *(s32 *)a2) {
                    v3 = fn_00540a50(a2, 0, 1);
                    if (v3 == 0 || *(s32 *)(v4 + 4) != *(s32 *)v3) {
                        if (fn_00540a50(a2, 0, 1) != 0) {
                            return 1;
                        }
                        v2 = *(s32 *)a1;
                        if (v2 >= *(s32 *)g_00ae2364) {
                            return (s8)(*(s8 *)53 & 64) != 0 ? 2 : 1;
                        }
                        v1 = *(s32 *)(v2 * 79 + g_00ae2d0c);
                        if (v1 < 0) {
                            return (s8)(*(s8 *)53 & 64) != 0 ? 2 : 1;
                        }
                        if ((s8)(*(s8 *)(v1 * 80 + *(s32 *)self + 53) & 64) == 0) {
                            return 1;
                        }
                        return 2;
                    }
                }
            }
        }
    }
    return *(s8 *)(a1 + 94) & 243;
}
