#include "game.h"
struct Words2 {
    u32 at[2];
};
struct Day { u16 a; u16 y; u16 year() { return y; } };

void League::update_for_date_euro_champ(Date *date, NewsObject2 *allow_setup)
{
    s32 day;
    if (allow_setup == 0) {
        update_for_date_2(date, allow_setup);
        return;
    }
    s16 day_2 = (*date).day;
    s32 unused = (s32)this + 320;
    if (this->field_13e == day_2 && ((Day *)(s32)&this->field_13e)->y + this->year == ((Day *)(s32)date)->year()) {
        seed_finals_draw();
    }
    Date date_2(this->draw_day, (s16)(this->draw_year_offset + this->year));
    *(Words2 *)&day = *(Words2 *)(s32)date;
    if (*(s16 *)((u8 *)&day + 2) == date_2.year && (s16)day == date_2.day && this->table_entries == 0) {
        create_finals_groups();
    }
    update_for_date_2(date, allow_setup);
}
