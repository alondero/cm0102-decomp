#include "match.h"

extern "C" s32 fn_00946aae(u32);

u32 fn_00933170(u32 object)
{
    u32 index;
    u32 offset;
    u32 value;
    if (!object) {
        return 0xffffffffu;
    }
    if (*(u32 *)(object + 0x19u) == 4) {
        index = *(u32 *)(object + 0xcu);
        offset = index * 67u * 4u;
        value = *(u32 *)(object + 8u);
        return *(u32 *)(object + offset + 0x25u) + value;
    }
    value = (u32)fn_00946aae(*(u32 *)object);
    index = *(u32 *)(object + 0xcu);
    offset = *(u32 *)(object + index * 67u * 4u + 0x25u);
    return value - offset;
}
