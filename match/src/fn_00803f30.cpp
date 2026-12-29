#include "game.h"

void Scrman::draw_title_bar(s32 colour, s32 text_colour, char *text)
{
    u32 self = (u32)this;
    Display *receiver;
    s32 index = (s32)*(s16 *)(self + 0x382au);
    u32 offset = (u32)index * 3u << 8;
    receiver = (Display *)*(u32 *)(self + 0x7fcu + offset);
    receiver->draw_text_box(1u, 0x64u, 0xau, 0x316u, 0x46u, 0u, 0u, 0x30u, colour, 0u, 0xcu, 7u, text_colour, text, 0u, 0u, 0u, 0xffffffffu);
}
