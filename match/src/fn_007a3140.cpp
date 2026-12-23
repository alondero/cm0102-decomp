#include "match.h"

extern "C" u8 g_00a6b2f8[];
extern "C" u8 g_00a6b300[];
extern "C" u8 g_00a6b308[];
extern "C" u8 g_00a6b314[];
extern "C" u8 g_00a6b324[];
extern "C" u8 g_00a6b32c[];
extern "C" u8 g_00a6b33c[];
extern "C" u8 g_00a6b348[];
extern "C" u8 g_00a6b350[];
extern "C" u8 g_00a6b35c[];
extern "C" u8 g_00a6b364[];
extern "C" u8 g_00a6b374[];
extern "C" u8 g_00a6b384[];
extern "C" u8 g_00a6b390[];
extern "C" u8 g_00a6b3a0[];
extern "C" s32 fn_00946fa0(s32, s32, s32);

u32 fn_007a3140(s32 a1)
{
    if (fn_00946fa0(a1, (u32)g_00a6b3a0, 100) == 0) {
        return 1;
    }
    if (fn_00946fa0(a1, (u32)g_00a6b390, 100) == 0) {
        return 2;
    }
    if (fn_00946fa0(a1, (u32)g_00a6b384, 100) == 0) {
        return 512;
    }
    if (fn_00946fa0(a1, (u32)g_00a6b374, 100) == 0) {
        return 4;
    }
    if (fn_00946fa0(a1, (u32)g_00a6b364, 100) == 0) {
        return 8;
    }
    if (fn_00946fa0(a1, (u32)g_00a6b35c, 100) == 0) {
        return 16;
    }
    if (fn_00946fa0(a1, (u32)g_00a6b350, 100) != 0 && fn_00946fa0(a1, (u32)g_00a6b348, 100) != 0) {
        if (fn_00946fa0(a1, (u32)g_00a6b33c, 100) == 0) {
            return 0x1000;
        }
        if (fn_00946fa0(a1, (u32)g_00a6b32c, 100) == 0) {
            return 2048;
        }
        if (fn_00946fa0(a1, (u32)g_00a6b324, 100) == 0) {
            return 32;
        }
        if (fn_00946fa0(a1, (u32)g_00a6b314, 100) == 0) {
            return 0x2000;
        }
        if (fn_00946fa0(a1, (u32)g_00a6b308, 100) == 0) {
            return 1024;
        }
        if (fn_00946fa0(a1, (u32)g_00a6b300, 100) == 0) {
            return 128;
        }
        return fn_00946fa0(a1, (u32)g_00a6b2f8, 100) != 0 ? 0 : 64;
    }
    return 256;
}
