#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009e7f28[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_007e5780(s32, s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    Date fn_0054cc30(s32, s32);
    void fn_0062c680(s32);
    u32 fn_00630af0(s32, s32, s32, s8, s32);
};

u32 T::fn_00630af0(s32 a1, s32 a2, s32 a3, s8 a4, s32 a5)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009e7f28, a1, a1, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x106d);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, a1);
            *(s32 *)g_00b67a34 = a1;
        }
        v1 = 0;
    } else if (*(s32 *)a1 >= *(s32 *)g_00ae2364) {
        v1 = 0;
    } else {
        ((T *)self)->fn_0062c680(a1);
        v5 = *(s32 *)(*(s32 *)a1 * 31 + *(s32 *)self + 14);
        if (v5 == -1) {
            v1 = 0;
            *(s8 *)a2 = 0;
        } else {
            v4 = v5 * 48 + *(s32 *)(self + 4);
            Date o_frame = ((T *)(u32)g_00ae2c90)->fn_0054cc30(*(s32 *)(v4 + 32), *(s32 *)(v4 + 36));
            v2 = (u16)*(s32 *)((u8 *)&o_frame + 2) * 365 + *(s16 *)&o_frame;
            if (a4 == 0) {
                v3 = *(s16 *)(v4 + 42);
            } else {
                v3 = *(s16 *)(v4 + 40);
            }
            v1 = fn_007e5780(v3 - v2, a2, a3, a5);
        }
    }
    return v1;
}
