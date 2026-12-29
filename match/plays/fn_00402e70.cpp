#include "game.h"
namespace here {
    void fn_005e5df0(s32, s32, s32, s32, s32, s32, s32);
}

void Area::draw_area(s32 redraw)
{
    u8 whole_frame[512];
    s32 self = (s32)this;
    s32 *pointer;
    char *text;
    if (*(s16 *)(self + 2934) == -1) {
        REPORT_ERROR(area_source, 245);
        ((Area *)self)->layout_area();
    }
    if (redraw != 0) {
        text = (char *)*(s32 *)(self + 512);
        if (text != 0) {
            free_image(text);
            *(s32 *)(self + 512) = 0;
        }
    }
    if (*(s16 *)(self + 526) != -1 && *(s32 *)(self + 512) == 0) {
        *(s32 *)(self + 512) = (s32)copy_screen_area(*(s32 *)self, *(s32 *)(self + 4), *(s32 *)(self + 8), *(s32 *)(self + 12), 0);
    }
    here::fn_005e5df0(*(s32 *)self, *(s32 *)(self + 4), *(s32 *)(self + 8), *(s32 *)(self + 12), *(s32 *)(self + 24), *(s16 *)(self + 524), 0);
    if ((*(s32 *)(self + 24) & 0x80000) != 0) {
        for (s32 line = 1; line < (s16)*(u8 *)(self + 2988); line++) {
            s32 value = *(s32 *)(self + 4);
            s32 value_2 = (*(s32 *)(self + 12) - value + 1) * (s16)line / *(u8 *)(self + 2988);
            draw_line(*(s32 *)self, value_2 + value, *(s32 *)(self + 8), value_2 + value, 2, grey_colour);
        }
        s32 column = 1;
        if (*(u8 *)(self + 2987) > 1) {
            do {
                s32 value_3 = *(s32 *)self;
                s32 value_4 = (*(s32 *)(self + 8) - value_3 + 1) * (s16)column / *(u8 *)(self + 2987);
                draw_line(value_4 + value_3, *(s32 *)(self + 4), value_4 + value_3, *(s32 *)(self + 12), 2, grey_colour);
                column++;
            } while ((s16)column < (s16)*(u8 *)(self + 2987));
            return;
        }
    } else {
        if (*(s32 *)(self + 3053) != 0 && *(s32 *)(self + 512) == 0) {
            *(s32 *)(self + 512) = (s32)copy_screen_area(*(s32 *)self, *(s32 *)(self + 4), *(s32 *)(self + 8) - 22, *(s32 *)(self + 12), 0);
        }
        s16 first_row = *(s16 *)(self + 2934);
        s32 done = 0;
        if (first_row < *(s16 *)(self + 2932)) {
            do {
                if (done != 0) {
                    break;
                }
                s32 value_5 = *(s32 *)(self + 520);
                s32 value_6 = self + first_row * 2 + 530;
                pointer = (s32 *)(value_5 + *(s16 *)value_6 * 396);
                s32 value_7 = pointer[9] - *(s32 *)(value_5 + ((s16 *)self)[*(s16 *)(self + 2934) + 265] * 396 + 36);
                if (value_7 <= *(u8 *)(self + 2988) - 1) {
                    s32 value_8 = pointer[10];
                    s32 value_9 = pointer[13];
                    s32 value_10 = pointer[11];
                    s32 value_11 = pointer[12];
                    if (value_8 == 0) {
                        s32 value_12 = pointer[8];
                        s32 value_13 = *(s32 *)self;
                        value_8 = ((s32 *)self)[value_12 + 7] + value_13;
                        value_10 = ((s32 *)self)[value_12 + 67] + value_13;
                    }
                    if (value_11 == 0) {
                        s32 value_14 = *(s32 *)(self + 16) + value_7;
                        s32 value_15 = *(s32 *)(self + 4);
                        value_11 = ((s32 *)self)[value_14 + 37] + value_15;
                        value_9 = ((s32 *)self)[value_14 + 97] + value_15;
                    }
                    pointer[4] = value_8;
                    pointer[6] = value_10;
                    pointer[5] = value_11;
                    pointer[7] = value_9;
                    ((Guio *)(*(s32 *)(self + 520) + *(s16 *)value_6 * 396))->draw_widget(redraw);
                } else {
                    done = 1;
                }
                first_row++;
            } while (first_row < *(s16 *)(self + 2932));
        }
        if (*(s32 *)(self + 3053) != 0) {
            ((Area *)self)->draw_scrollbar();
        }
    }
}
