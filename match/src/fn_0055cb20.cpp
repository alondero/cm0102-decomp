#include "match.h"

#pragma pack(push, 1)
struct E { s8 a; s32 b; };
struct R { E e[5]; u8 pad[4]; };
struct T {
    u8 p[20];
    R *rows;
    void set_ban_slot(s32 a1, s8 a2, s8 a3, s32 a4);  // fn_0055cb20
};
#pragma pack(pop)

void T::set_ban_slot(s32 person_index, s8 slot, s8 body_index, s32 value)
{
    rows[person_index].e[slot].a = body_index;
    rows[person_index].e[slot].b = value;
}
