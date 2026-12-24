#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009e7f28[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_00600a50(s32, s32, u8, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    void fn_0058e340(s32, s32, s32);
    void fn_0062e700(s32, s32);
    void fn_00630ee0(s32, s32, u8, u8, u16);
};

void T::fn_0062e700(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009e7f28, a1, a1, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 3207);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, a1);
            *(s32 *)g_00b67a34 = a1;
        }
        return;
    }
    v5 = *(s32 *)a1;
    if (v5 < *(s32 *)g_00ae2364) {
        v2 = *(s32 *)(v5 * 31 + *(s32 *)self + 14);
        if (v2 != -1) {
            v1 = v2 * 48 + *(s32 *)(self + 4);
            if (*(s8 *)v1 != 81) {
                ((T *)*(s32 *)(self + 12))->fn_0058e340(v5 * 31 + *(s32 *)self + 20, v5 * 31 + *(s32 *)self + 24, v1);
            }
            if (a2 != 0) {
                v6 = *(s32 *)(a1 + 57);
                if (v6 != 0 && fn_00600a50(v6, 0, 1, 0, 0) != 0) {
                    ((T *)self)->fn_00630ee0(a1, 1, *(s8 *)v1, 0, 0);
                }
            }
            *(s8 *)v1 = -1;
            *(s32 *)(*(s32 *)a1 * 31 + *(s32 *)self + 14) = -1;
        }
    }
}
