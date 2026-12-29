#include "game.h"
struct T {
    void take_player_off_square(s32, s32);  // fn_006cdd50
    void add_match_event(s32, s32, s32, s32, s32, s32, s32);  // fn_006d6f70
    void set_captain_from_shirt(s32, s32, s32);  // fn_00897760
};
extern "C" s32 g_00b63c98;

u32 MatchEng::process_pending_injuries()
{
    s8 team;
    s32 left;
    s8 value;
    s32 value_2;
    s32 value_3;
    s8 reserve;
    s32 fixture;
    Club *club;
    MatchMan *match_man;
    s8 own_player_shirt;
    s8 reserve_2;
    s32 fixture_2;
    Club *club_2;
    s32 favourite_staff;
    Person *person;
    s32 person_count_2;
    s32 value_4;
    s8 injured_count;
    MatchPl *player;
    s8 team_index;
    s8 squad_index;
    MatchPl *match_pl;
    s8 squad_index_2;
    s8 team_index_2;
    s8 squad_index_3;
    s32 injury_minute;
    s8 minute;
    s32 period_end_clock;
    s32 injury_minute_2;
    s32 injury_minute_3;
    s32 injury_minute_4;
    s8 team_index_3;
    s8 squad_index_4;
    s8 team_index_4;
    s8 squad_index_5;
    s8 position_slot;
    team = 0;
    while (team < 2) {
        player = (MatchPl *)((s32)this + team * 0x22d8 + 0x4796);
        injured_count = 0;
        for (left = 20; left != 0; left--) {
            position_slot = player->position_slot;
            if ((position_slot >= 0 || position_slot == -3) && player->field_1d != 0) {
                injured_count++;
                if (player->is_injured != 0) {
                    if (position_slot >= 0) {
                        squad_index_5 = player->squad_index;
                        team_index_4 = player->get_team_index();
                        ((T *)this->commentary)->add_match_event(0x1f56, (s32)this, squad_index_5, team_index_4, -1, -1, 0);
                        ((T *)this)->take_player_off_square((s32)player, (s8)(*(s8 *)(team * 208 + (s32)this + 0x9049) != 0 ? -1 : -2));
                        player->field_1a = player->position_slot;
                        player->position_slot = -2;
                    } else {
                        squad_index_4 = player->squad_index;
                        team_index_3 = player->get_team_index();
                        ((T *)this->commentary)->add_match_event(0x1f57, (s32)this, squad_index_4, team_index_3, -1, -1, 0);
                        ((T *)this)->take_player_off_square((s32)player, 0);
                    }
                    minute = this->match_clock / 11;
                    player->injury_minute = minute;
                    period_end_clock = this->period_end_clock;
                    if (period_end_clock <= 1155) {
                        if (period_end_clock != 1155) {
                            if (period_end_clock != 495) {
                                if (period_end_clock == 990) {
                                    injury_minute_4 = minute;
                                    if (minute >= 90) {
                                        injury_minute_4 = 90;
                                    }
                                    player->injury_minute = injury_minute_4;
                                }
                            } else {
                                injury_minute_3 = minute;
                                if (minute >= 45) {
                                    injury_minute_3 = 45;
                                }
                                player->injury_minute = injury_minute_3;
                            }
                        } else {
                            injury_minute_2 = minute;
                            if (minute >= 105) {
                                injury_minute_2 = 105;
                            }
                            player->injury_minute = injury_minute_2;
                        }
                    } else if (period_end_clock == 1320) {
                        injury_minute = minute;
                        if (minute >= 120) {
                            injury_minute = 120;
                        }
                        player->injury_minute = injury_minute;
                    }
                } else if (random_below(4) == 0 || player->field_55 != 0) {
                    squad_index_3 = player->squad_index;
                    team_index_2 = player->get_team_index();
                    ((T *)this->commentary)->add_match_event(0x1f58, (s32)this, squad_index_3, team_index_2, -1, -1, 0);
                }
                match_pl = player->field_55;
                if (match_pl != 0) {
                    squad_index = match_pl->squad_index;
                    squad_index_2 = player->squad_index;
                    team_index = match_pl->get_team_index();
                    ((T *)this->commentary)->add_match_event(0x20f6, (s32)this, squad_index_2, player->get_team_index(), squad_index, team_index, 0);
                }
                player->field_1d = 0;
            }
            player = (MatchPl *)&player->field_1ae[4];
        }
        if (injured_count != 0) {
            value_3 = team * 208;
            person = (Person *)*(s32 *)(value_3 + (s32)this + 0x904d);
            value_2 = value_3 + (s32)this;
            if (person != 0) {
                person_count_2 = person_count;
                value_4 = *(s32 *)person;
                if (value_4 >= person_count_2 - 16 && value_4 < person_count_2 && person->classification != 0 && ((HumanManager *)(T *)g_00b63c98)->get_holiday_value(person) == 0) {
                    value = *(s8 *)(value_2 + 0x904b);
                    left = (u8)value;
                    if (value != 0) {
                        if (team == 0) {
                            favourite_staff = (s32)this->fixture->favourite_staff[0];
                        } else {
                            favourite_staff = (s32)this->fixture->favourite_staff[1];
                        }
                        left = is_human_club((Club *)favourite_staff);
                        if (left == 0) {
                            left = ((HumanManager *)(T *)g_00b63c98)->is_first_option_set((Person *)*(s32 *)(value_2 + 0x904d));
                            if (left != 0) {
                                goto L60_l;
                            }
                        } else {
                            goto L60_l;
                        }
                    } else {
                        goto L60_l;
                    }
                }
            }
            if (*(s8 *)(value_2 + 0x9049) != 0) {
                ((MatchMan *)(value_2 + 0x9032))->pick_starting_eleven(0);
                ((s16 *)this)[team + 18278] = this->match_clock;
            } else {
                match_man = (MatchMan *)(value_2 + 0x9032);
                match_man->reorder_starting_eleven();
                fixture_2 = (s32)this->fixture;
                if (team != 0) {
                    club_2 = (Club *)*(s32 *)(fixture_2 + 32);
                    reserve_2 = *(s8 *)(fixture_2 + 65) == 0;
                } else {
                    club_2 = (Club *)*(s32 *)(fixture_2 + 28);
                    reserve_2 = *(s8 *)(fixture_2 + 64) == 0;
                }
                own_player_shirt = tactics_manager->find_own_player_shirt(club_2, reserve_2, 0);
                if (*(s8 *)((s32)this + own_player_shirt * 446 + team * 0x22d8 + 0x47af) < 0) {
                    fixture = (s32)this->fixture;
                    if (team != 0) {
                        club = (Club *)*(s32 *)(fixture + 32);
                        reserve = *(s8 *)(fixture + 65) == 0;
                    } else {
                        club = (Club *)*(s32 *)(fixture + 28);
                        reserve = *(s8 *)(fixture + 64) == 0;
                    }
                    ((T *)tactics_manager)->set_captain_from_shirt((s32)club, match_man->find_best_captain_slot(), reserve);
                }
                if (team == 0) {
                    this->field_f59e = 0;
                } else {
                    this->field_f5a2 = 0;
                }
                get_goalkeeper(team);
                ((s16 *)this)[team + 18278] = this->match_clock;
            }
            update_team_morale(team);
            left = assign_formation_markers();
        }
    L60_l:;
        ;
        team++;
    }
    this->field_8eb5 = 0;
    return (u8)team;
}
