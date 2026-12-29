#include "game.h"

char *Guio::set_widget_text(char *text, s32 redraw)
{
    char unused[256];
    char unused_2[256];
    char *result;
    char *saved_image;
    char *saved_image_2;
    char *text_2;
    char *text_3;
    char *text_4;
    char *result_2;
    saved_image = 0;
    if (text == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(g_009cdc60, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 559);
            result_2 = (char *)show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result_2;
    }
    if ((this->flags & 1024) != 0) {
        text_4 = this->field_5c;
        if (text_4 != 0) {
            s32 value = strcmp(loaded_image_path, (char *)&this->field_80);
            if (value == 0) {
                g_00ae291c--;
                this->field_5c = 0;
            } else {
                free_image(text_4);
                this->field_5c = 0;
            }
        }
    }
    text_2 = (char *)&this->field_80;
    strcpy(text_2, text);
    if ((s8)(*(s8 *)&this->flags & 8) != 0) {
        text_3 = this->field_54;
        if (text_3 != 0) {
            strcpy(text_3, text_2);
        }
        saved_image = 0;
    }
    s32 result_3 = current_page * 768;
    if (*(s32 *)(*(s32 *)((u32)page_displays + result_3) + 0x12f545) != (s32)saved_image) {
        if (redraw != (s32)saved_image) {
            saved_image_2 = this->saved_image;
            if (saved_image_2 != saved_image) {
                draw_saved_image(this->left, this->top, saved_image_2);
                free_image(this->saved_image);
                this->saved_image = saved_image;
            }
            draw_widget((s32)saved_image);
            result = present_screen_area(this->left, this->top, this->right, this->bottom);
            return result;
        }
    }
    return (char *)result_3;
}
