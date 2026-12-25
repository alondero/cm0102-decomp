#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00987da0[];
extern "C" u8 g_0099ca94[];
extern "C" u8 g_0099cac8[];
extern "C" s32 g_00adae14;
extern "C" s32 g_00adae18;
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_004ad8c0(s32);
void fn_005a8f60();
void fn_005cc7d0();
void fn_005e8290(s32, s32, s32);
s32 fn_0090bde0(s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" __declspec(noreturn) void fn_00945934(s32);
extern "C" s32 *memset(s32 *, s32, u32);
struct fn_0058e280 { u8 body[0x8]; fn_0058e280(s32, s32); };
struct T {
    void fn_00448670();
    void fn_00450c60();
    void fn_00450d30();
    void fn_00453c50();
    u32 fn_0049ee70(s32);
    void fn_0049f160();
    void fn_0049f2a0();
    void fn_0049f2f0();
    void fn_0049f340();
    void fn_0049f390();
    void fn_0049f3f0();
    void fn_004ad680();
    void fn_00645800();
};

u32 T::fn_0049ee70(s32 a1)
{
    s32 self = (s32)this;
    u8 local_214__0[264];
    u8 frame[4];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    *(s32 *)((u8 *)&local_214__0 + 4) = self;
    v1 = self + 38;
    *(s32 *)&local_214__0 = v1;
    ((T *)(v1 + 41))->fn_00645800();
    ((T *)(v1 + 76))->fn_00645800();
    ((T *)(v1 + 117))->fn_00645800();
    ((T *)(v1 + 148))->fn_00645800();
    ((T *)(v1 + 179))->fn_00448670();
    ((T *)(v1 + 203))->fn_00448670();
    ((T *)(v1 + 227))->fn_0049f2a0();
    ((T *)(v1 + 251))->fn_0049f2f0();
    ((T *)(v1 + 275))->fn_00450c60();
    ((T *)(v1 + 306))->fn_0049f340();
    ((T *)(v1 + 362))->fn_00450c60();
    ((T *)(v1 + 393))->fn_00453c50();
    ((T *)(v1 + 428))->fn_00450c60();
    ((T *)(v1 + 459))->fn_00450d30();
    ((T *)(v1 + 491))->fn_0049f390();
    ((T *)(v1 + 554))->fn_0049f3f0();
    ((T *)(self + 655))->fn_0049f160();
    *(s32 *)(self + 1382) = 0;
    v4 = g_00adae18 + 1;
    g_00adae18 = v4;
    if (v4 == 1) {
        v2 = (u32)new fn_0058e280(fn_0090bde0((u32)g_00987da0, (u32)g_0099cac8), 619);
        g_00adae14 = v2;
        if (v2 == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_0099ca94, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 89);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            fn_005cc7d0();
            fn_005a8f60();
            fn_00945934(-1);
        }
    }
    *(s8 *)(self + 24) = -2;
    *(s8 *)(self + 37) = -2;
    *(s32 *)(self + 12) = 0;
    *(s32 *)(self + 16) = 0;
    *(s32 *)(self + 20) = 0;
    *(s32 *)(self + 25) = 0;
    *(s32 *)(self + 29) = 0;
    *(s32 *)(self + 33) = 0;
    *(s32 *)self = 0;
    *(s32 *)(self + 4) = 0;
    *(s32 *)(self + 8) = 0;
    memset((s32 *)(self + 1386), 0, 100);
    fn_004ad8c0(v1);
    fn_004ad8c0(self + 655);
    *(s32 *)(self + 1272) = -1;
    *(s32 *)(self + 1276) = -1;
    *(s32 *)(self + 1282) = a1;
    *(s16 *)(self + 1280) = 0;
    memset((s32 *)(self + 1286), 0, 92);
    *(s32 *)(self + 1378) = 0;
    ((T *)self)->fn_004ad680();
    return self;
}
