#include "game.h"
struct T {
    s8 get_position_shirt(s32, s32, s32);  // fn_00898040
};
extern "C" s32 g_00b63c98;
extern "C" s32 *memset(s32 *, s32, u32);

u32 MatchEng::select_match_line_ups()
{
    s8 team;
    s32 value;
    s8 value_2;
    s32 chosen;
    s8 position_shirt;
    s8 shirt;
    s8 reserve;
    s32 fixture;
    Club *club;
    MatchEng *team_data;
    s32 favourite_staff;
    Person *person;
    s32 person_count_2;
    s32 value_3;
    memset((s32 *)((s32)this + 0x8eda), 0, 40);
    team = 0;
    this->field_1af = -1;
    this->field_1b3 = -1;
    this->field_1b7 = -1;
    this->field_1bb = -1;
    this->field_1bf = -1;
    this->field_1c3 = -1;
    do {
        team_data = (MatchEng *)(team * 208 + (s32)this);
        shirt = 0;
        while (shirt < 11) {
            person = team_data->field_904d;
            if (person != 0) {
                person_count_2 = person_count;
                value_3 = *(s32 *)person;
                if (value_3 >= person_count_2 - 16 && value_3 < person_count_2 && person->classification != 0 && ((HumanManager *)(T *)g_00b63c98)->get_holiday_value(person) == 0) {
                    if (team_data->field_904b != 0) {
                        if (team == 0) {
                            favourite_staff = (s32)this->fixture->favourite_staff[0];
                        } else {
                            favourite_staff = (s32)this->fixture->favourite_staff[1];
                        }
                        if (is_human_club((Club *)favourite_staff) == 0 && ((HumanManager *)(T *)g_00b63c98)->is_first_option_set(team_data->field_904d) == 0) {
                            goto L17_l;
                        }
                    }
                    fixture = (s32)this->fixture;
                    if (team != 0) {
                        club = (Club *)*(s32 *)(fixture + 32);
                        reserve = *(s8 *)(fixture + 65) == 0;
                    } else {
                        club = (Club *)*(s32 *)(fixture + 28);
                        reserve = *(s8 *)(fixture + 64) == 0;
                    }
                    position_shirt = ((T *)tactics_manager)->get_position_shirt((s32)club, shirt, reserve);
                    *(s8 *)(shirt + (s32)this + team * 11 + 431) = position_shirt;
                    value = position_shirt;
                    *(s8 *)((s32)this + value + team * 20 + 0x8eda) = 1;
                    goto L20_l;
                }
            }
        L17_l:;
            ;
            chosen = (s32)pick_set_piece_taker(team, 5, (Person *)((s32)this + 0x8eda));
            if (chosen == 0) {
                shirt--;
                value = (s32)this + team * 20 + 0x8eda;
                *(s32 *)value = 0;
                *(s32 *)(value + 4) = 0;
                *(s32 *)(value + 8) = 0;
                *(s32 *)(value + 12) = 0;
                *(s32 *)(value + 16) = 0;
            } else {
                value_2 = *(s8 *)chosen;
                *(s8 *)(shirt + (s32)this + team * 11 + 431) = value_2;
                value = (s32)this + value_2;
                *(s8 *)(value + team * 20 + 0x8eda) = 1;
            }
        L20_l:;
            ;
            shirt++;
        }
        team++;
    } while (team < 2);
    return (u8)team;
}
