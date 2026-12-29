#include "game.h"
namespace here {
    u32 fn_0090c510();
}

void Display::animate_widgets()
{
    char out[260];
    Guio *widget;
    s32 fast_tick;
    char *arguments;
    s32 slow_tick;
    u32 now = here::fn_0090c510();
    u32 value = g_00ae2a28;
    if (now >= value && now < value + 1000) {
        slow_tick = 0;
    } else {
        *(s32 *)&g_00ae2a28 = now;
        slow_tick = 1;
    }
    u32 value_2 = g_00ae2a2c;
    if (now >= value_2 && now < value_2 + 100) {
        fast_tick = 0;
    } else {
        *(s32 *)&g_00ae2a2c = now;
        fast_tick = 1;
    }
    if (slow_tick != 0 || fast_tick != 0) {
        s32 index = 0;
        if (this->widget_count > 0) {
            do {
                s32 value_3 = (s32)this + 0xba9de + index * 396;
                s32 value_4 = *(s32 *)(value_3 - 116);
                widget = (Guio *)(value_3 - 128);
                if ((value_4 & 2048) != 0 && slow_tick != 0) {
                    s8 value_5 = *(s8 *)value_3;
                    s32 count = 0;
                    count = 0;
                    while (value_5 != 1) {
                        if (value_5 == 0) {
                            break;
                        }
                        value_5 = *(s8 *)(value_3 + count + 1);
                        count++;
                    }
                    if (*(s8 *)(value_3 + count) == 1) {
                        *(s8 *)(value_3 + count) = 0;
                        count++;
                    }
                    arguments = (char *)(value_3 + count);
                    print_to_text(out, money_format_5, arguments, 1, value_3);
                    if (strcmp((char *)(s8 *)value_3, arguments) != 0) {
                        widget->set_widget_text(out, 0);
                        draw_screen(widget->left, widget->top, widget->right, widget->bottom);
                    }
                }
                if ((value_4 & 0x1000) != 0 && fast_tick != 0) {
                    s16 value_6 = widget->field_72;
                    widget->field_72 = widget->field_78;
                    widget->field_78 = value_6;
                    if (*(s32 *)(*(s32 *)((u32)page_displays + current_page * 768) + 0x12f545) != 0) {
                        draw_screen(widget->left, widget->top, widget->right, widget->bottom);
                    }
                }
                index++;
            } while (index < this->widget_count);
        }
    }
}
