#include "game.h"

Club *open_font_table(Stadium *font, s32 tag)
{
    s32 *record;
    s32 *entry;
    s32 directory = *(s32 *)font;
    s32 i = 0;
    s32 table_count = *(s16 *)(directory + 8);
    if (table_count > 0) {
        s32 entries = *(s32 *)(directory + 16);
        entry = (s32 *)entries;
        do {
            if (*(s32 *)(*entry + 4) == tag) {
                record = (s32 *)((s32 *)entries)[i];
                if (record != 0) {
                    return create_data_stream((Finance *)*(s32 *)((s32)font + 92), (s32 *)*(s32 *)((s32)font + 84), record[3], record[4], 0, 0);
                }
                break;
            }
            i++;
            entry++;
        } while (i < table_count);
    }
    return 0;
}
