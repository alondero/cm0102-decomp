#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a801dc[];
extern "C" u8 g_00ae24d0[];
extern "C" s32 g_00ae2d08;
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00dd70dc[];
extern "C" s32 g_00dd7118;
extern "C" s32 g_00dd7124;
extern "C" s32 g_00dd712c;
extern "C" s32 g_00dd7134;
extern "C" s32 g_00dd7138;
void fn_005a8f60();
void fn_005cc7d0();
void fn_005e8290(s32, s32, s32);
s32 fn_007615d0(s32);
s32 fn_007643d0(s32);
void fn_00820d40();
s32 fn_00828110(s32);
s32 fn_008388e0(s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" __declspec(noreturn) void fn_00945934(s32);
void fn_0081ff10();
void fn_00820950();
void fn_00826aa0();
void fn_00826c20();
void fn_00826d20();
void fn_00826e60();
struct T {
    s32 fn_007fe600(s32, s32, s32, s32, s32);
    void fn_007ff270(s32, s32, s32);
};

s32 fn_0081eb00(s32 a1)
{
    u8 whole_frame[512];


    s32 v1;
    s32 v2;
    s32 v3;
    s16 v4;
    s32 v5;
    s16 v6;
    s32 v7;
    s32 v8;
    v7 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v7 == 15) {
        g_00ae2d08 = row_second((u32)g_00b74450, (s16)a1);
        return -11;
    }
    v3 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v3 == -3) {
        g_00dd7124 = 1;
        if (fn_00828110(0) == 0) {
            if (g_00dd7134 != 0) {
                if (((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_00826aa0, (u32)fn_00826c20, g_00dd7118, 0, 0) != 0) {
                    ((T *)(u32)g_00b74450)->fn_007ff270(0, 0, 0);
                }
            } else if (g_00dd7138 == 0) {
                {
                    u8 file_name[256];
                    u8 file_type[256];
                    fn_00944cff((u32)g_00a801dc, 0, 0, (s32)file_name, (s32)file_type);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 2725);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                fn_005cc7d0();
                fn_005a8f60();
                fn_00945934(-1);
            } else if (((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_00826d20, (u32)fn_00826e60, g_00dd7118, 0, 0) != 0) {
                ((T *)(u32)g_00b74450)->fn_007ff270(0, 0, 0);
                return -4;
            }
            return -4;
        }
        if (g_00dd712c != 0) {
            v2 = fn_008388e0(0, (u32)g_00dd70dc);
            if (v2 != 0) {
                return v2;
            }
        }
        if (((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_0081ff10, (u32)fn_00820950, 0, 0, 0) != 0) {
            ((T *)(u32)g_00b74450)->fn_007ff270(0, 0, 0);
            ((T *)(u32)g_00b74450)->fn_007ff270(1, 0, 0);
            ((T *)(u32)g_00b74450)->fn_007ff270(2, 0, 0);
            ((T *)(u32)g_00b74450)->fn_007ff270(3, 0, 0);
            ((T *)(u32)g_00b74450)->fn_007ff270(4, 0, 0);
        }
        fn_00820d40();
        return -4;
    }
    v1 = fn_007615d0(a1);
    if (v1 == 0) {
        return fn_007643d0(a1);
    }
    return v1;
}
