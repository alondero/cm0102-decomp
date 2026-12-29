#include "match.h"
// number 0x00800000

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 match_man_source[];  // g_00a15da4
extern "C" u8 person_count[];  // g_00ae2364
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" s32 g_00b63c98;
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" s32 tactics_manager;  // g_00de1d08
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 rate_player_for_position(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_006e2f20
s16 random_below(s32);  // fn_0090cfc0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" void free_memory(s32);  // fn_009452ca
extern "C" s32 allocate_zeroed(s32, s32);  // fn_00945501
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
extern "C" double fabs(double);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" double pow(double, double);
struct T {
    s16 get_slot_player(s32, s32);  // fn_005b2ae0
    s64 fn_005b5270(s32);
    s8 get_man_status(s32);  // fn_005b57c0
    s32 get_current_tactics(s32);  // fn_005fbd00
    void choose_active_profile(s32, s32, s32);  // fn_005fbe20
    s32 get_holiday_value(s32);  // fn_005fd210
    s8 get_match_option(s32, s32);  // fn_005fea50
    s32 set_tactical_instructions();  // fn_006ddab0
    s8 choose_team_mentality();  // fn_006df460
    u32 choose_formation(s32, s8, s32, s8);  // fn_006e0230
    s32 get_formation(s32, s32);  // fn_00896570
    s32 get_club_formation(s32, s32);  // fn_00896660
    void set_club_formation_index(s32, s32, s32);  // fn_008967d0
};

#pragma optimize("p", on)
u32 T::choose_formation(s32 persons, s8 count, s32 extra, s8 mode)
{
    u8 whole_frame[520];
    s32 self = (s32)this;



    s32 current_tactics;
    s32 value;
    s32 value_2;
    s8 idx;
    s8 result;
    s32 best_index;
    s32 count_2;
    s32 result_2;
    double best_score;
    double number;
    s32 divisor;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s16 slot_player;
    double number_2;
    double number_3;
    s32 value_7;
    s32 value_8;
    s32 value_9;
    s32 value_10;
    double number_4;
    double number_5;
    double number_6;
    float number_7;
    float number_8;
    float number_9;
    float number_10;
    double number_11;
    double number_12;
    s32 value_11;
    s8 team_mentality;
    s32 slot;
    s8 slot_player_2;
    s8 man_status;
    s64 value_12;
    s32 value_13;
    s32 formation;
    s32 value_14;
    s32 value_15;
    s8 value_16;
    s32 value_17;
    s32 value_18;
    s32 value_19;
    s32 value_20;
    s32 value_21;
    s32 value_22;
    s32 count_3;
    s32 count_4;
    s32 value_23;
    s32 value_24;
    s32 result_3;
    s32 value_25;
    s32 value_26;
    u32 value_27;
    s32 count_5;
    s8 count_6;
    s32 value_28;
    s32 value_29;
    s32 value_30;
    s32 value_31;
    s32 person;
    s32 value_32;
    s32 value_33;
    best_index = -1;
    best_score = 0.0;
    team_mentality = ((T *)self)->choose_team_mentality();
    value_3 = *(s32 *)(self + 47);
    divisor = *(s16 *)(value_3 + 128) * 8;
    if (divisor <= 2000) {
        divisor = 2000;
    }
    if (*(s8 *)*(s32 *)(self + 18) != 0) {
        result = random_below(*(s32 *)(tactics_manager + 1533) + *(s32 *)(tactics_manager + 1525));
    } else if (mode == 2) {
        if (*(s8 *)(self + 25) == 0) {
            person = *(s32 *)(value_3 + 207);
            if (person != 0) {
                value_32 = *(s32 *)person_count;
                value_33 = *(s32 *)person;
                if (value_33 >= value_32 - 16 && value_33 < value_32 && *(s8 *)(person + 95) != 0 && ((T *)g_00b63c98)->get_holiday_value(person) != 0 && ((T *)g_00b63c98)->get_match_option(2, *(s32 *)(*(s32 *)(self + 47) + 207)) != 0) {
                    ((T *)g_00b63c98)->choose_active_profile(0, *(s32 *)(self + 47), *(s32 *)(*(s32 *)(self + 47) + 207));
                    current_tactics = ((T *)g_00b63c98)->get_current_tactics(*(s32 *)(*(s32 *)(self + 47) + 207));
                    goto L174_l;
                }
            }
        }
        value_27 = 0;
        count_3 = 0;
        do {
            switch ((s32)value_27) {
            case 0:
                value_28 = 1;
                break;
            case 1:
                value_28 = 2;
                break;
            case 2:
                value_28 = 4;
                break;
            case 3:
                value_28 = 8;
                break;
            case 4:
                value_28 = 16;
                break;
            case 5:
                value_28 = 32;
                break;
            case 6:
                value_28 = 64;
                break;
            }
            count_4 = 0;
            value_29 = value_27;
            while (count_4 < 5) {
                value_26 = (u32)(*(u8 (*)[120])(whole_frame + 0)) + value_27 * 20 + count_4 * 4;
                *(s32 *)value_26 = 0;
                if (value_29 == 0) {
                    if (count_4 == 2) {
                    } else {
                        goto L63_l;
                    }
                } else {
                    value_29 = value_30;
                    switch (count_4) {
                    case 0:
                        value_29 = 128;
                        break;
                    case 1:
                        value_29 = 256;
                        break;
                    case 2:
                        value_29 = 512;
                        break;
                    case 3:
                        value_29 = 1024;
                        break;
                    case 4:
                        value_29 = 2048;
                        break;
                    }
                }
                count_5 = count;
                value_25 = -0x2710;
                count_6 = 0;
                value_24 = -0x2710;
                if (count_5 > 0) {
                    value_24 = -0x2710;
                    value_31 = persons;
                    do {
                        result_3 = rate_player_for_position(*(s32 *)value_31, *(s32 *)(*(s32 *)value_31 + 97), 0, (s16)(value_29 | value_28), extra, *(s32 *)(self + 47), self, *(s32 *)(self + 27), -1, 0, 0, 0, 0, 0, 0);
                        if (result_3 < -0x2710) {
                            result_3 = -0x2710;
                        }
                        switch (count_6) {
                        default:
                            if (result_3 > value_25) {
                                value_24 = value_25;
                                value_25 = result_3;
                                goto L48_l;
                            }
                            if (result_3 > value_24) {
                                value_24 = result_3;
                            }
                            goto L48_l;
                        case 1:
                            if (result_3 > value_25) {
                                value_24 = value_25;
                            } else {
                                value_24 = result_3;
                                result_3 = value_25;
                                break;
                            }
                            break;
                        case 0:
                            break;
                        }
                        count_6++;
                        value_25 = result_3;
                    L48_l:;
                        ;
                        value_31 += 4;
                        count_5--;
                    } while (count_5 != 0);
                } else {
                    value_25 = -0x2710;
                }
                value_23 = value_25 + value_24;
                *(s32 *)value_26 = value_23;
                value_30 = value_29;
                if (count < 11) {
                    if (count_3 == 6) {
                        *(s32 *)((u32)(*(u8 (*)[136])(whole_frame + 120)) + count_4 * 4) = value_23 / 2;
                        value_30 = value_29;
                    } else if ((count_3 == 1 || count_3 == 2) && count_4 != 0 && count_4 != 4) {
                        *(s32 *)value_26 = value_23;
                        value_30 = value_29;
                    } else {
                        if (count_3 != 3) {
                            value_30 = value_29;
                            if (count_3 != 4) {
                                goto L63_l;
                            }
                        }
                        value_30 = value_29;
                        if (count_4 != 0) {
                            value_30 = value_29;
                            if (count_4 != 4) {
                                *(s32 *)value_26 = value_23;
                                value_30 = value_29;
                            }
                        }
                    }
                }
            L63_l:;
                ;
                count_4++;
                value_29 = count_3;
            }
            count_3++;
            value_27 = count_3;
        } while (count_3 < 7);
        if (count < 11) {
            value_21 = *(s32 *)((*(u8 (*)[120])(whole_frame + 0)) + 20);
            value_22 = *(s32 *)((*(u8 (*)[120])(whole_frame + 0)) + 36);
            if (value_21 >= value_22) {
                *(s32 *)((*(u8 (*)[120])(whole_frame + 0)) + 20) = value_22;
            } else {
                *(s32 *)((*(u8 (*)[120])(whole_frame + 0)) + 36) = value_21;
            }
            value_19 = *(s32 *)((*(u8 (*)[120])(whole_frame + 0)) + 40);
            value_20 = *(s32 *)((*(u8 (*)[120])(whole_frame + 0)) + 56);
            if (value_19 >= value_20) {
                *(s32 *)((*(u8 (*)[120])(whole_frame + 0)) + 40) = value_20;
            } else {
                *(s32 *)((*(u8 (*)[120])(whole_frame + 0)) + 56) = value_19;
            }
            value_17 = *(s32 *)((*(u8 (*)[120])(whole_frame + 0)) + 60);
            value_18 = *(s32 *)((*(u8 (*)[120])(whole_frame + 0)) + 76);
            if (value_17 >= value_18) {
                *(s32 *)((*(u8 (*)[120])(whole_frame + 0)) + 60) = value_18;
            } else {
                *(s32 *)((*(u8 (*)[120])(whole_frame + 0)) + 76) = value_17;
            }
        }
        result_2 = allocate_zeroed(*(s32 *)(tactics_manager + 1533) + *(s32 *)(tactics_manager + 1525), 8);
        value_10 = 0;
        count_2 = 0;
        value_11 = result_2;
        while (1) {
            result = best_index;
            idx = best_index;
            value_2 = tactics_manager;
            if (count_2 < *(s32 *)(value_2 + 1533) + *(s32 *)(value_2 + 1525)) {
                value_9 = value_10 + *(s32 *)value_2;
                value_8 = *(s16 *)(value_9 + 2);
                if ((double)value_8 > 3000.0) {
                    value_8 = 3000;
                }
                if (team_mentality != 1) {
                    if (team_mentality > 2 && team_mentality <= 5) {
                        if (*(double *)(value_9 + 32) > 3.0) {
                            number_4 = 3.0;
                        } else {
                            number_4 = *(double *)(value_9 + 32);
                        }
                    } else if (*(double *)(value_9 + 24) > 3.0) {
                        number_4 = 3.0;
                    } else {
                        number_4 = *(double *)(value_9 + 24);
                    }
                } else if (*(double *)(value_9 + 16) > 3.0) {
                    number_4 = 3.0;
                } else {
                    number_4 = *(double *)(value_9 + 16);
                }
                slot = 0;
                number_2 = ((3000.0 - (double)value_8) * 5.0 + number_4 * (double)value_8) * 0.005;
                formation = ((T *)value_2)->get_formation(*(s16 *)value_9, 0);
                value_7 = *(s32 *)(self + 31);
                value_13 = *(s32 *)(formation + 1412);
                if (value_7 != 0) {
                    if ((value_13 & 1024) != 0) {
                        number_2 = (double)(*(s8 *)(value_7 + 28) - 10) + number_2;
                    }
                    if ((value_13 & 0x1000) != 0) {
                        number_2 += (double)(-*(s8 *)(value_7 + 14) + 10);
                    }
                    if ((value_13 & 256) != 0) {
                        number_2 += (double)(*(s8 *)(value_7 + 31) - 10);
                    }
                    value_16 = *(s8 *)(value_7 + 67);
                    if (value_16 > 0 && value_16 < 10) {
                        value_15 = *(s32 *)(tactics_manager + value_16 * 4 + 8);
                        if (value_15 != 0 && value_15 == *(s32 *)(formation + 0x187b)) {
                            if (count >= 11) {
                                number_5 = (double)count * 0.2 - 0.2;
                                if (number_5 > 3.75) {
                                    number_5 = 3.75;
                                }
                                number_2 = number_5 * number_2;
                                goto L110_l;
                            }
                            number_3 = number_2 * 1.1;
                            goto L109_l;
                        }
                    }
                    number_3 = number_2 * 0.1;
                L109_l:;
                    ;
                    number_2 = number_3;
                }
            L110_l:;
                ;
                value_4 = 0;
                number_8 = 0.0;
                number_7 = 0.0;
                number_10 = 0.0;
                number_9 = 0.0;
                value_14 = formation;
                while (1) {
                    slot_player = ((T *)value_14)->get_slot_player(slot, 0);
                    slot_player_2 = ((T *)value_14)->get_slot_player(slot, 1);
                    value_6 = -1;
                    if (*(s32 *)(self + 31) != 0) {
                        value_12 = ((T *)formation)->fn_005b5270(slot);
                        man_status = ((T *)formation)->get_man_status(slot);
                        if ((value_12 & 0x8000) != 0 && (value_13 & 256) == 0) {
                            number_2 = (double)*(s8 *)(*(s32 *)(self + 31) + 31) * 0.25 - 2.5 + number_2;
                        }
                        if ((value_12 & 0x200000) != 0) {
                            number_2 = (double)*(s8 *)(*(s32 *)(self + 31) + 21) - 10.0 + number_2;
                        }
                        if ((value_12 & 0x800000i64) != 0) {
                            number_2 = (double)*(s8 *)(*(s32 *)(self + 31) + 14) * 0.5 - 5.0 + number_2;
                        }
                        if ((s8)(man_status & 4) != 0) {
                            number_2 = (double)*(s8 *)(*(s32 *)(self + 31) + 26) * 1.5 - 15.0 + number_2;
                        }
                    }
                    if ((s8)(slot_player & 1) != 0) {
                        value_5 = 0;
                        value_6 = 2;
                    } else if ((s8)(slot_player & 2) != 0) {
                        number_9 += 1.0;
                        value_5 = 1;
                    } else if ((s8)(slot_player & 4) != 0) {
                        number_9 += 1.0;
                        value_5 = 2;
                    } else if ((s8)(slot_player & 8) != 0) {
                        number_10 += 1.0;
                        value_5 = 3;
                    } else if ((s8)(slot_player & 16) != 0) {
                        value_5 = 4;
                    } else if ((s8)(slot_player & 32) != 0) {
                        number_7 += 1.0;
                        value_5 = 5;
                    } else {
                        number_8 += 1.0;
                        value_5 = 6;
                    }
                    if ((s8)(slot_player_2 & 2) != 0) {
                        number_9 += 0.5;
                        value_5 = 1;
                    } else if ((s8)(slot_player_2 & 4) != 0) {
                        number_9 += 0.5;
                        value_5 = 2;
                    } else if ((s8)(slot_player_2 & 8) != 0) {
                        number_10 += 0.5;
                        value_5 = 3;
                    } else if ((s8)(slot_player_2 & 16) != 0) {
                        value_5 = 4;
                    } else if ((s8)(slot_player_2 & 32) != 0) {
                        number_7 += 0.5;
                        value_5 = 5;
                    } else if ((s8)(slot_player_2 & 64) != 0) {
                        number_8 += 0.5;
                        value_5 = 6;
                    }
                    if (value_6 == -1) {
                        if ((s8)(slot_player & 128) != 0) {
                            value_6 = 0;
                        } else if ((s16)(slot_player & 256) != 0) {
                            value_6 = 1;
                        } else if ((s16)(slot_player & 512) != 0) {
                            value_6 = 2;
                        } else {
                            value_6 = (s16)(slot_player & 1024) != 0 ? 3 : 4;
                        }
                    }
                    value_4 += *(s32 *)((u32)(*(u8 (*)[120])(whole_frame + 0)) + value_5 * 20 + value_6 * 4);
                    slot++;
                    if (slot >= 11) {
                        break;
                    }
                    value_14 = formation;
                }
                number_12 = pow(number_8, 2.0);
                number_11 = pow(number_9, 2.0);
                number_6 = 44.0 - (32.0 - (number_12 + number_12 + pow(number_7, 2.0) - (number_11 + number_11) - pow(number_10, 2.0)) - fabs((double)number_9 - number_8 - number_7 * 0.5) * ((double)number_9 - number_8 - number_7)) * 0.8;
                switch (team_mentality) {
                case 4:
                    number_2 = (1.0 - number_6 * 0.025) * number_2;
                    break;
                case 3:
                    number_2 = (1.0 - number_6 * 0.015) * number_2;
                    break;
                case 1:
                    number_2 = (number_6 * 0.015 + 1.0) * number_2;
                    break;
                default:
                    break;
                }
                number = number_2 * ((double)value_4 / (double)divisor);
                *(double *)value_11 = number;
                if (best_index == -1 || number > best_score) {
                    best_score = number;
                    best_index = count_2;
                }
                count_2++;
                value_10 += 40;
                value_11 += 8;
            } else {
                break;
            }
        }
        if (result_2 != 0) {
            free_memory(result_2);
        } else {
            goto L172_l;
        }
    } else {
        goto L173_l;
    }
    value_2 = tactics_manager;
    idx = result;
L172_l:;
    ;
    ((T *)value_2)->set_club_formation_index(*(s32 *)(self + 47), idx, *(s8 *)(self + 25));
L173_l:;
    ;
    current_tactics = ((T *)tactics_manager)->get_club_formation(*(s32 *)(self + 47), *(s8 *)(self + 25));
L174_l:;
    ;
    memcpy((s32 *)(*(s8 *)(self + 24) * 0x18e3 + *(s32 *)(self + 18) + 0x91e2), (s32 *)current_tactics, 0x18e3);
    if (current_tactics != 0) {
        value = *(s32 *)(self + 43);
        if (value != 0) {
            memcpy((s32 *)value, (s32 *)current_tactics, 0x18e3);
            ((T *)self)->set_tactical_instructions();
            return 0;
        }
    }
    {
        u8 file_name[256];
        u8 file_type[256];
        split_path((u32)match_man_source, 0, 0, (s32)file_name, (s32)file_type);
        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 3101);
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
    }
    shut_down_game();
    do_nothing_finland_awards();
    exit_program(-1);
}
