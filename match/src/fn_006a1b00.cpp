#include "game.h"
struct Words2 {
    u32 at[2];
};
extern "C" u8 g_00b7431c[];
struct Day { s16 day; u16 year; s32 more; };
extern "C" Day g_today;
inline s32 later(const DayOfYear *x, u16 year, s16 day)
{
    if (x->year > year) return 1;
    if (x->year < year) return 0;
    return x->day > day;
}
inline s32 earlier(u16 year, s16 day, const DayOfYear *y)
{
    if (year < y->year) return 1;
    if (year > y->year) return 0;
    return day < y->day;
}
inline s32 operator>(const Day &a, const Day &b)
{
    if (a.year > b.year) return 1;
    if (a.year < b.year) return 0;
    return a.day > b.day;
}

void ManagerManager::announce_manager_exit(Person *person, s8 reason, s8 detail, Club *club, s8 kind)
{
    u8 next_slot[8];
    Nation *nation;
    Person *chairman;
    if (person != 0 && club != 0) {
        Day when = *(Day *)(s32)&g_00dd6ec8;
        if (!(when > *(Day *)(s32)&game_date) && reason != 5) {
            Message news(0x1770, 0);
            ((NewsObject *)&news)->set_value(0, *(s32 *)person);
            ((NewsObject *)&news)->set_value(1, person->first_name->id);
            ((NewsObject *)&news)->set_value(2, person->second_name->id);
            ((NewsObject *)&news)->set_value(3, person->common_name->id);
            ((NewsObject *)&news)->set_value(4, reason);
            ((NewsObject *)&news)->set_value(5, *(s32 *)club);
            ((NewsObject *)&news)->set_value(7, kind);
            chairman = club->chairman;
            if (chairman != 0) {
                ((NewsObject *)&news)->set_value(8, chairman->first_name->id);
                ((NewsObject *)&news)->set_value(9, club->chairman->second_name->id);
                ((NewsObject *)&news)->set_value(10, club->chairman->common_name->id);
            } else {
                ((NewsObject *)&news)->set_value(8, -1);
                ((NewsObject *)&news)->set_value(9, -1);
                ((NewsObject *)&news)->set_value(10, -1);
            }
            ((NewsObject *)&news)->set_value(11, detail);
            if (*(s32 *)person >= person_count - 16) {
                *(s8 *)next_slot = 13;
                ((NewsObject *)&news)->set_text_value(13, (s32)person->first_name, (u32)next_slot);
                ((NewsObject *)&news)->set_value(12, *(s8 *)next_slot);
                ((NewsObject *)&news)->set_text_value(*(s32 *)next_slot, (s32)person->second_name, (u32)next_slot);
                ((NewsObject *)*(s32 *)g_00b7431c)->send_to_all((char *)&news);
            } else {
                if (is_in_running_competition(club) != 0) {
                    if (is_human_club(club) == 0 && club->reputation <= 0x1c52) {
                        nation = club->nation;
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
