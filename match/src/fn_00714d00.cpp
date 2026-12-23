#include "match.h"

struct T {
    u8 fn_00714d00();
};

u8 T::fn_00714d00()
{
    u32 self = (u32)this;
    u32 object;
    s8 value;
    u32 object_2;
    s8 value_2;
    if (*(u8 *)(self + 0x27) == 1) {
        object = *(u32 *)(self + 0x19e);
        value = *(s8 *)(object + 0x8ea8);
        return value >= 6;
    } else {
        object_2 = *(u32 *)(self + 0x19e);
        value_2 = *(s8 *)(object_2 + 0x8ea8);
        return value_2 < 6;
    }
}
