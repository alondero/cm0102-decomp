#include "game.h"

void Display::report_screen_send_size(NewTransferRuleScreens *object, u32 arg)
{
    u32 self = (u32)this;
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
    first = ((Display *)self)->send_screen(object, arg, 0);
    total = first;
    if (!*(u32 *)(self + 0x12f505)) {
        second = ((Display *)self)->send_screen(object, arg, 2);
        third = ((Display *)self)->send_screen(object, arg, 1);
        fourth = ((Display *)self)->send_screen(object, arg, 3);
        total = (char *)((u32)fourth + (u32)first + (u32)third + (u32)second);
    }
    s32 b = *(s16 *)(self + 0x12e9a0);
    s32 a = *(s16 *)(self + 0x12e99e);
    print_to_text(text_buffer, g_009c3764, total, first, a, second, b, third, fourth);
}
