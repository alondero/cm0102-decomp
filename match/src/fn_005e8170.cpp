#include "game.h"

u32 set_cursor_kind(s32 mode)
{
    u32 cursor;
    u32 previous = g_009cd804;
    if (previous == mode) {
        return previous;
    }
    u32 cached_target = *(u32 *)&show_cursor_import;
    g_009cd804 = mode;
    ((u32 (__stdcall *)(u32))cached_target)(0);
    switch (mode) {
    case 0:
        cursor = *(u32 *)&g_00aebe24;
        ((u32 (__stdcall *)(u32))set_cursor_import)(cursor);
        break;
    case 1:
        cursor = *(u32 *)&g_00aebe1c;
        ((u32 (__stdcall *)(u32))set_cursor_import)(cursor);
        break;
    case 2:
        cursor = *(u32 *)&arrow_cursor;
        ((u32 (__stdcall *)(u32))set_cursor_import)(cursor);
        break;
    }
    return ((u32 (__stdcall *)(u32))cached_target)(1);
}
