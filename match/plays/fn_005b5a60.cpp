#include "game.h"
// number 0x00800000

u32 Formation::get_position_mask(s16 position)
{
    if (position <= 520) {
        if (position != 520) {
            if (position <= 258) {
                if (position != 258) {
                    u32 value = position - 1;
                    switch ((s32)value) {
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
            } else if (position <= 288) {
                switch (position) {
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
                switch (position) {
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
    } else if (position <= 1056) {
        if (position != 1056) {
            if (position <= 1026) {
                switch (position) {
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
                switch (position) {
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
    } else if (position <= 2056) {
        switch (position) {
        case 2050:
        case 2052:
            return 1024;
        case 1088:
            return 0x20000000;
        case 2056:
            return 0x8000;
        }
    } else {
        switch (position) {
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
