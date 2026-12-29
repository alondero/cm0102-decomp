#include "game.h"
extern "C" s32 abs(s32);
#pragma pack(1)
namespace here {
    s32 fn_005e5ad0(s32, s32);
}

u32 Display::edit_text_field(s16 item)
{
    struct Frame {
        u8 unused[7];
        s8 value;
        s8 arguments;
        char text[255];
        char out[256];
        u8 unused_2[256];
    } frame;
    s32 widget;
    s32 value_2;
    char *image;
    s32 length;
    s32 insert_at;
    s32 count;
    s32 value_3;
    s32 value_4;
    s8 value_5;
    s32 cursor;
    char *zero;
    char *image_2;
    s32 key;
    char *image_3;
    s32 count_2;
    char *image_4;
    char *image_5;
    Guio *guio;
    char *image_6;
    char *image_7;
    s16 value_6;
    Guio *guio_2;
    char *image_8;
    char *image_9;
    s32 value_7;
    char *image_10;
    s32 mouse_y_2;
    s32 mouse_x_2;
    value_2 = item * 396 + (s32)this;
    widget = value_2;
    if ((s8)(*(s8 *)(value_2 + 0xba96a) & 8) == 0) {
        REPORT_ERROR(display_source, 1518);
        return 0;
    }
    strcpy((char *)&frame.arguments, (char *)(s8 *)(widget + 0xba9de));
    mouse_x_2 = mouse_x;
    if (mouse_x_2 >= *(s32 *)(widget + 0xba96e) && mouse_x_2 <= *(s32 *)(widget + 0xba976)) {
        mouse_y_2 = mouse_y;
        if (mouse_y_2 >= *(s32 *)(widget + 0xba972) && mouse_y_2 <= *(s32 *)(widget + 0xba97a)) {
            value_7 = 1;
            pending_cursor_kind = 2;
        } else {
            goto L13_l;
        }
    } else {
        goto L13_l;
    }
L7_l:;
    ;
    if (left_button_down != 0) {
        if (value_7 != 0 && *(s32 *)(widget + 0xba9a2) == -1) {
            *(s32 *)(widget + 0xba9a2) = strlen((char *)&frame.arguments);
            *(s32 *)(widget + 0xbaade) = 0;
            image_10 = (char *)*(s32 *)(widget + 0xba9aa);
            if (image_10 != 0) {
                draw_saved_image(*(s32 *)(widget + 0xba96e), *(s32 *)(widget + 0xba972), image_10);
            }
            ((Guio *)(widget + 0xba95e))->set_widget_text((char *)&frame.arguments, 1);
            goto L102_l;
        }
        if (value_7 == 0) {
            if (*(s32 *)(widget + 0xba9a2) > -1) {
                *(s32 *)(widget + 0xba9a2) = -1;
                image_9 = (char *)*(s32 *)(widget + 0xba9aa);
                if (image_9 != 0) {
                    draw_saved_image(*(s32 *)(widget + 0xba96e), *(s32 *)(widget + 0xba972), image_9);
                }
                ((Guio *)(widget + 0xba95e))->set_widget_text((char *)&frame.arguments, 1);
                last_key_pressed = 0;
                g_00b67a24 = 0;
                return *(s32 *)(widget + 0xbaade) != 0;
            }
        }
    }
    key = last_key_pressed;
    if ((key == 9 || key == 13) && *(s32 *)(widget + 0xba9a2) > -1) {
        *(s32 *)(widget + 0xba9a2) = -1;
        image_8 = (char *)*(s32 *)(widget + 0xba9aa);
        if (image_8 != 0) {
            draw_saved_image(*(s32 *)(widget + 0xba96e), *(s32 *)(widget + 0xba972), image_8);
        }
        guio_2 = (Guio *)(widget + 0xba95e);
        guio_2->draw_widget(0);
        present_screen_area(*(s32 *)(widget + 0xba96e), *(s32 *)(widget + 0xba972), *(s32 *)(widget + 0xba976), *(s32 *)(widget + 0xba97a));
        if ((s8)(*(s8 *)(widget + 0xba96a) & 32) == 0) {
            this->field_12f533 = item;
        }
        last_key_pressed = 0;
        g_00b67a24 = 0;
        guio_2->set_widget_text((char *)&frame.arguments, 1);
        return *(s32 *)(widget + 0xbaade) != 0;
    }
    value_6 = this->field_12f533;
    if (value_6 != -1 && item != value_6 && *(s32 *)(widget + 0xba9a2) == -1) {
        *(s32 *)(widget + 0xba9a2) = strlen((char *)&frame.arguments);
        *(s32 *)(widget + 0xbaade) = 0;
        image_7 = (char *)*(s32 *)(widget + 0xba9aa);
        if (image_7 != 0) {
            draw_saved_image(*(s32 *)(widget + 0xba96e), *(s32 *)(widget + 0xba972), image_7);
        }
        ((Guio *)(widget + 0xba95e))->set_widget_text((char *)&frame.arguments, 1);
        this->field_12f533 = -1;
    } else {
        cursor = *(s32 *)(widget + 0xba9a2);
        if (cursor > -1) {
            zero = 0;
            zero = 0;
            if (key != 0 && *(s32 *)(widget + 0xba99e) < 0) {
                guio = (Guio *)(widget + 0xba95e);
                guio->set_widget_text(empty_text, 0);
                *(s32 *)(widget + 0xba9a2) = 0;
                *(s32 *)(widget + 0xbaade) = 1;
                *(s32 *)(widget + 0xba99e) = abs(*(s32 *)(widget + 0xba99e));
                image_6 = (char *)*(s32 *)(widget + 0xba9aa);
                if (image_6 != 0) {
                    draw_saved_image(*(s32 *)(widget + 0xba96e), *(s32 *)(widget + 0xba972), image_6);
                }
                guio->draw_widget(0);
                present_screen_area(*(s32 *)(widget + 0xba96e), *(s32 *)(widget + 0xba972), *(s32 *)(widget + 0xba976), *(s32 *)(widget + 0xba97a));
                return 0;
            }
        } else {
            zero = 0;
        }
        if (cursor > (s32)zero && key == 37) {
            *(s32 *)(widget + 0xba9a2) = cursor - 1;
            image_5 = (char *)*(s32 *)(widget + 0xba9aa);
            if (image_5 != zero) {
                draw_saved_image(*(s32 *)(widget + 0xba96e), *(s32 *)(widget + 0xba972), image_5);
            }
        } else if (cursor > -1 && cursor < (s32)strlen((char *)&frame.arguments) && key == 39) {
            *(s32 *)(widget + 0xba9a2) = cursor + 1;
            image_4 = (char *)*(s32 *)(widget + 0xba9aa);
            if (image_4 != zero) {
                draw_saved_image(*(s32 *)(widget + 0xba96e), *(s32 *)(widget + 0xba972), image_4);
                ((Guio *)(widget + 0xba95e))->set_widget_text((char *)&frame.arguments, 1);
                goto L69_l;
            }
        } else {
            if (cursor > (s32)zero && key == 8) {
                count_2 = cursor;
                if (cursor <= (s32)strlen((char *)&frame.arguments)) {
                    do {
                        *(s8 *)((u32)&frame.value + count_2) = *(s8 *)((u32)&frame.arguments + count_2);
                        count_2++;
                    } while (count_2 <= (s32)strlen((char *)&frame.arguments));
                }
                *(s32 *)(widget + 0xba9a2) = cursor - 1;
                *(s32 *)(widget + 0xbaade) = 1;
                image_3 = (char *)*(s32 *)(widget + 0xba9aa);
                if (image_3 != zero) {
                    draw_saved_image(*(s32 *)(widget + 0xba96e), *(s32 *)(widget + 0xba972), image_3);
                }
                ((Guio *)(widget + 0xba95e))->set_widget_text((char *)&frame.arguments, 1);
                goto L69_l;
            }
            if (cursor > -1) {
                if (cursor < (s32)strlen((char *)&frame.arguments) && key == 46) {
                    if (cursor <= (s32)strlen((char *)&frame.arguments) - 1) {
                        do {
                            *(s8 *)((u32)&frame.arguments + cursor) = *(s8 *)((u32)frame.text + cursor);
                            cursor++;
                        } while (cursor <= (s32)strlen((char *)&frame.arguments) - 1);
                    }
                    *(s32 *)(widget + 0xbaade) = 1;
                    image_2 = (char *)*(s32 *)(widget + 0xba9aa);
                    if (image_2 != zero) {
                        draw_saved_image(*(s32 *)(widget + 0xba96e), *(s32 *)(widget + 0xba972), image_2);
                    }
                    ((Guio *)(widget + 0xba95e))->set_widget_text((char *)&frame.arguments, 1);
                    goto L69_l;
                }
                if (cursor > -1 && (s32)strlen((char *)&frame.arguments) < *(s32 *)(widget + 0xba99e)) {
                    value_5 = g_00b67a24;
                    if ((u8)value_5 >= 32 && value_5 != 34 && value_5 != 42 && value_5 != 47) {
                        if (value_5 == 58) {
                            if ((*(s32 *)(widget + 0xba96a) & 0x8000) == 0) {
                                return 0;
                            }
                        } else if (value_5 != 60 && value_5 != 62) {
                            if (value_5 == 63) {
                                if ((*(s32 *)(widget + 0xba96a) & 0x10000) == 0) {
                                    return 0;
                                }
                            } else if (value_5 == 92) {
                                if ((*(s32 *)(widget + 0xba96a) & 0x8000) == 0) {
                                    return 0;
                                }
                            } else if (value_5 == 124 || value_5 == 123 || value_5 == 125 || value_5 == 91 || value_5 == 93 || value_5 == 126) {
                                return 0;
                            }
                        } else {
                            return 0;
                        }
                        length = strlen((char *)&frame.arguments);
                        print_to_text(frame.out, g_009c375c, &frame.arguments, value_5);
                        value_4 = *(s32 *)(widget + 0xba976);
                        value_3 = *(s32 *)(widget + 0xba96e);
                        if (here::fn_005e5ad0(*(s16 *)(widget + 0xba9d4), (u32)frame.out) <= value_4 - value_3 - 10) {
                            insert_at = *(s32 *)(widget + 0xba9a2);
                            if (insert_at < length) {
                                count = length - 1;
                                if (count >= insert_at) {
                                    do {
                                        *(s8 *)((u32)frame.text + count) = *(s8 *)((u32)&frame.arguments + count);
                                        count--;
                                    } while (count >= insert_at);
                                }
                            }
                            *(s8 *)((u32)&frame.arguments + insert_at) = g_00b67a24;
                            *(s32 *)(widget + 0xba9a2) = insert_at + 1;
                            *(s32 *)(widget + 0xbaade) = 1;
                            image = (char *)*(s32 *)(widget + 0xba9aa);
                            *(s8 *)((u32)frame.text + length) = 0;
                            if (image != 0) {
                                draw_saved_image(*(s32 *)(widget + 0xba96e), *(s32 *)(widget + 0xba972), image);
                            }
                            ((Guio *)(widget + 0xba95e))->set_widget_text((char *)&frame.arguments, 1);
                        }
                        goto L102_l;
                    }
                }
            }
            return 0;
        }
        ((Guio *)(widget + 0xba95e))->set_widget_text((char *)&frame.arguments, 1);
    L69_l:;
        ;
        last_key_pressed = (s32)zero;
        goto L103_l;
    }
L102_l:;
    ;
    last_key_pressed = 0;
L103_l:;
    ;
    g_00b67a24 = 0;
    return 0;
L13_l:;
    ;
    value_7 = 0;
    goto L7_l;
}
