#include "match.h"

extern "C" u8 g_009b18e4[];
extern "C" u8 g_009b18f4[];
extern "C" u8 g_009b1900[];
extern "C" u8 g_00ad9c64[];
extern "C" u8 g_00ae1868[];
extern "C" u8 g_00ae186c[];
extern "C" u8 g_00ae1870[];
extern "C" u8 g_00ae1874[];
extern "C" u8 g_00ae187c[];
extern "C" u8 g_00ae187e[];
extern "C" u8 g_00ae3184[];
extern "C" u8 g_00ae31aa[];
extern "C" u8 g_00aebdde[];
extern "C" u8 g_00aebdea[];
extern "C" u8 g_00aebdec[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c4c[];
extern "C" u8 g_00b77c7a[];
extern "C" u8 g_00de1f64[];
s32 fn_005e5ad0(u16, s32);
void fn_0066f4e0(s32, s32, ...);
extern "C" s8 *strcpy(s8 *, s8 *);
struct T {
    void fn_0055f990(s32, s32, s32, s32, s32, s32, s32, s32, u16, u16, s32, u16, u16, s32, s32, s32, s32, u16);
    s32 fn_007ff010(s32);
};

void fn_004eb110()
{
    s32 v1;
    s32 v2;
    s16 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s16 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    *(s16 *)g_00ae1868 += 1;
    if (*(s16 *)g_00ae187c == *(s16 *)g_00ae187e) {
        ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055f990(1, 130, 0, 760, 0, 0, (*(s32 *)g_00ae186c)++, 1, 0, 0, 1, 3, *(s16 *)g_00ae3184, (u32)g_00ad9c64, 0, 0, 0, *(s16 *)g_00ae1870);
    }
    strcpy((s8 *)g_00de1f64, (s8 *)g_009b1900);
    if (*(s32 *)g_00ae186c == ((T *)(u32)g_00b74450)->fn_007ff010(0) && (s16)*(s32 *)g_00ae187c == *(s16 *)g_00ae187e) {
        ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, *(s16 *)g_00ae31aa, *(s16 *)g_00aebdec, 1, 1, *(s16 *)g_00aebdea, (u32)g_00de1f64, 0, 0, 0, *(s16 *)g_00ae1874);
    } else {
        ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, *(s16 *)g_00ae31aa, *(s16 *)g_00aebdec, 1, 1, *(s16 *)g_00aebdea, (u32)g_00de1f64, 0, 100, (u16)*(s32 *)g_00ae187c * 0x10000 | (u16)*(s32 *)g_00ae1868, *(s16 *)g_00ae1874);
    }
    if (*(s16 *)g_00ae187c == *(s16 *)g_00ae187e) {
        v7 = *(s16 *)g_00aebdec;
        v6 = *(s32 *)g_00ae1870;
        v8 = *(s32 *)g_00ae186c;
        v9 = fn_005e5ad0(3, (u32)g_00de1f64) + 130;
        *(s32 *)g_00ae186c += 1;
        ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055f990(1, 130, 0, v9, 0, 0, v8, 1, 0, 0, 1, 3, v7, (u32)g_00de1f64, 0, 0, 0, v6);
        v3 = *(s16 *)g_00aebdec;
        v2 = *(s32 *)g_00ae1870;
        v4 = *(s32 *)g_00ae186c;
        v5 = fn_005e5ad0(3, (u32)g_00de1f64) + 130;
        *(s32 *)g_00ae186c += 1;
        ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055f990(1, 130, 0, v5, 0, 0, v4, 0xc400, v3, 0, 0, 0, 0, 0, 0, 0, 0, v2);
    }
    *(s16 *)g_00ae1868 += 2;
    fn_0066f4e0((u32)g_00de1f64, (u32)g_009b18f4);
    *(s16 *)g_00ae1868 += 1;
    if (*(s16 *)g_00ae187c == *(s16 *)g_00ae187e) {
        ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055f990(1, 130, 0, 440, 0, 0, *(s32 *)g_00ae186c, 1, 0, 0, 1, 3, *(s16 *)g_00ae3184, (u32)g_009b18e4, 0, 0, 0, *(s16 *)g_00ae1870);
        ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055f990(1, 450, 0, 760, 0, 0, (*(s32 *)g_00ae186c)++, 1, 0, 0, 1, 3, *(s16 *)g_00aebdde, (u32)g_00de1f64, 0, 0, 0, *(s16 *)g_00ae1870);
    }
}
