#include "game.h"
extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00de1f54;
#pragma optimize("p", on)
#pragma pack(1)
struct T {

};
// number 0x00989680

s64 Finance3::get_transfer_funds(Person *person, s32 include_squad_value, s32 is_limited, s32 value, s32 include_pending)
{
    struct Frame {
        u8 unused[4];
        s32 value_2;
        u8 unused_2[8];
        char out_list[24];
    } frame;
    u32 value_3;
    u32 value_4;
    s32 value_5;
    Person *person_2;
    Person **squad;
    Club *club;
    s32 value_6;
    s32 value_7;
    s32 value_8;
    double number;
    double number_2;
    double number_3;
    s16 reputation;
    NonPlayer *non_player;
    Person *manager;
    double number_4;
    s16 reputation_2;
    s16 reputation_3;
    double number_5;
    double number_6;
    s64 value_9;
    s64 result;
    s64 value_10;
    s32 value_11;
    s16 reputation_4;
    s64 value_12;
    double number_7;
    Competition *division;
    s32 value_13;
    ManagerManager *manager_manager_2;
    s32 value_14;
    s16 reputation_5;
    Player *player;
    s64 value_15;
    s8 fog_level;
    Nation *nation;
    Nation *nation_2;
    Person *fog_entry;
    s32 value_16;
    Nation *nation_3;
    s32 value_17;
    s32 value_18;
    u32 value_19;
    s32 value_20;
    s32 value_21;
    u32 value_22;
    s32 value_23;
    u32 value_24;
    s32 value_25;
    s32 value_26;
    s32 value_27;
    s32 value_28;
    s32 value_29;
    s32 *pointer;
    s32 value_30;
    s32 value_31;
    s32 value_32;
    s32 unused_3;
    s32 value_33;
    double number_8;
    double number_9;
    NonPlayer *non_player_2;
    Person *manager_2;
    s32 value_34;
    s32 value_35;
    s32 value_36;
    s8 value_37;
    s64 value_38;
    s32 value_39;
    s32 value_40;
    s32 value_41;
    double number_10;
    s64 value_42;
    s32 value_43;
    s32 value_44;
    s32 value_45;
    s32 value_46;
    s32 value_47;
    s32 value_48;
    double number_11;
    s32 value_49;
    s32 value_50;
    s32 value_51;
    u32 value_52;
    s32 value_53;
    s8 value_54;
    s8 ambition;
    Person *chairman;
    NonPlayer *non_player_3;
    u32 value_55;
    s32 value_56;
    double number_12;
    s32 value_57;
    s32 value_58;
    s8 training;
    s32 value_59;
    s32 value_60;
    u32 value_61;
    s32 value_62;
    Stadium *stadium;
    u32 value_63;
    u32 value_64;
    s64 value_65;
    double number_13;
    s32 value_66;
    s32 value_67;
    s32 contract;
    s32 contract_2;
    s64 value_68;
    s64 value_69;
    s64 value_70;
    u32 value_71;
    s64 value_72;
    double number_14;
    s32 value_73;
    s32 value_74;
    s16 reputation_6;
    s32 value_75;
    s32 count;
    s8 current_contract_offers;
    Club *club_2;
    s32 unused_4;
    Club *club_3;
    s32 unused_5;
    s32 value_76;
    s32 count_2;
    s8 result_2;
    s32 count_3;
    s32 value_77;
    s32 count_4;
    s32 value_78;
    s8 value_79;
    s32 left;
    s64 value_80;
    value_3 = *(s32 *)this;
    value_80 = *(s64 *)this;
    value_28 = 0;
    value_27 = 0;
    club = &clubs[this->field_8];
    value_32 = 0;
    value_29 = 0;
    frame.value_2 = 0;
    *(s32 *)frame.out_list = 0;
    *(s64 *)&frame.out_list[8] = value_80;
    if (include_squad_value != 0) {
        squad = club->squad;
        for (left = 50; left != 0; left--) {
            person_2 = *squad;
            if (person_2 != 0 && *(s32 *)person_2 < person_count && has_first_contract_flag(person_2, 0) != 0) {
                value_5 = person_2->value;
                value_4 = value_3 + value_5;
                *(s32 *)&frame.out_list[12] = *(s32 *)&frame.out_list[12] + (value_5 >> 31) + (value_4 < value_3);
                value_3 = value_4;
            }
            squad++;
        }
        *(s32 *)&frame.out_list[8] = value_3;
    }
    if (is_limited != 0) {
        *(s32 *)is_limited = 0;
    }
    value_67 = 0;
    if (include_pending != 0) {
        value_67 = 0;
        if (is_managed_by_human(club, 1, 1, 0, 0) != 0) {
            result_2 = ((TransferManager *)(T *)g_00de1f54)->list_club_future_transfers(club, (u32)&frame.value_2);
            if (result_2 > 0) {
                count_4 = 0;
                count_2 = result_2;
                value_67 = 0;
                do {
                    if (*(s32 *)(count_4 * 27 + frame.value_2 + 16) != 0) {
                        value_79 = *(s8 *)(count_4 * 27 + frame.value_2 + 25);
                        if (value_79 == 3 || value_79 == 4 || value_79 == 6 || value_79 == 5) {
                            count_3 = 0;
                            value_77 = 0;
                            count_3 = 0;
                            if (count_4 * 27 > 0) {
                                value_78 = frame.value_2 + 8;
                                do {
                                    if (value_77 != 0) {
                                        goto L28_l;
                                    }
                                    if (*(s32 *)value_78 == *(s32 *)(count_4 * 27 + frame.value_2 + 8)) {
                                        value_77 = 1;
                                    }
                                    count_3++;
                                    value_78 += 27;
                                } while (count_3 < count_4);
                                if (value_77 != 0) {
                                    goto L28_l;
                                }
                            }
                            value_32 -= *(s32 *)(count_4 * 27 + frame.value_2 + 20);
                        L28_l:;
                            ;
                            contract_2 = contract_manager_2->find_contract_with_club((Person *)(*(s32 *)g_00ae23bc + *(s32 *)(count_3 * 27 + frame.value_2 + 8) * 110), &clubs[this->field_8]);
                            if (contract_2 != 0) {
                                value_67 -= *(s32 *)(contract_2 + 12);
                            }
                            value_3 = *(s32 *)&frame.out_list[8];
                        }
                    } else if (person == 0 || *(s32 *)(count_4 * 27 + frame.value_2 + 8) != *(s32 *)person) {
                        value_32 += *(s32 *)(count_4 * 27 + frame.value_2 + 20);
                    }
                    count_4++;
                    count_2--;
                } while (count_2 != 0);
                value_76 = frame.value_2;
                value_29 = value_32;
            } else {
                value_76 = frame.value_2;
                value_67 = 0;
            }
            if (value_76 != 0) {
                free_memory(value_76);
            }
            current_contract_offers = contract_manager_2->get_current_contract_offers(club, (u32)frame.out_list);
            if (current_contract_offers > 0) {
                value_31 = 0;
                count = current_contract_offers;
                do {
                    value_30 = *(s32 *)frame.out_list;
                    pointer = (s32 *)(value_31 + value_30);
                    if (*(s8 *)(value_31 + value_30 + 80) != 4) {
                        club_3 = club_of((Person *)(*(s32 *)g_00ae23bc + *pointer * 110));
                        club_2 = &clubs[this->field_8];
                        if (club_3 == club_2) {
                            contract = contract_manager_2->find_contract_with_club((Person *)(*(s32 *)g_00ae23bc + *pointer * 110), club_2);
                            if (contract != 0) {
                                value_67 -= *(s32 *)(contract + 12);
                            }
                        }
                        value_3 = *(s32 *)&frame.out_list[8];
                        value_67 += pointer[3];
                        value_29 += pointer[2];
                    }
                    value_31 += 111;
                    count--;
                } while (count != 0);
            }
            value_75 = *(s32 *)frame.out_list;
            value_28 = value_29;
            if (value_75 != 0) {
                free_memory(value_75);
                value_28 = value_29;
            }
        } else {
            goto L54_l;
        }
    }
    value_27 = value_28;
L54_l:;
    ;
    division = club->division;
    if (division != 0 && *(s32 *)(g_00adadfc + *(s32 *)division * 4) != 0) {
        chairman = club->chairman;
        if (chairman != 0) {
            non_player_3 = chairman->non_player;
            if (non_player_3 != 0) {
                ambition = chairman->ambition;
                value_54 = non_player_3->business + 6;
                if (ambition > 15) {
                    value_54 += (15 - ambition);
                }
                goto L61_l;
            }
        }
        value_54 = 16;
    L61_l:;
        ;
        nation_3 = club->nation;
        if (nation_3 != 0 && *(s32 *)nation_3 == g_009cf314) {
            value_54 += 5;
        }
        number_13 = (double)value_54;
        value_66 = this->field_c + value_67;
        *(double *)&frame.out_list[16] = number_13;
        value_65 = (s64)(((double)value_66 - (double)this->field_1c * 0.6666666666666666) * number_13);
        value_64 = (s32)value_65;
        value_63 = value_3 - value_64;
        stadium = club->stadium;
        value_74 = *(s32 *)&frame.out_list[12] - (s32)(value_65 >> 32) - (value_3 < value_64);
        if (stadium != 0) {
            if (club->owns_stadium != 0) {
                reputation_6 = club->reputation;
                if (reputation_6 > 0x1676) {
                    value_70 = (s64)((double)(stadium->capacity * value_54) * -1.25);
                    value_61 = value_63 + (s32)value_70;
                    value_73 = value_74 + (s32)(value_70 >> 32) + (value_61 < value_63);
                    goto L77_l;
                }
                if (reputation_6 > 0x109a) {
                    value_69 = (s64)((double)(stadium->capacity * value_54) * -1.15);
                    value_61 = value_63 + (s32)value_69;
                    value_73 = value_74 + (s32)(value_69 >> 32) + (value_61 < value_63);
                    goto L77_l;
                }
                if (reputation_6 > 1250 && club->professional_status == 1) {
                    value_68 = (s64)((double)(stadium->capacity * value_54) * -1.05);
                    value_61 = value_63 + (s32)value_68;
                    value_73 = value_74 + (s32)(value_68 >> 32) + (value_61 < value_63);
                    goto L77_l;
                }
                value_62 = stadium->capacity * value_54;
            } else {
                value_62 = stadium->capacity * value_54 * 2;
            }
        } else {
            value_62 = value_54 * 2500;
        }
        value_61 = value_63 - value_62;
        value_73 = value_74 - (value_62 >> 31) - (value_63 < (u32)value_62);
    L77_l:;
        ;
        training = club->training;
        if (training < 6) {
            value_60 = training * value_54;
            value_57 = value_60 * 3;
            number_12 = (double)(value_60 * 8 + value_57 * 64);
        } else if (training < 16) {
            value_59 = (training - 2) * value_54;
            value_57 = value_59 * 3;
            number_12 = (double)(value_59 * 20 + value_57 * 160);
        } else {
            value_58 = (training - 12) * value_54;
            value_57 = value_58 * 3;
            number_12 = (double)(value_58 * 80 + value_57 * 640);
        }
        value_56 = (s32)(number_12 * 0.25);
        reputation_4 = club->reputation;
        value_55 = value_61 - value_56;
        *(s32 *)&frame.out_list[4] = (u16)reputation_4;
        *(s32 *)&frame.out_list[12] = value_73 - (value_56 >> 31) - (value_61 < (u32)value_56);
        value_53 = reputation_4 * value_54;
        value_52 = value_55 - value_53;
        *(s32 *)&frame.out_list[12] = *(s32 *)&frame.out_list[12] - (value_53 >> 31) - (value_55 < (u32)value_53);
        if (reputation_4 < 4000) {
            number_14 = (double)(club->attendance * reputation_4) * number_13 * 0.0005;
        } else {
            number_14 = (double)(club->attendance * reputation_4) * number_13 * 0.001;
        }
        value_72 = (s64)number_14;
        value_71 = value_52 + (s32)value_72;
        value_48 = g_009cf2e4;
        value_47 = g_009cf360;
        value_51 = *(s32 *)&frame.out_list[12] + (s32)(value_72 >> 32) + (value_71 < value_52);
        *(s32 *)&frame.out_list[8] = value_71;
        value_46 = g_009cf300;
        *(s32 *)&frame.out_list[12] = value_51;
        if (nation_3 != 0) {
            value_50 = *(s32 *)nation_3;
            if (value_50 != value_48 && value_50 != value_47 && value_50 != g_009cf488) {
                if (value_50 != g_009cf314 && value_50 != value_46) {
                    value_49 = division->reputation * division->reputation * 750;
                } else {
                    value_49 = division->reputation * division->reputation * 2500;
                }
            } else {
                value_49 = division->reputation * division->reputation * 0x1388;
            }
            *(s64 *)&frame.out_list[8] += value_49;
        }
        if (club->owns_stadium != 0) {
            number_8 = (double)(reputation_4 * reputation_4);
            number_11 = number_8 * *(double *)&frame.out_list[16] * 0.001;
        } else {
            number_8 = (double)(reputation_4 * reputation_4);
            number_11 = number_8 * *(double *)&frame.out_list[16] * 0.0005;
        }
        *(s64 *)&frame.out_list[8] += (s64)number_11;
        if (club->euro_flag != -1 && club->professional_status == 1) {
            value_44 = reputation_4 * 300;
            if (nation_3 != 0) {
                value_45 = *(s32 *)nation_3;
                if (value_45 != value_48 && value_45 != g_009cf314 && value_45 != value_47 && value_45 != value_46 && value_45 != g_009cf45c && value_45 != g_009cf488) {
                    if (value_45 != g_009cf338 && value_45 != g_009cf4a8 && value_45 != g_009cf244 && value_45 != g_009cf434 && value_45 != g_009cf4dc) {
                        if (value_45 != g_009cf2c0 && value_45 != g_009cf408) {
                            value_44 = (s32)((double)value_44 * 0.5);
                        } else {
                            value_44 = (s32)((double)value_44 * 0.35);
                        }
                    } else {
                        value_44 = (s32)((double)value_44 * 0.65);
                    }
                }
            } else {
                value_44 = 0;
            }
            *(s64 *)&frame.out_list[8] += value_44;
        }
        value_25 = (s32)this + 272;
        value_24 = *(u32 *)value_25;
        value_23 = (s32)this + 280;
        value_22 = *(u32 *)value_23;
        value_21 = value_24 - value_22;
        value_43 = this->field_114 - this->field_11c - (value_24 < value_22);
        if (*(s64 *)value_25 - *(s64 *)value_23 > 0) {
            *(s32 *)&frame.out_list[20] = value_43;
        } else {
            value_21 = 0;
            *(s32 *)&frame.out_list[20] = 0;
        }
        value_20 = value_21 - 0x7a1200;
        if (value_21 - 0x7a1200i64 < 0) {
            *(s32 *)&frame.out_list[20] = 0;
            value_20 = 0;
        } else {
            *(s32 *)&frame.out_list[20] = (value_21 >> 31) - ((u32)value_21 < 0x7a1200);
        }
        value_26 = value_27 > 0 ? value_27 : 0;
        value_19 = value_26 + value_20;
        value_35 = (value_26 >> 31) + (value_20 >> 31) + (value_19 < (u32)value_26);
        value_42 = *(s64 *)&frame.out_list[8] -= (s32)value_19;
        if (value_42 > 0) {
            value_38 = *(s64 *)this;
            *(s64 *)&frame.out_list[16] = value_38;
            number_10 = (double)*(s64 *)&frame.out_list[16] * 0.1;
            if ((double)*(s64 *)&frame.out_list[8] < number_10) {
                if (number_10 < 2500000.0) {
                    *(s64 *)&frame.out_list[8] = (s64)number_10;
                } else {
                    *(s64 *)&frame.out_list[8] = (s64)2500000.0;
                }
            } else {
                value_18 = (s32)(number_8 * 0.5);
                manager_2 = club->manager;
                if (manager_2 != 0 && *(s16 *)&frame.out_list[4] != 0) {
                    non_player_2 = manager_2->non_player;
                    if (non_player_2 != 0) {
                        number_9 = (double)non_player_2->current_reputation / (double)reputation_4;
                        if (number_9 < 1.0) {
                            if (number_9 < 0.5) {
                                number_9 = 0.5;
                            }
                            value_18 = (s32)((double)value_18 * number_9 * number_9);
                        }
                    }
                }
                value_37 = 0;
                if (club->is_plc == 0 && nation_3 != 0) {
                    value_41 = *(s32 *)nation_3;
                    if (value_41 != g_009cf4a8 && value_41 != g_009cf408 && value_41 != g_009cf4f8 && value_41 != g_009cf434 && value_41 != g_009cf2c0 && value_41 != g_009cf2fc && value_41 != g_009cf45c && value_41 != g_009cf4dc && value_41 != g_009cf314) {
                        goto L156_l;
                    }
                }
                value_37 = 1;
            L156_l:;
                ;
                if (nation_3 != 0 && *(s32 *)nation_3 != g_009cf314) {
                    if (value_18 < value_38 - 0x989680i64) {
                        value_18 = *(s32 *)this - 10000000;
                    }
                    if (value_37 != 0) {
                        value_40 = value_18 >> 31;
                        value_39 = -value_35 - (value_19 > 0x2625a00);
                        if (value_40 >= value_39 && (value_40 > value_39 || (u32)value_18 > -value_19 + 0x2625a00)) {
                            value_33 = 0x2625a00;
                        } else {
                            goto L177_l;
                        }
                    } else {
                        goto L177_l;
                    }
                } else {
                    if (value_18 < value_38 - 0xe4e1c0) {
                        value_18 = *(s32 *)this - 0xe4e1c0;
                    }
                    if (value_37 != 0) {
                        value_36 = value_18 >> 31;
                        value_34 = -value_35 - (value_19 > 0x2160ec0);
                        if (value_36 >= value_34 && (value_36 > value_34 || (u32)value_18 > -value_19 + 0x2160ec0)) {
                            value_33 = 0x2160ec0;
                        } else {
                            goto L177_l;
                        }
                    } else {
                        goto L177_l;
                    }
                }
                value_18 = value_33 - value_19;
            L177_l:;
                ;
                if (value_18 < 0xc350) {
                    value_18 = 0xc350;
                }
                if (*(s64 *)&frame.out_list[8] > value_18) {
                    *(s64 *)&frame.out_list[16] = *(s64 *)&frame.out_list[8] - value_18;
                    *(s64 *)&frame.out_list[8] = (s64)((double)*(s64 *)&frame.out_list[16] * 0.1 + (double)value_18);
                }
            }
        }
        manager_manager_2 = manager_manager;
        if (manager_manager_2 != 0) {
            if (club == 0) {
                result = *(s64 *)&frame.out_list[8];
                value_6 = *(s32 *)&frame.out_list[8];
            } else {
                value_13 = *(s32 *)(*(s32 *)club * 73 + *(s32 *)manager_manager_2 + 40);
                value_6 = *(s32 *)&frame.out_list[8] + value_13;
                result = *(s64 *)&frame.out_list[8] + value_13;
            }
        } else {
            result = *(s64 *)&frame.out_list[8];
            value_6 = *(s32 *)&frame.out_list[8];
        }
        value_17 = *(s32 *)&frame.out_list[4];
        if ((s16)value_17 > 0x1388) {
            number_7 = ((double)reputation_4 * 200.0 - 1000000.0) * (double)division->reputation * 0.058823529411764705;
            value_12 = (s64)number_7;
            value_14 = (s32)(s64)number_7;
            if (result < value_12) {
                result = value_12;
                value_6 = value_14;
                if (value_12 < 0xc350) {
                    result = 0xc350;
                    value_6 = 0xc350;
                }
            }
        }
        if ((s16)value_17 < 3500) {
            if (club->professional_status == 1) {
                value_11 = reputation_4 * 500;
            } else {
                value_11 = reputation_4 * 250;
            }
            value_10 = value_11;
            if (result > value_10) {
                result = value_10;
                value_6 = value_11;
            }
        }
        if (result < 0) {
            result = 0;
            value_6 = 0;
        }
        if (nation_3 != 0) {
            value_16 = *(s32 *)nation_3;
            if (value_16 != g_009cf4a8 && value_16 != g_009cf408 && value_16 != g_009cf2c0 && value_16 != g_009cf510 && value_16 != g_009cf4f8 && value_16 != g_009cf2fc && value_16 != g_009cf2dc && value_16 != g_009cf3e4 && value_16 != g_009cf218) {
                if (value_16 != g_009cf244 && value_16 != g_009cf434) {
                    if (value_16 == g_009cf260) {
                        if (result > 0x2625a0) {
                            *(s64 *)&frame.out_list[16] = result - 0x2625a0;
                            number_6 = (double)*(s64 *)&frame.out_list[16] * 0.25;
                        } else {
                            goto L244_l;
                        }
                    } else {
                        if ((value_16 == g_009cf314 || value_16 == g_009cf300 || value_16 == g_009cf45c || value_16 == g_009cf338) && result > 0x10b0760) {
                            *(s64 *)&frame.out_list[16] = result - 0x10b0760;
                            number_5 = (double)*(s64 *)&frame.out_list[16] * 0.25 + 17500000.0;
                            goto L243_l;
                        }
                        goto L244_l;
                    }
                } else {
                    if (result > 0xe4e1c0) {
                        *(s64 *)&frame.out_list[16] = result - 0xe4e1c0;
                        number_5 = (double)*(s64 *)&frame.out_list[16] * 0.25 + 15000000.0;
                        goto L243_l;
                    }
                    goto L244_l;
                }
            } else {
                value_9 = result / 2;
                value_6 = (s32)value_9;
                result = value_9;
                if (value_9 > 0x2625a0) {
                    *(s64 *)&frame.out_list[16] = value_9 - 0x2625a0;
                    number_6 = (double)*(s64 *)&frame.out_list[16] * 0.1;
                } else {
                    goto L244_l;
                }
            }
            number_5 = number_6 + 2500000.0;
        L243_l:;
            ;
            value_6 = (s32)number_5;
            result = (s64)number_5;
        }
    L244_l:;
        ;
        if (person != 0 && value != 0 && g_009cc270 != 0 && *(s32 *)&fog_of_war != 0 && is_managed_by_human(club, 0, 1, 0, 0) != 0) {
            fog_entry = ((FogOfWar *)*(s32 *)&fog_of_war)->get_fog_entry(club->manager);
            if (fog_entry != 0) {
                fog_level = fog_entry->get_fog_level(person);
                switch (fog_level) {
                default:
                    nation_2 = club->nation;
                    if (nation_2 != 0 && nation_2->league_standard < 9) {
                        reputation_3 = club->reputation;
                        if (reputation_3 < 0x109a) {
                            number_4 = (double)reputation_3 * (double)reputation_3 * 0.005;
                            break;
                        }
                    }
                    number_4 = (double)club->reputation * (double)club->reputation * 0.01;
                    break;
                case 3:
                    value_8 = value_6;
                    goto L266_l;
                case 2:
                    number_4 = (double)club->reputation * (double)club->reputation * 0.04;
                    break;
                case 1:
                    nation = club->nation;
                    if (nation != 0 && nation->league_standard < 9) {
                        reputation_2 = club->reputation;
                        if (reputation_2 < 0x109a) {
                            number_4 = (double)reputation_2 * (double)reputation_2 * 0.01;
                            break;
                        }
                    }
                    number_4 = (double)club->reputation * (double)club->reputation * 0.02;
                    break;
                }
                value_8 = (s32)number_4;
            L266_l:;
                ;
                manager = club->manager;
                if (manager != 0) {
                    non_player = manager->non_player;
                    if (non_player != 0) {
                        reputation = club->reputation;
                        if (reputation != 0) {
                            number_3 = (double)non_player->current_reputation / (double)reputation;
                            if (number_3 > 1.0) {
                                number_3 = 1.0;
                            } else if (number_3 < 0.1) {
                                number_3 = 0.1;
                            }
                            value_8 = (s32)((double)value_8 * number_3);
                        }
                    }
                }
                if (club->division != 0) {
                    number_2 = (double)club->nation->league_standard * 0.05;
                    if (number_2 < 0.25) {
                        number_2 = 0.25;
                    } else if (number_2 > 1.0) {
                        number_2 = 1.0;
                    }
                    value_8 = (s32)((double)value_8 * number_2);
                }
                if (*(s64 *)this < 0) {
                    reputation_5 = club->reputation;
                    if (reputation_5 != 0) {
                        player = person->player;
                        if (player != 0) {
                            number = (double)player->current_reputation / (double)reputation_5;
                            if (number < 0.15) {
                                number = 0.15;
                            } else if (number > 0.85) {
                                number = 0.85;
                            }
                        } else {
                            number = (double)value_8;
                        }
                        value_8 = (s32)(number * 0.65);
                    }
                }
                if (fog_level != 3 && result > value_8) {
                    *(s64 *)&frame.out_list[16] = result - value_8;
                    value_6 = value_8 - (s32)((double)*(s64 *)&frame.out_list[16] * -0.125);
                    value_15 = value_6;
                    if (value_15 > 0x1e848) {
                        value_7 = (s32)((double)value_8 * 1.75);
                        if (value_15 > value_7) {
                            value_6 = value_7;
                        }
                    }
                    result = value_6;
                    if (is_limited != 0) {
                        *(s32 *)is_limited = 1;
                    }
                }
            }
        }
        return result;
    }
    return ((s64)*(s32 *)&frame.out_list[12] << 32) | value_3;
}
