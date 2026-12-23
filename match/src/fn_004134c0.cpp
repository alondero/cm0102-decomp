#include "match.h"

void fn_00414b20();
void fn_00414b40();
struct T {
    void fn_004134c0(u32, u32);
    void fn_009315d0(u8 *, u32, u32 (*)(u32, u32));
};
struct V8_0 { virtual void v0(); virtual void v1(); virtual void call(u32, u32); };

void T::fn_004134c0(u32 record, u32 base)
{
    u32 self = (u32)this;
    u32 group;
    u32 table;
    u32 entry;
    u32 list;
    s32 index;
    u32 p;
    u32 q;
    u32 vtable;
    group = 0;
    if (*(u8 *)(record + 0x3au) == 1) {
        return;
    }
    if (record != 0) {
        p = *(u32 *)(record + 0x14u);
        if (p != 0) {
            q = *(u32 *)(p + 0x5du);
            if (q != 0) {
                group = q;
            }
        }
    }
    table = *(u32 *)(self + 8u);
    for (index = 0; index < 30; ++index, table += 4u) {
        entry = *(u32 *)table;
        if (entry != 0 && group == *(u32 *)(entry + 0xeu)) {
            entry = *(u32 *)table;
            vtable = *(u32 *)entry;
            ((V8_0 *)entry)->call(record, base);
            break;
        }
    }
    list = *(u32 *)(self + 0x10u);
    if (list != 0) {
        ((T *)list)->fn_009315d0((u8 *)record, base, (u32 (*)(u32, u32))(u32)fn_00414b20);
    }
    list = *(u32 *)(self + 0xcu);
    if (list != 0) {
        ((T *)list)->fn_009315d0((u8 *)record, base, (u32 (*)(u32, u32))(u32)fn_00414b40);
    }
}
