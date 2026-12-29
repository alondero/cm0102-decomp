#include "game.h"
// number 0x00800000

u8 get_filter_bit_index(s32 low_bits, s32 high_bits)
{
    if (low_bits == 1 && high_bits == 0) {
        return 0;
    }
    if (low_bits == 2 && high_bits == 0) {
        return 1;
    }
    if (low_bits == 4 && high_bits == 0) {
        return 2;
    }
    if (low_bits == 8 && high_bits == 0) {
        return 3;
    }
    if (low_bits == 16 && high_bits == 0) {
        return 4;
    }
    if (low_bits == 32 && high_bits == 0) {
        return 5;
    }
    if (low_bits == 64 && high_bits == 0) {
        return 6;
    }
    if (low_bits == 128 && high_bits == 0) {
        return 7;
    }
    if (low_bits == 256 && high_bits == 0) {
        return 8;
    }
    if (low_bits == 512 && high_bits == 0) {
        return 9;
    }
    if (low_bits == 1024 && high_bits == 0) {
        return 10;
    }
    if (low_bits == 2048 && high_bits == 0) {
        return 11;
    }
    if (low_bits == 0x1000 && high_bits == 0) {
        return 12;
    }
    if (low_bits == 0x2000 && high_bits == 0) {
        return 13;
    }
    if (low_bits == 0x4000 && high_bits == 0) {
        return 14;
    }
    if (low_bits == 0x8000 && high_bits == 0) {
        return 15;
    }
    if (low_bits == 0x10000 && high_bits == 0) {
        return 16;
    }
    if (low_bits == 0x20000 && high_bits == 0) {
        return 17;
    }
    if (low_bits == 0x40000 && high_bits == 0) {
        return 18;
    }
    if (low_bits == 0x80000 && high_bits == 0) {
        return 19;
    }
    if (low_bits == 0x100000 && high_bits == 0) {
        return 20;
    }
    if (low_bits == 0x200000 && high_bits == 0) {
        return 21;
    }
    if (low_bits == 0x400000 && high_bits == 0) {
        return 22;
    }
    if (low_bits == 0x800000 && high_bits == 0) {
        return 23;
    }
    if (low_bits == 0x1000000 && high_bits == 0) {
        return 24;
    }
    if (low_bits == 0x2000000 && high_bits == 0) {
        return 25;
    }
    if (low_bits == 0x4000000 && high_bits == 0) {
        return 26;
    }
    if (low_bits == 0x8000000 && high_bits == 0) {
        return 27;
    }
    if (low_bits == 0x10000000 && high_bits == 0) {
        return 28;
    }
    if (low_bits == 0x20000000 && high_bits == 0) {
        return 29;
    }
    if (low_bits == 0x40000000 && high_bits == 0) {
        return 30;
    }
    if (low_bits == 0x80000000u && high_bits == 0) {
        return 31;
    }
    if (low_bits == 0 && high_bits == 1) {
        return 32;
    }
    if (low_bits == 0 && high_bits == 2) {
        return 33;
    }
    if (low_bits == 0 && high_bits == 4) {
        return 34;
    }
    if (low_bits == 0 && high_bits == 8) {
        return 35;
    }
    if (low_bits == 0 && high_bits == 16) {
        return 36;
    }
    if (low_bits == 0 && high_bits == 32) {
        return 37;
    }
    if (low_bits == 0 && high_bits == 64) {
        return 38;
    }
    if (low_bits == 0 && high_bits == 128) {
        return 39;
    }
    if (low_bits == 0 && high_bits == 256) {
        return 40;
    }
    if (low_bits == 0 && high_bits == 512) {
        return 41;
    }
    if (low_bits == 0 && high_bits == 1024) {
        return 42;
    }
    if (low_bits == 0 && high_bits == 2048) {
        return 43;
    }
    if (low_bits == 0 && high_bits == 0x1000) {
        return 44;
    }
    if (low_bits == 0 && high_bits == 0x2000) {
        return 45;
    }
    if (low_bits == 0 && high_bits == 0x4000) {
        return 46;
    }
    if (low_bits == 0 && high_bits == 0x8000) {
        return 47;
    }
    if (low_bits == 0 && high_bits == 0x10000) {
        return 48;
    }
    if (low_bits == 0 && high_bits == 0x20000) {
        return 49;
    }
    if (low_bits == 0 && high_bits == 0x40000) {
        return 50;
    }
    if (low_bits == 0 && high_bits == 0x80000) {
        return 51;
    }
    if (low_bits == 0 && high_bits == 0x100000) {
        return 52;
    }
    if (low_bits == 0 && high_bits == 0x200000) {
        return 53;
    }
    if (low_bits == 0 && high_bits == 0x400000) {
        return 54;
    }
    if (low_bits == 0 && high_bits == 0x800000) {
        return 55;
    }
    if (low_bits == 0 && high_bits == 0x1000000) {
        return 56;
    }
    if (low_bits == 0 && high_bits == 0x2000000) {
        return 57;
    }
    if (low_bits == 0 && high_bits == 0x4000000) {
        return 58;
    }
    if (low_bits == 0 && high_bits == 0x8000000) {
        return 59;
    }
    if (low_bits == 0 && high_bits == 0x10000000) {
        return 60;
    }
    if (low_bits == 0 && high_bits == 0x20000000) {
        return 61;
    }
    if (low_bits == 0 && high_bits == 0x40000000) {
        return 62;
    }
    if (low_bits == 0 && high_bits == 0x80000000u) {
        return 63;
    }
    if (low_bits == 0x80000000u && high_bits == 3) {
        return 64;
    }
    return -1;
}
