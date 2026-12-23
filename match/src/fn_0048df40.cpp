#include "match.h"

extern "C" u8 g_00b63d60[];
extern "C" u8 g_00b63d74[];

u8 fn_0048df40(u32 object)
{
    u32 nested;
    u32 target;
    u32 entry;
    s8 index;
    if (!object) {
        return 3;
    }
    nested = *(u32 *)(object + 0x38u);
    if (!nested) {
        return 3;
    }
    target = *(u32 *)(nested + 0x1fu);
    if (!target) {
        return 3;
    }
    for (index = 0; index < 0x23; ++index) {
        entry = *(u32 *)((u32)g_00b63d60 + index * 72u);
        if (entry && *(u8 *)(entry + 0x11cu) && entry == target) {
            return *(u8 *)((u32)g_00b63d74 + index * 72u);
        }
    }
    return 3;
}
