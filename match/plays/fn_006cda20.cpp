#include "game.h"
struct T {
    void set_captain_from_shirt(s32, s32, s32);  // fn_00897760
    void remove_player_from_pitch(s32, s8);  // fn_006cda20
};
extern "C" s32 g_00b63c98;

void T::remove_player_from_pitch(s32 player, s8 is_injury)
{
    s32 self = (s32)this;
    s8 value;
    s32 value_2;
    Club *club;
    s8 value_3;
    s8 value_4;
    s8 own_player_shirt;
    s8 reserve;
    s32 value_5;
    Club *club_2;
    s32 value_6;
    s8 is_keeper;
    s16 player_flags;
    MatchEng *match_eng;
    s32 value_7;
    s8 value_8;
    s32 club_3;
    Person *person;
    s32 value_9;
    s32 capped_minute;
    s8 minute;
    s32 value_10;
    is_keeper = 0;
    if (is_injury == 0) {
        *(s8 *)(player + 35) += 1;
        minute = *(s16 *)(self + 0x8ed0) / 11;
        *(s8 *)(player + 33) = minute;
        value_10 = *(s16 *)(self + 0x8ed4);
        if (value_10 <= 1155) {
            if (value_10 != 1155) {
                if (value_10 != 495) {
                    if (value_10 == 990) {
                        capped_minute = minute;
                        if (minute >= 90) {
                            capped_minute = 90;
                        }
                    } else {
                        goto L15_l;
                    }
                } else {
                    capped_minute = minute;
                    if (minute >= 45) {
                        capped_minute = 45;
                    }
                }
            } else {
                capped_minute = minute;
                if (minute >= 105) {
                    capped_minute = 105;
                }
            }
        } else if (value_10 == 1320) {
            capped_minute = minute;
            if (minute >= 120) {
                capped_minute = 120;
            }
        } else {
            goto L15_l;
        }
        *(s8 *)(player + 33) = capped_minute;
    L15_l:;
        ;
        ((MatchEng *)self)->take_player_off_square((MatchPl *)player, -3);
    }
    player_flags = ((MatchScreens *)player)->get_player_flags();
    if (player_flags == 1) {
        is_keeper = player_flags;
    }
    *(s8 *)(player + 25) = -3;
    if (*(s8 *)self == 0) {
        value_8 = *(s8 *)(player + 39);
        value_7 = value_8 * 208;
        person = (Person *)*(s32 *)(value_7 + self + 0x904d);
        match_eng = (MatchEng *)(value_7 + self);
        if (person != 0) {
            value_9 = *(s32 *)person;
            if (value_9 >= person_count - 16 && value_9 < person_count && person->classification != 0 && ((HumanManager *)(T *)g_00b63c98)->get_holiday_value(person) == 0) {
                if (match_eng->field_904b != 0) {
                    if (value_8 == 0) {
                        club_3 = *(s32 *)(*(s32 *)(self + 0x4792) + 28);
                    } else {
                        club_3 = *(s32 *)(*(s32 *)(self + 0x4792) + 32);
                    }
                    if (is_human_club((Club *)club_3) != 0 || ((HumanManager *)(T *)g_00b63c98)->is_first_option_set(match_eng->field_904d) != 0) {
                        return;
                    }
                } else {
                    return;
                }
            }
        }
    }
    if (*(s8 *)(self + 419) == 0) {
        value_6 = *(s8 *)(player + 39) * 208 + self;
        if (*(s8 *)(value_6 + 0x9049) != 0 && is_keeper != 0) {
            ((MatchMan *)(value_6 + 0x9032))->pick_starting_eleven(1);
            if (*(s8 *)self == 0) {
            } else {
                goto L52_l;
            }
        } else if (*(s8 *)self == 0) {
            ((MatchMan *)(value_6 + 0x9032))->reorder_starting_eleven();
            ((MatchMan *)(*(s8 *)(player + 39) * 208 + self + 0x9032))->pick_starting_eleven(0);
            value_4 = *(s8 *)(player + 39);
            value_5 = *(s32 *)(self + 0x4792);
            if (value_4 != 0) {
                club_2 = (Club *)*(s32 *)(value_5 + 32);
                reserve = *(s8 *)(value_5 + 65) == 0;
            } else {
                club_2 = (Club *)*(s32 *)(value_5 + 28);
                reserve = *(s8 *)(value_5 + 64) == 0;
            }
            own_player_shirt = tactics_manager->find_own_player_shirt(club_2, reserve, 0);
            if (player == self + own_player_shirt * 446 + value_4 * 0x22d8 + 0x4796) {
                value_3 = *(s8 *)(player + 39);
                value_2 = *(s32 *)(self + 0x4792);
                if (value_3 != 0) {
                    value = *(s8 *)(value_2 + 65);
                } else {
                    value = *(s8 *)(value_2 + 64);
                }
                if (value_3 != 0) {
                    club = (Club *)*(s32 *)(value_2 + 32);
                } else {
                    club = (Club *)*(s32 *)(value_2 + 28);
                }
                ((T *)tactics_manager)->set_captain_from_shirt((s32)club, ((MatchMan *)(value_3 * 208 + self + 0x9032))->find_best_captain_slot(), value == 0);
            }
            if (*(s8 *)(player + 39) == 0) {
                *(s32 *)(self + 0xf59e) = 0;
            } else {
                *(s32 *)(self + 0xf5a2) = 0;
            }
            ((MatchEng *)self)->get_goalkeeper(*(s8 *)(player + 39));
        } else {
            goto L52_l;
        }
        ((s16 *)self)[*(s8 *)(player + 39) + 18278] = *(s16 *)(self + 0x8ed0);
    L52_l:;
        ;
        ((MatchEng *)self)->update_team_morale(*(s8 *)(player + 39));
        ((MatchEng *)self)->assign_formation_markers();
    }
}
