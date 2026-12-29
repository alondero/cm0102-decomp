#include "game.h"

s32 get_attribute_highlight_colour(s8 attribute, s32 group)
{
    if (group != 10 && group != 6 && group != 8) {
        if (group == 3) {
            u32 value = attribute - 1;
            switch ((s32)value) {
            case 11:
            case 12:
                break;
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
            case 9:
            case 10:
            case 13:
            case 14:
            case 15:
            case 16:
            case 17:
            case 18:
            case 19:
            case 20:
            case 21:
            case 22:
            case 23:
            case 24:
            case 25:
            case 26:
            case 27:
            case 28:
            case 29:
            case 30:
            case 31:
            case 32:
            case 33:
            case 34:
                return -256;
            default:
                return -1;
            }
        } else if (group == 7) {
            u32 value_2 = attribute - 1;
            switch ((s32)value_2) {
            case 11:
            case 12:
                break;
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
            case 9:
            case 10:
            case 13:
            case 14:
            case 15:
            case 16:
            case 17:
            case 18:
            case 19:
            case 20:
            case 21:
            case 22:
            case 23:
            case 24:
            case 25:
            case 26:
            case 27:
            case 28:
            case 29:
            case 30:
            case 31:
            case 32:
            case 33:
            case 34:
                return -256;
            default:
                return -1;
            }
        } else {
            if (group == 4) {
                u32 value_3 = attribute - 1;
                switch ((s32)value_3) {
                case 12:
                    return -255;
                case 13:
                    return -255;
                case 15:
                    return -255;
                case 26:
                    return -255;
                case 1:
                    break;
                case 5:
                    break;
                case 17:
                    break;
                case 19:
                    break;
                case 0:
                    return -254;
                case 3:
                    return -254;
                case 4:
                    return -254;
                case 8:
                    return -254;
                case 16:
                    return -254;
                case 23:
                    return -254;
                case 27:
                    return -254;
                case 2:
                    return -256;
                case 6:
                    return -256;
                case 7:
                    return -256;
                case 9:
                    return -256;
                case 10:
                    return -256;
                case 11:
                    return -256;
                case 14:
                    return -256;
                case 18:
                    return -256;
                case 20:
                    return -256;
                case 21:
                    return -256;
                case 22:
                    return -256;
                case 24:
                    return -256;
                case 25:
                    return -256;
                case 28:
                    return -256;
                case 29:
                    return -256;
                case 30:
                    return -256;
                case 31:
                    return -256;
                case 32:
                    return -256;
                case 33:
                    return -256;
                case 34:
                    return -256;
                default:
                    return -1;
                }
            } else if (group == 5) {
                u32 value_4 = attribute - 1;
                switch ((s32)value_4) {
                case 4:
                    return -255;
                case 7:
                    return -255;
                case 11:
                    return -255;
                case 14:
                    return -255;
                case 20:
                    return -255;
                case 21:
                    return -255;
                case 22:
                    return -255;
                case 25:
                    return -255;
                case 28:
                    return -255;
                case 29:
                    return -255;
                case 30:
                    return -255;
                case 31:
                    return -255;
                case 1:
                    break;
                case 5:
                    break;
                case 10:
                    break;
                case 12:
                    break;
                case 13:
                    break;
                case 15:
                    break;
                case 17:
                    break;
                case 26:
                    break;
                case 32:
                    break;
                case 0:
                    return -254;
                case 2:
                    return -254;
                case 3:
                    return -254;
                case 6:
                    return -254;
                case 8:
                    return -254;
                case 9:
                    return -254;
                case 16:
                    return -254;
                case 18:
                    return -254;
                case 23:
                    return -254;
                case 24:
                    return -254;
                case 27:
                    return -254;
                case 33:
                    return -254;
                case 34:
                    return -254;
                case 19:
                    return -252;
                default:
                    return -1;
                }
            } else if (group == 9) {
                u32 value_5 = attribute - 1;
                switch ((s32)value_5) {
                case 0:
                    return -255;
                case 2:
                    return -255;
                case 3:
                    return -255;
                case 5:
                    return -255;
                case 6:
                    return -255;
                case 7:
                    return -255;
                case 8:
                    return -255;
                case 9:
                    return -255;
                case 14:
                    return -255;
                case 18:
                    return -255;
                case 23:
                    return -255;
                case 24:
                    return -255;
                case 27:
                    return -255;
                case 32:
                    return -255;
                case 33:
                    return -255;
                case 13:
                    break;
                case 17:
                    break;
                case 19:
                    break;
                case 1:
                    return -254;
                case 10:
                    return -254;
                case 12:
                    return -254;
                case 15:
                    return -254;
                case 16:
                    return -254;
                case 26:
                    return -254;
                case 4:
                    return -256;
                case 11:
                    return -256;
                case 20:
                    return -256;
                case 21:
                    return -256;
                case 22:
                    return -256;
                case 25:
                    return -256;
                case 28:
                    return -256;
                case 29:
                    return -256;
                case 30:
                    return -256;
                case 31:
                    return -256;
                case 34:
                    return -256;
                default:
                    return -1;
                }
            } else {
                return -1;
            }
            return -253;
            return -254;
        }
    } else {
        u32 value_6 = attribute - 1;
        switch ((s32)value_6) {
        case 11:
            break;
        case 12:
            break;
        case 0:
            return -256;
        case 1:
            return -256;
        case 2:
            return -256;
        case 3:
            return -256;
        case 4:
            return -256;
        case 5:
            return -256;
        case 6:
            return -256;
        case 7:
            return -256;
        case 8:
            return -256;
        case 9:
            return -256;
        case 10:
            return -256;
        case 13:
            return -256;
        case 14:
            return -256;
        case 15:
            return -256;
        case 16:
            return -256;
        case 17:
            return -256;
        case 18:
            return -256;
        case 19:
            return -256;
        case 20:
            return -256;
        case 21:
            return -256;
        case 22:
            return -256;
        case 23:
            return -256;
        case 24:
            return -256;
        case 25:
            return -256;
        case 26:
            return -256;
        case 27:
            return -256;
        case 28:
            return -256;
        case 29:
            return -256;
        case 30:
            return -256;
        case 31:
            return -256;
        case 32:
            return -256;
        case 33:
            return -256;
        case 34:
            return -256;
        default:
            return -1;
        }
    }
    return -255;
    return -256;
}
