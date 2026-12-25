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
    void fn_005b3560(s32, s32, s32, s32);
    u32 fn_005b4120(s8, s32);
};

u32 T::fn_005b4120(s8 a1, s32 a2)
{
    u8 whole_frame[520];
    s32 self = (s32)this;



    s16 v1;
    s16 v2;
    s32 v3;
    s32 v4;
    if (a1 < 0 || a1 > 1) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009cc3dc, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1001);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v1 = 0;
    if (a2 == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_009cc3dc, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 1009);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    do {
        v2 = 0;
        *(s16 *)&(*(s32 *)(whole_frame + 4)) = v1;
        do {
            *(s16 *)((u8 *)&(*(s32 *)(whole_frame + 4)) + 2) = v2;
            v4 = *&(*(s32 *)(whole_frame + 4));
            v3 = 0;
            do {
                ((T *)self)->fn_005b3560(v3, a1, v4, *(s32 *)a2);
                v3 = v3 + 1;
                a2 = a2 + 4;
            } while (v3 < 11);
            v2 = v2 + 1;
        } while (v2 < 4);
        v1 = v1 + 1;
    } while (v1 < 3);
    *(s32 *)(self + 0x187f) = 0;
    return 1;
}
