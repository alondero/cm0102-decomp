#include "game.h"
struct Words2 {
    u32 at[2];
};
extern "C" u8 g_00adadfc[];
extern "C" u8 g_00b7431c[];
struct Day { s16 day; u16 year; s32 more; };
inline s32 operator>(const Day &a, const Day &b)
{
    if (a.year > b.year) return 1;
    if (a.year < b.year) return 0;
    return a.day > b.day;
}

void ManagerManager::announce_manager_appointment(Person *person, Club *old_club, Club *new_club, s8 kind)
{
    u8 next_slot[8];
    Day when;
    Nation *nation;
    s32 unused;
    s8 unused_2;
    s8 unused_3;
    s32 unused_4;
    Competition *division;
    Nation *nation_2;
    if (person != 0 && new_club != 0) {
        when = *(Day *)(s32)&g_00dd6ec8;
        if (!(when > *(Day *)(s32)&game_date) && kind != 5) {
            nation_2 = new_club->nation;
            if (nation_2 != 0 && nation_2->league_selected != 0) {
                division = new_club->division;
                if (division != 0 && ((s32 *)*(s32 *)g_00adadfc)[*(s32 *)division] != 0) {
                    goto L12_l;
                }
            }
            if (is_human_club(new_club) == 0 || new_club->nation->league_selected == 0) {
                return;
            }
        L12_l:;
            ;
            Message news(0x1787, 0);
            ((NewsObject *)&news)->set_value(0, *(s32 *)person);
            ((NewsObject *)&news)->set_value(1, person->first_name->id);
            ((NewsObject *)&news)->set_value(2, person->second_name->id);
            ((NewsObject *)&news)->set_value(3, person->common_name->id);
            if (old_club != 0) {
                ((NewsObject *)&news)->set_value(4, *(s32 *)old_club);
            } else {
                ((NewsObject *)&news)->set_value(4, -1);
            }
            ((NewsObject *)&news)->set_value(5, *(s32 *)new_club);
            ((NewsObject *)&news)->set_value(6, kind);
            if (old_club != 0) {
                if (is_human_club(old_club) != 0) {
                    ((NewsObject *)&news)->set_value(7, person->national_job);
                } else {
                    ((NewsObject *)&news)->set_value(7, person->club_job);
                }
            } else {
                ((NewsObject *)&news)->set_value(7, -1);
            }
            if (*(s32 *)person >= person_count - 16) {
                *(s8 *)next_slot = 8;
                ((NewsObject *)&news)->set_text_value(8, (s32)person->first_name, (u32)next_slot);
                ((NewsObject *)&news)->set_value(7, *(s8 *)next_slot);
                ((NewsObject *)&news)->set_text_value(*(s32 *)next_slot, (s32)person->second_name, (u32)next_slot);
                ((NewsObject *)*(s32 *)g_00b7431c)->send_to_all((char *)&news);
            } else {
                if (is_in_running_competition(new_club) != 0) {
                    if (is_human_club(new_club) == 0 && new_club->reputation <= 0x1c52) {
                        nation = new_club->nation;
                        if (nation != 0) {
                            ((NewsObject *)*(s32 *)g_00b7431c)->send_to_nation((char *)&news, nation);
                        }
                    } else {
                        ((NewsObject *)*(s32 *)g_00b7431c)->send_to_all((char *)&news);
                    }
                }
            }
        }
    }
}
