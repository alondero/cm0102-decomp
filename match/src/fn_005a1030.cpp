#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00987ff0[];
extern "C" u8 g_009c9eb4[];
extern "C" u8 g_009c9f10[];
extern "C" u8 g_009c9f84[];
extern "C" u8 g_00ae2350[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae317e[];
extern "C" u8 g_00ae3184[];
extern "C" u8 g_00ae31aa[];
extern "C" u8 g_00aebdec[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c4c[];
extern "C" u8 g_00b77c7a[];
extern "C" u8 g_00de1f64[];
s32 fn_0053b900(s32);
s32 fn_005e5cd0(s16);
void fn_005e8290(s32, s32, s32);
s32 fn_00600a50(s32, s32, u8, s32, s32);
void fn_006177f0(s32, s32, s16, s32);
void fn_0066f4e0(s32, s32, ...);
void fn_00765010(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
void fn_00540080();
struct T {
    void fn_00403320(s32);
    s32 fn_0055fba0(s32, s32, s32, s32, s32, s32, s32, s32, s32, u16, s32);
    s32 fn_007ff010(s32);
    void fn_007ff270(s32, s32, s32);
    void fn_00803fd0(s32, s32, s32, s32, s32, s32, s32, s32, u16, s32, s32);
    s32 fn_00804030(s32, s32, s32, s32, s32, u16, s32, s32, u16, s32, s32, s32);
    void fn_008040a0(u16, s32, s32, s32, u16, s32, s32, u16, s32, s32, s32);
    void fn_00804100(u16, s32, s32, s32, u16, s32, s32, u16, s32);
};

void fn_005a1030(s32 a1, s32 a2)
{
    struct { u8 colours[4]; s32 club; } row;
    u8 local_264[100];
    u8 local_200[256];
    u8 local_100[256];
    s16 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    row.colours[0] = 5;
    row.colours[1] = 1;
    row.colours[2] = 5;
    row.colours[3] = 1;
    v11 = ((T *)(u32)g_00b74450)->fn_007ff010(4);
    if (v11 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009c9eb4, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 490);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    }
    fn_0066f4e0((u32)g_00de1f64, (u32)g_009c9f10);
    v14 = ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055fba0(0, 0, 0, 0, 0, 0, 0, 0, 304, *(s16 *)g_00ae31aa, ((T *)(u32)g_00b74450)->fn_00804030(110, a1, 235, a1 + 20, 48, *(s16 *)g_00ae317e, 12, 1, *(s16 *)g_00ae3184, (u32)g_00de1f64, 0, 0));
    fn_00765010(v14, 3, v11);
    a1 = a1 + 25;
    fn_006177f0(v11, (u32)local_264, 100, 17);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_009c9f84, *(s8 *)(v11 + 30), *(s8 *)(v11 + 30), (u32)local_264);
    ((T *)(u32)g_00b74450)->fn_00803fd0(110, a1, 780, a1 + 35, 2, 0, 12, 3, *(s16 *)g_00aebdec, (u32)g_00de1f64, 1);
    a1 = a1 + 40;
    v3 = fn_00944e46(*(s32 *)g_00ae235c * 4);
    if (v3 == 0) {
        {
            u8 file_name_2[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_009c9eb4, 0, 0, (s32)file_name_2, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_2, file_type_2, 522);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    v4 = 0;
    v4 = 0;
    v9 = *(s32 *)g_00ae235c - *(s32 *)g_00ae2350;
    if (v9 < *(s32 *)g_00ae235c) {
        v10 = v3;
        do {
            v13 = *(s32 *)g_00ae23b4;
            row.club = v13 + v9 * 581;
            if (fn_0053b900(v13 + v9 * 581) != 0 && *(s32 *)(row.club + 83) != 0 && *(s32 *)(*(s32 *)(row.club + 83) + 113) == v11) {
                v4 = v4 + 1;
                *(s32 *)v10 = row.club;
                v10 = v10 + 4;
            }
            v9 = v9 + 1;
        } while (v9 < *(s32 *)g_00ae235c);
    }
    fn_00945333(v3, v4, 4, (u32)fn_00540080);
    *(s8 *)&row.club = (a2 - a1 - 16) / fn_005e5cd0(3);
    v1 = ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055fba0(110, a1, 780, a2, 4, (u32)row.colours, row.club, 0, 2, 0, -1);
    v6 = 0;
    v8 = 0;
    for (v5 = 0; v5 < v4; v5 = v5 + 1) {
        v7 = *(s32 *)(v3 + v5 * 4);
        if (fn_00600a50(v7, 0, 1, 0, 0) != 0) {
            fn_00944c9f((u32)g_00de1f64, (u32)g_00987ff0, v7 + 56);
            ((T *)(u32)g_00b74450)->fn_008040a0(v1, v6, v8, 1, 0, 1, 3, *(s16 *)g_00aebdec, (u32)g_00de1f64, 2005, v7);
        } else {
            fn_00944c9f((u32)g_00de1f64, (u32)g_00987ff0, v7 + 56);
            ((T *)(u32)g_00b74450)->fn_008040a0(v1, v6, v8, 1, 0, 1, 3, *(s16 *)g_00ae3184, (u32)g_00de1f64, 2005, v7);
        }
        ((T *)(u32)g_00b74450)->fn_00804100(v1, v6 + 1, v8, 1, 0, 12, 2, *(s16 *)g_00aebdec, *(s32 *)(*(s32 *)(v7 + 83) + 113) + 31);
        v6 = v6 + 2;
        if (v6 > 2) {
            v6 = 0;
            v8 = v8 + 1;
        }
    }
    fn_009452ca(v3);
    v2 = ((T *)(u32)g_00b74450)->fn_007ff010(5);
    if (v1 != -1) {
        ((T *)(*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768) + v1 * 3057 + 4))->fn_00403320(v2);
    }
    ((T *)(u32)g_00b74450)->fn_007ff270(6, v1, 0);
}
