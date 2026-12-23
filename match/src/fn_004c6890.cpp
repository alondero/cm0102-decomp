#include "match.h"

extern "C" u8 g_009d00ac[];
extern "C" u8 g_009d00b0[];
extern "C" u8 g_009d00b4[];
extern "C" u8 g_009d00d0[];
extern "C" u8 g_009d00d8[];
extern "C" u8 g_009d00e0[];
extern "C" u8 g_009d026c[];
extern "C" u8 g_009d0270[];
extern "C" u8 g_009d0274[];
extern "C" u8 g_009d0278[];
extern "C" u8 g_009d027c[];
extern "C" u8 g_009d0280[];
extern "C" u8 g_009d0284[];
extern "C" u8 g_009d0288[];
extern "C" u8 g_009d028c[];
extern "C" u8 g_009d0290[];
extern "C" u8 g_009d0294[];
extern "C" u8 g_009d0298[];
extern "C" u8 g_009d0354[];
extern "C" u8 g_009d0358[];

u32 __stdcall fn_004c6890(u32 *arg)
{
    u32 value;
    if ((u32)arg == 0) {
        return 0;
    }
    value = *arg;
    if (value == *(u32 *)g_009d00ac || value == *(u32 *)g_009d00d0 || value == *(u32 *)g_009d00b4 || value == *(u32 *)g_009d00d8 || value == *(u32 *)g_009d00b0 || value == *(u32 *)g_009d026c || value == *(u32 *)g_009d0270 || value == *(u32 *)g_009d0274 || value == *(u32 *)g_009d0278 || value == *(u32 *)g_009d0358 || value == *(u32 *)g_009d00e0 || value == *(u32 *)g_009d0354 || value == *(u32 *)g_009d0280 || value == *(u32 *)g_009d0284 || value == *(u32 *)g_009d0288 || value == *(u32 *)g_009d0298 || value == *(u32 *)g_009d028c || value == *(u32 *)g_009d0290 || value == *(u32 *)g_009d0294 || value == *(u32 *)g_009d027c) {
        return 1;
    }
    return 0;
}
