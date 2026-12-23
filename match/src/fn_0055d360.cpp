#include "match.h"

extern "C" u8 g_00adadfc[];
extern "C" u8 g_00ae2364[];
struct T {
    u32 fn_0055d360(u32, u32);
    u32 fn_007e8d60(u32, u32, u32, u32);
};

u32 T::fn_0055d360(u32 person, u32 key)
{
    u32 self = (u32)this;
    u32 value;
    u32 base;
    u32 item;
    u32 object;
    s8 type;
    if (person) {
        value = *(u32 *)person;
        if ((s32)value >= *(s32 *)g_00ae2364) {
            return 0;
        }
    }
    value = *(u32 *)key;
    base = *(u32 *)g_00adadfc;
    item = *(u32 *)(base + value * 4);
    if (!item || !person) {
        return 0;
    }
    type = *(s8 *)(item + 0x50);
    if (type == -1) {
        return 0;
    }
    base = *(u32 *)self;
    object = *(u32 *)(base + (u32)type * 4);
    if (!object) {
        return 0;
    }
    base = *(u32 *)person;
    value = *(u32 *)(item + 4);
    return ((T *)object)->fn_007e8d60(base, 0, 0, value);
}
