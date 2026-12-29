#include "game.h"

char *clip_rect_to_screen(s32 value, s32 y1, s32 value_2, s32 y2, s32 rect)
{
    s32 is_inside = 1;
    if (is_display_disabled != 0) {
        return 0;
    }
    if (rect == 0) {
        return 0;
    }
    s32 left = value;
    if (value >= value_2) {
        left = value_2;
    }
    *(s32 *)rect = left;
    s32 top = y1;
    if (y1 >= y2) {
        top = y2;
    }
    *(s32 *)(rect + 4) = top;
    if (value <= value_2) {
        value = value_2;
    }
    *(s32 *)(rect + 8) = value;
    if (y1 > y2) {
        y2 = y1;
    }
    *(s32 *)(rect + 12) = y2;
    if (left < 0) {
        *(s32 *)rect = 0;
        is_inside = 0;
    }
    if (top < 0) {
        *(s32 *)(rect + 4) = 0;
        is_inside = 0;
    }
    s32 max_x = screen_width - 1;
    if (value > max_x) {
        *(s32 *)(rect + 8) = max_x;
        is_inside = 0;
    }
    s32 max_y = screen_height - 1;
    if (y2 > max_y) {
        *(s32 *)(rect + 12) = max_y;
        is_inside = 0;
    }
    return (char *)is_inside;
}
