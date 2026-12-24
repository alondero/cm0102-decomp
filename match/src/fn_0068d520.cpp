extern "C" __declspec(dllimport) long __stdcall PeekMessageA(void *, long, unsigned, unsigned, unsigned);
extern "C" __declspec(dllimport) long __stdcall GetMessageA(void *, long, unsigned, unsigned);
extern "C" __declspec(dllimport) long __stdcall TranslateMessage(void *);
extern "C" __declspec(dllimport) long __stdcall DispatchMessageA(void *);
#include "match.h"

extern "C" u8 g_009671dc[];
extern "C" u8 g_009671e0[];
extern "C" u8 g_009671e4[];
extern "C" u8 g_009671f0[];
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009f1734[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a08[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b67a3c[];
void fn_005cc7d0();
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" __declspec(noreturn) void fn_00945934(s32);
extern "C" s32 fn_00947299();

s32 fn_0068d520()
{
    u8 local_21c[28];
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v6;
    s32 v7;
    if (*(s32 *)g_00b67a3c != 0) {
        if (--*(s32 *)g_00b67a3c == 0) {
            *(s32 *)g_00b67a34 = 0;
        }
    }
    if (PeekMessageA(local_21c, 0, 0, 0, 0) != 0) {
        while (1) {
            if (GetMessageA(local_21c, 0, 0, 0) != 0) {
                TranslateMessage(local_21c);
                DispatchMessageA(local_21c);
                if (PeekMessageA(local_21c, 0, 0, 0, 0) == 0) {
                    break;
                }
            } else {
                {
                    u8 file_name[256];
                    u8 file_type[256];
                    fn_00944cff((u32)g_009f1734, 0, 0, (s32)file_name, (s32)file_type);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 276);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                fn_005cc7d0();
                fn_00945934(*(s32 *)(local_21c + 8));
            }
        }
    }
    v1 = fn_00947299();
    *(s32 *)g_00b67a08 = v1;
    return v1;
}
