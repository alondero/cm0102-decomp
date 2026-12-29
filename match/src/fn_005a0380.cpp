#include "game.h"

void __stdcall fn_005a0380(u32 value_2, u32 value_3, u32 value_4)
{
    char buffer[5000];
    Club *base;
    Club *entry;
    if (value_3 == 0) {
        format_text(buffer, g_009c9da0);
    } else {
        u32 index = ((NewsObject *)(void *)value_2)->get_value(0);
        base = clubs;
        entry = &base[index];
        s32 value = entry->name_gender;
        format_text(buffer, g_009c9d10, value, value, entry->name);
    }
    ((CompText *)(void *)value_4)->set_text(buffer);
}
