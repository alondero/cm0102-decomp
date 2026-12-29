#include "game.h"
struct T {
    void remove_ban(s32, s32);  // fn_00556d00
};
struct Held4t14 { u8 gap[0x4]; Date date; u8 rest[0x8]; Held4t14() {} ~Held4t14() {} };
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00ae28f0;
extern "C" s32 g_00b6b7c8;
void before() {}

u32 Discipline::ban_for_misconduct(s32 person, Preferences *fixture, RuleBook *rule_book)
{
    Person *person_2;
    Club *club;
    Person *manager;
    Person *manager_2;
    char *person_id;
    s8 *pointer;
    Date date_2;
    Date date_3;
    s32 value = *(s32 *)person;
    Person *value_2 = (Person *)(*(s32 *)g_00ae23bc + value * 110);
    if (*(s8 *)(person + 46) != 12 && *(s8 *)(person + 47) != 12) {
        return 0;
    }
    pointer = (s8 *)(value * 29 + (s32)this->person_records);
    for (s32 left = 4; left != 0; left--) {
        s8 value_3 = *pointer;
        if (value_3 != -1) {
            s32 player_record = ((RuleBook *)((s32 *)this->field_0)[value_3])->get_player_record((char *)*(s32 *)person, 0);
            if (player_record != 0) {
                s16 ban_index = *(s16 *)(player_record + 6);
                if (ban_index > -1) {
                    ((T *)this)->remove_ban(*(s32 *)person, ban_index);
                }
            }
        }
        pointer += 5;
    }
    Held4t14 held4t14;
    person_2 = value_2;
    *(s8 *)&held4t14 = -1;
    *(s16 *)((u8 *)&held4t14 + 2) = 90;
    get_club_season_dates(person_2->club, (u32)&date_2, (u32)&date_3);
    if (((DbFiles *)&date_3)->get_days_since((Club *)*(s32 *)&game_date, g_00ae2c94) < 80) {
        *(s16 *)((u8 *)&held4t14 + 2) = 180;
    }
    *(s8 *)((u8 *)&held4t14 + 1) = 0;
    ((ClubRecords2 *)((u8 *)&held4t14 + 4))->copy_date(&game_date);
    person_id = (char *)*(s32 *)person;
    s8 value_4 = (*(s8 *)(person + 72) == 0 & 1) * 4;
    s8 value_5 = (*(s8 *)((u8 *)&held4t14 + 19) | 2) & 251;
    *(s8 *)((u8 *)&held4t14 + 16) = 3;
    s8 value_6 = value_4 | value_5;
    s32 value_7 = (s32)this->field_0;
    *(s16 *)((u8 *)&held4t14 + 17) = 0;
    *(s8 *)((u8 *)&held4t14 + 12) = -1;
    *(s8 *)((u8 *)&held4t14 + 13) = -1;
    *(s8 *)((u8 *)&held4t14 + 14) = -1;
    *(s8 *)((u8 *)&held4t14 + 15) = 0;
    *(s8 *)((u8 *)&held4t14 + 19) = value_6;
    ((RuleBook *)*(s32 *)value_7)->get_player_record(person_id, 1);
    ((Discipline *)(T *)g_00ae28f0)->add_ban((char *)*(s32 *)person, (u32)&held4t14);
    ((Discipline *)(T *)g_00ae28f0)->send_ban_news((Person *)(*(s32 *)g_00ae23bc + *(s32 *)person * 110), (u32)&held4t14, fixture);
    club = person_2->club;
    if (club != 0 && club->reputation > 0x1482 && club->manager != 0 && is_managed_by_human(club, 0, 1, 0, 0) == 0 && is_foreign_nation_club(club) != 0) {
        s32 value_8 = club->id;
        if (*(s8 *)((s32)g_00ae2d14 + value_8 * 6 + 4) < -3 && *(s16 *)(value_8 * 73 + (s32)manager_manager->club_records + 6) < 0x109a) {
            if (random_below(20) == 0) {
                ((Media *)(T *)g_00b6b7c8)->add_manager_criticism_news(club, person_2, 1, -1, *(s32 *)((u8 *)&held4t14 + 2), -1);
            } else {
                manager_2 = club->manager;
                s8 pressure = manager_2->pressure;
                if (*(s8 *)((s32)g_00ae2d14 + club->id * 6 + 4) + pressure < 10 && random_below((s8)(manager_2->professionalism + pressure)) == 0) {
                    ((Media *)(T *)g_00b6b7c8)->add_manager_criticism_news(club, person_2, 3, -1, -1, -1);
                } else {
                    manager = club->manager;
                    if (manager->pressure > 10 && manager->ambition > 10 && random_below(20) == 0) {
                        ((Media *)(T *)g_00b6b7c8)->add_manager_criticism_news(club, person_2, 2, -1, -1, -1);
                    }
                }
            }
        }
    }
    return 1;
}
