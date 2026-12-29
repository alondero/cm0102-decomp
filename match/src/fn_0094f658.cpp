#include "game.h"
#pragma optimize("s", on)

extern "C" u32 fn_0094f658(s32 value)
{
    s32 result = 0;
    if ((s8)(value & 16) != 0) {
        result = 1;
    }
    if ((s8)(value & 8) != 0) {
        result = result | 4;
    }
    if ((s8)(value & 4) != 0) {
        result = result | 8;
    }
    if ((s8)(value & 2) != 0) {
        result = result | 16;
    }
    if ((s8)(value & 1) != 0) {
        result = result | 32;
    }
    if ((value & 0x80000) != 0) {
        result = result | 2;
    }
    s32 value_2 = value & 768;
    if (value_2 != 0) {
        if (value_2 != 256) {
            if (value_2 != 512) {
                if (value_2 == 768) {
                    result = result | 3072;
                }
            } else {
                result = result | 2048;
            }
        } else {
            result = result | 1024;
        }
    }
    s32 value_3 = value & 0x30000;
    if (value_3 != 0) {
        if (value_3 == 0x10000) {
            result = result | 512;
        }
    } else {
        result = result | 768;
    }
    if ((value & 0x40000) != 0) {
        return result | 0x1000;
    }
    return result;
}
