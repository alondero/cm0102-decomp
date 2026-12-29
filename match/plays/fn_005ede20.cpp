#include "game.h"

u32 add_page_buttons(s32 right, s32 top, s16 page, s16 page_count, s32 first_action, s32 previous_action, s32 next_action, s32 last_action)
{
    if (last_action != 0) {
        if (current_font != -1) {
            print_to_text(text_buffer, character_format, 47);
            screens.draw_button(right - 20, top, right, top + 20, 48, navy_colour, 12, 0, light_grey_colour, text_buffer, page < page_count ? last_action : 0, 0);
            right -= 22;
        } else {
            screens.draw_button(right - 20, top, right, top + 20, 48, navy_colour, 12, 1, light_grey_colour, next_button_text, page < page_count ? last_action : 0, 0);
            right -= 22;
        }
    }
    if (current_font != -1) {
        print_to_text(text_buffer, character_format, 43);
        screens.draw_button(right - 20, top, right, top + 20, 48, navy_colour, 12, 0, light_grey_colour, text_buffer, page < page_count ? next_action : 0, 0);
    } else {
        screens.draw_button(right - 20, top, right, top + 20, 48, navy_colour, 12, 1, light_grey_colour, g_009cdc54, page < page_count ? next_action : 0, 0);
    }
    s32 bottom = top + 20;
    s32 right_2 = right - 22;
    format_text(text_buffer, g_009cdc30, page_count, page_count);
    s32 value = get_text_width(2, text_buffer) + 10;
    format_text(text_buffer, g_009cdc30, page, page_count);
    s32 left = right_2 - value;
    screens.draw_label(left, top, right_2, bottom, 2, 0, 12, 2, yellow_colour, text_buffer, 1);
    s32 right_3 = left - 2;
    if (current_font != -1) {
        print_to_text(text_buffer, character_format, 42);
        screens.draw_button(right_3 - 20, top, right_3, bottom, 48, navy_colour, 12, 0, light_grey_colour, text_buffer, page > 1 ? previous_action : 0, 0);
    } else {
        screens.draw_button(right_3 - 20, top, right_3, bottom, 48, navy_colour, 12, 1, light_grey_colour, g_009cdc2c, page > 1 ? previous_action : 0, 0);
    }
    right_3 -= 22;
    if (first_action != 0) {
        if (current_font != -1) {
            print_to_text(text_buffer, character_format, 46);
            screens.draw_button(right_3 - 20, top, right_3, bottom, 48, navy_colour, 12, 0, light_grey_colour, text_buffer, page > 1 ? first_action : 0, 0);
            return right_3 - 20;
        }
        screens.draw_button(right_3 - 20, top, right_3, bottom, 48, navy_colour, 12, 1, light_grey_colour, previous_button_text, page > 1 ? first_action : 0, 0);
    }
    return right_3 - 20;
}
