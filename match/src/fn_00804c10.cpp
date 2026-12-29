#include "match.h"

extern "C" s32 *memcpy(s32 *, s32 *, u32);
#pragma pack(push, 1)
struct Item {
    void fn_007b7690(Item *);  // copy_search
    Item &operator=(const Item &o) { fn_007b7690((Item *)&o); return *this; }
    u8 pad[10];
    s8 state;
    u8 rest[495];
    u8 block[153];
    u8 gap[17];
    s32 n;
    u8 gap2[8];
};
struct Set { s8 sel; Item items[10]; s32 flags[10]; s32 any; void copy(const Set &o) { sel = o.sel; for (s32 i = 0; i < 10; i++) { items[i] = o.items[i]; flags[i] = o.flags[i]; } any = o.any; } };
#pragma pack(pop)
#pragma pack(1)
struct T {
    Set cur;
    Set backup;
    s32 saved;
    u8 pad2[22];
    s32 dirty;
    void save() { backup.copy(cur); saved = 1; }
    s32 set_search_filters(s32 a1);  // fn_00804c10
};

s32 T::set_search_filters(s32 filters)
{
    save();
    Item *p = &cur.items[cur.sel];
    memcpy((s32 *)p->block, (s32 *)filters, 153);
    p->n = 0;
    cur.flags[cur.sel] = 1;
    cur.any = 1;
    dirty = 0;
    return 1;
}
