#include "match.h"
#pragma optimize("s", on)


extern "C" u32 fn_0094f658(s32 a1)
{
    s32 v1;
    s32 v2;
    s32 v3;
    v1 = 0;
    if ((s8)(a1 & 16) != 0) {
        v1 = 1;
    }
    if ((s8)(a1 & 8) != 0) {
        v1 = v1 | 4;
    }
    if ((s8)(a1 & 4) != 0) {
        v1 = v1 | 8;
    }
    if ((s8)(a1 & 2) != 0) {
        v1 = v1 | 16;
    }
    if ((s8)(a1 & 1) != 0) {
        v1 = v1 | 32;
    }
    if ((a1 & 0x80000) != 0) {
        v1 = v1 | 2;
    }
    v3 = a1 & 768;
    if (v3 != 0) {
        if (v3 != 256) {
            if (v3 != 512) {
                if (v3 == 768) {
                    v1 = v1 | 3072;
                }
            } else {
                v1 = v1 | 2048;
            }
        } else {
            v1 = v1 | 1024;
        }
    }
    v2 = a1 & 0x30000;
    if (v2 != 0) {
        if (v2 == 0x10000) {
            v1 = v1 | 512;
        }
    } else {
        v1 = v1 | 768;
    }
    if ((a1 & 0x40000) != 0) {
        return v1 | 0x1000;
    }
    return v1;
}
