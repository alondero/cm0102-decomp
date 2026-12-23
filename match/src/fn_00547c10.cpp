#include "match.h"


void fn_00547c10(u32 object, u32 target)
{
    u32 table;
    if (!object) {
        0;
        return;
    }
    table = *(u32 *)(object + 0x65);
    if (!table || !target) {
        table;
        return;
    }
    if (*(u32 *)(table + 0x1c) == target) {
        *(u32 *)(table + 0x1c) = 0;
    } else {
        if (*(u32 *)(table + 0x20) == target) {
            *(u32 *)(table + 0x20) = 0;
        } else {
            if (*(u32 *)(table + 0x24) == target) {
                *(u32 *)(table + 0x24) = 0;
            }
        }
    }
    table;
}
