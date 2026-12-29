#include "game.h"
struct T {
    s16 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
};
namespace here {
    s32 fn_005e5cd0(s32);
}

void draw_seedings_view(Comp *comp, s32 top, s32 bottom)
{
    s16 slot_count;
    s8 column;
    s8 *pointer;
    s16 team_total = comp->field_36;
    s16 seeded_count = 0;
    seeded_count = 0;
    if (team_total > 0) {
        pointer = (s8 *)(comp->entry_records + 4);
        s32 count = team_total;
        do {
            if (*pointer != 0) {
                seeded_count++;
            }
            pointer += 6;
            count--;
        } while (count != 0);
    }
    s8 rows_per_column = (bottom - top) / here::fn_005e5cd0(3);
    if (seeded_count <= rows_per_column * 2) {
        slot_count = rows_per_column * 2;
    } else {
        slot_count = (seeded_count + 1) / 2 * 2;
    }
    s16 list = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, top, 780, bottom, 4, 0, rows_per_column, 0, 0, 0, -1);
    s16 slot = 0;
    s8 row = 0;
    s16 team_index = 0;
    s32 count_2 = 0;
    if (slot_count > 0) {
        s16 value = slot_count;
        while (1) {
            s16 value_2 = comp->field_36;
            if (team_index < value_2) {
                s32 entry_records = comp->entry_records;
                do {
                    if (*(s8 *)(entry_records + team_index * 6 + 4) != 0) {
                        break;
                    }
                    team_index++;
                } while (team_index < value_2);
            }
            s32 value_3 = value / 2;
            if (count_2 < value_3) {
                column = 0;
            } else {
                column = 2;
                row -= value_3;
            }
            if (team_index < value_2) {
                s32 value_4 = team_index * 6;
                print_to_text(text_buffer, text_format, *(s32 *)(comp->entry_records + value_4) + 56);
                if (is_managed_by_human((Club *)*(s32 *)(comp->entry_records + value_4), 0, 1, 0, 0) != 0) {
                    ((SearchEditSession *)&screens)->add_button(list, column, row, 2, 0, 1, 3, yellow_colour, text_buffer, 2005, *(s32 *)(comp->entry_records + value_4));
                } else {
                    ((SearchEditSession *)&screens)->add_button(list, column, row, 2, 0, 1, 3, light_grey_colour, text_buffer, 2005, *(s32 *)(comp->entry_records + value_4));
                }
                u32 value_5 = *(s8 *)(comp->entry_records + value_4 + 4) - 3;
                switch ((s32)value_5) {
                case 0:
                    format_text(text_buffer, g_0099c468);
                    break;
                case 4:
                    format_text(text_buffer, g_0099c45c);
                    break;
                case 5:
                    format_text(text_buffer, g_0099c44c);
                    break;
                case 1:
                    format_text(text_buffer, g_0099c440);
                    break;
                case 2:
                    format_text(text_buffer, g_0099c430);
                    break;
                case 7:
                    format_text(text_buffer, g_0099c428);
                    break;
                case 8:
                    format_text(text_buffer, g_0099c420);
                    break;
                case 9:
                    format_text(text_buffer, g_0099c418);
                    break;
                default:
                    text_buffer[0] = 0;
                    break;
                }
                s8 value_6 = *(s8 *)(comp->entry_records + value_4 + 4);
                if (value_6 == 4) {
                    ((SearchEditSession *)&screens)->add_button(list, column + 1, row, 2, 0, 12, 2, yellow_colour, text_buffer, 2000, (s32)&competitions[INTER_TOTO_CUP]);
                } else if (value_6 == 5) {
                    ((SearchEditSession *)&screens)->add_button(list, column + 1, row, 2, 0, 12, 2, yellow_colour, text_buffer, 2000, (s32)&competitions[EUROPEAN_CHAMPIONS_CUP]);
                } else {
                    ((SearchEditSession *)&screens)->add_label(list, column + 1, row, 2, 0, 12, 2, yellow_colour, text_buffer);
                }
            } else {
                ((SearchEditSession *)&screens)->add_label(list, column, row, 2, 0, 1, 2, light_grey_colour, 0);
                ((SearchEditSession *)&screens)->add_label(list, column + 1, row, 2, 0, 1, 2, light_grey_colour, 0);
            }
            s16 value_7 = slot + 1;
            row = value_7;
            count_2++;
            team_index++;
            if (value_7 >= slot_count) {
                break;
            }
            value = slot_count;
            slot = value_7;
        }
    }
}
