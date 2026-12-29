#include "game.h"
// number 0x00800000

s64 get_filter_bit_mask(s8 index)
{
    if (index == 0) {
        return 1;
    }
    if (index == 1) {
        return 2;
    }
    if (index == 2) {
        return 4;
    }
    if (index == 3) {
        return 8;
    }
    if (index == 4) {
        return 16;
    }
    if (index == 5) {
        return 32;
    }
    if (index == 6) {
        return 64;
    }
    if (index == 7) {
        return 128;
    }
    if (index == 8) {
        return 256;
    }
    if (index == 9) {
        return 512;
    }
    if (index == 10) {
        return 1024;
    }
    if (index == 11) {
        return 2048;
    }
    if (index == 12) {
        return 0x1000;
    }
    if (index == 13) {
        return 0x2000;
    }
    if (index == 14) {
        return 0x4000;
    }
    if (index == 15) {
        return 0x8000;
    }
    if (index == 16) {
        return 0x10000;
    }
    if (index == 17) {
        return 0x20000;
    }
    if (index == 18) {
        return 0x40000;
    }
    if (index == 19) {
        return 0x80000;
    }
    if (index == 20) {
        return 0x100000;
    }
    if (index == 21) {
        return 0x200000;
    }
    if (index == 22) {
        return 0x400000;
    }
    if (index == 23) {
        return 0x800000i64;
    }
    if (index == 24) {
        return 0x1000000;
    }
    if (index == 25) {
        return 0x2000000;
    }
    if (index == 26) {
        return 0x4000000;
    }
    if (index == 27) {
        return 0x8000000;
    }
    if (index == 28) {
        return 0x10000000;
    }
    if (index == 29) {
        return 0x20000000;
    }
    if (index == 30) {
        return 0x40000000;
    }
    if (index == 31) {
        return 0x80000000i64;
    }
    if (index == 32) {
        return 0x100000000i64;
    }
    if (index == 33) {
        return 0x200000000i64;
    }
    if (index == 34) {
        return 0x400000000i64;
    }
    if (index == 35) {
        return 0x800000000i64;
    }
    if (index == 36) {
        return 0x1000000000i64;
    }
    if (index == 37) {
        return 0x2000000000i64;
    }
    if (index == 38) {
        return 0x4000000000i64;
    }
    if (index == 39) {
        return 0x8000000000i64;
    }
    if (index == 40) {
        return 0x10000000000i64;
    }
    if (index == 41) {
        return 0x20000000000i64;
    }
    if (index == 42) {
        return 0x40000000000i64;
    }
    if (index == 43) {
        return 0x80000000000i64;
    }
    if (index == 44) {
        return 0x100000000000i64;
    }
    if (index == 45) {
        return 0x200000000000i64;
    }
    if (index == 46) {
        return 0x400000000000i64;
    }
    if (index == 47) {
        return 0x800000000000i64;
    }
    if (index == 48) {
        return 0x1000000000000i64;
    }
    if (index == 49) {
        return 0x2000000000000i64;
    }
    if (index == 50) {
        return 0x4000000000000i64;
    }
    if (index == 51) {
        return 0x8000000000000i64;
    }
    if (index == 52) {
        return 0x10000000000000i64;
    }
    if (index == 53) {
        return 0x20000000000000i64;
    }
    if (index == 54) {
        return 0x40000000000000i64;
    }
    if (index == 55) {
        return 0x80000000000000i64;
    }
    if (index == 56) {
        return 0x100000000000000i64;
    }
    if (index == 57) {
        return 0x200000000000000i64;
    }
    if (index == 58) {
        return 0x400000000000000i64;
    }
    if (index == 59) {
        return 0x800000000000000i64;
    }
    if (index == 60) {
        return 0x1000000000000000i64;
    }
    if (index == 61) {
        return 0x2000000000000000i64;
    }
    if (index == 62) {
        return 0x4000000000000000i64;
    }
    if (index == 63) {
        return -0x8000000000000000i64;
    }
    if (index == 64) {
        return 0x380000000i64;
    }
    return 0;
}
