#include "game.h"
struct T {
    s32 get_contract_wage(s32);  // fn_004d0c20
    s8 get_wealth_rating();  // fn_005986b0
    u32 get_wage_limit_for_person(s32, s8);  // fn_005968d0
};
extern "C" s32 g_00de1f54;
#pragma optimize("p", on)

u32 T::get_wage_limit_for_person(s32 person, s8 squad_status)
{
    s32 self = (s32)this;
    s32 wage;
    s32 value;
    s32 result;
    double number;
    double number_2;
    s32 value_2;
    s32 value_3;
    s8 league_standard;
    Nation *nation;
    Club *club;
    Club *club_2;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    s16 reputation;
    s16 reputation_2;
    s16 reputation_3;
    s32 value_8;
    s32 value_9;
    s32 value_10;
    s32 value_11;
    s32 value_12;
    s32 value_13;
    s8 state_of_development;
    Competition *division;
    s16 reputation_4;
    s16 reputation_5;
    Competition *last_division;
    double number_3;
    double number_4;
    double number_5;
    double number_6;
    double number_7;
    s32 value_14;
    s16 reputation_6;
    TransferManager *transfer_manager;
    double contract_wage;
    Person *chairman;
    double number_8;
    double number_9;
    double number_10;
    s32 result_2;
    s32 value_15;
    s32 value_16;
    s32 value_17;
    double number_11;
    s32 value_18;
    s16 current_ability;
    Player *player;
    s32 contract_wage_2;
    double number_12;
    double number_13;
    double number_14;
    double number_15;
    s32 value_19;
    double unused;
    s32 value_20;
    s32 value_21;
    s32 value_22;
    s32 value_23;
    s32 value_24;
    s32 value_25;
    Finance *finance;
    s32 value_26;
    s32 value_27;
    double number_16;
    double number_17;
    double number_18;
    s8 professional_status;
    Player *player_2;
    u32 value_28;
    Club *contract;
    s16 reputation_7;
    Person *chairman_2;
    NonPlayer *non_player;
    s8 business;
    NonPlayer *non_player_2;
    Person *manager;
    s8 value_29;
    s16 value_30;
    s16 reputation_8;
    Player *player_3;
    s8 value_31;
    s16 current_reputation;
    Player *player_4;
    s32 value_32;
    s8 wealth_rating;
    s32 value_33;
    Nation *nation_2;
    s32 value_34;
    Nation *nation_3;
    s16 current_reputation_2;
    s16 current_ability_2;
    Player *player_5;
    Player *player_6;
    Player *player_7;
    double number_19;
    s8 wealth_rating_2;
    s32 value_35;
    s32 value_36;
    Nation *nation_4;
    s32 value_37;
    s32 value_38;
    s8 wealth_rating_3;
    s32 value_39;
    s32 value_40;
    Nation *nation_5;
    u32 value_41;
    s32 value_42;
    Nation *nation_6;
    s32 early = (s32)((double)*(s64 *)self * 1.3);
    value_4 = *(s32 *)(self + 8);
    result = 100;
    value_5 = (s32)clubs + value_4;
    number = 0.25;
    club_2 = (Club *)(value_4 * 580 + value_5);
    contract = 0;
    club = club_2;
    if (club_2->professional_status == 3) {
        return 0;
    }
    value_7 = club->reputation / 50;
    if (is_human_club(club) == 0) {
        wealth_rating_2 = ((T *)self)->get_wealth_rating();
    } else {
        wealth_rating_2 = 0;
    }
    nation_6 = club->nation;
    if (nation_6 != 0) {
        value_42 = *(s32 *)nation_6;
        if (value_42 != g_009cf510 && value_42 != g_009cf2dc && value_42 != g_009cf3e4 && value_42 != g_009cf224) {
            if (value_42 != g_009cf36c && value_42 != g_009cf4a8 && value_42 != g_009cf2ac && value_42 != g_009cf430 && value_42 != g_009cf408 && value_42 != g_009cf4f8 && value_42 != g_009cf434 && value_42 != g_009cf2c0 && value_42 != g_009cf2fc && value_42 != g_009cf45c && value_42 != g_009cf314) {
                if (value_42 == g_009cf300) {
                    value_23 = (u32)g_009c85f8;
                    goto L30_l;
                }
                if (club->is_plc != 0 && wealth_rating_2 != 2 && wealth_rating_2 != 1) {
                    value_23 = (u32)g_009c85f8;
                    goto L30_l;
                }
                value_23 = (u32)g_009c86a8;
                goto L30_l;
            }
            value_23 = (u32)g_009c8548;
            goto L30_l;
        }
    }
    value_23 = (u32)g_009c8498;
L30_l:;
    ;
    switch (wealth_rating_2) {
    case 2:
        reputation_3 = club->reputation;
        if (reputation_3 > 0x128e) {
            if (value_23 == (u32)g_009c86a8) {
                value_7 = (reputation_3 - 0x128e) / 25 + 95;
                goto L45_l;
            }
            value_7 += 15;
            goto L45_l;
        }
        break;
    case 1:
        reputation_2 = club->reputation;
        if (reputation_2 > 0x1482) {
            if (value_23 == (u32)g_009c86a8) {
                value_7 = (reputation_2 - 0x1482) / 25 + 105;
                goto L45_l;
            }
        } else {
            goto L44_l;
        }
        break;
    case 0:
        reputation = club->reputation;
        if (reputation > 0x1676) {
            if (value_23 == (u32)g_009c86a8) {
                value_7 = (reputation - 0x186a) / 25 + 115;
            } else {
                goto L44_l;
            }
        }
        goto L45_l;
    default:
        goto L45_l;
    }
    value_7 += 10;
    goto L45_l;
L44_l:;
    ;
    value_7 += 5;
L45_l:;
    ;
    value_17 = (s32)((double)(s16)value_7 * 47.6);
    if ((s16)value_17 > 0x2710) {
        value_17 = 0x2710;
    }
    if ((s16)value_7 > 210) {
        value_7 = 210;
    }
    if (is_managed_by_human(club, 0, 1, 0, 0) != 0 && squad_status == -1) {
        contract = (Club *)contract_manager_2->find_contract_with_club((Person *)person, club);
        if (contract != 0) {
            squad_status = *(u8 *)&contract->short_name[23] >> 4;
        }
    }
    if (person != 0) {
        contract_wage_2 = 0;
        if (*(s32 *)(person + 57) == (s32)club) {
            contract_wage_2 = ((T *)contract_manager_2)->get_contract_wage(person);
            value_26 = *(s32 *)(self + 20) * 2;
            if (contract_wage_2 > value_26) {
                contract_wage_2 = value_26;
            }
        }
        finance = (Finance *)*(s32 *)(self + 20);
        if ((s32)finance > contract_wage_2) {
            contract_wage_2 = (s32)finance;
        }
        if (*(s32 *)(person + 105) != 0 && *(s32 *)(person + 97) == 0) {
            value_41 = *(s8 *)(person + 61) - 5;
            switch ((s32)value_41) {
            case 0:
            case 1:
            case 2:
                value_27 = 0x88b8;
                break;
            case 4:
                value_27 = 1500;
                break;
            case 3:
                value_27 = 0x4e20;
                break;
            case 5:
                if (contract_wage_2 > 1000) {
                    contract_wage_2 = 1000;
                }
                goto L68_l;
            default:
                if (contract_wage_2 > 750) {
                    contract_wage_2 = 750;
                }
                goto L68_l;
            }
            if (contract_wage_2 > value_27) {
                contract_wage_2 = value_27;
            }
        }
    } else {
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
            number = (double)value_3 / (double)(state_of_development * 20);
            if (state_of_development == 1) {
                value_39 = *(s32 *)nation;
                if (value_39 != g_009cf2e4 && value_39 != g_009cf360 && value_39 != g_009cf488 && value_39 != g_009cf36c) {
                    if (value_39 == g_009cf4f8) {
                        number_2 = 0.75;
                        goto L128_l;
                    }
                    if (value_39 != g_009cf314 && value_39 != g_009cf300 && value_39 != g_009cf45c && value_39 != g_009cf338) {
                        if (value_39 != g_009cf260 && value_39 != g_009cf218 && value_39 != g_009cf4a8 && value_39 != g_009cf244 && value_39 != g_009cf434) {
                            if (value_39 != g_009cf2c0 && value_39 != g_009cf408 && value_39 != g_009cf2fc) {
                                number_2 = 0.3;
                                value_13 = (s16)value_7;
                                if (value_13 > value_3 * 10) {
                                    value_12 = 1;
                                    if (league_standard >= 1) {
                                        value_12 = value_3;
                                    }
                                    number_2 = (((double)value_13 / (double)value_12) * 0.1) * 0.3;
                                } else {
                                    goto L128_l;
                                }
                            } else {
                                number_2 = 0.35;
                                value_11 = (s16)value_7;
                                if (value_11 > value_3 * 10) {
                                    value_10 = 1;
                                    if (league_standard >= 1) {
                                        value_10 = value_3;
                                    }
                                    number_2 = (((double)value_11 / (double)value_10) * 0.1) * 0.35;
                                    if (number_2 > 0.75) {
                                        number_2 = 0.75;
                                        goto L128_l;
                                    }
                                } else {
                                    goto L128_l;
                                }
                            }
                        } else {
                            number_2 = 0.55;
                            value_9 = (s16)value_7;
                            if (value_9 > value_3 * 10) {
                                value_8 = 1;
                                if (league_standard >= 1) {
                                    value_8 = value_3;
                                }
                                number_2 = (((double)value_9 / (double)value_8) * 0.1) * 0.55;
                            } else {
                                goto L128_l;
                            }
                        }
                    } else {
                        number_2 = 0.65;
                        value_6 = (s16)value_7;
                        if (value_6 > value_3 * 10) {
                            value_2 = 1;
                            if (league_standard >= 1) {
                                value_2 = value_3;
                            }
                            number_2 = (((double)value_6 / (double)value_2) * 0.1) * 0.65;
                        } else {
                            goto L128_l;
                        }
                    }
                    if (number_2 <= 1.0) {
                        goto L128_l;
                    }
                }
                number_2 = 1.0;
            L128_l:;
                ;
                number = number * number_2;
            }
            division = club->division;
            result = 100;
            if (division != 0) {
                last_division = club->last_division;
                if (last_division != 0) {
                    reputation_5 = last_division->reputation;
                    reputation_4 = division->reputation;
                    if (reputation_5 > reputation_4) {
                        result = (s32)(((double)(reputation_5 * reputation_5 * reputation_5) * number) * 1.25) - (s32)(((double)(reputation_4 * reputation_4 * reputation_4) * number) * -1.25);
                        goto L134_l;
                    }
                }
                result = (s32)(((double)(division->reputation * division->reputation * division->reputation) * number) * 2.5);
            L134_l:;
                ;
                if (result < 200) {
                    result = 200;
                }
            }
        } else {
            number = 0.25;
            result = 100;
        }
        value_22 = (s16)value_7;
        value_20 = 1;
        value_21 = (-value_22 + 200) / 10;
        if (value_21 >= 1) {
            value_20 = value_21;
        }
        value_19 = *(s32 *)(self + 12) - ((s32)(((((double)value_22 * (double)value_22) * (double)value_22) * number) / (double)value_20) + early) / 52;
        if (value_23 == (u32)g_009c86a8) {
            value_25 = value_22 / 10 * 8;
            number_15 = (double)(*(s64 *)(value_25 + value_23) - value_19) * number;
            number_14 = number * (double)*(s64 *)((u32)g_009c83e8 + value_25);
            if (number_15 > number_14) {
            } else {
                goto L144_l;
            }
        } else {
            value_24 = value_22 / 10 * 8;
            number_15 = (double)(*(s64 *)(value_24 + value_23) - value_19) * number;
            number_14 = number * (double)*(s64 *)((u32)g_009c8338 + value_24);
            if (number_15 <= number_14) {
                goto L144_l;
            }
        }
        number_14 = number_15;
    L144_l:;
        ;
        contract_wage_2 = (s32)number_14;
        if (is_human_club(club) == 0) {
            wealth_rating_3 = ((T *)self)->get_wealth_rating();
            switch (wealth_rating_3) {
            case 2:
                number_13 = (double)contract_wage_2 * 1.1;
                break;
            case 1:
                number_13 = (double)contract_wage_2 * 1.05;
                break;
            default:
                goto L150_l;
            }
            contract_wage_2 = (s32)number_13;
        L150_l:;
            ;
            nation_4 = club->nation;
            value_37 = g_009cf360;
            value_35 = g_009cf488;
            if (nation_4 != 0) {
                value_38 = *(s32 *)nation_4;
                if (value_38 != value_37 && value_38 != value_35) {
                    if (value_38 == g_009cf2e4 && club->reputation > 0x1e46) {
                        number_12 = (double)contract_wage_2 * 1.025;
                    } else {
                        goto L159_l;
                    }
                } else if (club->reputation > 0x1e46) {
                    number_12 = (double)contract_wage_2 * 1.05;
                } else {
                    goto L159_l;
                }
                contract_wage_2 = (s32)number_12;
            }
        L159_l:;
            ;
            if (nation_4 != 0 && club->is_plc == 0 && club->reputation > 0x1e46) {
                value_36 = *(s32 *)nation_4;
                if (value_36 == value_37 || value_36 == value_35) {
                    contract_wage_2 = (s32)((double)contract_wage_2 * 1.05);
                }
            }
        }
    }
