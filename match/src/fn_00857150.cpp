#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a828f8[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    void fn_00857150();
    void fn_00857570();
    void fn_00857860();
    void fn_00857a00();
};

void T::fn_00857150()
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    v2 = *(s32 *)(self + 48);
    if (v2 >= *(s32 *)(self + 44) - 1) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a828f8, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 621);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    v1 = v2 + 1;
    *(s32 *)(self + 48) = v1;
    if (v1 != 3) {
        if (v1 == 8) {
            ((T *)self)->fn_00857a00();
            return;
        }
    } else {
        ((T *)self)->fn_00857570();
        ((T *)self)->fn_00857860();
    }
}
