#include "game.h"
namespace here {
    s32 fn_00946fa0(s32, s32, s32) throw();
}

s8 get_injury_code(char *name)
{
    if (here::fn_00946fa0((s32)name, (u32)g_00a6b840, 4) == 0) {
        return 0;
    }
    if (here::fn_00946fa0((s32)name, (u32)g_00a6b83c, 3) == 0) {
        return 1;
    }
    if (here::fn_00946fa0((s32)name, (u32)g_00a6b834, 5) == 0) {
        return 2;
    }
    if (here::fn_00946fa0((s32)name, (u32)g_00a6b824, 10) == 0) {
        return 3;
    }
    if (here::fn_00946fa0((s32)name, (u32)g_00a6b80c, 10) == 0) {
        return 4;
    }
    if (here::fn_00946fa0((s32)name, (u32)g_00a6b7fc, 10) == 0) {
        return 5;
    }
    if (here::fn_00946fa0((s32)name, (u32)g_00a6b7ec, 10) == 0) {
        return 6;
    }
    if (here::fn_00946fa0((s32)name, (u32)g_00a6b7dc, 10) == 0) {
        return 7;
    }
    if (here::fn_00946fa0((s32)name, (u32)g_00a6b7d0, 10) == 0) {
        return 8;
    }
    if (here::fn_00946fa0((s32)name, (u32)g_00a6b7c0, 10) == 0) {
        return 9;
    }
    if (here::fn_00946fa0((s32)name, (u32)g_00a6b7b4, 10) == 0) {
        return 10;
    }
    if (here::fn_00946fa0((s32)name, (u32)g_00a6b7a0, 15) == 0) {
        return 11;
    }
    if (here::fn_00946fa0((s32)name, (u32)g_00a6b788, 15) == 0) {
        return 12;
    }
    if (here::fn_00946fa0((s32)name, (u32)g_00a6b778, 10) == 0) {
        return 80;
    }
    if (here::fn_00946fa0((s32)name, (u32)g_00a6b768, 10) == 0) {
        return 13;
    }
    if (here::fn_00946fa0((s32)name, (u32)g_00a6b758, 10) == 0) {
        return 14;
    }
    if (here::fn_00946fa0((s32)name, (u32)g_00a6b74c, 10) == 0) {
        return 15;
    }
    if (here::fn_00946fa0((s32)name, (u32)g_00a6b73c, 10) == 0) {
        return 16;
    }
    if (here::fn_00946fa0((s32)name, (u32)g_00a6b730, 10) == 0) {
        return 17;
    }
    if (here::fn_00946fa0((s32)name, (u32)g_00a6b71c, 10) == 0) {
        return 18;
    }
    if (here::fn_00946fa0((s32)name, (u32)g_00a6b70c, 10) == 0) {
        return 19;
    }
    if (here::fn_00946fa0((s32)name, (u32)g_00a6b6fc, 10) == 0) {
        return 20;
    }
    if (here::fn_00946fa0((s32)name, (u32)g_00a6b6ec, 10) == 0) {
        return 21;
    }
    if (here::fn_00946fa0((s32)name, (u32)g_00a6b6dc, 10) == 0) {
        return 22;
    }
    if (here::fn_00946fa0((s32)name, (u32)g_00a6b6c8, 10) == 0) {
        return 23;
    }
    if (here::fn_00946fa0((s32)name, (u32)g_00a6b6b4, 10) == 0) {
        return 24;
    }
    if (here::fn_00946fa0((s32)name, (u32)g_00a6b6a0, 10) == 0) {
        return 25;
    }
    if (here::fn_00946fa0((s32)name, (u32)g_00a6b690, 10) == 0) {
        return 26;
    }
    if (here::fn_00946fa0((s32)name, (u32)g_00a6b678, 10) == 0) {
        return 27;
    }
    if (here::fn_00946fa0((s32)name, (u32)g_00a6b664, 10) == 0) {
        return 28;
    }
    if (here::fn_00946fa0((s32)name, (u32)g_00a6b654, 10) == 0) {
        return 29;
    }
    if (here::fn_00946fa0((s32)name, (u32)g_00a6b644, 10) == 0) {
        return 30;
    }
    if (here::fn_00946fa0((s32)name, (u32)g_00a6b634, 10) == 0) {
        return 31;
    }
    if (here::fn_00946fa0((s32)name, (u32)g_00a6b628, 10) == 0) {
        return 32;
    }
    if (here::fn_00946fa0((s32)name, (u32)g_00a6b618, 10) == 0) {
        return 33;
    }
    if (here::fn_00946fa0((s32)name, (u32)g_00a6b608, 10) == 0) {
        return 34;
    }
    if (here::fn_00946fa0((s32)name, (u32)g_00a6b5f8, 10) == 0) {
        return 35;
    }
    if (here::fn_00946fa0((s32)name, (u32)g_00a6b5e4, 10) == 0) {
        return 36;
    }
    if (here::fn_00946fa0((s32)name, (u32)g_00a6b5d8, 5) == 0) {
        return 37;
    }
    if (here::fn_00946fa0((s32)name, (u32)g_00a6b5c8, 10) == 0) {
        return 38;
    }
    if (here::fn_00946fa0((s32)name, (u32)g_00a6b5bc, 10) == 0) {
        return 39;
    }
    if (here::fn_00946fa0((s32)name, (u32)g_00a6b5ac, 10) == 0) {
        return 40;
    }
    if (here::fn_00946fa0((s32)name, (u32)g_00a6b5a0, 10) == 0) {
        return 41;
    }
    if (here::fn_00946fa0((s32)name, (u32)g_00a6b590, 14) == 0) {
        return 42;
    }
    if (here::fn_00946fa0((s32)name, (u32)g_00a6b584, 10) == 0) {
        return 43;
    }
    if (here::fn_00946fa0((s32)name, (u32)g_00a6b574, 10) == 0) {
        return 44;
    }
    if (here::fn_00946fa0((s32)name, (u32)g_00a6b564, 10) == 0) {
        return 45;
    }
    if (here::fn_00946fa0((s32)name, (u32)g_00a6b554, 10) == 0) {
        return 46;
    }
    if (here::fn_00946fa0((s32)name, (u32)g_00a6b548, 5) == 0) {
        return 47;
    }
    if (here::fn_00946fa0((s32)name, (u32)g_00a6b538, 10) == 0) {
        return 48;
    }
    if (here::fn_00946fa0((s32)name, (u32)g_00a6b52c, 10) == 0) {
        return 49;
    }
    if (here::fn_00946fa0((s32)name, (u32)g_00a6b51c, 10) == 0) {
        return 50;
    }
    if (here::fn_00946fa0((s32)name, (u32)g_00a6b50c, 10) == 0) {
        return 52;
    }
    if (here::fn_00946fa0((s32)name, (u32)g_00a6b4fc, 15) == 0) {
        return 53;
    }
    if (here::fn_00946fa0((s32)name, (u32)g_00a6b4f0, 5) == 0) {
        return 54;
    }
    if (here::fn_00946fa0((s32)name, (u32)g_00a6b4e0, 13) == 0) {
        return 55;
    }
    if (here::fn_00946fa0((s32)name, (u32)g_00a6b4d0, 10) == 0) {
        return 56;
    }
    if (here::fn_00946fa0((s32)name, (u32)g_00a6b4c4, 10) == 0) {
        return 57;
    }
    if (here::fn_00946fa0((s32)name, (u32)g_00a6b4b0, 10) == 0) {
        return 58;
    }
    if (here::fn_00946fa0((s32)name, (u32)g_00a6b49c, 10) == 0) {
        return 59;
    }
    if (here::fn_00946fa0((s32)name, (u32)g_00a6b48c, 10) == 0) {
        return 60;
    }
    if (here::fn_00946fa0((s32)name, (u32)g_00a6b47c, 10) == 0) {
        return 61;
    }
    if (here::fn_00946fa0((s32)name, (u32)g_00a6b46c, 10) == 0) {
        return 62;
    }
    if (here::fn_00946fa0((s32)name, (u32)g_00a6b458, 10) == 0) {
        return 63;
    }
    if (here::fn_00946fa0((s32)name, (u32)g_00a6b448, 10) == 0) {
        return 64;
    }
    if (here::fn_00946fa0((s32)name, (u32)g_00a6b438, 10) == 0) {
        return 65;
    }
    if (here::fn_00946fa0((s32)name, (u32)g_00a6b42c, 5) == 0) {
        return 66;
    }
    if (here::fn_00946fa0((s32)name, (u32)g_00a6b420, 10) == 0) {
        return 67;
    }
    if (here::fn_00946fa0((s32)name, (u32)g_00a6b414, 5) == 0) {
        return 68;
    }
    if (here::fn_00946fa0((s32)name, (u32)g_00a6b408, 5) == 0) {
        return 69;
    }
    if (here::fn_00946fa0((s32)name, (u32)g_00a6b3f8, 13) == 0) {
        return 70;
    }
    if (here::fn_00946fa0((s32)name, (u32)g_00a6b3e8, 10) == 0) {
        return 71;
    }
    if (here::fn_00946fa0((s32)name, (u32)g_00a6b3d4, 19) == 0) {
        return 72;
    }
    if (here::fn_00946fa0((s32)name, (u32)g_00a6b3c0, 10) == 0) {
        return 73;
    }
    if (here::fn_00946fa0((s32)name, (u32)g_00a6b3b4, 10) == 0) {
        return 74;
    }
    if (here::fn_00946fa0((s32)name, (u32)g_00a6b3a8, 8) != 0) {
        return 75;
    }
    return 76;
}
