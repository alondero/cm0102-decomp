#include "match.h"

extern "C" u8 g_00967000[];
extern "C" u8 g_00967004[];
extern "C" u8 g_00967080[];
extern "C" u8 g_009670e8[];
extern "C" u8 g_009670ec[];
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009f1734[];
extern "C" u8 g_009f175c[];
extern "C" u8 g_009f1780[];
extern "C" u8 g_009f17a0[];
extern "C" u8 g_009f17ac[];
extern "C" u8 g_009f17e8[];
extern "C" u8 g_009f17f8[];
extern "C" u8 g_009f183c[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a18[];
extern "C" u8 g_00b67a28[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00de1f64[];
s32 fn_005cc6b0();
s32 fn_005cc6d0(s32);
void fn_005cc7d0();
void fn_005e8280(s32);
void fn_005e8290(s32, s32, s32);
void fn_0068d520();
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" __declspec(noreturn) void fn_00945934(s32);
extern "C" s32 fn_00953344(s32);
struct T {
    u32 fn_0068d370(s32, u32, s32, u32);
};

u32 T::fn_0068d370(s32 a1, u32 a2, s32 a3, u32 a4)
{
    s32 self = (s32)this;
    s32 local_310;
    s32 local_30c;
    s32 local_308;
    u8 local_304[260];
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    *(s32 *)g_00b67a18 = a1;
    *&local_30c = 260;
    *&local_308 = 1;
    *(s8 *)local_304 = 0;
    *(s32 *)g_00b67a28 = (*(s32 (__stdcall **)(s32, s32, s32))g_00967080)(0, 0, (u32)g_009f183c);
    if ((*(s32 (**)())g_009670e8)() == 183) {
        fn_005e8290((u32)g_009f17e8, (u32)g_009f17f8, 0);
        fn_00945934(-1);
    }
    fn_005e8280(1);
    if ((*(s32 (__stdcall **)(s32, s32, s32, s32, s32))g_00967000)(-0x7ffffffe, (u32)g_009f17ac, 0, 0xf003f, (u32)&local_310) == 0 && (*(s32 (__stdcall **)(s32, s32, s32, s32, s32, s32))g_00967004)(*&local_310, (u32)g_009f17a0, 0, (u32)&local_308, (u32)local_304, (u32)&local_30c) == 0) {
        if (fn_00953344((u32)local_304) == 0) {
            fn_00944c9f((u32)g_00de1f64, (u32)g_009f1780, (u32)local_304);
        } else {
            fn_00944c9f((u32)g_00de1f64, (u32)g_009f175c, (u32)local_304);
        }
    }
    v2 = fn_005cc6d0(a3);
    if (v2 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009f1734, v2, v2, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 214);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return -1;
    }
    if (fn_005cc6b0() != 0) {
        do {
            fn_0068d520();
        } while (fn_005cc6b0() != 0);
    }
    fn_005cc7d0();
    v1 = *(s32 *)g_00b67a28;
    if (v1 != 0) {
        (*(void (__stdcall **)(s32))g_009670ec)(v1);
        *(s32 *)g_00b67a28 = 0;
    }
    return 0;
}
