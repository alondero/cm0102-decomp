#include "game.h"
namespace here {
    s32 fn_00946fa0(s32, s32, s32) throw();
}

u32 get_config_type_flag(char *name)
{
    if (here::fn_00946fa0((s32)name, (u32)g_00a6b3a0, 100) == 0) {
        return 1;
    }
    if (here::fn_00946fa0((s32)name, (u32)g_00a6b390, 100) == 0) {
        return 2;
    }
    if (here::fn_00946fa0((s32)name, (u32)g_00a6b384, 100) == 0) {
        return 512;
    }
    if (here::fn_00946fa0((s32)name, (u32)g_00a6b374, 100) == 0) {
        return 4;
    }
    if (here::fn_00946fa0((s32)name, (u32)g_00a6b364, 100) == 0) {
        return 8;
    }
    if (here::fn_00946fa0((s32)name, (u32)g_00a6b35c, 100) == 0) {
        return 16;
    }
    if (here::fn_00946fa0((s32)name, (u32)g_00a6b350, 100) != 0 && here::fn_00946fa0((s32)name, (u32)g_00a6b348, 100) != 0) {
        if (here::fn_00946fa0((s32)name, (u32)g_00a6b33c, 100) == 0) {
            return 0x1000;
        }
        if (here::fn_00946fa0((s32)name, (u32)g_00a6b32c, 100) == 0) {
            return 2048;
        }
        if (here::fn_00946fa0((s32)name, (u32)g_00a6b324, 100) == 0) {
            return 32;
        }
        if (here::fn_00946fa0((s32)name, (u32)g_00a6b314, 100) == 0) {
            return 0x2000;
        }
        if (here::fn_00946fa0((s32)name, (u32)g_00a6b308, 100) == 0) {
            return 1024;
        }
        if (here::fn_00946fa0((s32)name, (u32)g_00a6b300, 100) == 0) {
            return 128;
        }
        return here::fn_00946fa0((s32)name, (u32)g_00a6b2f8, 100) != 0 ? 0 : 64;
    }
    return 256;
}
