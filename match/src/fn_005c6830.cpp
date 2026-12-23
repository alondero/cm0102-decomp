#include "match.h"

extern "C" u8 g_00b74c26[];
extern "C" u8 g_00b77c7a[];
struct T {
    s32 fn_005c6830();
};

s32 T::fn_005c6830()
{
    s32 param_1 = (s32)this;
    s32 table_byte;
    u32 entry;
    u32 target;
    u32 base;
    s16 i;
    u32 *rec;
    u32 slot;
    table_byte = (s32)*(s16 *)g_00b77c7a;
    table_byte = table_byte * 3;
    table_byte = table_byte * 256;
    entry = *(u32 *)((u32)(u32 *)g_00b74c26 + (u32)table_byte);
    if (entry == 0) {
        return 0;
    }
    target = *(u32 *)(entry + 0x39);
    if (target == 0) {
        return 0;
    }
    base = (u32)param_1;
    for (i = 0; i < 0x7f; i++) {
        slot = *(u32 *)((u32)(u32 *)(base + 105 * (u32)i) + 0xb1);
        if (slot == 0) {
            continue;
        }
        if (slot != target) {
            continue;
        }
        if (*(u32 *)((u32)(u32 *)(base + 105 * (u32)i) + 0xda) == 0) {
            continue;
        }
        return (s32)(base + 105 * (u32)i + 0xb1);
    }
    return 0;
}
