#include "game.h"
struct T {
    s32 get_slot_player(s32, s32);  // fn_005b2ae0
    s8 fn_0085a760(s32, s32);
};
extern "C" s32 abs(s32);

u32 TacticsScreens::format_shirt_number(s8 shirt, char *out, s32 out_size, s32 numbers_only, s32 opponent)
{
    u8 whole_frame[512];
    s32 team_side;
    Club *opponent_club;
    Person *selected;
    Club *opponent_club_2;
    Club *opponent_club_3;
    Club *player;
    MatchEng *match;
    Club *opponent_club_4;
    Club *club;
    if (shirt < 0 || shirt > 19 || out == 0 || out_size < 10) {
        REPORT_ERROR(tactics_screens_source, 0x1a74);
    } else {
        *out = 0;
        if (opponent == 0 || this->opponent_club != 0) {
            if ((s32)this->field_10 > -1) {
                if (opponent != 0) {
                    team_side = this->field_dea;
                } else {
                    team_side = this->team_side;
                }
                s32 value = (s32)this + team_side * 1573;
                s32 value_2 = shirt * 73;
                if (*(s8 *)(value_2 + value + 453) != -5) {
                    s8 squad_number = *(s8 *)(value_2 + value + 452);
                    if (squad_number > 0) {
                        print_to_text(out, number_format, squad_number);
                        return 1;
                    }
                }
                print_to_text(out, number_format, shirt + 1);
                return 1;
            }
            if (this->field_8 == 0) {
                if (opponent != 0) {
                    club = this->opponent_club;
                } else {
                    club = (Club *)*(s32 *)this;
                }
                if (squad_numbers->has_numbered_squad(club, 0) != 0) {
                    match = this->match_engine;
                    if (match != 0) {
                        if (opponent != 0) {
                            player = (Club *)((s32)match + shirt * 446 + this->field_dea * 0x22d8 + 0x4796);
                        } else {
                            player = (Club *)((s32)this + shirt * 446 + 0x2735);
                        }
                        if (player->name[21] != -5) {
                            s32 person = (s32)player->stadium;
                            if (person != 0) {
                                if (opponent != 0) {
                                    opponent_club_4 = this->opponent_club;
                                } else {
                                    opponent_club_4 = (Club *)*(s32 *)this;
                                }
                                if (((T *)squad_numbers)->fn_0085a760(person, (s32)opponent_club_4) != 0) {
                                    if (opponent != 0) {
                                        opponent_club_3 = this->opponent_club;
                                    } else {
                                        opponent_club_3 = (Club *)*(s32 *)this;
                                    }
                                    print_to_text(out, number_format, abs(((T *)squad_numbers)->fn_0085a760(person, (s32)opponent_club_3)));
                                    return 1;
                                }
                            }
                        }
                    } else {
                        if (opponent != 0) {
                            selected = (Person *)this->shirt_people[shirt];
                        } else {
                            selected = tactics_manager->get_selected_player((Club *)*(s32 *)this, shirt, this->field_8);
                        }
                        if (selected != 0) {
                            if (opponent != 0) {
                                opponent_club_2 = this->opponent_club;
                            } else {
                                opponent_club_2 = (Club *)*(s32 *)this;
                            }
                            if (((T *)squad_numbers)->fn_0085a760((s32)selected, (s32)opponent_club_2) != 0) {
                                if (opponent != 0) {
                                    opponent_club = this->opponent_club;
                                } else {
                                    opponent_club = (Club *)*(s32 *)this;
                                }
                                print_to_text(out, number_format, abs(((T *)squad_numbers)->fn_0085a760((s32)selected, (s32)opponent_club)));
                            }
                        }
                        if (*out == 0 && numbers_only == 0) {
                            if (shirt < 11) {
                                format_short_position(((T *)((s32)this + 3652))->get_slot_player(shirt, 0), out, out_size, 1);
                                return 1;
                            }
                            format_text(out, shirt_number_format, shirt - 10);
                            return 1;
                        }
                    }
                    return 1;
                }
            }
            print_to_text(out, number_format, shirt + 1);
            return 1;
        }
    }
    return 0;
}
