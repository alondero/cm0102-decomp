#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00aa1fb4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s32 fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" s32 fn_009452ca(s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
void fn_004b07d0();
struct T {
    void fn_004a2540(s32, u8);
    u32 fn_00909bb0();
};

u32 T::fn_00909bb0()
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s16 v2;
    s16 v3;
    s32 v4;
    s32 v5;
    s16 v6;
    v6 = *(s16 *)(self + 62);
    s16 v9 = v6 * 3;
    if (*(s32 *)(self + 8) == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00aa1fb4, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 1653);
            v5 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return v5;
    }
    v1 = fn_00944e46(v9 * 4);
    if (v1 == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00aa1fb4, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_1, (s32)file_type_2, 1661);
            v5 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return v5;
    }
    
    for (v3 = 0; v3 < *(s16 *)(self + 62); v3++) {
            v4 = v3 * 59;
            *(s32 *)(v1 + v3 * 4) = *(s32 *)(*(s32 *)(self + 177) + v4);
            *(s32 *)(v1 + *(s16 *)(self + 62) * 4 + v3 * 4) = *(s32 *)(*(s32 *)(*(s32 *)*(s32 *)(self + 12) + 177) + v4);
            *(s32 *)(v1 + v3 * 4 + *(s16 *)(self + 62) * 8) = *(s32 *)(*(s32 *)(*(s32 *)(*(s32 *)(self + 12) + 4) + 177) + v4);
    }
    fn_00945333(v1, *(s16 *)(self + 62), 4, (u32)fn_004b07d0);
    fn_00945333(v1 + *(s16 *)(self + 62) * 4, *(s16 *)(self + 62), 4, (u32)fn_004b07d0);
    fn_00945333(v1 + *(s16 *)(self + 62) * 8, *(s16 *)(self + 62), 4, (u32)fn_004b07d0);
    ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)v1, 1);
    ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(v1 + 4), 4);
    ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(v1 + 8), 7);
    ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(v1 + 12), 10);
    ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(v1 + 16), 1);
    ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(v1 + 20), 4);
    ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(v1 + 24), 7);
    ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(v1 + 28), 10);
    ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(v1 + 32), 1);
    ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(v1 + 36), 4);
    ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(v1 + 40), 7);
    ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(v1 + 44), 10);
    return fn_009452ca(v1);
}
