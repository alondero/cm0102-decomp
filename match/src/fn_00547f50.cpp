#include "match.h"


void fn_00547f50(u32 object, u32 target)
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
    if (*(u32 *)(table + 4) == target) {
        *(u32 *)(table + 4) = 0;
    } else {
        if (*(u32 *)(table + 8) == target) {
            *(u32 *)(table + 8) = 0;
        } else {
            if (*(u32 *)(table + 0xc) == target) {
                *(u32 *)(table + 0xc) = 0;
            }
        }
    }
    table;
}
