#include "game.h"

u32 get_font_height(s16 font)
{
    if (current_font != -1) {
        switch (font) {
        case 0:
        case 1:
            return 15;
        case 2:
            return 18;
        case 3:
            return 21;
        case 4:
            return 24;
        case 5:
            return 27;
        case 6:
            return 39;
        case 7:
            return 45;
        default:
            return 0;
        }
    } else {
        if (font == -1) {
            return 0;
        }
        return *(s32 *)((u32)font_table + font * 0x1404);
    }
}
