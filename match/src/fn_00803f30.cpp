#include "game.h"

void Scrman::draw_title_bar(s32 colour, s32 text_colour, char *text)
{
    Scrman *self = this;
    Display *receiver;
    s32 index = (s32)self->current_seat;
    u32 offset = (u32)index * 3u << 8;
    receiver = (Display *)*(u32 *)((s32)&self->field_7fc + offset);
    receiver->draw_text_box(1u, 0x64u, 0xau, 0x316u, 0x46u, 0u, 0u, 0x30u, colour, 0u, 0xcu, 7u, text_colour, text, 0u, 0u, 0u, 0xffffffffu);
}
