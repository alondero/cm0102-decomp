#include "match.h"

extern "C" u8 g_009671bc[];
extern "C" u8 g_009671c0[];
extern "C" u8 g_009cd804[];
extern "C" u8 g_00aebe1c[];
extern "C" u8 g_00aebe20[];
extern "C" u8 g_00aebe24[];

u32 fn_005e8170(u32 mode)
{
    u32 previous;
    u32 cached_target;
    u32 cursor;
    previous = *(u32 *)g_009cd804;
    if (previous == mode) {
        return previous;
    }
    cached_target = *(u32 *)g_009671c0;
    *(u32 *)g_009cd804 = mode;
    ((u32 (__stdcall *)(u32))cached_target)(0);
    switch (mode) {
    case 0:
        cursor = *(u32 *)g_00aebe24;
        ((u32 (__stdcall *)(u32))*(u32 *)g_009671bc)(cursor);
        break;
    case 1:
        cursor = *(u32 *)g_00aebe1c;
        ((u32 (__stdcall *)(u32))*(u32 *)g_009671bc)(cursor);
        break;
    case 2:
        cursor = *(u32 *)g_00aebe20;
        ((u32 (__stdcall *)(u32))*(u32 *)g_009671bc)(cursor);
        break;
    }
    return ((u32 (__stdcall *)(u32))cached_target)(1);
}
