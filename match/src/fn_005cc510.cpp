#include "game.h"
struct T {
    void set_day_month_year(s16, s8, s16, s16);  // fn_0054a130
};
namespace here {
    s32 fn_00945333(s32, s32, s32, s32) throw();
}

u32 Friendly::recalc_friendly_dates()
{
    u16 year = game_year;
    if ((year - 2) % 4 != 0) {
        do {
            year++;
        } while ((year - 2) % 4 != 0);
    }
    for (s32 index = 0; index < this->schedule_count; index++) {
        u16 day = *(s8 *)((s32)this->friendly_schedule + index * 20 + 11) + year;
        if (day - *(u16 *)&game_year > 3) {
            day -= 4;
        }
        ((T *)((s32)this->friendly_schedule + index * 20 + 3))->set_day_month_year(*(s8 *)((s32)this->friendly_schedule + index * 20 + 1), *(s8 *)((s32)this->friendly_schedule + index * 20 + 2), day, *(s8 *)((s32)this->friendly_schedule + index * 20));
    }
    return here::fn_00945333((s32)this->friendly_schedule, this->schedule_count, 20, (u32)compare_friendly_date);
}
