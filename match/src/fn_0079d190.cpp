#include "game.h"

void OfficialsManager::clear_official_stats(u32 official)
{
    u32 self = (u32)this;
    char *base;
    if (official == 0) {
        return;
    }
    u32 index = *(u32 *)official;
    base = (char *)*(u32 *)self;
    *(u8 *)((u32)base + index * 17u + 0x0f) = 0;
    index = *(u32 *)official;
    base = (char *)*(u32 *)self;
    *(u16 *)((u32)base + index * 17u + 0x08) = 0;
    index = *(u32 *)official;
    base = (char *)*(u32 *)self;
    *(u16 *)((u32)base + index * 17u + 0x0a) = 0;
    index = *(u32 *)official;
    base = (char *)*(u32 *)self;
    *(u16 *)((u32)base + index * 17u + 0x0c) = 0;
    index = *(u32 *)official;
    base = (char *)*(u32 *)self;
    *(u32 *)((u32)base + index * 17u + 0x04) = 0;
}
