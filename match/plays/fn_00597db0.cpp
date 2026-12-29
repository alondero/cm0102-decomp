#include "game.h"
struct T {
    s8 get_wealth_rating();  // fn_005986b0
    u32 get_wage_limit_for_job(s8);  // fn_00597db0
};
#pragma optimize("p", on)

u32 T::get_wage_limit_for_job(s8 job)
{
    s32 *self = (s32 *)this;
    s32 wage;
    Finance *finance;
    double number;
    double number_2;
    s32 base_wage;
    s8 state_of_development;
    Nation *nation;
    Club *club;
    Club *club_2;
    s32 value;
    s32 value_2;
    s32 value_3;
    s8 league_standard;
    double number_3;
    s32 value_4;
    s32 value_5;
    s16 value_6;
    double number_4;
    s32 value_7;
    s32 value_8;
    double number_5;
    s32 value_9;
    s32 value_10;
    Competition *division;
    u32 value_11;
    u32 value_12;
    s32 value_13;
    value = self[2];
    value_2 = (s32)clubs + value;
    club_2 = (Club *)(value * 580 + value_2);
    club = club_2;
    if (club_2->professional_status == 3) {
        return 0;
    }
    value_6 = club->reputation / 50;
    value_11 = job - 5;
    switch ((s32)value_11) {
    case 0:
    case 1:
    case 2:
        base_wage = 0x88b8;
        break;
    case 4:
        base_wage = 1500;
        break;
    case 3:
        base_wage = 0x4e20;
        break;
    case 5:
        base_wage = 1000;
        break;
    default:
        base_wage = 750;
        break;
    }
    if (is_human_club(club) != 0) {
        return base_wage;
    }
    nation = club->nation;
    if (nation != 0) {
        state_of_development = nation->state_of_development;
        if (state_of_development < 1) {
            state_of_development = 1;
        } else if (state_of_development > 3) {
            state_of_development = 3;
        }
        league_standard = nation->league_standard;
        value_3 = league_standard;
        wage = (s32)(((double)value_3 / (double)(state_of_development * 20)) * (double)base_wage);
        if (state_of_development == 1) {
            value_13 = *(s32 *)nation;
            if (value_13 != g_009cf2e4 && value_13 != g_009cf360 && value_13 != g_009cf488) {
                if (value_13 != g_009cf36c) {
                    if (value_13 == g_009cf4f8) {
                        if (wage > 1750) {
                            wage = (s32)((double)(wage - 1750) * 0.75 + 1750.0);
                        }
                    } else if (value_13 != g_009cf314 && value_13 != g_009cf300 && value_13 != g_009cf45c && value_13 != g_009cf338) {
                        if (value_13 != g_009cf4a8 && value_13 != g_009cf2c0 && value_13 != g_009cf244 && value_13 != g_009cf434) {
                            value_10 = value_6;
                            number_5 = 0.3;
                            if (value_10 > value_3 * 10) {
                                value_9 = 1;
                                if (league_standard >= 1) {
                                    value_9 = value_3;
                                }
                                number_5 = (((double)value_10 / (double)value_9) * 0.1) * 0.3;
                            }
                            if (wage > 750) {
                                if (number_5 > 1.0) {
                                    number_5 = 1.0;
                                }
                                wage = (s32)((double)(wage - 750) * number_5 + 750.0);
                            }
                        } else {
                            value_8 = value_6;
                            number_4 = 0.75;
                            if (value_8 > value_3 * 10) {
                                value_7 = 1;
                                if (league_standard >= 1) {
                                    value_7 = value_3;
                                }
                                number_4 = (((double)value_8 / (double)value_7) * 0.1) * 0.75;
                            }
                            if (wage > 1250) {
                                if (number_4 > 1.0) {
                                    number_4 = 1.0;
                                }
                                wage = (s32)((double)(wage - 1250) * number_4 + 1250.0);
                            }
                        }
                    } else {
                        value_5 = value_6;
                        number_3 = 0.75;
                        if (value_5 > value_3 * 10) {
                            value_4 = 1;
                            if (league_standard >= 1) {
                                value_4 = value_3;
                            }
                            number_3 = (((double)value_5 / (double)value_4) * 0.1) * 0.75;
                        }
                        if (wage > 2500) {
                            if (number_3 > 1.0) {
                                number_3 = 1.0;
                            }
                            wage = (s32)((double)(wage - 2500) * number_3 + 2500.0);
                        }
                    }
                }
            } else if (club->reputation > 0x1c52) {
                wage = (s32)((double)wage * 1.05);
            }
        }
        division = club->division;
        if (division != 0) {
            number_2 = ((double)division->reputation * (double)wage) * 0.2;
        } else {
            goto L63_l;
        }
    } else {
        number_2 = (double)base_wage * 0.25;
    }
    wage = (s32)number_2;
L63_l:;
    ;
    value_12 = ((T *)self)->get_wealth_rating() + 2;
    switch ((s32)value_12) {
    case 4:
        wage = wage * 2;
        goto L70_l;
    case 3:
        number = (double)wage * 1.5;
        break;
    case 1:
        number = (double)wage * 0.95;
        break;
    case 0:
        number = (double)wage * 0.75;
        break;
    default:
        goto L70_l;
    }
    wage = (s32)number;
L70_l:;
    ;
    finance = (Finance *)self[5];
    if ((s32)finance < wage) {
        wage = (s32)finance;
    }
    switch ((s32)value_11) {
    case 0:
        if (wage > 0x88b8) {
            return 0x88b8;
        }
        if (wage < 1750) {
            return 1750;
        }
        goto L94_l;
    case 1:
    case 2:
        if (wage > 0x4e20) {
            return 0x4e20;
        }
        if (wage < 500) {
            return 500;
        }
        goto L94_l;
    case 4:
        if (wage > 2000) {
            return 2000;
        }
        break;
    case 3:
        if (wage > 0x1d4c) {
            return 0x1d4c;
        }
        if (wage < 250) {
            return 250;
        }
        goto L94_l;
    case 5:
        if (wage > 1500) {
            return 1500;
        }
        break;
    default:
        if (wage > 1000) {
            return 1000;
        }
        break;
    }
    if (wage < 125) {
        return 125;
    }
L94_l:;
    ;
    if (wage > 0x3d090) {
        wage = 0x3d090;
    }
    return wage;
}
