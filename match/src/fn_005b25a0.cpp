#include "game.h"

u32 Formation::swap_header_words()
{
    s32 self = (s32)this;
    *(s32 *)self = (*(u32 *)self & 0xff0000 | *(u32 *)self >> 16) >> 8 | (*(u32 *)self * 0x10000 | *(u32 *)self & 0xff00) * 256;
    *(s32 *)(self + 4) = (*(u32 *)(self + 4) & 0xff0000 | *(u32 *)(self + 4) >> 16) >> 8 | (*(u32 *)(self + 4) * 0x10000 | *(u32 *)(self + 4) & 0xff00) * 256;
    *(s32 *)(self + 8) = (*(u32 *)(self + 8) & 0xff0000 | *(u32 *)(self + 8) >> 16) >> 8 | (*(u32 *)(self + 8) * 0x10000 | *(u32 *)(self + 8) & 0xff00) * 256;
    *(s32 *)(self + 12) = (*(u32 *)(self + 12) & 0xff0000 | *(u32 *)(self + 12) >> 16) >> 8 | (*(u32 *)(self + 12) * 0x10000 | *(u32 *)(self + 12) & 0xff00) * 256;
    return 1;
}
