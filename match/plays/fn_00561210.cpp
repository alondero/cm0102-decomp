#include "game.h"
namespace here {
    void fn_005e7840(s32, s32, s32, s32, s32, s32);
}

u32 Display::drag_widget()
{
    s32 self = (s32)this;
    s32 count;
    s32 value;
    s32 *pointer;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s16 value_5;
    s16 value_6;
    s16 *pointer_2;
    s32 value_7;
    s32 value_8;
    s32 value_9;
    s32 value_10;
    s32 value_11;
    s32 mouse_y_2;
    s32 mouse_x_2;
    s32 value_12;
    s16 *pointer_3;
    s32 value_13;
    s32 value_14;
    s16 index;
    s32 value_15;
    s32 *pointer_4;
    s32 value_16;
    s32 value_17;
    s32 value_18;
    s16 value_19;
    s32 value_20;
    s32 value_21;
    s32 value_22;
    s32 value_23;
    s32 value_24;
    char *image;
    char *result;
    s32 bottom;
    s32 delta_y;
    s32 value_25;
    s32 value_26;
    s32 right;
    s32 delta_x;
    s32 value_27;
    s32 value_28;
    s32 top;
    s32 left;
    char *image_2;
    s32 released;
    mouse_x_2 = mouse_x;
    mouse_y_2 = mouse_y;
    delta_x = mouse_x_2 - *(s32 *)(self + 0x12f509);
    delta_y = mouse_y_2 - *(s32 *)(self + 0x12f50d);
    released = right_button_down;
    if ((*(s32 *)(self + *(s16 *)(self + 0x12f531) * 396 + 0xba96a) & 256) == 0) {
        released = left_button_down;
    }
    if (released != 0) {
        if (delta_y == 0 && delta_x == 0) {
            result = (char *)*(s32 *)(self + 0x12f521);
            if (result != 0) {
                goto L24_l;
            }
        }
        value_28 = *(s32 *)(self + 0x12f511);
        if (value_28 + delta_x < 0) {
            delta_x = -value_28;
        }
        value_27 = *(s32 *)(self + 0x12f519);
        if (value_27 + delta_x > 799) {
            delta_x = -value_27 + 799;
        }
        value_26 = *(s32 *)(self + 0x12f515);
        if (value_26 + delta_y < 0) {
            delta_y = -value_26;
        }
        value_25 = *(s32 *)(self + 0x12f51d);
        if (value_25 + delta_y > 599) {
            delta_y = -value_25 + 599;
        }
        if (delta_x == 0 && delta_y == 0) {
            result = (char *)*(s32 *)(self + 0x12f521);
            if (result != 0) {
                goto L23_l;
            }
        }
        image_2 = (char *)*(s32 *)(self + 0x12f521);
        if (image_2 != 0) {
            draw_saved_image(*(s32 *)(self + 0x12f511), *(s32 *)(self + 0x12f515), image_2);
            present_screen_area(*(s32 *)(self + 0x12f511), *(s32 *)(self + 0x12f515), *(s32 *)(self + 0x12f519), *(s32 *)(self + 0x12f51d));
            free_image((char *)*(s32 *)(self + 0x12f521));
            *(s32 *)(self + 0x12f521) = 0;
        }
        left = *(s32 *)(self + 0x12f511) + delta_x;
        top = *(s32 *)(self + 0x12f515) + delta_y;
        *(s32 *)(self + 0x12f511) = left;
        right = *(s32 *)(self + 0x12f519) + delta_x;
        bottom = *(s32 *)(self + 0x12f51d) + delta_y;
        *(s32 *)(self + 0x12f515) = top;
        *(s32 *)(self + 0x12f519) = right;
        *(s32 *)(self + 0x12f51d) = bottom;
        *(s32 *)(self + 0x12f521) = (s32)copy_screen_area(left, top, right, bottom, 0);
        if ((*(s32 *)(self + *(s16 *)(self + 0x12f531) * 396 + 0xba996) & 0x10000) != 0) {
            here::fn_005e7840(*(s32 *)(self + 0x12f511), *(s32 *)(self + 0x12f515), *(s32 *)(self + 0x12f519), *(s32 *)(self + 0x12f51d), 1, red_colour);
        } else {
            draw_box(*(s32 *)(self + 0x12f511), *(s32 *)(self + 0x12f515), *(s32 *)(self + 0x12f519), *(s32 *)(self + 0x12f51d), 1, red_colour);
        }
        result = present_screen_area(*(s32 *)(self + 0x12f511), *(s32 *)(self + 0x12f515), *(s32 *)(self + 0x12f519), *(s32 *)(self + 0x12f51d));
    L23_l:;
        ;
        *(s32 *)(self + 0x12f509) = mouse_x_2;
        *(s32 *)(self + 0x12f50d) = mouse_y_2;
    L24_l:;
        ;
        return 0xffff;
    }
    image = (char *)*(s32 *)(self + 0x12f521);
    if (image != 0) {
        draw_saved_image(*(s32 *)(self + 0x12f511), *(s32 *)(self + 0x12f515), image);
        present_screen_area(*(s32 *)(self + 0x12f511), *(s32 *)(self + 0x12f515), *(s32 *)(self + 0x12f519), *(s32 *)(self + 0x12f51d));
        free_image((char *)*(s32 *)(self + 0x12f521));
        *(s32 *)(self + 0x12f521) = 0;
    }
    *(s16 *)(self + *(s16 *)(self + 0x12f531) * 396 + 0xba9dc) = -1;
    for (index = 0; index < *(s16 *)(self + 0x12f4f8); index++) {
        value_19 = ((s16 *)self)[index + 619979];
        value_23 = value_19 * 396 + self;
        value_24 = *(s32 *)(value_23 + 0xba96a);
        value_22 = value_23;
        if ((s8)(value_24 & 2) != 0 && (value_24 & 512) == 0 && mouse_x_2 >= *(s32 *)(value_22 + 0xba96e) && mouse_x_2 <= *(s32 *)(value_22 + 0xba976) && mouse_y_2 >= *(s32 *)(value_22 + 0xba972) && mouse_y_2 <= *(s32 *)(value_22 + 0xba97a)) {
            value_21 = *(s16 *)(self + 0x12f531) * 396 + self;
            value_20 = value_21 + 0xba9dc;
            if (*(s16 *)(value_21 + 0xba9dc) == -1) {
                *(s16 *)value_20 = value_19;
                value_18 = *(s32 *)(self + 0x12f515);
                value_17 = *(s32 *)(self + 0x12f519);
                value_15 = *(s32 *)(self + 0x12f51d);
                value_16 = *(s16 *)(self + 0x12f531) * 396 + self;
                pointer_4 = (s32 *)(value_16 + 0xba9be);
                *(s32 *)(value_16 + 0xba9be) = *(s32 *)(self + 0x12f511);
                pointer_4[1] = value_18;
                pointer_4[2] = value_17;
                pointer_4[3] = value_15;
            }
        }
    }
    if (*(s16 *)(self + 0x12f4f6) > 0) {
        count = 0;
        do {
            value_8 = (s16)count;
            value_14 = ((s16 *)self)[value_8 + 619729];
            value_7 = self + value_8 * 2 + 0x12e9a2;
            value_13 = self + value_14 * 3056;
            pointer_3 = (s16 *)(value_14 + value_13);
            if (*(s32 *)(value_14 + value_13 + 3053) != 0 && pointer_3[265] == -1) {
                pointer_3[1470] = pointer_3[1469];
                while (1) {
                    pointer_2 = (s16 *)(*(s16 *)value_7 * 3057 + self + 4);
                    value_6 = pointer_2[1468];
                    if (value_6 < pointer_2[1466]) {
                        value_5 = pointer_2[value_6 + 265];
                        pointer_2[1468] = value_6 + 1;
                        if (value_5 != -1) {
                            value_11 = self + value_5 * 396;
                            if (*(s32 *)(value_11 + 0xba982) - *(s32 *)(self + *(s16 *)(*(s16 *)value_7 * 3057 + self + *(s16 *)(*(s16 *)value_7 * 3057 + self + 2938) * 2 + 534) * 396 + 0xba982) <= *(u8 *)(*(s16 *)value_7 * 3057 + self + 2992) - 1) {
                                value_12 = *(s32 *)(value_11 + 0xba96a);
                                if ((s8)(value_12 & 2) != 0 && (value_12 & 512) == 0 && mouse_x_2 >= *(s32 *)(value_11 + 0xba96e) && mouse_x_2 <= *(s32 *)(value_11 + 0xba976) && mouse_y_2 >= *(s32 *)(value_11 + 0xba972) && mouse_y_2 <= *(s32 *)(value_11 + 0xba97a)) {
                                    value_10 = *(s16 *)(self + 0x12f531) * 396 + self;
                                    value_9 = value_10 + 0xba9dc;
                                    if (*(s16 *)(value_10 + 0xba9dc) == -1) {
                                        *(s16 *)value_9 = value_5;
                                        value_4 = *(s32 *)(self + 0x12f515);
                                        value_3 = *(s32 *)(self + 0x12f519);
                                        value = *(s32 *)(self + 0x12f51d);
                                        value_2 = *(s16 *)(self + 0x12f531) * 396 + self;
                                        pointer = (s32 *)(value_2 + 0xba9be);
                                        *(s32 *)(value_2 + 0xba9be) = *(s32 *)(self + 0x12f511);
                                        pointer[1] = value_4;
                                        pointer[2] = value_3;
                                        pointer[3] = value;
                                    }
                                }
                            } else {
                                break;
                            }
                        } else {
                            break;
                        }
                    } else {
                        break;
                    }
                }
            }
            count++;
        } while ((s16)count < *(s16 *)(self + 0x12f4f6));
    } else {
        count = 0;
    }
    *(s32 *)self = 0;
    return (u16)*(s16 *)(self + 0x12f531);
}
