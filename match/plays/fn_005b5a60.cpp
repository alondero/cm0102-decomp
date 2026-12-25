#include "match.h"
// number 0x00800000

struct T {
    u32 fn_005b5a60(s16);
};

u32 T::fn_005b5a60(s16 a1)
{
    s32 self = (s32)this;
    u32 v1;
    if (a1 <= 520) {
        if (a1 != 520) {
            if (a1 <= 258) {
                if (a1 != 258) {
                    v1 = a1 - 1;
                    switch ((s32)v1) {
                    case 0:
                        return 1;
                    case 129:
                        return 2;
                    case 131:
                        return 64;
                    case 135:
                        return 2048;
                    case 143:
                        return 0x10000;
                    case 159:
                        return 0x200000;
                    case 191:
                        return 0x4000000;
                    }
                } else {
                    return 4;
                }
            } else if (a1 <= 288) {
                switch (a1) {
                case 272:
                    return 0x20000;
                case 264:
                    return 0x1000;
                case 260:
                    return 128;
                case 288:
                    return 0x400000;
                }
            } else {
                switch (a1) {
                case 516:
                    return 256;
                case 514:
                    return 8;
                case 320:
                    return 0x8000000;
                }
            }
        } else {
            return 0x2000;
        }
    } else if (a1 <= 1056) {
        if (a1 != 1056) {
            if (a1 <= 1026) {
                switch (a1) {
                case 576:
                    return 0x10000000;
                case 544:
                    return 0x800000;
                case 528:
                    return 0x40000;
                case 1026:
                    return 16;
                }
            } else {
                switch (a1) {
                case 1040:
                    return 0x80000;
                case 1032:
                    return 0x4000;
                case 1028:
                    return 512;
                }
            }
        } else {
            return 0x1000000;
        }
    } else if (a1 <= 2056) {
        switch (a1) {
        case 2050:
        case 2052:
            return 1024;
        case 1088:
            return 0x20000000;
        case 2056:
            return 0x8000;
        }
    } else {
        switch (a1) {
        case 2112:
            return 0x40000000;
        case 2080:
            return 0x2000000;
        case 2064:
            return 0x100000;
        }
    }
    return 0;
}
