#include "game.h"
struct T {
    s32 edit_text_field(s32);  // fn_005617c0
    void update_scrollbar(s32);  // fn_00561f10
};

s16 Display::poll_mouse_over_items()
{
    Display *self = this;
    s16 item;
    s16 value;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s16 i;
    s16 *pointer;
    s16 item_2;
    s16 value_5;
    s16 *pointer_2;
    s32 value_6;
    s32 value_7;
    s16 *pointer_3;
    s32 value_8;
    s32 value_9;
    s32 pass;
    s16 item_3;
    s16 value_10;
    s16 *pointer_4;
    s32 value_11;
    s32 value_12;
    s16 *pointer_5;
    s32 value_13;
    s32 value_14;
    s16 result;
    s16 index;
    s16 j;
    s16 item_4;
    s16 item_5;
    s16 clicked;
    s32 value_15;
    s32 value_16;
    s32 value_17;
    s16 value_18;
    s16 area;
    s32 value_19;
    s32 right_button_down_2;
    s32 value_20;
    s32 value_21;
    s32 value_22;
    s32 right_button_down_3;
    s32 mouse_x_2;
    s32 value_23;
    s16 *pointer_6;
    s32 value_24;
    s32 value_25;
    s16 item_6;
    s32 value_26;
    s32 value_27;
    s32 value_28;
    s32 mouse_y_2;
    s32 mouse_x_3;
    s32 value_29;
    clicked = -1;
    pass = 1;
    do {
        for (index = 0; index < self->widget_order_count; index++) {
            value_15 = (s32)self + index * 2 + 0x12eb96;
            value_22 = self->draw_order[index + 250] * 396 + (s32)self;
            value_21 = value_22;
            value_29 = *(s32 *)(value_22 + 0xba96a);
            if ((s8)(value_29 & 2) != 0) {
                value_28 = 1;
                if ((s16)pass == 1) {
                    if ((value_29 & 256) != 0) {
                        right_button_down_3 = right_button_down;
                    } else {
                        right_button_down_3 = left_button_down;
                    }
                    mouse_x_3 = mouse_x;
                    if (mouse_x_3 >= *(s32 *)(value_21 + 0xba96e) && mouse_x_3 <= *(s32 *)(value_21 + 0xba976)) {
                        mouse_y_2 = mouse_y;
                        if (mouse_y_2 >= *(s32 *)(value_21 + 0xba972) && mouse_y_2 <= *(s32 *)(value_21 + 0xba97a)) {
                            if (right_button_down_3 != 0) {
                                if (*(s32 *)(value_21 + 0xbaae6) == 0) {
                                    ((Guio *)(value_21 + 0xba95e))->show_highlight();
                                }
                                clicked = *(s16 *)value_15;
                                goto L14_l;
                            }
                            goto L11_l;
                        }
                    }
                    value_28 = 0;
                L11_l:;
                    ;
                    if (*(s32 *)(value_21 + 0xbaae6) != 0) {
                        ((Guio *)(value_21 + 0xba95e))->clear_highlight();
                    }
                    if (value_28 == 0) {
                        goto L17_l;
                    }
                L14_l:;
                    ;
                    value_27 = *(s16 *)value_15 * 396 + (s32)self;
                    value_26 = value_27;
                    if (*(s32 *)(value_27 + 0xba966) != 0 || *(s16 *)(value_26 + 0xba9da) != -1) {
                        pending_cursor_kind = 2;
                    }
                }
            }
        L17_l:;
            ;
            item_6 = *(s16 *)value_15;
            if ((s8)(*(s8 *)((s32)self + item_6 * 396 + 0xba96a) & 8) != 0 && ((T *)self)->edit_text_field(item_6) != 0) {
                result = self->draw_order[index + 250];
                if (index < self->widget_order_count) {
                    do {
                        item_5 = self->draw_order[index + 250];
                        if ((s8)(*(s8 *)((s32)self + item_5 * 396 + 0xba96a) & 8) != 0) {
                            ((T *)self)->edit_text_field(item_5);
                        }
                        index++;
                    } while (index < self->widget_order_count);
                }
                if ((s16)pass == 1) {
                    for (j = 0; j < self->widget_order_count; j++) {
                        item_4 = self->draw_order[j + 250];
                        if ((s8)(*(s8 *)((s32)self + item_4 * 396 + 0xba96a) & 8) != 0) {
                            ((T *)self)->edit_text_field(item_4);
                        }
                    }
                }
                return result;
            }
        }
        for (i = 0; i < self->area_order_count; i++) {
            value_4 = (s32)self + i * 2 + 0x12e9a2;
            value_25 = *(s16 *)value_4;
            value_24 = (s32)self + value_25 * 3056;
            pointer_6 = (s16 *)(value_25 + value_24);
            if (*(s32 *)(value_25 + value_24 + 3053) != 0 && pointer_6[265] == -1) {
                pointer_6[1470] = pointer_6[1469];
                while (1) {
                    value_3 = *(s16 *)value_4;
                    value_2 = (s32)self + value_3 * 3056;
                    value = *(s16 *)(value_3 + value_2 + 2940);
                    pointer = (s16 *)(value_3 + value_2 + 4);
                    if (value < *(s16 *)(value_3 + value_2 + 2936)) {
                        item = pointer[value + 265];
                        pointer[1468] = value + 1;
                        if (item != -1) {
                            value_19 = (s32)self + item * 396;
                            if (*(s32 *)(value_19 + 0xba982) - *(s32 *)((s32)self + *(s16 *)(*(s16 *)value_4 * 3057 + (s32)self + *(s16 *)(*(s16 *)value_4 * 3057 + (s32)self + 2938) * 2 + 534) * 396 + 0xba982) <= *(u8 *)(*(s16 *)value_4 * 3057 + (s32)self + 2992) - 1) {
                                value_23 = *(s32 *)(value_19 + 0xba96a);
                                if ((s8)(value_23 & 2) != 0 && (s16)pass == 1) {
                                    if ((value_23 & 256) != 0) {
                                        right_button_down_2 = right_button_down;
                                    } else {
                                        right_button_down_2 = left_button_down;
                                    }
                                    mouse_x_2 = mouse_x;
                                    if (mouse_x_2 >= *(s32 *)(value_19 + 0xba96e) && mouse_x_2 <= *(s32 *)(value_19 + 0xba976) && mouse_y >= *(s32 *)(value_19 + 0xba972) && mouse_y <= *(s32 *)(value_19 + 0xba97a)) {
                                        value_20 = 1;
                                        if (right_button_down_2 != 0) {
                                            if (*(s32 *)(value_19 + 0xbaae6) == 0) {
                                                ((Guio *)(value_19 + 0xba95e))->show_highlight();
                                            }
                                            clicked = item;
                                            goto L44_l;
                                        }
                                    } else {
                                        value_20 = 0;
                                    }
                                    if (*(s32 *)(value_19 + 0xbaae6) != 0) {
                                        ((Guio *)(value_19 + 0xba95e))->clear_highlight();
                                    }
                                    if (value_20 == 0) {
                                        goto L47_l;
                                    }
                                L44_l:;
                                    ;
                                    if (*(s32 *)(value_19 + 0xba966) != 0 || *(s16 *)(value_19 + 0xba9da) != -1) {
                                        pending_cursor_kind = 2;
                                    }
                                }
                            L47_l:;
                                ;
                                if ((s8)(*(s8 *)(value_19 + 0xba96a) & 8) != 0) {
                                    if (((T *)self)->edit_text_field(item) != 0) {
                                        if (i < self->area_order_count) {
                                            do {
                                                value_14 = self->draw_order[i];
                                                value_11 = (s32)self + i * 2 + 0x12e9a2;
                                                value_13 = (s32)self + value_14 * 3056;
                                                pointer_5 = (s16 *)(value_14 + value_13);
                                                if (*(s32 *)(value_14 + value_13 + 3053) != 0 && pointer_5[265] == -1) {
                                                    pointer_5[1470] = pointer_5[1469];
                                                    while (1) {
                                                        pointer_4 = (s16 *)(*(s16 *)value_11 * 3057 + (s32)self + 4);
                                                        value_10 = pointer_4[1468];
                                                        if (value_10 < pointer_4[1466]) {
                                                            item_3 = pointer_4[value_10 + 265];
                                                            pointer_4[1468] = value_10 + 1;
                                                            if (item_3 != -1) {
                                                                value_12 = (s32)self + item_3 * 396;
                                                                if (*(s32 *)(value_12 + 0xba982) - *(s32 *)((s32)self + *(s16 *)(*(s16 *)value_11 * 3057 + (s32)self + *(s16 *)(*(s16 *)value_11 * 3057 + (s32)self + 2938) * 2 + 534) * 396 + 0xba982) <= *(u8 *)(*(s16 *)value_11 * 3057 + (s32)self + 2992) - 1) {
                                                                    if ((s8)(*(s8 *)(value_12 + 0xba96a) & 8) != 0) {
                                                                        ((T *)self)->edit_text_field(item_3);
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
                                                i++;
                                            } while (i < self->area_order_count);
                                        }
                                        if ((s16)pass == 1 && i < self->area_order_count) {
                                            do {
                                                value_9 = self->draw_order[i];
                                                value_6 = (s32)self + i * 2 + 0x12e9a2;
                                                value_8 = (s32)self + value_9 * 3056;
                                                pointer_3 = (s16 *)(value_9 + value_8);
                                                if (*(s32 *)(value_9 + value_8 + 3053) != 0 && pointer_3[265] == -1) {
                                                    pointer_3[1470] = pointer_3[1469];
                                                    while (1) {
                                                        pointer_2 = (s16 *)(*(s16 *)value_6 * 3057 + (s32)self + 4);
                                                        value_5 = pointer_2[1468];
                                                        if (value_5 < pointer_2[1466]) {
                                                            item_2 = pointer_2[value_5 + 265];
                                                            pointer_2[1468] = value_5 + 1;
                                                            if (item_2 != -1) {
                                                                value_7 = (s32)self + item_2 * 396;
                                                                if (*(s32 *)(value_7 + 0xba982) - *(s32 *)((s32)self + *(s16 *)(*(s16 *)value_6 * 3057 + (s32)self + *(s16 *)(*(s16 *)value_6 * 3057 + (s32)self + 2938) * 2 + 534) * 396 + 0xba982) <= *(u8 *)(*(s16 *)value_6 * 3057 + (s32)self + 2992) - 1) {
                                                                    if ((s8)(*(s8 *)(value_7 + 0xba96a) & 8) != 0) {
                                                                        ((T *)self)->edit_text_field(item_2);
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
                                                i++;
                                            } while (i < self->area_order_count);
                                        }
                                        return item;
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
            area = *(s16 *)value_4;
            if (*(s32 *)(area * 3057 + (s32)self + 3057) != 0 && (s16)pass == 1) {
                ((T *)self)->update_scrollbar(area);
            }
        }
        pass++;
    } while ((s16)pass <= 2);
    if (clicked != -1) {
        value_17 = clicked * 396 + (s32)self;
        value_18 = *(s16 *)(value_17 + 0xba9da);
        value_16 = value_17;
        if (value_18 != -1) {
            ((Area *)(value_18 * 3057 + (s32)self + 4))->redraw_and_refresh();
            self->field_0 = 1;
            self->field_12f52d = *(s16 *)(value_16 + 0xba9da);
            left_button_down = 0;
            if (*(s32 *)(value_16 + 0xba966) == 0) {
                goto L64_l;
            }
        }
        if ((s8)(*(s8 *)(value_16 + 0xba96a) & 64) != 0) {
            self->field_0 = 3;
            self->field_12f509 = mouse_x;
            self->field_12f50d = mouse_y;
            self->field_12f531 = clicked;
            self->field_12f511 = *(s32 *)(value_16 + 0xba96e);
            self->field_12f515 = *(s32 *)(value_16 + 0xba972);
            self->field_12f519 = *(s32 *)(value_16 + 0xba976);
            self->field_12f51d = *(s32 *)(value_16 + 0xba97a);
            self->drag_background = 0;
        } else {
            return clicked;
        }
    L64_l:;
        ;
        clicked = -1;
    }
    return clicked;
}
