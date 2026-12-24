#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00987ff0[];
extern "C" u8 g_009880a0[];
extern "C" u8 g_0098a1a0[];
extern "C" u8 g_0098e598[];
extern "C" u8 g_00990d4c[];
extern "C" u8 g_00990ddc[];
extern "C" u8 g_00adadfc[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae317e[];
extern "C" u8 g_00ae3184[];
extern "C" u8 g_00aebdd4[];
extern "C" u8 g_00aebdec[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c4c[];
extern "C" u8 g_00b77c7a[];
extern "C" u8 g_00de1f64[];
void fn_0041c250(s32, s32, s32);
s32 fn_0053b3d0(s32);
void fn_0053b640(s32, u8, s32, s32);
s32 fn_0053b900(s32);
s32 fn_005e5cd0(s16);
void fn_005e8290(s32, s32, s32);
s32 fn_00600a50(s32, s32, u8, s32, s32);
void fn_0066f4e0(s32, s32, ...);
void fn_0075db00(u8, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
void fn_00540080();
struct T {
    void fn_00403320(s32);
    s16 fn_0055fba0(s32, s32, s32, s32, u8, s32, u8, s32, s32, u16, s32);
    s32 fn_007febb0();
    s32 fn_007ff010(s32);
    void fn_007ff270(s32, s32, s32);
    void fn_00803f30(s32, s32, s32);
    void fn_00803f80(s32, s32);
    void fn_008040a0(u16, s32, s32, s32, u16, s32, s32, u16, s32, s32, s32);
    void fn_00804100(u16, s32, s32, s32, u16, s32, s32, u16, s32);
};

void fn_00472380()
{
    u8 local_222[2];
    s32 n;
    s32 next;
    u8 local_21c[6];
    s32 list;
    s32 local_20c;
    u8 local_208[8];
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
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    u8 v19;
    s16 v20;
    s32 v21;
    s32 v22;
    *(s8 *)local_21c = 5;
    *(s8 *)(local_21c + 1) = 1;
    *(s8 *)(local_21c + 2) = 1;
    *(s8 *)(local_21c + 3) = 5;
    *(s8 *)(local_21c + 4) = 1;
    *(s8 *)(local_21c + 5) = 1;
    *(s8 *)local_222 = 3;
    *(s8 *)(local_222 + 1) = 1;
    v14 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
    v22 = *(s32 *)v14;
    v13 = *(s32 *)(v14 + 4);
    fn_0041c250(v22, 0, 0);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_00990d4c, *(s8 *)(v13 + 82), *(s8 *)(v13 + 82), v13 + 56);
    fn_0053b640(v22, 1, (u32)&local_20c, (u32)local_208);
    ((T *)(u32)g_00b74450)->fn_00803f30(*(s32 *)local_208, *&local_20c, (u32)g_00de1f64);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_00990ddc);
    ((T *)(u32)g_00b74450)->fn_00803f80((u32)g_00de1f64, 1);
    fn_0075db00(4, 0);
    v20 = ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055fba0(100, 555, 790, 590, 2, (u32)local_222, 1, 0, 1, 0, -1);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098a1a0);
    ((T *)(u32)g_00b74450)->fn_008040a0(v20, 0, 0, 48, *(s16 *)g_00ae317e, 12, 3, *(s16 *)g_00ae3184, (u32)g_00de1f64, 1, 0);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_009880a0);
    v21 = ((T *)(u32)g_00b74450)->fn_007febb0();
    if (v21 == 0) {
        ((T *)(u32)g_00b74450)->fn_008040a0(v20, 1, v21, 48, *(s16 *)g_00ae317e, 12, 3, *(s16 *)g_00ae3184, (u32)g_00de1f64, -3, v21);
    } else {
        ((T *)(u32)g_00b74450)->fn_00804100(v20, 1, 0, 48, *(s16 *)g_00ae317e, 44, 3, *(s16 *)g_00ae3184, (u32)g_00de1f64);
    }
    v19 = 374 / fn_005e5cd0(3);
    v1 = ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055fba0(110, 145, 780, 535, 6, (u32)local_21c, (s8)v19, 0, 2, 0, -1);
    v4 = 0;
    v8 = 0;
    v17 = fn_00944e46(*(s32 *)g_00ae235c * 4);
    list = v17;
    if (v17 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_0098e598, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x3406);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    v18 = *(s32 *)g_00ae235c;
    n = 0;
    for (v9 = 0; v9 < *(s32 *)g_00ae235c; v9 = v9 + 1) {
            v15 = *(s32 *)g_00ae23b4 + v9 * 581;
            *(s32 *)(local_208 + 4) = v15;
            if (fn_0053b900(v15) == 0) {
                v12 = *(s32 *)(local_208 + 4);
                if (*(s32 *)(v12 + 83) == v13) {
((s32 *)v17)[n++] = v12;
                }
            }
            }
    fn_00945333(list, n, 4, (u32)fn_00540080);
    v3 = n;
    if (v3 > 0) {
        v7 = list;
        while (v3 != 0) {
            v6 = *(s32 *)v7;
            fn_00944c9f((u32)g_00de1f64, (u32)g_00987ff0, v6 + 56);
            if (fn_00600a50(v6, 0, 1, 0, 0) != 0) {
                ((T *)(u32)g_00b74450)->fn_008040a0(v1, v4, v8, 1, 0, 1, 3, *(s16 *)g_00aebdec, (u32)g_00de1f64, 2005, v6);
            } else {
                ((T *)(u32)g_00b74450)->fn_008040a0(v1, v4, v8, 1, 0, 1, 3, *(s16 *)g_00ae3184, (u32)g_00de1f64, 2005, v6);
            }
            ((T *)(u32)g_00b74450)->fn_008040a0(v1, v4 + 1, v8, 1, 0, 12, 2, *(s16 *)g_00aebdec, *(s32 *)(v6 + 83) + 83, 2005, fn_0053b3d0(*(s32 *)(v6 + 83)));
            v5 = *(s32 *)(v6 + 87);
            if (v5 != 0) {
                if (*(s32 *)(*(s32 *)g_00adadfc + *(s32 *)v5 * 4) != 0) {
                    ((T *)(u32)g_00b74450)->fn_008040a0(v1, v4 + 2, v8, 1, 0, 12, 2, *(s16 *)g_00aebdd4, v5 + 83, 2000, v5);
                } else {
                    ((T *)(u32)g_00b74450)->fn_00804100(v1, v4 + 2, v8, 1, 0, 12, 2, *(s16 *)g_00aebdd4, v5 + 83);
                }
            }
            v4 = v4 + 3;
            if (v4 > 3) {
                v4 = 0;
                v8 = v8 + 1;
            }
            v7 = v7 + 4;
            v3 = v3 - 1;
        }
    }
    fn_009452ca(list);
    v2 = ((T *)(u32)g_00b74450)->fn_007ff010(1);
    if (v1 != -1) {
        ((T *)(*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768) + v1 * 3057 + 4))->fn_00403320(v2);
    }
    ((T *)(u32)g_00b74450)->fn_007ff270(2, v1, 0);
}
