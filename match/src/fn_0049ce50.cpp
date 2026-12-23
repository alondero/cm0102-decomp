#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0099c15c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b7431c[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00de1f58[];
void fn_005e8290(s32, s32, s32);
s32 fn_007615d0(s32);
s32 fn_007643d0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s32 fn_00785830(s32);
    s32 fn_00786b70(s32, s32, s32);
    void fn_00786d30(s32, s32, s32, s32, s32);
    s32 fn_007ff010(s32);
    void fn_009037b0(s32);
};

s32 fn_0049ce50(s32 a1)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s16 v4;
    s32 v5;
    s16 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    Message o_frame(0, 0);
    v2 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
    v1 = ((T *)(u32)g_00b74450)->fn_007ff010(1);
    v8 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v8 == 2) {
        if (((T *)*(s32 *)g_00b7431c)->fn_00786b70(v2, v1, (u32)(u8 *)&o_frame) == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_0099c15c, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x1e7f);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return 0;
        } else {
            ((T *)*(s32 *)g_00de1f58)->fn_009037b0(*(s32 *)g_00ae23b4 + ((T *)(u32)(u8 *)&o_frame)->fn_00785830(1) * 581);
            ((T *)*(s32 *)g_00b7431c)->fn_00786d30(v2, v1, 0, 1, 0);
            ((T *)*(s32 *)g_00b7431c)->fn_00786d30(v2, v1, 3, 1, 0);
            return -9;
        }
    } else {
        v3 = row_first_or_usual((u32)g_00b74450, (s16)a1);
        if (v3 == 1) {
            ((T *)*(s32 *)g_00b7431c)->fn_00786d30(v2, v1, 0, 1, 0);
            ((T *)*(s32 *)g_00b7431c)->fn_00786d30(v2, v1, 3, 0, 0);
            return -9;
        } else {
            s32 r = fn_007615d0(a1);
            if (r == 0) {
                r = fn_007643d0(a1);
            }
            return r;
        }
    }
}
