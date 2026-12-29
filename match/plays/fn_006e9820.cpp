#include "game.h"
struct T {
    s8 is_in_goalmouth(s32);  // fn_006f5b20
    s16 get_player_flags();  // fn_00717410
};
extern "C" s32 g_00ae2c74;
extern "C" double pow(double, double);
#pragma optimize("p", on)

u8 MatchOfficial::judge_foul_attempt(MatchPl *fouled, MatchPl *fouler, s8 action, s8 extra, s32 out_decision, s32 out_severity, s32 out_was_unnoticed)
{
    s8 result;
    s8 result_2;
    s8 minute;
    s16 value;
    double leniency;
    double number;
    double number_2;
    s8 value_2;
    s32 official;
    s8 *official_2;
    s8 value_3;
    s8 sportsmanship;
    s8 strictness;
    s8 value_4;
    s8 result_3;
    s32 dirtiness;
    double limit;
    double limit_2;
    u32 value_5;
    Friendly *friendly;
    Club *disliked_club;
    Preferences *fixture;
    MatchEng *match_eng;
    s32 result_4;
    MatchPl *match_pl;
    s32 official_3;
    MatchEng *match_eng_2;
    *(s8 *)out_severity = 0;
    match_eng_2 = (MatchEng *)*(s32 *)this;
    leniency = 1.0;
    if (match_eng_2 == 0) {
        return 0;
    }
    if (match_eng_2->check_offside_outcome() != 0) {
        return 0;
    }
    official_3 = this->official;
    if (official_3 != 0 && random_below(*(s8 *)(official_3 + 40) + 15) == 0) {
        this->rating_points -= 250;
        return 0;
    }
    value = *(s16 *)(*(s32 *)this + 0x8ed0);
    this->rating_points += 175;
    minute = value / 11;
    if (this->official != 0 && (action == 42 || action == 12 || action == 21) && ((T *)fouled)->is_in_goalmouth(0) == 0 && ((T *)fouled)->is_in_goalmouth(1) == 0 && random_below(-*(s8 *)(this->official + 36) + 50) == 0) {
        this->rating_points += 25;
        return 0;
    }
    if ((((T *)fouled)->is_in_goalmouth(0) != 0 || ((T *)fouled)->is_in_goalmouth(1) != 0) && (action == 42 || action == 12 || action == 46 || action == 21) && random_below(3) != 0) {
        return 0;
    }
    match_pl = fouler->field_1a6;
    result_4 = random_below((s32)(((double)(((T *)fouled)->is_in_goalmouth(fouled->team_side) != 0 ? 5 : 20) * pow((double)fouler->person->sportsmanship, 1.5)) / (double)((s32)match_pl - (s32)fouled != 0 ? 1 : 3)));
    *(s8 *)out_was_unnoticed = result_4 == 0;
    if (result_4 == 0) {
        fouler->match_mood -= 4;
    }
    official = this->official;
    if (official != 0) {
        value_2 = *(s8 *)(official + 37);
        if (value_2 > 10) {
            number_2 = (double)value_2 * 0.1;
        } else {
            number_2 = (double)(value_2 - 10) * 0.05 + 1.0;
        }
        number = number_2;
        official_2 = (s8 *)this->official;
        leniency = (double)*(s8 *)(fouled->get_team_index() + *(s32 *)this + 429) / ((double)official_2[39] * 0.5 + 3.0) + number;
        if (fouled->yellow_cards != 0) {
            *(s8 *)out_severity += random_below(-official_2[37] + 21) / -5;
        }
        if (*(s8 *)out_was_unnoticed != 0) {
            leniency = (1.5 - (double)random_below(*(s8 *)(this->official + 40)) * 0.05) * leniency;
        }
        value_4 = *(s8 *)(this->official + 37);
        if (value_4 == 20) {
            strictness = 2;
            goto L42_l;
        }
        if (value_4 > 17) {
            strictness = 1;
            goto L42_l;
        }
        if (value_4 <= 9) {
            if (value_4 > 4) {
                strictness = -1;
                goto L42_l;
            }
            strictness = value_4 > 2 ? -2 : -3;
            goto L42_l;
        }
    }
    strictness = 0;
L42_l:;
    ;
    if (this->official != 0) {
        if (*(u8 *)(*(s32 *)this + fouled->team_side * 54 + 0xf5c9) > *(s8 *)(this->official + 39) + 5) {
            this->rating_points -= 150;
            strictness++;
            leniency = ((6.0 - (double)random_below(4)) * 0.1 + 1.0) * leniency;
        }
    }
    match_eng = (MatchEng *)*(s32 *)this;
    if (match_eng != 0) {
        fixture = match_eng->fixture;
        if (fixture != 0) {
            disliked_club = fixture->disliked_clubs[1];
            if (disliked_club != 0) {
                friendly = (Friendly *)(g_00ae2c74);
                if (friendly != 0 && friendly->is_friendly_club_valid((s32)disliked_club) != 0) {
                    strictness--;
                }
            }
        }
    }
    if (0.1 > leniency) {
        leniency = 0.1;
    } else if (10.0 < leniency) {
        leniency = 10.0;
    }
    value_5 = action - 1;
    result = 0;
    if (value_5 <= 96) {
        result = 0;
        switch ((s32)value_5) {
        case 41:
            fouled->match_mood -= 4;
            result = 0;
            if (random_below((s32)(leniency * 6.0)) != 0) {
                result = 1;
                *(s8 *)out_severity += random_below(fouled->dirtiness) + 4;
                *(s8 *)out_decision = 4;
                if (minute < 10) {
                    goto L133_l;
                }
                result = 1;
            }
            goto L145_l;
        case 42:
            fouled->match_mood -= 3;
            result = 0;
            if (random_below((s32)(leniency * 14.0)) != 0) {
                result = 7;
                value_3 = random_below(fouled->dirtiness) + 3;
                goto L130_l;
            }
            goto L145_l;
        case 43:
            limit_2 = leniency * 10.0;
            fouled->match_mood -= 12;
            if (limit_2 <= 50.0) {
                limit_2 = 50.0;
            }
            result = 0;
            if (random_below((s32)limit_2) != 0) {
                result = 1;
                *(s8 *)out_severity += random_below(fouled->dirtiness + 20) + strictness + 9;
                *(s8 *)out_decision = 10;
                result = 1;
                if (*(s8 *)out_was_unnoticed != 0) {
                    result = 1;
                    if (fouler != 0) {
                        sportsmanship = fouler->person->sportsmanship;
                        if (sportsmanship != 1) {
                            if (sportsmanship < 6) {
                                result_2 = *(s8 *)out_severity + 2;
                                goto L144_l;
                            }
                            goto L123_l;
                        }
                        goto L112_l;
                    }
                }
            }
            goto L145_l;
        case 44:
            fouled->match_mood -= 4;
            result = 0;
            if (random_below((s32)(leniency * 20.0)) != 0) {
                if (((T *)fouled)->is_in_goalmouth(fouled->team_side) != 0) {
                    result = 0;
                    if (random_below(18) != 0) {
                        goto L74_l;
                    }
                }
                result = 1;
                *(s8 *)out_severity += random_below(fouled->dirtiness) + strictness + 4;
                *(s8 *)out_decision = 7;
            L74_l:;
                ;
                if (minute < 6) {
                    result_2 = random_below(*(s8 *)out_severity);
                    goto L143_l;
                }
            }
            goto L145_l;
        case 45:
            fouled->match_mood--;
            if (random_below((s32)(leniency * 6.0)) == 0) {
                result = 0;
                if (fouler != 0) {
                    result = 0;
                    if (((T *)fouler)->get_player_flags() == 1) {
                        result = 0;
                        if (random_below(100) == 0) {
                            goto L145_l;
                        }
                    } else {
                        goto L145_l;
                    }
                } else {
                    goto L145_l;
                }
            }
            result = 1;
            *(s8 *)out_severity += random_below(fouled->dirtiness) + strictness + 1;
            *(s8 *)out_decision = 4;
            result = 1;
            if (minute < 10) {
                result_2 = random_below(*(s8 *)out_severity);
                goto L143_l;
            }
            goto L145_l;
        case 46:
            limit = leniency * 10.0;
            fouled->match_mood -= 9;
            if (limit <= 100.0) {
                limit = 100.0;
            }
            result = 0;
            if (random_below((s32)limit) != 0) {
                result = 1;
                dirtiness = fouled->dirtiness;
            } else {
                goto L145_l;
            }
            break;
        case 94:
            fouled->match_mood -= 12;
            result = 0;
            if (random_below((s32)(leniency * 10.0)) != 0) {
                result = 1;
                *(s8 *)out_severity += random_below(fouled->dirtiness + 7) + strictness + 3;
                *(s8 *)out_decision = 5;
            }
            goto L145_l;
        case 95:
            fouled->match_mood -= 25;
            result = 0;
            if (random_below((s32)(leniency * 20.0)) != 0) {
                result = 1;
                dirtiness = fouled->dirtiness + 20;
            } else {
                goto L145_l;
            }
            break;
        case 96:
            fouled->match_mood -= 25;
            result = 0;
            if (random_below((s32)(leniency + leniency)) != 0) {
                result = 1;
                *(s8 *)out_severity += random_below(fouled->dirtiness) + strictness + 20;
                *(s8 *)out_decision = 5;
            }
            goto L145_l;
        case 47:
            fouled->match_mood -= 100;
            result = 0;
            if (random_below((s32)(leniency * 500.0)) != 0) {
                result = 1;
                *(s8 *)out_severity += random_below(fouled->dirtiness) + strictness + 20;
                *(s8 *)out_decision = 11;
            }
            goto L145_l;
        case 48:
            fouled->match_mood -= 200;
            result = 0;
            if (random_below((s32)(leniency * 1000.0)) != 0) {
                result = 1;
                *(s8 *)out_severity += random_below(fouled->dirtiness + 10) + strictness + 20;
                *(s8 *)out_decision = 11;
            }
            goto L145_l;
        case 49:
            fouled->match_mood -= 60;
            result = 0;
            if (random_below((s32)(leniency * 1000.0)) != 0) {
                result = 1;
                *(s8 *)out_severity += random_below(fouled->dirtiness) + strictness + 18;
                *(s8 *)out_decision = 11;
            }
            goto L145_l;
        case 18:
        case 32:
        case 33:
            if (random_below((s32)(75.0 / leniency)) != 0) {
                result = 0;
                if (extra == 108) {
                    result = 0;
                    if (random_below(*(s8 *)out_was_unnoticed != 0 ? 2 : 6) != 0) {
                        goto L145_l;
                    }
                } else {
                    goto L145_l;
                }
            }
            if (((T *)fouled)->is_in_goalmouth(fouled->team_side) != 0) {
                result = 0;
                if (random_below((s32)(18.0 / leniency)) != 0) {
                    goto L145_l;
                }
            }
            result = 1;
            result_3 = random_below(fouled->dirtiness);
            *(s8 *)out_severity += result_3 + random_below(5) + strictness;
            *(s8 *)out_decision = 7;
            result = 1;
            if (*(s8 *)out_was_unnoticed != 0) {
                result = 1;
                if (fouler != 0) {
                    sportsmanship = fouler->person->sportsmanship;
                    if (sportsmanship == 1) {
                        result_2 = *(s8 *)out_severity + 5;
                        goto L144_l;
                    }
                    goto L111_l;
                }
            }
            goto L145_l;
        case 34:
            result = 0;
            if (random_below((s32)(150.0 / leniency)) == 0) {
                result = 1;
                *(s8 *)out_severity += random_below(*(s8 *)&fouled->dirtiness) + 1;
                *(s8 *)out_decision = 4;
            }
            goto L145_l;
        case 11:
            result = 0;
            if (random_below((s32)(150.0 / leniency)) == 0) {
                result = 7;
                *(s8 *)out_severity += random_below(fouled->dirtiness) + 1;
                *(s8 *)out_decision = 4;
            }
            goto L145_l;
        case 35:
            result = 0;
            if (random_below((s32)(150.0 / leniency)) == 0) {
                result = 1;
                *(s8 *)out_severity += random_below(fouled->dirtiness) + 1;
                *(s8 *)out_decision = 4;
                result = 1;
                if (*(s8 *)out_was_unnoticed != 0) {
                    result = 1;
                    if (fouler != 0) {
                        sportsmanship = fouler->person->sportsmanship;
                        if (sportsmanship != 1) {
                            if (sportsmanship < 6) {
                                result_2 = *(s8 *)out_severity + 2;
                                goto L144_l;
                            }
                            goto L123_l;
                        }
                        goto L112_l;
                    }
                }
            }
            goto L145_l;
        case 20:
        case 55:
            if (random_below((s32)(150.0 / leniency)) != 0) {
                result = 0;
                if (fouler != 0) {
                    result = 0;
                    if (((T *)fouler)->get_player_flags() == 1) {
                        result = 0;
                        if (random_below(5) != 0) {
                            goto L145_l;
                        }
                    } else {
                        goto L145_l;
                    }
                } else {
                    goto L145_l;
                }
            }
            result = 1;
            value_3 = random_below(fouled->dirtiness) + 1;
            goto L130_l;
        case 40:
            result = 0;
            if (random_below((s32)(100.0 / leniency)) == 0) {
                result = 1;
                *(s8 *)out_severity += random_below(fouled->dirtiness) + 2;
                *(s8 *)out_decision = 7;
                result = 1;
                if (minute < 10) {
                    goto L139_l;
                }
            }
            goto L145_l;
        case 0:
            result = 0;
            if (random_below((s32)(10000.0 / leniency)) == 0) {
                *(s8 *)out_severity += random_below(fouled->dirtiness) + 1;
                *(s8 *)out_decision = 4;
                if (minute < 10) {
                    result = 1;
                    goto L139_l;
                }
                result = 1;
            }
            goto L145_l;
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 12:
        case 13:
        case 14:
        case 15:
        case 16:
        case 17:
        case 19:
        case 21:
        case 22:
        case 23:
        case 24:
        case 25:
        case 26:
        case 27:
        case 28:
        case 29:
        case 30:
        case 31:
        case 36:
        case 37:
        case 38:
        case 39:
        case 50:
        case 51:
        case 52:
        case 53:
        case 54:
        case 56:
        case 57:
        case 58:
        case 59:
        case 60:
        case 61:
        case 62:
        case 63:
        case 64:
        case 65:
        case 66:
        case 67:
        case 68:
        case 69:
        case 70:
        case 71:
        case 72:
        case 73:
        case 74:
        case 75:
        case 76:
        case 77:
        case 78:
        case 79:
        case 80:
        case 81:
        case 82:
        case 83:
        case 84:
        case 85:
        case 86:
        case 87:
        case 88:
        case 89:
        case 90:
        case 91:
        case 92:
        case 93:
            goto L145_l;
        }
        *(s8 *)out_severity += random_below(dirtiness) + strictness + 9;
        *(s8 *)out_decision = 5;
        if (*(s8 *)out_was_unnoticed != 0 && fouler != 0) {
            sportsmanship = fouler->person->sportsmanship;
            if (sportsmanship == 1) {
                result_2 = *(s8 *)out_severity + 5;
                goto L144_l;
            }
        } else {
            goto L145_l;
        }
    L111_l:;
        ;
        if (sportsmanship >= 6) {
            goto L123_l;
        }
    L112_l:;
        ;
        result_2 = *(s8 *)out_severity + 3;
        goto L144_l;
    L123_l:;
        ;
        if (sportsmanship < 10) {
            result_2 = *(s8 *)out_severity + 1;
            goto L144_l;
        }
        goto L145_l;
    L130_l:;
        ;
        *(s8 *)out_severity += value_3;
        *(s8 *)out_decision = 4;
        if (minute >= 15) {
            goto L145_l;
        }
    L133_l:;
        ;
    L139_l:;
        ;
        result_2 = random_below(*(s8 *)out_severity);
    L143_l:;
        ;
    L144_l:;
        ;
        *(s8 *)out_severity = result_2;
    }
L145_l:;
    ;
    if (((MatchEng *)*(s32 *)this)->is_shot_action(action) != 0) {
        fouler->scale_composure((double)*(s8 *)out_severity * 0.2 + 1.0);
        if (fouler->roll_composure_check(1, 0) != 0) {
            fouler->field_ff++;
            if (fouler->roll_composure_check(1, 0) != 0) {
                fouler->field_1a6 = fouled;
            }
        }
    }
    return result;
}
