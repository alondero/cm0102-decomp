#include "match.h"


void fn_00547c50(u32 object, u32 target)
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
    if (*(u32 *)(table + 0x28) == target) {
        *(u32 *)(table + 0x28) = 0;
    } else {
        if (*(u32 *)(table + 0x2c) == target) {
            *(u32 *)(table + 0x2c) = 0;
        } else {
            if (*(u32 *)(table + 0x30) == target) {
                *(u32 *)(table + 0x30) = 0;
            }
        }
    }
    table;
}