L68_l:;
    ;
    nation_5 = club->nation;
    result_2 = 0;
    if (nation_5 != 0) {
        value_40 = *(s32 *)nation_5;
        if (value_40 != g_009cf2e4 && value_40 != g_009cf360) {
            result_2 = 0;
            if (value_40 != g_009cf488) {
                goto L180_l;
            }
        }
        result_2 = 0;
        if (club->reputation > 0x128e) {
            if (wealth_rating_2 != 2 && wealth_rating_2 != 1) {
                result_2 = 0;
                if (wealth_rating_2 != 0) {
                    goto L180_l;
                }
            }
            if (club->is_plc != 0) {
                if ((s16)value_17 < 0x1676) {
                    value_15 = (s16)value_17 * 3 - 3750;
                    goto L178_l;
                }
                if (wealth_rating_2 == 0) {
                    value_15 = (s16)value_17 * 3 - 3750;
                    goto L178_l;
                }
                if (wealth_rating_2 == 1) {
                    result_2 = (s16)value_17 * 8 - 0x2710;
                    goto L179_l;
                }
                value_16 = (s16)value_17 - 1250;
            } else {
                if ((s16)value_17 < 0x1676) {
                    value_15 = (s16)value_17 * 3 - 2250;
                    goto L178_l;
                }
                if (wealth_rating_2 == 0) {
                    value_15 = (s16)value_17 * 3 - 2250;
                    goto L178_l;
                }
                if (wealth_rating_2 == 1) {
                    result_2 = (s16)value_17 * 8 - 0x1770;
                    goto L179_l;
                }
                value_16 = (s16)value_17 - 750;
            }
            value_15 = value_16 * 5;
        L178_l:;
            ;
            result_2 = value_15 * 2;
        L179_l:;
            ;
        }
    }
