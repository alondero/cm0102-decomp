#include "game.h"
struct T {
    void draw_text_box(s32, s32, s32, s32, s32, s32, s32, s32, s16, s16, s32, s32, s16, s32, s32, s32, s32, s32);  // fn_0055f990
};
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

s32 draw_continent_menu(s32 parent_box, s32 command, Continent *selected)
{
    char order[12];
    char padded_text[200];
    char name_text[200];
    Display *only_display;
    Continent *continent;
    Display *plain_display;
    Display *selected_display;
    s32 continent_total = continent_count;
    s8 index_byte = 0;
    if (continent_total > 0) {
        s32 fill_slot = 0;
        do {
            *(s8 *)((u32)order + fill_slot) = index_byte;
            index_byte++;
            fill_slot = index_byte;
        } while (fill_slot < continent_total);
    }
    here::fn_00945333((u32)order, continent_total, 1, (u32)compare_continent_names);
    s32 row_total = continent_count;
    s8 row_byte = 0;
    if (row_total > 0) {
        s32 row = 0;
        do {
            continent = &continents[*(s8 *)((u32)order + row)];
            if (continent != 0) {
                print_to_text(name_text, string_format, continent->name);
                if (selected != 0) {
                    print_to_text(padded_text, g_0098ed14, name_text);
                    if (continent == selected) {
                        s16 selected_first_colour = black_colour;
                        s16 selected_second_colour = yellow_colour;
                        s16 selected_third_colour = dark_green_colour;
                        selected_display = (Display *)*(s32 *)((u32)page_displays + current_page * 768);
                        ((T *)selected_display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, selected_third_colour, selected_second_colour, 1, 1, selected_first_colour, (u32)padded_text, 0, command, (s32)continent, parent_box);
                    } else {
                        s16 black_colour_2 = black_colour;
                        s16 yellow_colour_2 = yellow_colour;
                        s16 dark_green_colour_2 = dark_green_colour;
                        plain_display = (Display *)*(s32 *)((u32)page_displays + current_page * 768);
                        ((T *)plain_display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour_2, yellow_colour_2, 1, 1, black_colour_2, (u32)padded_text, 0, command, (s32)continent, parent_box);
                    }
                } else {
                    s16 black_colour_3 = black_colour;
                    s16 yellow_colour_3 = yellow_colour;
                    s16 dark_green_colour_3 = dark_green_colour;
                    only_display = (Display *)*(s32 *)((u32)page_displays + current_page * 768);
                    ((T *)only_display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour_3, yellow_colour_3, 1, 1, black_colour_3, (u32)name_text, 0, command, (s32)continent, parent_box);
                }
            }
            row_byte++;
            row = row_byte;
        } while (row < continent_count);
        return row;
    }
    return row_total;
}
