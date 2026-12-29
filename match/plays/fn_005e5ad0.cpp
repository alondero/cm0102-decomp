#include "game.h"
namespace here {
    s32 fn_005e5d60(s32, s32, s32);
}

s32 get_text_width(s16 font, s32 value)
{
    s32 out[2048];
    s32 result;
    s32 value_2;
    u16 value_3;
    s16 *count;
    s32 value_4;
    s32 count_2;
    expand_to_wide_text((u32)out, (char *)value);
    if (current_font != -1) {
        switch (font) {
        case 0:
            return ((Formation *)g_00aebdf4)->measure_text_width(0, 9, (u32)out);
        case 1:
            return small_text_renderer.measure_text_width(0, 9, (u32)out);
        case 2:
            return small_text_renderer.measure_text_width(0, 10, (u32)out);
        case 3:
            return text_renderer.measure_text_width(0, 14, (u32)out);
        case 4:
            return text_renderer.measure_text_width(0, 16, (u32)out);
        case 5:
            return text_renderer.measure_text_width(0, 18, (u32)out);
        case 6:
            return large_text_renderer.measure_text_width(0, 20, (u32)out);
        case 7:
            return large_text_renderer.measure_text_width(0, 22, (u32)out);
        }
    } else {
        if (font == -1) {
            return 0;
        }
        if ((u32)out != 0) {
            value_4 = out[0];
            value_3 = value_4;
            result = 0;
            count_2 = 1;
            result = 0;
            if ((s16)value_4 != 0) {
                count = (s16 *)out;
                do {
                    if (value_3 == 124) {
                        value_3 = 32;
                    } else if (value_3 < 32) {
                        goto L21_l;
                    }
                    value_2 = *(s32 *)((u32)g_00ae1db0 + (font * 0x1404 + value_3 * 20));
                    result = result + here::fn_005e5d60(font, (u32)out, count_2) + value_2;
                L21_l:;
                    ;
                    value_3 = count[1];
                    count++;
                    count_2++;
                } while (value_3 != 0);
            }
            return result;
        }
    }
    return 0;
}