L180_l:;
    ;
    if (person != 0) {
        number_19 = (((double)club->reputation * (double)club->reputation) * number) * 0.0001 + (double)*(s32 *)(self + 16);
        if ((double)((T *)contract_manager_2)->get_contract_wage(person) < number_19) {
            contract_wage = (((double)club->reputation * (double)club->reputation) * number) * 0.0001 + (double)*(s32 *)(self + 16);
        } else {
            contract_wage = (double)((T *)contract_manager_2)->get_contract_wage(person);
        }
        wage = (s32)contract_wage;
        player_7 = (Player *)*(s32 *)(person + 97);
        if (player_7 != 0 && player_7->current_reputation > 0x1482 && (squad_status == 3 || squad_status == 2 || squad_status == 1) && *(s8 *)(person + 24) < 32) {
            if (squad_status == 3) {
                number_18 = (double)result_2;
                number_17 = number_18 * 0.8;
                if ((double)contract_wage_2 < number_17) {
                    if (is_managed_by_human(club, 0, 1, 0, 0) == 0) {
                        player_6 = (Player *)*(s32 *)(person + 97);
                        if (player_6 != 0 && player_6->current_reputation > 0x1c52) {
                            result_2 = (s32)(number_18 * 0.9);
                            goto L208_l;
                        }
                    }
                    result_2 = (s32)number_17;
                    goto L208_l;
                }
            } else if (squad_status == 2) {
                number_16 = (double)result_2 * 0.9;
                if ((double)contract_wage_2 < number_16) {
                    if (is_managed_by_human(club, 0, 1, 0, 0) == 0) {
                        player_5 = (Player *)*(s32 *)(person + 97);
                        if (player_5 != 0 && player_5->current_reputation > 0x1e46) {
                            goto L208_l;
                        }
                    }
                    result_2 = (s32)number_16;
                    goto L208_l;
                }
            } else if (squad_status == 1 && contract_wage_2 < result_2) {
                contract_wage_2 = result_2;
            }
        }
        result_2 = contract_wage_2;
    L208_l:;
        ;
        if (is_managed_by_human(club, 0, 1, 0, 0) != 0) {
            player = (Player *)*(s32 *)(person + 97);
            if (player != 0) {
                current_reputation_2 = player->current_reputation;
                if (current_reputation_2 < 3750) {
                    current_ability_2 = player->current_ability;
                    if (current_ability_2 < 60) {
                        value_18 = *(s8 *)(person + 24) > 23 ? 0x1d4c : 0x1388;
                    } else if (current_ability_2 < 100) {
                        if ((squad_status >= 4 || squad_status == 0) && *(s8 *)(person + 24) < 24) {
                            value_18 = 0x2710;
                        } else {
                            value_18 = 0x3a98;
                        }
                    } else {
                        value_18 = 0x61a8;
                    }
                } else if (current_reputation_2 < 0x1482) {
                    value_18 = player->current_ability < 100 ? 0x61a8 : 0x7530;
                } else if (current_reputation_2 < 0x1c52) {
                    if (*(s8 *)(person + 24) > 34 && player->current_ability < 120) {
                        if (squad_status < 4 && squad_status != 0 && squad_status != 7) {
                            value_18 = 0x927c;
                        } else {
                            value_18 = 0x7ef4;
                        }
                    } else {
                        current_ability = player->current_ability;
                        if (current_ability < 140 && player->world_reputation < 3750) {
                            value_18 = *(s8 *)(person + 34) != 0 ? 0xafc8 : 0x9c40;
                        } else if (squad_status < 4 && squad_status != 0 && squad_status != 7) {
                            if (*(s8 *)(person + 34) != 0) {
                                value_18 = 0xe09c;
                            } else {
                                value_18 = current_ability < 140 ? 0xfde8 : 0x13880;
                            }
                        } else {
                            value_18 = 0xafc8;
                        }
                    }
                } else if (player->world_reputation < 0x1a5e) {
                    value_18 = *(s8 *)(person + 34) != 0 ? 0x1e848 : 0x186a0;
                } else {
                    value_18 = 0x2ab98;
                }
                if (value_18 < result_2) {
                    result_2 = value_18 - (s32)((double)(result_2 - value_18) * -0.1);
                }
            }
        }
        if (*(s32 *)(person + 97) != 0) {
            nation_3 = club->nation;
            if (nation_3 != 0) {
                value_34 = *(s32 *)nation_3;
                if (value_34 == g_009cf360 || value_34 == g_009cf2e4 || value_34 == g_009cf314 || value_34 == g_009cf300 || value_34 == g_009cf488) {
                    if (is_special_english_club(club) != 0) {
                        wage = (s32)((double)wage * 1.05);
                    }
                    transfer_manager = (TransferManager *)(g_00de1f54);
                    if (transfer_manager != 0) {
                        reputation_6 = club->reputation;
                        if (reputation_6 < 1000) {
                            value_14 = 1000;
                        } else {
                            value_14 = reputation_6;
                        }
                        number_7 = (double)*(s16 *)((s32)transfer_manager->player_search->club_budgets + *(s32 *)club * 9 + 5) / (double)value_14;
                        if (number_7 < 1.0) {
                            number_7 = 1.0;
                        } else if (number_7 > 1.2) {
                            number_7 = 1.2;
                        }
                        wage = (s32)((double)wage * number_7);
                    }
                    reputation_8 = club->reputation;
                    if (reputation_8 > 0x186a) {
                        if (contract != 0 && *(s32 *)(person + 57) == (s32)club && ((DbFiles *)&contract->name[41])->get_days_since((Club *)*(s32 *)&game_date, g_00ae2c94) < 200) {
                            player_4 = (Player *)*(s32 *)(person + 97);
                            if (player_4->world_reputation > 0x1482) {
                                number_6 = (double)wage * 1.2;
                            } else {
                                current_reputation = player_4->current_reputation;
                                if (current_reputation > 0x1c52) {
                                    number_6 = (double)wage * 1.1;
                                } else {
                                    value_31 = contract->short_name[23] & 240;
                                    if ((value_31 != 48 || current_reputation <= 0x1482) && value_31 != 16 && value_31 != 32) {
                                        goto L320_l;
                                    }
                                    number_6 = (double)wage * 1.05;
                                }
                            }
                        } else {
                            player_3 = (Player *)*(s32 *)(person + 97);
                            if (player_3->world_reputation > 0x1482) {
                                number_6 = (double)wage * 1.1;
                            } else if (player_3->current_reputation > 0x1a5e) {
                                number_6 = (double)wage * 1.05;
                            } else {
                                goto L320_l;
                            }
                        }
                    } else if (reputation_8 > 0x109a) {
                        if (contract != 0 && *(s32 *)(person + 57) == (s32)club && ((DbFiles *)&contract->name[41])->get_days_since((Club *)*(s32 *)&game_date, g_00ae2c94) < 200) {
                            value_30 = *(s16 *)(*(s32 *)(person + 97) + 11);
                            if (value_30 > 0x1a5e) {
                                number_6 = (double)wage * 1.05;
                                goto L319_l;
                            }
                            value_29 = contract->short_name[23] & 240;
                            if ((value_29 != 48 || value_30 <= 0x1482) && value_29 != 16) {
                                if (value_29 != 32) {
                                    goto L320_l;
                                }
                            }
                        } else if (*(s16 *)(*(s32 *)(person + 97) + 11) <= 0x1e46) {
                            goto L320_l;
                        }
                        number_6 = (double)wage * 1.02;
                    } else {
                        goto L320_l;
                    }
                L319_l:;
                    ;
                    wage = (s32)number_6;
                }
            }
        L320_l:;
            ;
            chairman = club->chairman;
            if (chairman != 0 && chairman->non_player != 0 && club->reputation < *(s16 *)(*(s32 *)(person + 97) + 11) + 1250) {
                wage = (s32)(((double)chairman->ambition * 0.01 + 0.9) * (double)wage);
                if (is_favourite_person_of((Person *)person, chairman) != 0 || does_club_favour_person((Person *)person, club) != 0) {
                    wage = (s32)(((double)club->chairman->ambition * 0.01 + 1.0) * (double)wage);
                }
                chairman_2 = club->chairman;
                non_player = chairman_2->non_player;
                business = non_player->business;
                if (business < 6) {
                    manager = club->manager;
                    if (manager != 0 && manager->ambition > 15) {
                        non_player_2 = manager->non_player;
                        if (non_player_2 != 0 && non_player_2->current_reputation > 0x1c52) {
                            number_5 = (double)wage * 1.1;
                            goto L335_l;
                        }
                    }
                    number_5 = (double)wage * 1.05;
                } else if (business > 15) {
                    number_5 = (double)wage * 0.95;
                } else {
                    goto L336_l;
                }
            L335_l:;
                ;
                wage = (s32)number_5;
            L336_l:;
                ;
                if (club->is_plc == 0 && non_player->resources > 15 && chairman_2->ambition > 15) {
                    reputation_7 = club->reputation;
                    if (reputation_7 >= 2750 && *(s16 *)(*(s32 *)(person + 97) + 11) >= 0x1c52) {
                        number_8 = (double)wage;
                        if (reputation_7 < 0x1676) {
                            number_4 = number_8 * 1.1;
                        } else {
                            number_4 = number_8 * 1.125;
                        }
                    } else {
                        number_4 = (double)wage * 1.05;
                    }
                    wage = (s32)number_4;
                }
            }
            if (squad_status > -1) {
                value_28 = squad_status - 1;
                switch ((s32)value_28) {
                default:
                    goto L272_l;
                case 1:
                    if (is_managed_by_human(club, 1, 1, 0, 0) != 0 || *(s16 *)(*(s32 *)(person + 97) + 11) <= 0x1a5e) {
                        wage = (s32)(double)wage;
                        if (is_managed_by_human(club, 1, 1, 0, 0) == 0) {
                            player_2 = (Player *)*(s32 *)(person + 97);
                            if (player_2 == 0 || player_2->current_reputation >= 0x1e46) {
                                goto L272_l;
                            }
                        }
                        if (wage > 0x14c08) {
                            wage = (s32)((double)(wage - 0x14c08) * 0.2 + 85000.0);
                            goto L273_l;
                        }
                        goto L272_l;
                    }
                    break;
                case 2:
                    if (is_managed_by_human(club, 1, 1, 0, 0) != 0 || *(s16 *)(*(s32 *)(person + 97) + 11) <= 0x1a5e) {
                        wage = (s32)((double)wage * 0.95);
                        if (wage > 0xd6d8) {
                            wage = 0xd6d8;
                            goto L273_l;
                        }
                        goto L272_l;
                    }
                    break;
                case 0:
                    break;
                case 3:
                    if (is_managed_by_human(club, 1, 1, 0, 0) == 0 && *(s16 *)(*(s32 *)(person + 97) + 11) > 0x1a5e) {
                        number_9 = (double)wage * 0.95;
                    } else {
                        number_9 = (double)wage * 0.75;
                    }
                    wage = (s32)number_9;
                    if (wage > 0x927c) {
                        wage = 0x927c;
                    }
                    goto L273_l;
                case 4:
                    if (wage > 3200) {
                        number_3 = (double)(wage - 3200) * 0.3 + 1920.0;
                    } else {
                        number_3 = (double)wage * 0.6;
                    }
                    wage = (s32)number_3;
                    if (wage > 0x30d4) {
                        wage = 0x30d4;
                    }
                    goto L273_l;
                case 5:
                    if (wage > 3200) {
                        number_10 = (double)(wage - 3200) * 0.15 + 1600.0;
                    } else {
                        number_10 = (double)wage * 0.5;
                    }
                    wage = (s32)number_10;
                    if (wage > 0x203a) {
                        wage = 0x203a;
                        goto L273_l;
                    }
                    goto L272_l;
                }
                wage = (s32)((double)wage * 1.25);
            }
        }
    } else {
        wage = (s32)((((double)(s16)value_17 * (double)(s16)value_17) * number) * 0.0001 + (double)*(s32 *)(self + 16));
        if (wage < result_2) {
            wage = (s32)((double)wage * 0.75 + (double)result_2 * 0.25);
        }
        result_2 = contract_wage_2;
        if (is_human_club(club) == 0) {
            nation_2 = club->nation;
            result_2 = contract_wage_2;
            if (nation_2 != 0) {
                value_33 = *(s32 *)nation_2;
                if (value_33 != g_009cf314 && value_33 != g_009cf300) {
                    if (value_33 != g_009cf360 && value_33 != g_009cf2e4) {
                        result_2 = contract_wage_2;
                        if (value_33 != g_009cf488) {
                            goto L272_l;
                        }
                    }
                    wealth_rating = ((T *)self)->get_wealth_rating();
                    if (wealth_rating != 0) {
                        value_32 = wealth_rating - 1;
                        if (wealth_rating != 1) {
                            goto L280_l;
                        }
                        goto L282_l;
                    }
                    result_2 = contract_wage_2;
                    if (club->reputation > 0x109a) {
                        number_11 = (double)wage * 1.025;
                    } else {
                        goto L272_l;
                    }
                } else {
                    value_32 = ((T *)self)->get_wealth_rating() - 1;
                    if (value_32 != 0) {
                        goto L280_l;
                    }
                    goto L282_l;
                }
            L271_l:;
                ;
                wage = (s32)number_11;
                result_2 = contract_wage_2;
                goto L272_l;
            L280_l:;
                ;
                result_2 = contract_wage_2;
                switch (value_32) {
                default:
                    goto L272_l;
                case 1:
                    number_11 = (double)wage * 1.1;
                    goto L271_l;
                }
            L282_l:;
                ;
                number_11 = (double)wage * 1.05;
                goto L271_l;
            }
        }
    }
L272_l:;
    ;
L273_l:;
    ;
    professional_status = club->professional_status;
    if (professional_status == 1) {
        if (wage < 250) {
            wage = 250;
        }
        if (club->reputation < 2250 && wage > 2100) {
            wage = (s32)(((double)wage - 2100.0) * 0.2 + 2100.0);
        }
    } else if (professional_status == 2) {
        wage = (s32)((double)wage * 0.75);
        if (club->reputation < 2750 && wage > 1200) {
            wage = (s32)(((double)wage - 1200.0) * 0.2 + 1200.0);
        }
        if (wage < 150) {
            wage = 150;
        }
    }
    value = result + 100;
    if (wage < value) {
        wage = value;
    }
    if (result > result_2) {
        return result;
    }
    if (wage < result_2) {
        return wage;
    }
    return result_2;
}
