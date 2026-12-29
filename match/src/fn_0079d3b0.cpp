#include "game.h"

u8 OfficialsManager::get_last_official_mark(u32 argument)
{
    OfficialsManager *self = this;
    char *base;
    if (argument == 0) {
        return 6;
    }
    u32 index = *(u32 *)argument;
    base = self->field_0;
    u8 value = *(u8 *)((u32)base + index * 17 + 0x10);
    if (value == 0xff) {
        value = 7;
    }
    return value;
}
