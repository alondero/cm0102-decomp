#include "game.h"

void __stdcall fn_005a73a0(s8 reason, s32 out, s16 width, s8 capitalised)
{
    if (out != 0) {
        if (width < 50) {
            *(s8 *)out = 0;
            return;
        }
        if (capitalised == 0) {
            u32 value = reason - 1;
            switch ((s32)value) {
            case 0:
                format_text((char *)out, g_009c3480);
                return;
            case 1:
                format_text((char *)out, g_009ca2a8);
                return;
            case 2:
                format_text((char *)out, g_009ca294);
                return;
            case 3:
                format_text((char *)out, g_009ca280);
                return;
            default:
                format_text((char *)out, g_009ca274);
                return;
            }
        } else {
            u32 value_2 = reason - 1;
            switch ((s32)value_2) {
            case 0:
                format_text((char *)out, g_009ca258);
                return;
            case 1:
                format_text((char *)out, g_009ca23c);
                return;
            case 2:
                format_text((char *)out, g_009ca228);
                return;
            case 3:
                format_text((char *)out, g_009ca214);
                return;
            default:
                format_text((char *)out, g_009ca208);
                break;
            }
        }
    }
}
