#include "game.h"
#pragma pack(push, 1)
struct Q { u8 p0[530]; s16 list[1201]; s16 count; u8 p1[2]; s16 next; };
#pragma pack(pop)

s16 Display::poll_popup_items()
{
    Display *self = this;
    s16 chosen;
    s16 hovered;
    s16 item;
    s16 unused;
    s32 value;
    s32 value_2;
    s16 index;
    s32 unused_2;
    s32 clicked;
    s32 pass;
    s16 value_3;
    s32 value_4;
    s16 value_5;
    s32 value_6;
    s16 value_7;
    s32 value_8;
    s32 value_9;
    s16 value_10;
    s32 value_11;
    s32 mouse_y_2;
    s32 mouse_x_2;
    s32 value_12;
    chosen = -1;
    hovered = -1;
    clicked = left_button_down;
    for (pass = 1; (s16)pass <= 2; pass++) {
        index = 0;
        if (self->area_order_count > 0) {
            do {
                value_2 = (s32)self + index * 2 + 0x12e9a2;
                value_12 = self->draw_order[index] * 3057 + (s32)self;
                if (*(s32 *)(value_12 + 3053) != 0 && *(s16 *)(value_12 + 530) != -1) {
                    *(s16 *)(value_12 + 2940) = *(s16 *)(value_12 + 2938);
                    while (1) {
                        value = *(s16 *)value_2;
                        Q *q = (Q *)(value + ((s32)self + value * 3056) + 4);
                        if (q->next >= q->count) {
                            break;
                        }
                        item = q->list[q->next++];
                        if (item == -1) {
                            break;
                        }
                        value_11 = *(s16 *)value_2 * 3057 + (s32)self;
                        value_4 = (s32)self + item * 396;
                        if (*(s32 *)(value_4 + 0xba982) - *(s32 *)((s32)self + ((s16 *)value_11)[*(s16 *)(value_11 + 2938) + 267] * 396 + 0xba982) > *(u8 *)(value_11 + 2992) - 1) {
                            break;
                        }
                        if ((s8)(*(s8 *)(value_4 + 0xba96a) & 2) != 0) {
                            mouse_x_2 = mouse_x;
                            if (mouse_x_2 >= *(s32 *)(value_4 + 0xba96e) && mouse_x_2 <= *(s32 *)(value_4 + 0xba976)) {
                                mouse_y_2 = mouse_y;
                                if (mouse_y_2 >= *(s32 *)(value_4 + 0xba972) && mouse_y_2 <= *(s32 *)(value_4 + 0xba97a)) {
                                    if (*(s32 *)(value_4 + 0xbaae6) == 0) {
                                        value_10 = *(s16 *)((*(s16 *)value_2 * 3057 + (s32)self) + 532);
                                        if (value_10 != -1) {
                                            value_9 = value_10 * 396 + (s32)self;
                                            if (*(s32 *)(value_9 + 0xbaae6) != 0) {
                                                ((Guio *)(value_9 + 0xba95e))->clear_highlight();
                                            }
                                        }
                                        ((Guio *)(value_4 + 0xba95e))->show_highlight();
                                        value_8 = *(s16 *)(*(s16 *)value_2 * 3057 + (s32)self + 530) * 396 + (s32)self;
                                        if (*(s32 *)(value_8 + 0xbaae6) == 0) {
                                            value_7 = *(s16 *)(*(s16 *)(value_8 + 0xba9d8) * 3057 + (s32)self + 532);
                                            if (value_7 != -1) {
                                                value_6 = value_7 * 396 + (s32)self;
                                                if (*(s32 *)(value_6 + 0xbaae6) != 0) {
                                                    ((Guio *)(value_6 + 0xba95e))->clear_highlight();
                                                }
                                            }
                                            ((Guio *)((s32)self + *(s16 *)(*(s16 *)value_2 * 3057 + (s32)self + 530) * 396 + 0xba95e))->show_highlight();
                                        }
                                    }
                                    if (clicked != 0) {
                                        hovered = item;
                                    }
                                    if (*(s32 *)(value_4 + 0xba966) == 0 && *(s16 *)(value_4 + 0xba9da) == -1) {
                                        goto L30_l;
                                    }
                                    pending_cursor_kind = 2;
                                    goto L30_l;
                                }
                            }
                            if (*(s32 *)(value_4 + 0xbaae6) == 0) {
                                goto L31_l;
                            }
                            if (*(s16 *)(value_4 + 0xba9da) == -1) {
                                ((Guio *)(value_4 + 0xba95e))->clear_highlight();
                            }
                        L30_l:;
                            ;
                            if (*(s32 *)(value_4 + 0xbaae6) != 0) {
                                goto L36_l;
                            }
                        L31_l:;
                            ;
                            if ((u32)(current_tick_count - *(s32 *)(value_4 + 0xba9ae)) < 300) {
                                goto L37_l;
                            }
                            value_5 = *(s16 *)(value_4 + 0xba9da);
                            if (value_5 == -1) {
                                goto L37_l;
                            }
                            if (*(s32 *)(value_5 + ((s32)self + value_5 * 3056) + 3053) == 0 || (s16)pass != 1) {
                                goto L37_l;
                            }
                            ((Area *)(value_5 + ((s32)self + value_5 * 3056) + 4))->hide_and_restore();
                        L36_l:;
                            ;
                        L37_l:;
                            ;
                            if (*(s32 *)(value_4 + 0xbaae6) != 0 && (u32)(current_tick_count - *(s32 *)(value_4 + 0xba9ae)) >= 300) {
                                value_3 = *(s16 *)(value_4 + 0xba9da);
                                if (value_3 != -1) {
                                    if (*(s32 *)(value_3 + ((s32)self + value_3 * 3056) + 3053) == 0 && (s16)pass == 2) {
                                        ((Area *)(value_3 + ((s32)self + value_3 * 3056) + 4))->redraw_and_refresh();
                                    }
                                }
                            }
                        }
                    }
                }
                index++;
            } while (index < self->area_order_count);
            chosen = hovered;
        }
    }
    if (chosen != -1 && *(s16 *)((s32)self + chosen * 396 + 0xba9da) == -1 || clicked != 0) {
        ((Area *)(self->field_12f52d * 3057 + (s32)self + 4))->hide_and_restore();
        self->field_0 = 0;
        left_button_down = 0;
    }
    return chosen;
}
