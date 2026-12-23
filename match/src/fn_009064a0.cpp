#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00aa1b90[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b7431c[];
extern "C" u8 g_00b74450[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
void fn_005a8f60();
void fn_00906610();
void fn_00906830();
struct T {
    s32 fn_00785830(s32);
    s32 fn_00786b70(s32, s32, s32);
    s32 fn_007fe600(s32, s32, s32, s32, s32);
    void fn_007ff270(s32, s32, s32);
};

void fn_009064a0(s32 a1, s32 a2)
{
    s32 v1;
    Message o_frame(0, 0);
    if (a1 != 0 && *(s32 *)(a1 + 57) != 0) {
        v1 = ((T *)*(s32 *)g_00b7431c)->fn_00786b70(a1, a2, (u32)(u8 *)&o_frame);
        if (v1 == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_00aa1b90, v1, v1, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 69);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return;
        }
        if (((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_00906610, (u32)fn_00906830, 1, (u32)fn_005a8f60, 0) != 0) {
            ((T *)(u32)g_00b74450)->fn_007ff270(0, *(s32 *)a1, 0);
            ((T *)(u32)g_00b74450)->fn_007ff270(1, ((T *)(u32)(u8 *)&o_frame)->fn_00785830(1), 0);
            ((T *)(u32)g_00b74450)->fn_007ff270(2, *(s32 *)*(s32 *)(a1 + 57), 0);
            ((T *)(u32)g_00b74450)->fn_007ff270(3, a2, 0);
        }
    }
}
