#include "game.h"
namespace here {
    s32 fn_00946fa0(s8 *, s8 *, u32) throw();
}

u8 __stdcall fn_007daa70(s8 *pointer)
{
    s32 r = here::fn_00946fa0(pointer, (s8 *)g_00a794a8, 0x64u);
    if (r == 0) {
        return 1;
    }
    r = here::fn_00946fa0(pointer, (s8 *)g_00a79498, 0x64u);
    if (r == 0) {
        return 7;
    }
    r = here::fn_00946fa0(pointer, (s8 *)g_00a79490, 0x64u);
    if (r == 0) {
        return 0;
    }
    r = here::fn_00946fa0(pointer, (s8 *)g_00a79488, 0x64u);
    if (r == 0) {
        return 3;
    }
    r = here::fn_00946fa0(pointer, (s8 *)g_00a7947c, 0x64u);
    if (r == 0) {
        return 5;
    }
    r = here::fn_00946fa0(pointer, (s8 *)g_00a79470, 0x64u);
    if (r == 0) {
        return 4;
    }
    r = here::fn_00946fa0(pointer, (s8 *)g_00a79464, 0x64u);
    if (r != 0) {
        return (u8)0xffu;
    }
    return 2;
}
