#include "game.h"
// number 0x00800000

s32 get_bit_number(s32 low_mask, s32 high_mask, s32 value, s32 value_2)
{
    if (low_mask == 1 && high_mask == 0) {
        return 0;
    }
    if (low_mask == 2 && high_mask == 0) {
        return 1;
    }
    if (low_mask == 4 && high_mask == 0) {
        return 2;
    }
    if (low_mask == 8 && high_mask == 0) {
        return 3;
    }
    if (low_mask == 16 && high_mask == 0) {
        return 4;
    }
    if (low_mask == 32 && high_mask == 0) {
        return 5;
    }
    if (low_mask == 64 && high_mask == 0) {
        return 6;
    }
    if (low_mask == 128 && high_mask == 0) {
        return 7;
    }
    if (low_mask == 256 && high_mask == 0) {
        return 8;
    }
    if (low_mask == 512 && high_mask == 0) {
        return 9;
    }
    if (low_mask == 1024 && high_mask == 0) {
        return 10;
    }
    if (low_mask == 2048 && high_mask == 0) {
        return 11;
    }
    if (low_mask == 0x1000 && high_mask == 0) {
        return 12;
    }
    if (low_mask == 0x2000 && high_mask == 0) {
        return 13;
    }
    if (low_mask == 0x4000 && high_mask == 0) {
        return 14;
    }
    if (low_mask == 0x8000 && high_mask == 0) {
        return 15;
    }
    if (low_mask == 0x10000 && high_mask == 0) {
        return 16;
    }
    if (low_mask == 0x20000 && high_mask == 0) {
        return 17;
    }
    if (low_mask == 0x40000 && high_mask == 0) {
        return 18;
    }
    if (low_mask == 0x80000 && high_mask == 0) {
        return 19;
    }
    if (low_mask == 0x100000 && high_mask == 0) {
        return 20;
    }
    if (low_mask == 0x200000 && high_mask == 0) {
        return 21;
    }
    if (low_mask == 0x400000 && high_mask == 0) {
        return 22;
    }
    if (low_mask == 0x800000 && high_mask == 0) {
        return 23;
    }
    if (low_mask == 0x1000000 && high_mask == 0) {
        return 24;
    }
    if (low_mask == 0x2000000 && high_mask == 0) {
        return 25;
    }
    if (low_mask == 0x4000000 && high_mask == 0) {
        return 26;
    }
    if (low_mask == 0x8000000 && high_mask == 0) {
        return 27;
    }
    if (low_mask == 0x10000000 && high_mask == 0) {
        return 28;
    }
    if (low_mask == 0x20000000 && high_mask == 0) {
        return 29;
    }
    if (low_mask == 0x40000000 && high_mask == 0) {
        return 30;
    }
    if (low_mask == 0x80000000u && high_mask == 0) {
        return 31;
    }
    if (low_mask == 0 && high_mask == 1) {
        return 32;
    }
    if (low_mask == 0 && high_mask == 2) {
        return 33;
    }
    if (low_mask == 0 && high_mask == 4) {
        return 34;
    }
    if (low_mask == 0 && high_mask == 8) {
        return 35;
    }
    if (low_mask == 0 && high_mask == 16) {
        return 36;
    }
    if (low_mask == 0 && high_mask == 32) {
        return 37;
    }
    if (low_mask == 0 && high_mask == 64) {
        return 38;
    }
    if (low_mask == 0 && high_mask == 128) {
        return 39;
    }
    if (low_mask == 0 && high_mask == 256) {
        return 40;
    }
    if (low_mask == 0 && high_mask == 512) {
        return 41;
    }
    if (low_mask == 0 && high_mask == 1024) {
        return 42;
    }
    if (low_mask == 0 && high_mask == 2048) {
        return 43;
    }
    if (low_mask == 0 && high_mask == 0x1000) {
        return 44;
    }
    if (low_mask == 0 && high_mask == 0x2000) {
        return 45;
    }
    if (low_mask == 0 && high_mask == 0x4000) {
        return 46;
    }
    if (low_mask == 0 && high_mask == 0x8000) {
        return 47;
    }
    return 255;
}
