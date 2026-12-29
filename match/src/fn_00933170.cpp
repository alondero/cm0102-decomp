#include "game.h"
namespace here {
    s32 fn_00946aae(u32) throw();
}

u32 tell_zip_entry(char *object)
{
    u32 index;
    u32 offset;
    u32 value;
    if (!object) {
        return 0xffffffffu;
    }
    if (*(u32 *)(object + 25) == 4) {
        index = *(u32 *)(object + 12);
        offset = index * 67u * 4u;
        value = *(u32 *)(object + 8);
        return *(u32 *)((u32)object + offset + 0x25u) + value;
    }
    value = (u32)here::fn_00946aae(*(u32 *)object);
    index = *(u32 *)(object + 12);
    offset = *(u32 *)((u32)object + index * 67u * 4u + 0x25u);
    return value - offset;
}
