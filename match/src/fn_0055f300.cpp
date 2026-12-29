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
    if (*(s32 *)((s32)this + 0x12f53d) != 0) {
        return 1;
    }
    g_00b67a24 = 0;
    if (*(s32 *)&g_00dd6bda != 0 && *picture_name != 0) {
        strcpy(picture_name, path_separator);
    }
    if (string_length_checked((char *)((s32)this + 0x12f55d), picture_name) != 0) {
        if (*picture_name == 0) {
            *(s32 *)((s32)this + 0x12f525) = (s32)copy_screen_area(0, 0, 799, 599, (char *)*(s32 *)((s32)this + 0x12f525));
            *(s8 *)((s32)this + 0x12f55d) = 0;
        } else {
            strcpy((char *)(s8 *)((s32)this + 0x12f55d), picture_name);
            picture = load_image_file((char *)((s32)this + 0x12f55d), (char *)*(s32 *)((s32)this + 0x12f525));
            if (picture == 0) {
                picture = load_image_file(build_file_path(video_folder, g_009c3720), (char *)*(s32 *)((s32)this + 0x12f525));
                if (picture == 0) {
                    goto L14_l;
                }
            }
            if ((s32)picture != *(s32 *)((s32)this + 0x12f525)) {
                if (*(s32 *)((s32)this + 0x12f525) != 0) {
                    free_image((char *)*(s32 *)((s32)this + 0x12f525));
                }
                *(s32 *)((s32)this + 0x12f525) = (s32)picture;
            }
        }
    }
L14_l:;
    ;
    if (*(s32 *)((s32)this + 0x12f525) != 0) {
        draw_saved_image(0, 0, (char *)*(s32 *)((s32)this + 0x12f525));
    }
    if (*(s32 *)((s32)this + 0x12f545) == 0) {
        for (m = 0; m < *(s16 *)((s32)this + 0x12f4f6); m++) {
            ((Area *)(((s16 *)(s32)this)[m + 619729] * 3057 + (s32)this + 4))->layout_area();
        }
    }
    for (k = 0; k < *(s16 *)((s32)this + 0x12f4f6); k++) {
        if (*(s32 *)(((s16 *)(s32)this)[k + 619729] * 3057 + (s32)this + 3053) != 0 && *(s16 *)(((s16 *)(s32)this)[k + 619729] * 3057 + (s32)this + 530) == -1) {
            ((Area *)(((s16 *)(s32)this)[k + 619729] * 3057 + (s32)this + 4))->draw_area(1);
        }
    }
    for (j = 0; j < *(s16 *)((s32)this + 0x12f4f8); j++) {
        ((Guio *)((s32)this + ((s16 *)(s32)this)[j + 619979] * 396 + 0xba95e))->draw_widget(1);
    }
    for (i = 0; i < *(s16 *)((s32)this + 0x12f4f6); i++) {
        if (*(s32 *)(((s16 *)(s32)this)[i + 619729] * 3057 + (s32)this + 3053) != 0 && *(s16 *)(((s16 *)(s32)this)[i + 619729] * 3057 + (s32)this + 530) != -1) {
            ((Area *)(((s16 *)(s32)this)[i + 619729] * 3057 + (s32)this + 4))->draw_area(1);
        }
    }
    if (*(s32 *)((s32)this + 0x12f4fa) != 0 && g_00b77c8c != 0) {
        dim_screen_area(0, 0, 799, 599);
    }
    if (*(s32 *)((s32)this + 0x12f535) != 0) {
        *(s32 *)((s32)this + 0x12f535) = 0;
        fade_in_screen_area(0, 0, 799, 599, 20);
    }
    if (left != -1 && right != -1 && top != -1 && bottom != -1) {
        present_screen_area(left, top, right, bottom);
    } else {
        present_screen_area(0, 0, 799, 599);
    }
    *(s32 *)((s32)this + 0x12f545) = 1;
    return 1;
}
