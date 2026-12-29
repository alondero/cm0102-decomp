#include "game.h"
struct T {
    void add_match_event(s32, s32, s32, s32, s32, s32, s32);  // fn_006d6f70
    void judge_dirty_play(s32, s32, s32, s32, s32, s32, s32, s32);  // fn_006ea4e0
    void set_captain_from_shirt(s32, s32, s32);  // fn_00897760
};
extern "C" s32 g_00b63c98;
#pragma optimize("p", on)

void MatchEng::process_fouls(u32 player)
{
    s32 value;
    s8 team;
    s8 reserve;
    s32 fixture;
    Club *club;
    MatchMan *match_man;
    s32 value_2;
    s32 value_3;
    s32 favourite_staff;
    Person *person;
    s32 person_count_2;
    s32 value_4;
    s8 i;
    s32 foul;
    s32 value_5;
    s32 value_6;
    s8 value_7;
    s8 value_8;
    s32 left;
    MatchPl *match_pl;
    MatchPl *match_pl_2;
    double factor;
    s32 result;
    s8 value_9;
    s32 result_2;
    s32 result_3;
    s32 commentary_id;
    u32 value_10;
    s32 result_4;
    s16 fouled_keeper;
    s32 decision;
    s8 severity;
    if (this->field_8eb4 == 0) {
        ((MatchPl *)player)->apply_temperament_incident(0);
        if (this->field_1a3 != 0) {
            this->field_8eb4 = 1;
            return;
        }
    } else {
        for (i = 0; i < this->field_1a3; i++) {
            value_6 = (s32)this + i;
            value_5 = i * 10 + value_6;
            foul = value_5;
            fouled_keeper = ((MatchScreens *)*(s32 *)(value_5 + 177))->get_player_flags();
            severity = *(s8 *)(foul + 185);
            *(s8 *)&player = 1;
            commentary_id = -1;
            ((T *)((s32)this + 0xf5b2))->judge_dirty_play(*(s32 *)(foul + 177), *(s32 *)(foul + 181), (u32)&player, *(s8 *)((s32)this + i * 11 + 187), severity, 0, (u32)&value, 0);
            decision = *(s8 *)&player;
            switch (decision) {
            default:
                if (*(s8 *)(foul + 185) > random_below(7) + 2 && ((MatchPl *)*(s32 *)(foul + 177))->position_slot >= 0) {
                    commentary_id = 0x210a;
                    goto L14_l;
                }
                goto L17_l;
            case 4:
                commentary_id = 0x1ff8;
                break;
            case 3:
                commentary_id = 0x1ff7;
                break;
            case 2:
                commentary_id = 0x1ff9;
                goto L14_l;
            }
            *(s8 *)(((MatchPl *)*(s32 *)(foul + 177))->team_side + (s32)this + 459) = fouled_keeper == 1;
        L14_l:;
            ;
            result_4 = random_below(*(s8 *)(foul + 185));
            if (result_4 > random_below(20)) {
                ((T *)this->commentary)->add_match_event(0x20f5, (s32)this, 0, (s8)(((MatchPl *)*(s32 *)(foul + 177))->team_side == 0), -1, -1, 0);
            }
            ((T *)this->commentary)->add_match_event(0x2109, (s32)this, ((MatchPl *)*(s32 *)(foul + 177))->squad_index, ((MatchPl *)*(s32 *)(foul + 177))->team_side, -1, -1, 0);
            ((T *)this->commentary)->add_match_event(commentary_id, (s32)this, ((MatchPl *)*(s32 *)(foul + 177))->squad_index, ((MatchPl *)*(s32 *)(foul + 177))->team_side, -1, -1, 0);
        L17_l:;
            ;
            value_10 = *(s8 *)(foul + 186) - 37;
            switch ((s32)value_10) {
            default:
                if ((s16)commentary_id > -1) {
                    result_3 = random_below(9);
                    if (result_3 == 0) {
                        ((T *)this->commentary)->add_match_event(0x20df, (s32)this, -1, ((MatchPl *)*(s32 *)(foul + 177))->team_side, -1, -1, result_3);
                        result_2 = random_below(3);
                        if (result_2 == 0) {
                            ((T *)this->commentary)->add_match_event(0x20e0, (s32)this, -1, ((MatchPl *)*(s32 *)(foul + 177))->team_side, -1, -1, result_2);
                        }
                        value_9 = *(s8 *)&player;
                        if (value_9 == 6 || value_9 == 3 || value_9 == 4 || value_9 == 5) {
                            ((MatchPl *)*(s32 *)(foul + 177))->field_16 = 1;
                            result = random_below(7);
                            if (result == 0) {
                                ((T *)this->commentary)->add_match_event(0x20d9, (s32)this, -1, ((MatchPl *)*(s32 *)(foul + 177))->team_side, -1, -1, result);
                            }
                        }
                    }
                    match_pl_2 = (MatchPl *)*(s32 *)(foul + 177);
                    factor = *(float *)&value;
                    match_pl = (MatchPl *)((s32)this + match_pl_2->team_side * 0x22d8 + 0x4796);
                    for (left = 20; left != 0; left--) {
                        if (match_pl->person != 0) {
                            if (match_pl != match_pl_2) {
                                if (match_pl->position_slot < 0) {
                                    match_pl->scale_composure(factor * 0.16666666666666666 + 0.83);
                                } else {
                                    match_pl->scale_composure((factor + 1.0) * 0.5);
                                }
                            } else {
                                match_pl->scale_composure(factor);
                            }
                        }
                        match_pl = (MatchPl *)&match_pl->field_1ae[4];
                    }
                    value_8 = *(s8 *)&player;
                    if (value_8 != 4 && value_8 != 3) {
                        ((MatchPl *)*(s32 *)(foul + 177))->discipline_for_offence(0);
                        goto L49_l;
                    }
                    ((MatchPl *)*(s32 *)(foul + 177))->discipline_for_offence(1);
                    remove_player_from_pitch((MatchPl *)*(s32 *)(foul + 177), 0);
                    goto L49_l;
                }
                break;
            case 0:
            case 5:
            case 6:
            case 7:
            case 8:
            case 9:
            case 10:
            case 11:
            case 12:
            case 13:
            case 59:
            case 60:
                break;
            }
            value_7 = *(s8 *)&player;
            if (value_7 == 4 || value_7 == 3) {
                remove_player_from_pitch((MatchPl *)*(s32 *)(foul + 177), 0);
            }
        L49_l:;
            ;
        }
        team = 0;
        this->field_1a3 = 0;
        while (team < 2) {
            if (*(s8 *)((s32)this + team + 459) != 0) {
                value_3 = team * 208;
                value_2 = value_3 + (s32)this;
                person = (Person *)*(s32 *)(value_3 + (s32)this + 0x904d);
                if (person != 0) {
                    person_count_2 = person_count;
                    value_4 = person->id;
                    if (value_4 >= person_count_2 - 16 && value_4 < person_count_2 && person->classification != 0 && ((HumanManager *)(T *)g_00b63c98)->get_holiday_value(person) == 0) {
                        if (*(s8 *)(value_2 + 0x904b) != 0) {
                            if (team == 0) {
                                favourite_staff = (s32)this->fixture->favourite_staff[0];
                            } else {
                                favourite_staff = (s32)this->fixture->favourite_staff[1];
                            }
                            if (is_human_club((Club *)favourite_staff) != 0 || ((HumanManager *)(T *)g_00b63c98)->is_first_option_set((Person *)*(s32 *)(value_2 + 0x904d)) != 0) {
                                goto L73_l;
                            }
                        } else {
                            goto L73_l;
                        }
                    }
                }
                if (*(s8 *)(value_2 + 0x9049) != 0) {
                    ((MatchMan *)(value_2 + 0x9032))->pick_starting_eleven(1);
                } else {
                    match_man = (MatchMan *)(value_2 + 0x9032);
                    match_man->reorder_starting_eleven();
                    fixture = (s32)this->fixture;
                    if (team != 0) {
                        club = (Club *)*(s32 *)(fixture + 32);
                        reserve = *(s8 *)(fixture + 65) == 0;
                    } else {
                        club = (Club *)*(s32 *)(fixture + 28);
                        reserve = *(s8 *)(fixture + 64) == 0;
                    }
                    ((T *)tactics_manager)->set_captain_from_shirt((s32)club, match_man->find_best_captain_slot(), reserve);
                    if (team == 0) {
                        this->field_f59e = 0;
                    } else {
                        this->field_f5a2 = 0;
                    }
                    get_goalkeeper(team);
                }
                ((s16 *)this)[team + 18278] = this->match_clock;
                update_team_morale(team);
                assign_formation_markers();
            }
        L73_l:;
            ;
            *(s8 *)((s32)this + team + 459) = 0;
            team++;
        }
        this->field_8eb4 = 2;
    }
}
