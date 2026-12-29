#include "game.h"
#pragma pack(push, 1)
struct E { s32 id; u8 pad[44]; };
struct Row { E e[16]; };
#pragma pack(pop)

u32 Scrman::swap_seat_people(s32 first_id, Person *second)
{
    s16 x = -1;
    s16 y = -1;
    for (s16 i = 0; i < this->page_depths[this->current_seat]; i++) {
        E *p = (E *)(((Row *)((s32)this + 2006))[this->current_seat].e + i);
        if (p->id == first_id) {
            x = i;
        }
        if (p->id == (s32)second) {
            y = i;
        }
    }
    if (x > -1 && y > -1) {
        Row *rows = (Row *)((s32)this + 2006);
        s32 t = rows[this->current_seat].e[x].id;
        rows[this->current_seat].e[x].id = rows[this->current_seat].e[y].id;
        rows[this->current_seat].e[y].id = t;
        return 1;
    }
    return 0;
}
