#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00990f4c[];
extern "C" u8 g_0099c15c[];
extern "C" u8 g_00adae0c[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae317e[];
extern "C" u8 g_00ae3184[];
extern "C" u8 g_00ae31aa[];
extern "C" u8 g_00aebdea[];
extern "C" u8 g_00aebdec[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c4c[];
extern "C" u8 g_00b77c7a[];
extern "C" u8 g_00de1f64[];
void fn_004bffc0(s32, s32, s32, s32, s32);
void fn_005e8290(s32, s32, s32);
void fn_0066f4e0(s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    void fn_0055f990(s32, s32, s32, s32, s32, s32, s32, s32, s16, s16, s32, s32, s16, s32, s32, s32, s32, s16);
    s16 fn_0055fba0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s16, s32);
    s32 fn_00804030(s32, s32, s32, s32, s32, s16, s32, s32, s16, s32, s32, s32);
};

u32 fn_0049d930(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10)
{
    u8 local_200[256];
    u8 local_100[256];
    if (a6 == 0) {
        fn_00944cff((u32)g_0099c15c, 0, 0, (u32)local_100, (u32)local_200);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 0x2001);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return 0;
    }
    if (*(s16 *)a1 == -1) {
        *(s16 *)a1 = ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055fba0(0, 0, 0, 0, 0, 0, 0, 0, 304, *(s16 *)g_00ae31aa, ((T *)(u32)g_00b74450)->fn_00804030(a2, a3, a4, a5, 48, *(s16 *)g_00ae317e, 12, 1, *(s16 *)g_00ae3184, a6, 0, 0));
        *(s32 *)g_00adae0c = 1;
    }
    fn_004bffc0(a7, a8, (u32)g_00de1f64, 2000, 0);
    if (*(s8 *)g_00de1f64 == 0) {
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00990f4c);
    }
    ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, *(s16 *)g_00ae31aa, *(s16 *)g_00aebdec, 1, 1, *(s16 *)g_00aebdea, (u32)g_00de1f64, 0, 5, a10 + a9 * 1000 + 1000, *(s16 *)a1);
    return 1;
}
