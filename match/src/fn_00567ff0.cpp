#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009c3734[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct T {
    void fn_00567ff0(s32);
};

void T::fn_00567ff0(s32 a1)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s16 v1;
    if ((u32)(*(s32 *)(self + 4) + 2) > *(u32 *)(self + 8)) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009c3734, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 144);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        v1 = *(s16 *)(*(s32 *)(self + 4) + *(s32 *)self);
        *(s32 *)(self + 4) = *(s32 *)(self + 4) + 2;
    }
    memcpy((s32 *)a1, (s32 *)(*(s32 *)self + *(s32 *)(self + 4)), v1);
    *(s32 *)(self + 4) += v1;
}
