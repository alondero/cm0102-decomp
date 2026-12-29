#include "game.h"
struct T {
    s32 draw_text_box(s32, s32, s32, s32, s32, s32, s32, s32, s16, s16, s32, s32, s16, s32, s32, s32, s32, s32);  // fn_0055f990
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s16, s32);  // fn_0055fba0
    s8 get_group_column_count();  // fn_0066a350
    void format_nation_group_label(s32, s32, s8);  // fn_0066a360
};

u32 draw_league_nation_menu(s32 parent_box, s32 command, Nation *selected)
{
    char key_nations[16];
    char padded_text[200];
    char name_text[200];
    s32 i;
    Display *only_display;
    s32 box_parent;
    Nation *nation;
    Display *plain_display;
    Display *selected_display;
    s8 group = -1;
    s32 order = sort_fame_categories_key_nation(0);
    ((KeyNation *)key_nations)->init_nation_group(0, order, 0);
    for (i = 0; i < 35; i++) {
        nation = (Nation *)*(s32 *)((u32)nation_season_table + *(s8 *)(i + order) * 72);
        if (nation != 0) {
            print_to_text(name_text, string_format, nation->name);
            if (nation->league_selected != 0) {
                if (((T *)key_nations)->get_group_column_count() > 1 && ((KorFaCup2 *)key_nations)->is_in_second_group(nation) != group) {
                    group = ((KorFaCup2 *)key_nations)->is_in_second_group(nation);
                    ((T *)key_nations)->format_nation_group_label((u32)text_buffer, 2000, group);
                    box_parent = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, parent_box));
                } else {
                    if (((T *)key_nations)->get_group_column_count() == 1) {
                        box_parent = parent_box;
                    }
                }
                if (selected != 0) {
                    print_to_text(padded_text, g_0098ed14, name_text);
                    if (nation == selected) {
                        s16 black_colour_2 = black_colour;
                        s16 yellow_colour_2 = yellow_colour;
                        s16 dark_green_colour_2 = dark_green_colour;
                        selected_display = (Display *)*(s32 *)((u32)page_displays + current_page * 768);
                        ((T *)selected_display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour_2, yellow_colour_2, 1, 1, black_colour_2, (u32)padded_text, 0, command, (s32)nation, box_parent);
                    } else {
                        s16 black_colour_3 = black_colour;
                        s16 yellow_colour_3 = yellow_colour;
                        s16 dark_green_colour_3 = dark_green_colour;
                        plain_display = (Display *)*(s32 *)((u32)page_displays + current_page * 768);
                        ((T *)plain_display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour_3, yellow_colour_3, 1, 1, black_colour_3, (u32)padded_text, 0, command, (s32)nation, box_parent);
                    }
                } else {
                    s16 black_colour_4 = black_colour;
                    s16 yellow_colour_4 = yellow_colour;
                    s16 dark_green_colour_4 = dark_green_colour;
                    only_display = (Display *)*(s32 *)((u32)page_displays + current_page * 768);
                    ((T *)only_display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour_4, yellow_colour_4, 1, 1, black_colour_4, (u32)name_text, 0, command, (s32)nation, box_parent);
                }
            }
        }
    }
    return i;
}
