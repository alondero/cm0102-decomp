#include "game.h"

u32 is_digit_glyph(s32 font, s16 glyph)
{
    s32 digit;
    Club *stream;
    s32 *cmap_entry;
    s32 i;
    if (*(s32 *)(font + 40) == 0) {
        for (i = 0; i < *(s16 *)(*(s32 *)font + 8); i++) {
            if (*(s32 *)(((s32 *)*(s32 *)(*(s32 *)font + 16))[i] + 4) == 0x636d6170) {
                cmap_entry = (s32 *)((s32 *)*(s32 *)(*(s32 *)font + 16))[i];
                goto L6_l;
            }
        }
        cmap_entry = 0;
    L6_l:;
        ;
        stream = create_data_stream((Finance *)*(s32 *)(font + 92), (s32 *)*(s32 *)(font + 84), cmap_entry[3], cmap_entry[4], 0, 0);
        *(s32 *)(font + 40) = (s32)load_character_map((Finance *)*(s32 *)(font + 92), *(s16 *)(font + 48), *(s16 *)(font + 50), stream);
        close_stream(stream, 0);
    }
    digit = 0;
    while (digit < 10) {
        if (((s16 *)*(s32 *)(font + 40))[digit + 12] == glyph) {
            return 1;
        }
        digit++;
    }
    return 0;
}
