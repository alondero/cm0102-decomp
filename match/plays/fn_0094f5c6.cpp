#include "game.h"

extern "C" u32 fn_0094f5c6(s32 value)
{
    s32 result = 0;
    if ((s8)(value & 1) != 0) {
        result = 16;
    }
    if ((s8)(value & 4) != 0) {
        result = result | 8;
    }
    if ((s8)(value & 8) != 0) {
        result = result | 4;
    }
    if ((s8)(value & 16) != 0) {
        result = result | 2;
    }
    if ((s8)(value & 32) != 0) {
        result = result | 1;
    }
    if ((s8)(value & 2) != 0) {
        result = result | 0x80000;
    }
    s32 value_2 = (u16)value;
    s32 value_3 = value_2 & 3072;
    if (value_3 != 0) {
        if (value_3 != 1024) {
            if (value_3 != 2048) {
                if (value_3 == 3072) {
                    result = result | 768;
                }
            } else {
                result = result | 512;
            }
        } else {
            result = result | 256;
        }
    }
    s32 value_4 = value_2 & 768;
    if (value_4 != 0) {
        if (value_4 == 512) {
            result = result | 0x10000;
        }
    } else {
        result = result | 0x20000;
    }
    if ((value & 0x1000) != 0) {
        return result | 0x40000;
    }
    return result;
}
