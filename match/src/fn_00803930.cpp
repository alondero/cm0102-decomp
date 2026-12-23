#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009c3734[];
extern "C" u8 g_00a7ddbc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s32 fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s32 fn_00564080(s32, s32, s32);
    s32 fn_0077ac30(s32, s32, s16);
    void fn_00803930();
};

void T::fn_00803930()
{
    s32 self = (s32)this;
    s32 v4 = self + 0x37fe;
    *(s32 *)(self + 0x3802) = 0;
    if ((u32)(*(s32 *)(v4 + 4) + 1) > *(u32 *)(v4 + 8)) {
        u8 file_name[256];
        u8 file_type[256];
        fn_00944cff((u32)g_009c3734, 0, 0, (s32)file_name, (s32)file_type);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 133);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
    } else {
        *(s8 *)(*(s32 *)v4 + *(s32 *)(v4 + 4)) = 26;
        *(s32 *)(v4 + 4) += 1;
    }
    s16 v3 = *(s16 *)(*(s16 *)(self + 0x382a) * 768 + self + 2004);
    if (v3 == 0) {
        ((T *)(self + 0x3844))->fn_00564080(*(s32 *)(self + 0x3840), 0, v4);
        return;
    }
    s32 n = *(s32 *)(self + 0x3802);
    s32 text = *(s32 *)v4;
    s32 v2 = ((T *)*(s32 *)(self + 0x3840))->fn_0077ac30(text, n, v3);
    if (v2 == 0) {
        u8 file_name_1[256];
        u8 file_type_1[256];
        fn_00944cff((u32)g_00a7ddbc, v2, v2, (s32)file_name_1, (s32)file_type_1);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_1, (s32)file_type_1, 3353);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
    }
}
