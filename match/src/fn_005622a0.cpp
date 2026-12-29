#include "game.h"

void Display::report_screen_send_size(NewTransferRuleScreens *object, u32 arg)
{
    Display *self = this;
    char *first;
    char *second;
    char *third;
    char *fourth;
    char *total;
    second = 0;
    third = 0;
    fourth = 0;
    if (!object || !*(u32 *)((u32)object + 0xc3a5a)) {
        0;
        return;
    }
    first = self->send_screen(object, arg, 0);
    total = first;
    if (!self->is_local_only) {
        second = self->send_screen(object, arg, 2);
        third = self->send_screen(object, arg, 1);
        fourth = self->send_screen(object, arg, 3);
        total = (char *)((u32)fourth + (u32)first + (u32)third + (u32)second);
    }
    s32 b = self->widget_count;
    s32 a = self->area_count;
    print_to_text(text_buffer, g_009c3764, total, first, a, second, b, third, fourth);
}
