#include "match.h"

extern "C" u8 scout_manager[];  // g_00b74448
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
struct T2 { s32 fn_007f6cd0(s8, s32); };
#pragma pack(1)
struct T {
    Set cur;
    Set backup;
    s32 saved;
    u8 pad2[22];
    s32 dirty;
    void save() { backup.copy(cur); saved = 1; }
    s32 revert_current_search();  // fn_008042e0
};

s32 T::revert_current_search()
{
    save();
    cur.items[cur.sel].fn_007b7690((Item *)((T2 *)*(s32 *)scout_manager)->fn_007f6cd0(cur.sel, 0));
    cur.flags[cur.sel] = 0;
    cur.any = 0;
    for (s8 i = 0; i < 10; i++) {
        if (cur.flags[i] != 0) {
            cur.any = 1;
            break;
        }
    }
    dirty = 0;
    return 1;
}
