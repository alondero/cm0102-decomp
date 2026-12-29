#include "game.h"

u32 __stdcall fn_004c6890(u32 *arg)
{
    if ((u32)arg == 0) {
        return 0;
    }
    u32 value = *arg;
    if (value == *(u32 *)&g_009d00ac || value == *(u32 *)&g_009d00d0 || value == *(u32 *)&g_009d00b4 || value == *(u32 *)&g_009d00d8 || value == *(u32 *)&g_009d00b0 || value == *(u32 *)&g_009d026c || value == *(u32 *)&g_009d0270 || value == *(u32 *)&g_009d0274 || value == *(u32 *)&g_009d0278 || value == *(u32 *)&g_009d0358 || value == *(u32 *)&g_009d00e0 || value == *(u32 *)&g_009d0354 || value == *(u32 *)&g_009d0280 || value == *(u32 *)&g_009d0284 || value == *(u32 *)&g_009d0288 || value == *(u32 *)&g_009d0298 || value == *(u32 *)&g_009d028c || value == *(u32 *)&g_009d0290 || value == *(u32 *)&g_009d0294 || value == *(u32 *)&g_009d027c) {
        return 1;
    }
    return 0;
}
