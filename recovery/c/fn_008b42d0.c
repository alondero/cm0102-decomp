#include "cmre.h"

extern u32 CM_THISCALL cm_fn_008b39f0(u32, u32);
extern void CM_THISCALL cm_fn_008b4450(u32, u32, u32);
extern void CM_THISCALL cm_fn_008b49b0(u32, u32 *);
extern u32 CM_THISCALL cm_fn_008b4b20(u32, u32, u32);

void CM_THISCALL cm_fn_008b42d0(u32 self, u32 player)
{
    struct {
        u32 entries;
        s32 count;
        u32 found;
        u32 object;
        u32 entry;
        u16 kind;
        u8 flag;
        u8 spare;
    } l;
    s32 i;
    u32 found;
    u16 kind;

    l.found = 0;
    l.count = (s32)cm_fn_008b4b20(self, player, (u32)&l.entries);
    l.object = cm_fn_008b39f0(self, player);
    kind = *(volatile u16 *)(l.object + 0x16) & 0x207f;
    found = 0;
    for (i = 0; i < l.count; ++i) {
        u32 entry = l.entries + (u32)i * 8;
        u16 value = *(volatile u16 *)(entry + 4);
        if (value == kind) {
            found = 1;
            if (*(volatile s8 *)(entry + 7) < 0)
                cm_fn_008b4450(self, entry, 1);
        } else if ((value & 0x207f) && *(volatile s8 *)(entry + 7) > 0) {
            cm_fn_008b4450(self, entry, 0);
        }
    }
    if (!found && kind && kind != 0x2000) {
        l.entry = *(volatile u32 *)player;
        l.kind = kind;
        l.flag = 1;
        cm_fn_008b4450(self, (u32)&l.entry, 1);
        cm_fn_008b49b0(self, &l.entry);
    }
    kind = *(volatile u16 *)(l.object + 0x16) & 0x4a80;
    for (i = 0; i < l.count; ++i) {
        u32 entry = l.entries + (u32)i * 8;
        u16 value = *(volatile u16 *)(entry + 4);
        if (value == kind) {
            l.found = 1;
            if (*(volatile s8 *)(entry + 7) < 0)
                cm_fn_008b4450(self, entry, 1);
        } else if ((value & 0x4a80) && *(volatile s8 *)(entry + 7) > 0) {
            cm_fn_008b4450(self, entry, 0);
        }
    }
    if (!l.found && kind && kind != 0x4000) {
        l.entry = *(volatile u32 *)player;
        l.kind = kind;
        l.flag = 1;
        cm_fn_008b4450(self, (u32)&l.entry, 1);
        cm_fn_008b49b0(self, &l.entry);
    }
}
