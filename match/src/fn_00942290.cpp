#include "game.h"

u32 find_font_table(Finance *font, s32 tag)
{
    s32 *entry;
    s32 i = 0;
    s32 directory = font->field_0;
    s32 table_count = *(s16 *)(directory + 8);
    if (0 < table_count) {
        s32 entries = *(s32 *)(directory + 16);
        entry = (s32 *)entries;
        while (i < table_count) {
            if (*(s32 *)(*entry + 4) == tag) {
                return ((s32 *)entries)[i];
            }
            i++;
            entry++;
        }
    }
    return 0;
}
