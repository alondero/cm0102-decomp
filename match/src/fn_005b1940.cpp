#include "game.h"
extern "C" s32 *memset(s32 *, s32, u32);

void FogOfWar::free_font_tables()
{
    s32 out_error;
    char *text;
    Club *club;
    char *text_2;
    s32 font_table_2 = (s32)this->field_0;
    s16 count = 0;
    if (*(s32 *)(font_table_2 + 31) > 0) {
        s32 value = 0;
        do {
            s32 value_2 = ((s32 *)*(s32 *)(font_table_2 + 27))[value];
            text_2 = (char *)*(s32 *)(value_2 + 20);
            if (text_2 != 0) {
                delete_object((s32)text_2);
            }
            delete_object(value_2);
            count++;
            value = count;
        } while (value < *(s32 *)(font_table_2 + 31));
    }
    s32 value_3 = *(s32 *)(font_table_2 + 27);
    if (value_3 != 0) {
        free_memory(value_3);
    }
    s32 scaler = *(s32 *)(font_table_2 + 20);
    if (scaler != 0) {
        destroy_scaler(scaler, &out_error);
    }
    s32 font = *(s32 *)(font_table_2 + 16);
    if (font != 0) {
        close_font(font, &out_error);
    }
    club = (Club *)*(s32 *)(font_table_2 + 12);
    if (club != 0) {
        close_stream(club, &out_error);
    }
    Finance *value_4 = (Finance *)*(s32 *)(font_table_2 + 8);
    if (value_4 != 0) {
        destroy_memory_pool((u32)value_4);
    }
    text = (char *)*(s32 *)(font_table_2 + 4);
    if (text != 0) {
        delete_object((s32)text);
    }
    memset((s32 *)font_table_2, 0, 35);
}
