#include "game.h"
struct T {
    u32 draw_screen(s16, s16, s16, s16);  // fn_0055f300
};

u32 T::draw_screen(s16 left, s16 top, s16 right, s16 bottom)
{
    s16 i;
    s16 j;
    s16 k;
    s16 m;
    char *picture;
    s32 unused;
    char *picture_name;
    picture_name = screens.get_page_caption();
    if (((Display *)this)->field_12f53d != 0) {
        return 1;
    }
    g_00b67a24 = 0;
    if (g_00dd6bda != 0 && *picture_name != 0) {
        strcpy(picture_name, path_separator);
    }
    if (string_length_checked((char *)&((Display *)this)->picture_name, picture_name) != 0) {
        if (*picture_name == 0) {
            ((Display *)this)->background_picture = copy_screen_area(0, 0, 799, 599, ((Display *)this)->background_picture);
            ((Display *)this)->picture_name = 0;
        } else {
            strcpy((char *)&((Display *)this)->picture_name, picture_name);
            picture = load_image_file((char *)&((Display *)this)->picture_name, ((Display *)this)->background_picture);
            if (picture == 0) {
                picture = load_image_file(build_file_path(video_folder, g_009c3720), ((Display *)this)->background_picture);
                if (picture == 0) {
                    goto L14_l;
                }
            }
            if (picture != ((Display *)this)->background_picture) {
                if (((Display *)this)->background_picture != 0) {
                    free_image(((Display *)this)->background_picture);
                }
                ((Display *)this)->background_picture = picture;
            }
        }
    }
L14_l:;
    ;
    if (((Display *)this)->background_picture != 0) {
        draw_saved_image(0, 0, ((Display *)this)->background_picture);
    }
    if (((Display *)this)->is_drawn == 0) {
        for (m = 0; m < ((Display *)this)->area_order_count; m++) {
            ((Area *)(((Display *)this)->draw_order[m] * 3057 + (s32)this + 4))->layout_area();
        }
    }
    for (k = 0; k < ((Display *)this)->area_order_count; k++) {
        if (*(s32 *)(((Display *)this)->draw_order[k] * 3057 + (s32)this + 3053) != 0 && *(s16 *)(((Display *)this)->draw_order[k] * 3057 + (s32)this + 530) == -1) {
            ((Area *)(((Display *)this)->draw_order[k] * 3057 + (s32)this + 4))->draw_area(1);
        }
    }
    for (j = 0; j < ((Display *)this)->widget_order_count; j++) {
        ((Guio *)((s32)this + ((Display *)this)->draw_order[j + 250] * 396 + 0xba95e))->draw_widget(1);
    }
    for (i = 0; i < ((Display *)this)->area_order_count; i++) {
        if (*(s32 *)(((Display *)this)->draw_order[i] * 3057 + (s32)this + 3053) != 0 && *(s16 *)(((Display *)this)->draw_order[i] * 3057 + (s32)this + 530) != -1) {
            ((Area *)(((Display *)this)->draw_order[i] * 3057 + (s32)this + 4))->draw_area(1);
        }
    }
    if (((Display *)this)->field_12f4fa != 0 && g_00b77c8c != 0) {
        dim_screen_area(0, 0, 799, 599);
    }
    if (((Display *)this)->field_12f535 != 0) {
        ((Display *)this)->field_12f535 = 0;
        fade_in_screen_area(0, 0, 799, 599, 20);
    }
    if (left != -1 && right != -1 && top != -1 && bottom != -1) {
        present_screen_area(left, top, right, bottom);
    } else {
        present_screen_area(0, 0, 799, 599);
    }
    ((Display *)this)->is_drawn = 1;
    return 1;
}
