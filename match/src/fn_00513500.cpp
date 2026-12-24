#include "match.h"

extern "C" u8 g_009b1b80[];
extern "C" u8 g_009b530c[];
extern "C" u8 g_009b531c[];
extern "C" u8 g_00ad9c64[];
extern "C" u8 g_00ae186c[];
extern "C" u8 g_00ae1870[];
extern "C" u8 g_00ae3184[];
extern "C" u8 g_00aebdde[];
extern "C" u8 g_00aebdec[];
extern "C" u8 g_00b74c4c[];
extern "C" u8 g_00b77c7a[];
extern "C" u8 g_00de1f64[];
s32 fn_005e5ad0(u16, s32);
void fn_0066f4e0(s32, s32, ...);
extern "C" s8 *strcpy(s8 *, s8 *);
struct T {
    void fn_00513500();
    void fn_0055f990(s32, s32, s32, s32, s32, s32, s32, s32, u16, u16, s32, u16, u16, s32, s32, s32, s32, u16);
};

void T::fn_00513500()
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s16 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s16 v8;
    s32 v9;
    s32 v10;
    strcpy((s8 *)g_00de1f64, (s8 *)g_009b1b80);
    v8 = *(s16 *)g_00aebdec;
    v7 = *(s32 *)g_00ae1870;
    v9 = *(s32 *)g_00ae186c;
    v10 = fn_005e5ad0(3, (u32)g_00de1f64) + 130;
    *(s32 *)g_00ae186c += 1;
    ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055f990(1, 130, 0, v10, 0, 0, v9, 1, 0, 0, 1, 3, v8, (u32)g_00de1f64, 0, 0, 0, v7);
    v4 = *(s16 *)g_00aebdec;
    v3 = *(s32 *)g_00ae1870;
    v5 = *(s32 *)g_00ae186c;
    v6 = fn_005e5ad0(3, (u32)g_00de1f64) + 130;
    *(s32 *)g_00ae186c += 1;
    ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055f990(1, 130, 0, v6, 0, 0, v5, 0xc400, v4, 0, 0, 0, 0, 0, 0, 0, 0, v3);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_009b530c);
    ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055f990(1, 130, 0, 760, 0, 0, *(s32 *)g_00ae186c, 1, 0, 0, 1, 3, *(s16 *)g_00ae3184, (u32)g_009b531c, 0, 0, 0, *(s16 *)g_00ae1870);
    ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055f990(1, 450, 0, 760, 0, 0, (*(s32 *)g_00ae186c)++, 1, 0, 0, 1, 3, *(s16 *)g_00aebdde, (u32)g_00de1f64, 0, 0, 0, *(s16 *)g_00ae1870);
    ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055f990(1, 130, 0, 760, 0, 0, (*(s32 *)g_00ae186c)++, 1, 0, 0, 1, 3, *(s16 *)g_00ae3184, (u32)g_00ad9c64, 0, 0, 0, *(s16 *)g_00ae1870);
}
