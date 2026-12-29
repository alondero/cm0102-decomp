#include "game.h"
struct T {
    s32 set_injury_record_level(s32, s32);  // fn_0062c660
    void apply_training_changes(s32, s32);  // fn_008b2be0
    s32 get_player_schedule(s32);  // fn_008b39f0
    s16 get_coaching_quality(s32, s32);  // fn_008b41d0
    void set_learning_progress_rate(s32, s32);  // fn_008b4450
    s8 get_position_aptitude(s32, s32);  // fn_008b4770
    s32 find_learning_records(s32, s32);  // fn_008b4b20
    s8 get_intensity(s32);  // fn_008b4f50
    s32 update_player_training(s32, s16);  // fn_008b1750
};
extern "C" s32 g_00b63d28;
extern "C" s32 abs(s32);
#pragma pack(1)
namespace here {
    s32 fn_00945333(s32, s32, s32, s32) throw();
}

s32 T::update_player_training(s32 person, s16 force)
{
    struct Frame {
        u8 unused[4];
        s32 value;
        u8 unused_2[4];
        char text_c[8];
        u8 unused_3[1036];
    } frame;
    TrainingManager *self = (TrainingManager *)this;
    s32 result;
    s32 result_2;
    s32 contract;
    s32 unused_4;
    TrainingManager *schedule;
    s32 person_count_2;
    s32 value_2;
    s32 i;
    s32 value_3;
    char *text;
    s32 *pointer;
    s32 learning_records;
    s8 count;
    s32 count_2;
    u16 value_4;
    u16 weeks;
    s32 state;
    Player *player;
    s32 value_5;
    s8 value_6;
    s8 value_7;
    s8 mood;
    StaffContracts *contract_2;
    s32 value_8;
    Injury *injury;
    s8 limit;
    s8 position_aptitude;
    s8 value_9;
    s32 value_10;
    s8 value_11;
    s16 value_12;
    s8 duty;
    s32 count_3;
    s8 value_13;
    s32 value_14;
    s8 value_15;
    s8 value_16;
    s8 value_17;
    s8 value_18;
    s32 keeper_schedule;
    s8 i_2;
    s8 value_19;
    s32 value_20;
    s32 value_21;
    s32 value_22;
    s8 value_23;
    s32 club;
    s32 unused_5;
    s8 value_24;
    s32 value_25;
    s32 learning_records_2;
    s32 value_26;
    s8 count_4;
    s32 value_27;
    Player *player_2;
    s32 value_28;
    s32 unused_6;
    s32 value_29;
    s32 unused_7;
    s32 unused_8;
    TrainingManager *training_manager_2;
    s32 value_30;
    s32 manager;
    s32 club_2;
    s32 unused_9;
    s8 value_31;
    s32 general_schedule;
    s32 value_32;
    s32 value_33;
    s8 value_34;
    s32 value_35;
    s32 value_36;
    s8 value_37;
    s32 value_38;
    s32 unused_10;
    s32 result_3;
    value_25 = 0;
    general_schedule = 255;
    keeper_schedule = 255;
    if (person == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(training_manager_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 394);
            result_3 = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result_3;
    }
    person_count_2 = person_count;
    if (((Person *)person)->id < person_count_2) {
        player = ((Person *)person)->player;
        if (player == 0) {
            {
                char file_name_1[256];
                char file_type_2[256];
                split_path(training_manager_source, 0, 0, file_name_1, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 405);
                result_3 = show_message(error_title, message_text, 0);
                left_button_down = 0;
            }
            return result_3;
        }
        *(s32 *)frame.text_c = 0;
        frame.text_c[4] = 0;
        state = (s32)self->player_schedules + player->id * 6;
        schedule = (TrainingManager *)((T *)self)->get_player_schedule(person);
        if (schedule == 0) {
            {
                char file_name_3[256];
                char file_type_4[256];
                split_path(training_manager_source, 0, 0, file_name_3, file_type_4);
                print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 419);
                result_3 = show_message(error_title, message_text, 0);
                left_button_down = 0;
            }
            return result_3;
        }
        contract = (s32)schedule;
        if ((s8)(*(s8 *)(state + 5) & 32) == 0) {
            contract = (s32)contract_manager_2->find_contract((Person *)person);
            found_contract = (Person *)contract;
            if (contract != 0) {
                contract = (s32)&clubs[*(s32 *)(contract + 4)];
                if (contract != 0) {
                    contract = (s32)club_of((Person *)person);
                    if (*(s32 *)(contract + 207) != 0) {
                        value_38 = (s32)club_of((Person *)person);
                        contract = person_count - 16;
                        if (*(s32 *)*(s32 *)(value_38 + 207) >= contract) {
                            club_2 = (s32)club_of((Person *)person);
                            manager = *(s32 *)(club_2 + 207);
                            i_2 = 0;
                            *(s8 *)(state + 5) = *(s8 *)(state + 5) | 32;
                            while (i_2 < 10) {
                                value_36 = person_count - *(s32 *)manager - 1;
                                if (value_36 < 0 || value_36 >= 16) {
                                    REPORT_ERROR(training_manager_source, 1679);
                                    value_35 = 0;
                                } else {
                                    if (i_2 >= 0) {
                                        value_37 = i_2;
                                        if (i_2 < 10) {
                                            goto L31_l;
                                        }
                                    }
                                    value_37 = 1;
                                L31_l:;
                                    ;
                                    value_35 = value_37 * 155 + value_36 * 1550 + (s32)self + 1085;
                                }
                                if (*(s8 *)(value_35 + 21) == 6) {
                                    keeper_schedule = (u8)i_2;
                                } else {
                                    value_33 = person_count - *(s32 *)manager - 1;
                                    if (value_33 < 0 || value_33 >= 16) {
                                        REPORT_ERROR(training_manager_source, 1679);
                                        value_32 = 0;
                                    } else {
                                        if (i_2 >= 0) {
                                            value_34 = i_2;
                                            if (i_2 < 10) {
                                                goto L40_l;
                                            }
                                        }
                                        value_34 = 1;
                                    L40_l:;
                                        ;
                                        value_32 = value_34 * 155 + value_33 * 1550 + (s32)self + 1085;
                                    }
                                    if (*(s8 *)(value_32 + 21) == 1) {
                                        general_schedule = (u8)i_2;
                                    }
                                }
                                i_2++;
                            }
                            if (((Person *)person)->player->goalkeeper >= 15 && (s8)keeper_schedule != -1) {
                                *(s8 *)state = keeper_schedule;
                            } else if ((s8)general_schedule != -1) {
                                *(s8 *)state = general_schedule;
                            } else {
                                *(s8 *)state = 1;
                            }
                            value_31 = *(s8 *)state;
                            value_30 = person_count - *(s32 *)manager - 1;
                            if (value_30 < 0 || value_30 >= 16) {
                                REPORT_ERROR(training_manager_source, 1679);
                                training_manager_2 = 0;
                            } else {
                                if (value_31 < 0 || value_31 >= 10) {
                                    value_31 = 1;
                                }
                                training_manager_2 = (TrainingManager *)(value_31 * 155 + value_30 * 1550 + (s32)self + 1085);
                            }
                            contract = ((T *)g_00b63d28)->set_injury_record_level(person, training_manager_2->get_total_workload());
                        }
                    }
                }
            }
        }
        value_16 = keeper_schedule;
        weeks = self->field_688d - *(s16 *)(state + 1);
        if (weeks == 0 && force == 0) {
            return contract;
        }
        if ((s8)(*(s8 *)(state + 5) & 32) != 0) {
            if (club_of((Person *)person) != 0) {
                value_29 = (s32)club_of((Person *)person);
                if (*(s32 *)(value_29 + 207) != 0) {
                    value_28 = (s32)club_of((Person *)person);
                    if (*(s32 *)*(s32 *)(value_28 + 207) >= person_count - 16) {
                        goto L80_l;
                    }
                }
            }
            *(s8 *)(state + 5) = *(s8 *)(state + 5) & 223;
            ((T *)g_00b63d28)->set_injury_record_level(person, 50);
            player_2 = ((Person *)person)->player;
            value_27 = player_2->id;
            if (player_2->goalkeeper >= 15) {
                *(s8 *)((s32)self->player_schedules + value_27 * 6) = 6;
            } else {
                *(s8 *)((s32)self->player_schedules + value_27 * 6) = 1;
            }
            learning_records_2 = ((T *)self)->find_learning_records(person, (u32)&frame.value);
            count_4 = 0;
            if (learning_records_2 > 0) {
                value_26 = 0;
                do {
                    ((T *)self)->set_learning_progress_rate(frame.value + value_26 * 8, 0);
                    count_4++;
                    value_26 = count_4;
                } while (value_26 < learning_records_2);
            }
            value_25 = 0;
        }
    L80_l:;
        ;
        if (weeks > 30) {
            weeks = 30;
        }
        *(s16 *)(state + 1) = self->field_688d;
        learning_records = ((T *)self)->find_learning_records(person, (u32)&frame.value);
        value_24 = *(s8 *)(state + 5);
        if ((s8)(value_24 & 16) != 0 && learning_records == value_25) {
            *(s8 *)(state + 5) = value_24 & 239;
        }
        duty = 0;
        while (duty < 5) {
            value_22 = (u16)((T *)schedule)->get_intensity(duty) * 2 + 60;
            club = (s32)club_of((Person *)person);
            value_21 = value_22 + (((T *)self)->get_coaching_quality(club, duty) - 100) / 5;
            if ((s16)value_21 < 0) {
                value_20 = 0;
            } else {
                value_20 = 200;
                if ((s16)value_21 <= 200) {
                    value_20 = value_21;
                }
            }
            value_23 = ((Person *)person)->determination;
            value_19 = ((Person *)person)->professionalism / 3 - 6;
            if (duty == 0) {
                value_18 = *(s8 *)(state + 3);
            } else {
                if (duty == 1) {
                    value_17 = *(s8 *)(state + 3);
                    goto L104_l;
                }
                if (duty == 2) {
                    value_18 = *(s8 *)(state + 4);
                } else {
                    if (duty == 3) {
                        value_17 = *(s8 *)(state + 4);
                        goto L104_l;
                    }
                    if (duty == 4) {
                        value_18 = *(s8 *)(state + 5);
                    } else {
                        goto L105_l;
                    }
                }
            }
            value_17 = value_18 * 16;
        L104_l:;
            ;
            value_16 = value_17 >> 4;
        L105_l:;
            ;
            if (weeks > 0) {
                count_3 = weeks;
                value_14 = (u32)frame.text_c + duty;
                do {
                    value_15 = value_16 + *(s8 *)value_14;
                    if (((Person *)person)->player->goalkeeper > 18) {
                        if (duty == 4) {
                            if (random_below(2) == 0) {
                            } else {
                                goto L124_l;
                            }
                        } else if (random_below(4) != 0) {
                            goto L124_l;
                        }
                    }
                    if ((s16)value_20 > 100 && random_below(-(s16)value_20 + 210) < 20 && value_15 < (s8)(value_23 / 3)) {
                        if (random_below(abs(value_15) * 2 + 14) < 10) {
                            value_13 = *(s8 *)value_14 + 1;
                        } else {
                            goto L124_l;
                        }
                    } else if ((s16)value_20 < 110 && random_below((s16)value_20 + 60) < 20 && value_15 > -7 && value_15 > value_19 && random_below(abs(value_15) * 2 + 14) < 10) {
                        value_13 = *(s8 *)value_14 - 1;
                    } else {
                        goto L124_l;
                    }
                    *(s8 *)value_14 = value_13;
                L124_l:;
                    ;
                    count_3--;
                } while (count_3 != 0);
            }
            duty++;
        }
        if (force != 0) {
            weeks = 1;
        } else {
            contract_2 = 0;
            value_12 = force;
            if (weeks == 0) {
                goto L131_l;
            }
        }
        contract_2 = (StaffContracts *)contract_manager_2->find_contract_with_club((Person *)person, ((Person *)person)->club);
        value_12 = force;
    L131_l:;
        ;
        count = 0;
        result_2 = 0;
        if (learning_records > 0) {
            value_5 = frame.value + 7;
            result_2 = 0;
            value_4 = weeks;
            do {
                if (value_4 > 0) {
                    count_2 = value_4;
                    do {
                        if (value_12 == 0 || *(s16 *)(value_5 - 3) != value_12) {
                            value_7 = *(s8 *)value_5;
                            if (value_7 <= 0) {
                                if (value_7 < 0 && random_below(abs(value_7)) < 5) {
                                    value_6 = *(s8 *)(value_5 - 1) -= 2;
                                    if (value_6 < 1) {
                                        *(s8 *)value_5 = 0;
                                        *(s8 *)(value_5 - 1) = 1;
                                        result_2 = 1;
                                    }
                                }
                                goto L163_l;
                            }
                        }
                        if (random_below(*(s8 *)value_5) < 5) {
                            value_11 = *(s8 *)(value_5 - 1) += 2;
                            if (value_11 > 20) {
                                value_10 = 20;
                            } else {
                                value_10 = value_11;
                            }
                            *(s8 *)(value_5 - 1) = value_10;
                        }
                        if (contract_2 != 0 && (contract_2->field_45 & 0x8000) == 0) {
                            position_aptitude = ((T *)self)->get_position_aptitude(person, *(s16 *)(value_5 - 3));
                            value_9 = *(s8 *)value_5;
                            if (value_9 > 50 && random_below(-value_9 + 100) < 10 || position_aptitude < 12 && random_below(position_aptitude) < 2) {
                                limit = ((Person *)person)->professionalism;
                                if (limit < 15 && random_below(limit) < 10) {
                                    injury = (Injury *)g_00b63d28;
                                    if (injury != 0 && injury->get_injury_state((Person *)person) == 0) {
                                        contract_2->add_complaint(0x8000, 0);
                                        mood = contract_2->mood;
                                        value_8 = mood - 5;
                                        if (value_8 > 100) {
                                            contract_2->mood = 100;
                                        } else if (value_8 < -100) {
                                            contract_2->mood = -100;
                                        } else {
                                            contract_2->mood = mood - 5;
                                        }
                                        post_staff_unhappiness_news((Person *)person);
                                        contract_2 = 0;
                                    }
                                }
                            }
                        }
                    L163_l:;
                        ;
                        count_2--;
                        value_12 = force;
                    } while (count_2 != 0);
                    value_4 = weeks;
                    value_12 = force;
                }
                count++;
                value_5 += 8;
            } while (count < learning_records);
        }
        ((T *)self)->apply_training_changes(person, (u32)frame.text_c);
        if (result_2 != 0) {
            value_2 = self->learning_record_count;
            for (i = 0; i < self->learning_record_count; i++) {
                value_3 = self->learning_record_count;
                text = self->learning_records;
                pointer = (s32 *)((s32)text + i * 8);
                if (*(s8 *)((s32)text + i * 8 + 7) == 0) {
                    *pointer = *(s32 *)((s32)text + value_3 * 8 - 8);
                    pointer[1] = *(s32 *)((s32)text + value_3 * 8 - 4);
                    self->learning_record_count -= 1;
                }
            }
            result = self->learning_record_count;
            if (value_2 != result) {
                return here::fn_00945333((s32)self->learning_records, result, 8, (u32)compare_person_ids);
            }
            return result;
        }
        return result_2;
    }
    return person_count_2;
}
