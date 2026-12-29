#include "game.h"
extern "C" s32 g_00b63c98;
struct T {

};

s32 run_manager_name_input(s32 key)
{
    char *result;
    char *result_2;
    char *result_3;
    s32 *page_data;
    char *message;
    char *retyped;
    if ((s16)key != -1) {
        s16 current_page_2 = current_page;
        s32 value = (u32)&screens + current_page_2 * 768;
        s32 value_2 = *(s32 *)(*(s32 *)(value + 2044) + (s16)key * 396 + 0xba966);
        s16 action = value_2;
        if ((s16)value_2 == 0) {
            action = g_00dd6bde;
        }
        if (action == 26) {
            *((HumanManager *)(T *)g_00b63c98)->get_manager_text_buffer_2(0) = 0;
            switch (strlen(((HumanManager *)(T *)g_00b63c98)->get_manager_text_buffer(0)) + 1) {
            default:
                screens.set_page_value(0, 3, 0);
                break;
            case 1:
                break;
            }
            return -11;
        }
        if (action == 27) {
            *(s8 *)(*(s32 *)((u32)page_managers + current_page_2 * 768) + 95) = 0;
            s16 current_page_3 = current_page;
            if (((s16 *)g_00b77c5a)[current_page_3] > 1) {
                screens.close_player_seat((Person *)*(s32 *)((u32)page_managers + current_page_3 * 768), -1);
                return 0;
            }
            *(s32 *)((u32)page_managers + current_page_3 * 768) = 0;
            return -9;
        }
        if (action == -3) {
            page_data = (s32 *)*(s32 *)(value + 2006);
            s32 first_name = page_data[1];
            if (*(s8 *)first_name != 0 && *(s8 *)page_data[2] != 0) {
                switch (strlen(((HumanManager *)(T *)g_00b63c98)->get_manager_text_buffer(0)) + 1) {
                default:
                    retyped = ((HumanManager *)(T *)g_00b63c98)->get_manager_text_buffer_2(0);
                    if (strcmp(((HumanManager *)(T *)g_00b63c98)->get_manager_text_buffer(0), retyped) != 0) {
                        *((HumanManager *)(T *)g_00b63c98)->get_manager_text_buffer(0) = 0;
                        *((HumanManager *)(T *)g_00b63c98)->get_manager_text_buffer_2(0) = 0;
                        screens.set_page_value(0, 2, 0);
                        format_text(title_text, g_00a80288);
                        s16 dark_red_colour_2 = dark_red_colour;
                        s16 light_grey_colour_2 = light_grey_colour;
                        message = format_text(text_buffer, g_00a80808);
                        {
                            char out[200];
                            open_message_box(title_text, format_text(out, g_00a807f0), message, 0, light_grey_colour_2, dark_red_colour_2, 0);
                        }
                        return -4;
                    }
                    break;
                case 1:
                    break;
                }
                if (screens.open_page((u32)draw_nation_selection, (char *)(u32)run_nation_selection_input, 0, 0, 0) != 0) {
                    screens.set_page_value(0, 0, 0);
                    screens.set_page_value(1, 0, 0);
                    screens.set_page_value(2, 1, 0);
                    screens.set_page_value(3, 0, 0);
                }
                return -4;
            }
            s8 value_3 = *(s8 *)first_name;
            if (value_3 == 0 && *(s8 *)page_data[2] == value_3) {
                format_text(title_text, g_00a80288);
                s16 dark_red_colour_3 = dark_red_colour;
                s16 light_grey_colour_3 = light_grey_colour;
                result_3 = format_text(text_buffer, g_00a807c0);
                {
                    char out_2[200];
                    open_message_box(title_text, format_text(out_2, g_00a807b0), result_3, 0, light_grey_colour_3, dark_red_colour_3, 0);
                }
                return -4;
            }
            if (value_3 == 0) {
                format_text(title_text, g_00a80288);
                s16 dark_red_colour_4 = dark_red_colour;
                s16 light_grey_colour_4 = light_grey_colour;
                result_2 = format_text(text_buffer, g_00a8078c);
                {
                    char out_3[200];
                    open_message_box(title_text, format_text(out_3, g_00a80778), result_2, 0, light_grey_colour_4, dark_red_colour_4, 0);
                }
                return -4;
            }
            if (*(s8 *)page_data[2] == 0) {
                format_text(title_text, g_00a80288);
                s16 dark_red_colour_5 = dark_red_colour;
                s16 light_grey_colour_5 = light_grey_colour;
                result = format_text(text_buffer, g_00a80754);
                {
                    char out_4[200];
                    open_message_box(title_text, format_text(out_4, g_00a8073c), result, 0, light_grey_colour_5, dark_red_colour_5, 0);
                }
            }
            return -4;
        }
        s32 result_4 = run_menubar_action(key);
        if (result_4 == 0) {
            s32 result_5 = follow_screen_link(key);
            if (result_5 != 0) {
                return result_5;
            }
        } else {
            return result_4;
        }
    }
    return 0;
}
