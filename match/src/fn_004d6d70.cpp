#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009a8190[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b7431c[];
s32 fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    u32 fn_004d6d70(s32, s32);
    void fn_00785790(s32, s32);
    s32 fn_007861e0(s32, s32);
};

u32 T::fn_004d6d70(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009a8190, a1, a1, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 0x2611);
            v1 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, a1);
            *(s32 *)g_00b67a34 = a1;
        }
    } else {
        Message o_frame(3006, 0);
        v2 = *(s32 *)g_00ae23b4 + *(s32 *)(a1 + 4) * 581;
        v4 = *(s32 *)g_00ae23bc + *(s32 *)a1 * 110;
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(0, *(s32 *)v2);
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(2, *(s32 *)v4);
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(3, *(s32 *)(*(s32 *)(v4 + 4) + 51));
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(4, *(s32 *)(*(s32 *)(v4 + 8) + 51));
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(5, *(s32 *)(*(s32 *)(v4 + 12) + 51));
        if (a2 != 0) {
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(6, *(s32 *)a2);
        } else {
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(6, -1);
        }
        v1 = ((T *)*(s32 *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_frame, v2);
    }
    return v1;
}
