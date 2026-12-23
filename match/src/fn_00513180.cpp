#include "match.h"

extern "C" u8 g_00988004[];
extern "C" u8 g_009b52fc[];
extern "C" u8 g_00ae1868[];
extern "C" u8 g_00ae186c[];
extern "C" u8 g_00ae1870[];
extern "C" u8 g_00ae1872[];
extern "C" u8 g_00ae1874[];
extern "C" u8 g_00ae187c[];
extern "C" u8 g_00ae187e[];
extern "C" u8 g_00ae317e[];
extern "C" u8 g_00ae3184[];
extern "C" u8 g_00ae31aa[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c4c[];
extern "C" u8 g_00b77c7a[];
extern "C" u8 g_00de1f64[];
void fn_0041c8e0(s32, s32);
void fn_004e6a70();
void fn_004e6dc0();
void fn_004e92f0();
void fn_004eb110();
void fn_004eb480();
void fn_004eccd0();
void fn_004eda90();
void fn_0050e000();
void fn_00511320();
void fn_00512d40();
s32 fn_005e5cd0(s16);
void fn_005edcc0(s32, s32);
void fn_0066f4e0(s32, s32, ...);
void fn_0075db00(u8, s32);
s32 fn_00839570();
s32 fn_00839590(s32);
void fn_004e5970();
struct T {
    void fn_00403320(s32);

    void fn_00513180();
    s16 fn_0055fba0(s32, s32, s32, s32, s32, s32, s8, s32, s32, s16, s32);
    s32 fn_007febb0();
    s32 fn_007fec60(s32);
    s32 fn_007ff010(s32);
    void fn_007ff270(s32, s32, s32);
    void fn_00803f30(s32, s32, s32);
    void fn_00803f80(s32, s32);
    s32 fn_00804030(s32, s32, s32, s32, s32, s16, s32, s32, s16, s32, s32, s32);
};

void T::fn_00513180()
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s8 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    *(s16 *)g_00ae187e = 0;
    *(s16 *)g_00ae187c = 0;
    *(s16 *)g_00ae1868 = 0;
    *(s16 *)g_00ae187e = ((T *)(u32)g_00b74450)->fn_007ff010(2);
    fn_0041c8e0(10, 0);
    ((T *)(u32)g_00b74450)->fn_00803f30(fn_00839590(0), fn_00839590(1), fn_00839570());
    fn_0075db00(4, 0);
    fn_005edcc0(((T *)(u32)g_00b74450)->fn_007fec60(0) == 0, ((T *)(u32)g_00b74450)->fn_007febb0() == 0);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_009b52fc);
    ((T *)(u32)g_00b74450)->fn_00803f80((u32)g_00de1f64, 0);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_00988004);
    *(s16 *)g_00ae1874 = ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055fba0(0, 0, 0, 0, 0, 0, 0, 0, 304, *(s16 *)g_00ae31aa, ((T *)(u32)g_00b74450)->fn_00804030(110, 145, 235, 165, 48, *(s16 *)g_00ae317e, 12, 1, *(s16 *)g_00ae3184, (u32)g_00de1f64, 0, 0));
    v3 = *(s8 *)g_00ae1872 = 349 / fn_005e5cd0(3);
    *(s16 *)g_00ae1870 = ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055fba0(110, 170, 780, 535, 1, 0, v3, 0, 2, 0, -1);
    *(s32 *)g_00ae186c = 0;
    fn_004e5970();
    fn_004e6a70();
    fn_004e6dc0();
    fn_004e92f0();
    fn_004eb480();
    fn_004eb110();
    fn_004eccd0();
    *(s16 *)g_00ae187c = 1;
    *(s16 *)g_00ae1868 = 0;
    fn_004eda90();
    fn_0050e000();
    fn_00511320();
    fn_00512d40();
    v2 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
    v1 = *(s32 *)g_00ae1870;
    if ((s16)v1 != -1) {
        ((T *)(*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768) + (s16)v1 * 3057 + 4))->fn_00403320(v2);
    }
    ((T *)(u32)g_00b74450)->fn_007ff270(1, *(s16 *)g_00ae1870, 0);
}
