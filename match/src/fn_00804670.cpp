#include "match.h"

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
struct T2 { void fn_007b1260(s32); };
#pragma pack(1)
struct T {
    Set cur;
    Set backup;
    s32 saved;
    u8 pad2[22];
    s32 dirty;
    void save() { backup.copy(cur); saved = 1; }
    u32 add_person_to_session_2(s32 a1);  // fn_00804670
};

u32 T::add_person_to_session_2(s32 person)
{
    for (s8 i = 0; i < 10; i++) {
        Item *p = &cur.items[i];
        if (p->state == 1) {
            save();
            ((T2 *)p)->fn_007b1260(person);
            cur.flags[i] = 1;
            cur.any = 1;
            dirty = 0;
            return 1;
        }
    }
    return 0;
}
