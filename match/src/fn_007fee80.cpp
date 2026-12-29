#include "game.h"

char *Scrman::get_page_caption()
{
    u32 self = (u32)this;
    u32 index = (u32)(s32)*(s16 *)(self + 0x382au);
    u32 pointer = *(u32 *)(self + index * 0x300u + 0x7e2u);
    if (pointer == 0) {
        return empty_text;
    }
    return (char *)(pointer + 0x1fcu);
}
