#include "game.h"
struct T {
    s8 get_wealth_rating();  // fn_005986b0
};
extern "C" s32 g_00adadfc;
extern "C" s32 g_00ae2a38;
#pragma optimize("p", on)

u32 calculate_scouting_value(Club *club, s32 out_rating, s32 rating_override)
{
    s32 result;
    double adjusted;
    double floor_value;
    double number;
    s32 rating_copy;
    s32 rating;
    s32 value;
    s32 value_2;
    s32 value_3;
    s32 reputation;
    Competition *division;
    s32 reputation_2;
    s32 competition_reputation;
    Competition *competition;
    s32 competition_index;
    s32 capacity_value;
    s32 capacity_score;
    s32 shortfall;
    s8 value_4;
    Competition *division_2;
    s8 squad_size;
    s32 value_5;
    double number_2;
    double number_3;
    double number_4;
    u32 value_6;
    Finance *club_finances;
    s8 finance_state;
    Finance *balance;
    Competition *division_3;
    Competition *division_4;
    competition = 0;
    competition_index = club->euro_flag;
    if (competition_index > -1) {
        competition = &competitions[competition_index];
    }
    if (rating_override != 0) {
        rating = *(s16 *)rating_override;
        rating_copy = rating;
    } else {
        reputation_2 = club->reputation;
        capacity_score = (s16)(s32)((double)club->min_attendance * 0.43 - 430.0);
        if (reputation_2 > capacity_score) {
            capacity_score = reputation_2;
        } else if (capacity_score > 0x2710) {
            capacity_score = 0x2710;
        }
        capacity_value = (s16)capacity_score;
        division = club->division;
        value_3 = reputation_2;
        if (division != 0) {
            reputation = division->reputation;
            value_3 = reputation_2;
            if (reputation > reputation_2 / 500) {
                value_3 = reputation * 500;
            }
        }
        if (competition != 0) {
            competition_reputation = competition->reputation;
            value_2 = value_3;
            if (competition_reputation > reputation_2 / 500) {
                value_2 = competition_reputation * 600;
            }
        } else {
            value_2 = value_3;
        }
        if (value_3 < 0x1f40) {
            value = value_3 * 3 + capacity_value + value_2 * 4 + reputation_2 * 8;
        } else {
            value = capacity_value + reputation_2 * 7 + value_3 * 4 + value_2 * 4;
        }
        rating = value / 16;
        rating_copy = rating;
    }
    if (club->professional_status != 1) {
        rating_copy = rating / 2;
        rating = rating_copy;
    }
    if (rating > 0x2328) {
        result = rating * 3 + 0x1d4c;
    } else {
        if (rating > 0x1b58) {
            number = (double)rating_copy * 4.75 - 8250.0;
        } else if (rating > 0x1388) {
            number = (double)rating_copy * 2.5 + 7500.0;
        } else {
            if (rating > 3000) {
                result = rating * 5 - 0x1388;
                goto L31_l;
            }
            number = (double)rating_copy * 1.6 + 5000.0;
        }
        result = (s32)number;
    }
L31_l:;
    ;
    if (rating_override == 0) {
        squad_size = count_club_squad(club, 0, 0);
        if (squad_size < 16) {
            division_4 = club->division;
            if (division_4 == 0 || *(s32 *)(g_00adadfc + *(s32 *)division_4 * 4) == 0) {
                goto L36_l;
            }
        } else {
            goto L36_l;
        }
    L35_l:;
        ;
        result = result / 2;
        goto L62_l;
    L36_l:;
        ;
        if (squad_size < 20) {
            division_3 = club->division;
            if (division_3 != 0 && *(s32 *)(g_00adadfc + *(s32 *)division_3 * 4) != 0) {
                balance = (Finance *)((Finance *)(T *)g_00ae2a38)->get_club_finances(club);
                if (balance != 0) {
                    finance_state = ((T *)balance)->get_wealth_rating();
                    if (finance_state != -2) {
                        if (finance_state == -1) {
                            adjusted = (double)result * 0.6666666666666666;
                            goto L61_l;
                        }
                    } else {
                        goto L35_l;
                    }
                }
                goto L63_l;
            }
        }
        division_2 = club->division;
        value_5 = result;
        if (division_2 != 0) {
            value_5 = result;
            if (*(s32 *)(g_00adadfc + *(s32 *)division_2 * 4) != 0) {
                value_4 = squad_size - (s32)((double)division_2->reputation * 1.35 + 20.0);
                value_5 = result;
                if (value_4 < 0) {
                    if (value_4 > -10) {
                        shortfall = value_4;
                    } else {
                        shortfall = -10;
                    }
                    result = (s32)(((double)shortfall * 0.05 + 1.0) * (double)result);
                    value_5 = result;
                }
            }
        }
        club_finances = (Finance *)((Finance *)(T *)g_00ae2a38)->get_club_finances(club);
        if (club_finances != 0) {
            value_6 = ((T *)club_finances)->get_wealth_rating() + 2;
            switch ((s32)value_6) {
            case 4:
                adjusted = (double)value_5 * 1.025;
                number_4 = (double)(result + 250);
                if (adjusted <= number_4) {
                    adjusted = number_4;
                }
                break;
            case 3:
                adjusted = (double)value_5 * 1.0125;
                number_3 = (double)(result + 125);
                if (adjusted <= number_3) {
                    adjusted = number_3;
                }
                break;
            case 1:
                adjusted = (double)value_5 * 0.9523809523809523;
                number_2 = (double)(result - 500);
                if (adjusted >= number_2) {
                    adjusted = number_2;
                }
                break;
            case 0:
                adjusted = (double)value_5 * 0.9090909090909091;
                floor_value = (double)(result - 1000);
                if (adjusted >= floor_value) {
                    adjusted = floor_value;
                }
                break;
            default:
                goto L63_l;
            }
        } else {
            goto L63_l;
        }
    L61_l:;
        ;
        result = (s32)adjusted;
    L62_l:;
        ;
    }
L63_l:;
    ;
    if (result < 500) {
        result = 500;
    }
    if (out_rating != 0) {
        *(s32 *)out_rating = rating;
    }
    return result;
}
