#include "game.h"
struct T {
    s32 get_glyph_record(s32, s32, s16);  // fn_005b1ba0
};

s16 Formation::measure_text_width(s32 font_size, s32 style, s32 value)
{
    Discipline *glyph;
    if (*(s32 *)this->field_0 == 0) {
        return 0;
    }
    update_text_style(font_size, style);
    s16 count = 0;
    s32 width = 0;
    width = 0;
    s16 char_code = *(s16 *)value;
    count = 0;
    if (char_code != 0) {
        do {
            glyph = (Discipline *)((T *)this)->get_glyph_record(font_size, style, char_code);
            if (((s16 *)value)[count + 1] != 0) {
                width += glyph->field_18;
            } else {
                width = width + *(s32 *)&glyph->ban_capacity * 0x10000 + (s32)glyph->field_0 * 1024 - 1;
            }
            count++;
            char_code = ((s16 *)value)[count];
        } while (char_code != 0);
    }
    return width + 0x8000 >> 16;
}
