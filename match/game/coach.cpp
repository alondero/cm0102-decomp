// coach.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00487f60 plays
struct T {
    s64 get_value(s8);  // fn_00785830
};
struct Bits0_2 {
    u8 field : 2;
};
struct Words2 {
    u32 at[2];
};
namespace here {
    s8 format_player_description(s32, s32, s32, s32, s32, u8, s32);  // fn_005465a0
}

char *Coach::build_coach_news_text(NewsObject *news, s32 full_text, CompText *text_out)
{
    Coach *self = this;
    s32 values[2];
    u8 text[28];
    char arguments[200];
    u8 arguments_2[204];
    char out_text[200];
    char player_name[200];
    char scout_name[200];
    char out_text_2[1000];
    char *result;
    s32 coach_person_offset;
    s32 person_offset;
    s32 person_index;
    char *common_index_3;
    Club *second_index_3;
    Club *first_index_3;
    s32 club_offset;
    s16 club_index;
    s32 person_offset_2;
    char *common_index;
    Club *second_index;
    Club *first_index;
    s32 person_offset_3;
    s32 person_index_2;
    char *common_index_2;
    Club *second_index_2;
    Club *first_index_2;
    s32 first_report_flags;
    s64 second_report_flags;
    s32 has_personality_text;
    s8 arguments_3;
    s32 first_flags_four_bit;
    s8 third_group_detail_bits;
    s8 verdict_group_bits;
    s32 four_and_eight_bits;
    s8 value_25;
    Club *clubs_2;
    s32 arguments_4;
    s8 second_group_detail_bits;
    s8 first_group_detail_bits;
    s32 wording_choice_of_three;
    Club *club_record;
    s32 wording_choice_of_four;
    s8 brief_report_flag;
    Person *person;
    s32 coach_person_index;
    s8 result_2;
    s32 position_flags;
    out_text_2[0] = 0;
    *(s32 *)&text[20] = news->get_value(0);
    first_index = (Club *)news->get_value(1);
    second_index = (Club *)news->get_value(2);
    common_index = (char *)news->get_value(3);
    person_index_2 = news->get_value(4);
    first_index_2 = (Club *)news->get_value(5);
    second_index_2 = (Club *)news->get_value(6);
    common_index_2 = (char *)news->get_value(7);
    *(s32 *)&arguments_2[200] = news->get_value(8);
    *(s32 *)&text[24] = news->get_value(9);
    first_report_flags = news->get_value(10);
    second_report_flags = ((T *)news)->get_value(11);
    *(s32 *)&text[16] = news->get_value(12);
    values[0] = news->get_value(13);
    *(s32 *)text = news->get_value(14);
    news->get_value(15);
    position_flags = news->get_value(16);
    *(s8 *)&text[8] = news->get_value(17);
    *(s32 *)&text[12] = news->get_value(18);
    club_index = news->get_value(19);
    value_25 = news->get_value(20);
    brief_report_flag = news->get_value(21);
    news->get_value(22);
    club_offset = club_index * 581;
    club_record = (Club *)(club_offset + (s32)clubs);
    person_offset_3 = person_index_2 * 110;
    has_personality_text = 0;
    person = (Person *)(person_offset_3 + (s32)persons);
    result_2 = format_position_noun(position_flags, out_text, 200, 1);
    arguments_3 = here::format_player_description(person_index_2, position_flags, *(s32 *)text, (u32)out_text, 200, result_2, 1);
    coach_person_index = *(s32 *)&text[20];
    format_name_by_indexes(first_index, second_index, common_index, arguments, 200, 1, coach_person_index);
    format_name_by_indexes(first_index_2, second_index_2, common_index_2, (char *)arguments_2, 200, 1, person_index_2);
    format_name_by_indexes(first_index, second_index, common_index, scout_name, 200, 5, coach_person_index);
    format_name_by_indexes(first_index_2, second_index_2, common_index_2, player_name, 200, 5, person_index_2);
    if (full_text != 0) {
        char out[5000];
        if ((s8)(((PersonContractIndex *)person_contract_index)[person_index_2].retirement_flags & 64) != 0) {
            describe_personality(*(s32 *)&text[16], values[0], *(s32 *)&text[12], *(s32 *)&text[8], out_text_2, scout_name, player_name);
        } else {
            describe_personality(*(s32 *)&text[16], 0, *(s32 *)&text[12], *(s32 *)&text[8], out_text_2, scout_name, player_name);
        }
        if (out_text_2[0] != 0) {
            has_personality_text = 1;
        }
        if (get_current_language() != 9) {
            if (is_person_named(person, coach_news_text_text_1) != 0) {
                *(Words2 *)values = *(Words2 *)((Date *)text)->set_date(11, 11, 1977, -1);
                if (date_later((u32)values, (s32)&person->date_of_birth) != 0) {
                    if (*(s16 *)&game_date % 2 != 0) {
                        format_text(text_buffer, coach_news_text_text_2, arguments);
                        goto go_on_4;
                    }
                    format_text(text_buffer, coach_news_text_text_3, arguments);
                    goto go_on_4;
                }
            }
            if (is_person_named(person, coach_news_text_text_4) != 0) {
                *(Words2 *)values = *(Words2 *)((Date *)text)->set_date(11, 11, 1977, -1);
                if (date_later((u32)values, (s32)&person->date_of_birth) != 0) {
                    format_text(text_buffer, coach_news_text_text_5, arguments);
                    goto go_on_4;
                }
            }
            if (is_person_named(person, coach_news_text_text_6) != 0) {
                *(Words2 *)values = *(Words2 *)((Date *)text)->set_date(11, 11, 1977, -1);
                if (date_later((u32)values, (s32)&person->date_of_birth) != 0) {
                    format_text(text_buffer, coach_news_text_text_7, arguments);
                    goto go_on_4;
                }
            }
            if (is_person_named(person, coach_news_text_text_8) != 0) {
                *(Words2 *)values = *(Words2 *)((Date *)text)->set_date(11, 11, 1977, -1);
                if (date_later((u32)values, (s32)&person->date_of_birth) != 0) {
                    format_text(text_buffer, coach_news_text_text_9, arguments);
                    goto go_on_4;
                }
            }
            if (is_person_named(person, coach_news_text_text_10) != 0) {
                *(Words2 *)values = *(Words2 *)((Date *)text)->set_date(11, 11, 1977, -1);
                if (date_later((u32)values, (s32)&person->date_of_birth) != 0) {
                    format_text(text_buffer, coach_news_text_text_11, arguments);
                    goto go_on_4;
                }
            }
            if (is_person_named(person, coach_news_text_text_12) != 0) {
                *(Words2 *)values = *(Words2 *)((Date *)text)->set_date(11, 11, 1977, -1);
                if (date_later((u32)values, (s32)&person->date_of_birth) != 0) {
                    format_text(text_buffer, coach_news_text_text_13, arguments);
                    goto go_on_4;
                }
            }
            if (is_person_named(person, marc_vaughan_name) != 0) {
                *(Words2 *)values = *(Words2 *)((Date *)text)->set_date(11, 11, 1977, -1);
                if (date_later((u32)values, (s32)&person->date_of_birth) != 0) {
                    format_text(text_buffer, coach_news_text_text_14, arguments);
                    goto go_on_4;
                }
            }
            if (is_person_named(person, coach_news_text_text_15) != 0) {
                *(Words2 *)values = *(Words2 *)((Date *)text)->set_date(11, 11, 1977, -1);
                if (date_later((u32)values, (s32)&person->date_of_birth) != 0) {
                    format_text(text_buffer, coach_news_text_text_16, arguments);
                    goto go_on_4;
                }
            }
            if (is_person_named(person, coach_news_text_text_17) != 0) {
                *(Words2 *)values = *(Words2 *)((Date *)text)->set_date(11, 11, 1977, -1);
                if (date_later((u32)values, (s32)&person->date_of_birth) != 0) {
                    format_text(text_buffer, coach_news_text_text_18, arguments);
                    goto go_on_4;
                }
            }
            if (is_person_named(person, coach_news_text_text_19) != 0) {
                *(Words2 *)values = *(Words2 *)((Date *)text)->set_date(11, 11, 1977, -1);
                if (date_later((u32)values, (s32)&person->date_of_birth) != 0) {
                    format_text(text_buffer, coach_news_text_text_20, arguments);
                    goto go_on_4;
                }
            }
            if (is_person_named(person, coach_news_text_text_21) != 0) {
                *(Words2 *)values = *(Words2 *)((Date *)text)->set_date(11, 11, 1977, -1);
                if (date_later((u32)values, (s32)&person->date_of_birth) != 0) {
                    format_text(text_buffer, coach_news_text_text_22, arguments);
                    goto go_on_4;
                }
            }
            if (is_person_named(person, coach_news_text_text_23) != 0) {
                *(Words2 *)values = *(Words2 *)((Date *)text)->set_date(11, 11, 1977, -1);
                if (date_later((u32)values, (s32)&person->date_of_birth) != 0) {
                    format_text(text_buffer, coach_news_text_text_24, arguments);
                    goto go_on_4;
                }
            }
            if (is_person_named(person, coach_news_text_text_25) != 0) {
                *(Words2 *)values = *(Words2 *)((Date *)text)->set_date(11, 11, 1977, -1);
                if (date_later((u32)values, (s32)&person->date_of_birth) != 0) {
                    format_text(text_buffer, coach_news_text_text_26, arguments);
                    goto go_on_4;
                }
            }
        }
        if (brief_report_flag != 0) {
            if (get_current_language() == 0) {
                print_to_text(text_buffer, coach_news_text_text_27, arguments, arguments_2);
            } else {
                format_text(text_buffer, coach_news_text_text_28, arguments, arguments_2);
            }
        } else {
            if ((s8)((s32)second_report_flags & 64) != 0) {
                if ((s8)((s32)second_report_flags & 1) != 0) {
                    format_text(text_buffer, coach_news_text_text_29, arguments_3, arguments_3, arguments, out_text, arguments_2);
                    goto go_on_4;
                }
                if (((Bits0_2 *)&text[24])->field != 0) {
                    if ((s8)(first_report_flags & 1) != 0) {
                        format_text(text_buffer, coach_news_text_text_30, arguments_3, arguments_3, arguments, out_text, arguments_2);
                        goto go_on_4;
                    }
                    format_text(text_buffer, coach_news_text_text_31, arguments_3, arguments_3, arguments, out_text, arguments_2);
                    goto go_on_4;
                }
                if ((s8)(first_report_flags & 3) != 0) {
                    format_text(text_buffer, coach_news_text_text_32, arguments_3, arguments_3, arguments, out_text, arguments_2);
                    goto go_on_4;
                }
                format_text(text_buffer, coach_news_text_text_33, arguments_3, arguments_3, arguments, out_text, arguments_2);
                goto go_on_4;
            }
            verdict_group_bits = *(s8 *)&arguments_2[200];
            if ((s8)(verdict_group_bits & 1) != 0) {
                first_group_detail_bits = *(s8 *)&text[24];
                if ((s8)(first_group_detail_bits & 1) != 0) {
                    if ((s8)((s32)second_report_flags & 1) != 0) {
                        if ((s8)(first_report_flags & 64) != 0) {
                            if (value_25 != 0) {
                                format_text(text_buffer, coach_news_text_text_34, arguments_3, arguments_3, arguments, out_text, arguments_2);
                            } else {
                                format_text(text_buffer, coach_news_text_text_35, arguments_3, arguments_3, arguments, out_text, arguments_2);
                            }
                        } else {
                            wording_choice_of_four = person_index_2 % 4 + person_index_2;
                            switch (wording_choice_of_four) {
                            default:
                                format_text(text_buffer, coach_news_text_text_36, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                break;
                            case 2:
                                format_text(text_buffer, coach_news_text_text_37, arguments_3, arguments_3, club_record->short_name_gender, club_record->short_name_gender, arguments, out_text, arguments_2, (s32)club_record + 56);
                                break;
                            case 1:
                                format_text(text_buffer, coach_news_text_text_38, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                break;
                            case 0:
                                format_text(text_buffer, coach_news_text_text_39, arguments_3, arguments_3, arguments, out_text, arguments_2);
                            }
                        }
                    } else if ((s8)(first_report_flags & 14) != 0) {
                        if ((first_report_flags & 256) != 0) {
                            if (value_25 != 0) {
                                format_text(text_buffer, coach_news_text_text_40, arguments_3, arguments_3, arguments, out_text, arguments_2);
                            } else {
                                format_text(text_buffer, coach_news_text_text_41, arguments_3, arguments_3, arguments, out_text, arguments_2, player_name);
                            }
                        } else if (value_25 != 0) {
                            format_text(text_buffer, coach_news_text_text_42, arguments_3, arguments_3, arguments, out_text, arguments_2);
                        } else {
                            format_text(text_buffer, coach_news_text_text_43, arguments_3, arguments_3, arguments, out_text, arguments_2);
                        }
                    } else if ((s8)((s32)second_report_flags & 8) != 0) {
                        if (value_25 != 0) {
                            format_text(text_buffer, coach_news_text_text_44, arguments_3, arguments_3, arguments, out_text, arguments_2);
                        } else {
                            wording_choice_of_three = person_index_2 % 3 + person_index_2;
                            switch (wording_choice_of_three) {
                            default:
                                format_text(text_buffer, coach_news_text_text_45, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                break;
                            case 1:
                                format_text(text_buffer, coach_news_text_text_46, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                break;
                            case 0:
                                format_text(text_buffer, coach_news_text_text_47, arguments_3, arguments_3, arguments, out_text, arguments_2);
                            }
                        }
                    } else if (value_25 != 0) {
                        format_text(text_buffer, coach_news_text_text_48, arguments_3, arguments_3, arguments, out_text, arguments_2);
                    } else {
                        if (person_index_2 % 2 + person_index_2 == 0) {
                            format_text(text_buffer, coach_news_text_text_49, arguments_3, arguments_3, arguments, out_text, arguments_2);
                        }
                        format_text(text_buffer, coach_news_text_text_50, 100, arguments_3, arguments_3, arguments, out_text, arguments_2);
                    }
                } else if ((s8)(first_group_detail_bits & 2) != 0) {
                    if ((s8)(first_report_flags & 16) != 0) {
                        format_text(text_buffer, coach_news_text_text_51, arguments_3, arguments_3, arguments, out_text, arguments_2);
                    } else if ((s8)(first_report_flags & 12) != 0) {
                        format_text(text_buffer, coach_news_text_text_52, arguments_3, arguments_3, arguments, out_text, arguments_2);
                    } else if ((s8)((s32)second_report_flags & 1) != 0) {
                        if (value_25 != 0) {
                            format_text(text_buffer, coach_news_text_text_53, arguments_3, arguments_3, arguments, out_text, arguments_2);
                        } else if ((s8)(first_report_flags & 64) != 0) {
                            format_text(text_buffer, coach_news_text_text_54, arguments_3, arguments_3, arguments, out_text, arguments_2);
                        } else {
                            format_text(text_buffer, coach_news_text_text_55, arguments_3, arguments_3, arguments, out_text, arguments_2, player_name);
                        }
                    } else {
                        if ((s8)((s32)second_report_flags & 2) != 0) {
                            if (value_25 != 0) {
                                format_text(text_buffer, coach_news_text_text_56, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                goto go_on_4;
                            }
                            if ((first_report_flags & 288) != 0) {
                                format_text(text_buffer, coach_news_text_text_57, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                goto go_on_4;
                            }
                            format_text(text_buffer, coach_news_text_text_58, arguments_3, arguments_3, arguments, out_text, arguments_2);
                            goto go_on_4;
                        }
                        if ((first_report_flags & 256) != 0) {
                            if (value_25 != 0) {
                                format_text(text_buffer, coach_news_text_text_56, arguments_3, arguments_3, arguments, out_text, arguments_2);
                            } else {
                                format_text(text_buffer, coach_news_text_text_59, arguments_3, arguments_3, arguments, out_text, arguments_2);
                            }
                        } else {
                            if (value_25 != 0) {
                                format_text(text_buffer, coach_news_text_text_60, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                goto go_on_4;
                            }
                            if ((s8)((s32)second_report_flags & 4) != 0) {
                                format_text(text_buffer, coach_news_text_text_61, arguments_3, arguments_3, arguments, out_text, arguments_2);
                            } else if ((s8)((s32)second_report_flags & 8) != 0) {
                                format_text(text_buffer, coach_news_text_text_62, arguments_3, arguments_3, arguments, out_text, arguments_2);
                            } else {
                                format_text(text_buffer, coach_news_text_text_49, arguments_3, arguments_3, arguments, out_text, arguments_2);
                            }
                        }
                    }
                } else if ((s8)(first_group_detail_bits & 4) != 0) {
                    if ((s8)(first_report_flags & 16) != 0) {
                        format_text(text_buffer, coach_news_text_text_63, 100, arguments, arguments_2);
                    } else {
                        if ((s8)(first_report_flags & 1) != 0) {
                            if (value_25 != 0) {
                                format_text(text_buffer, coach_news_text_text_64, arguments, arguments_2);
                                goto go_on_4;
                            }
                            if ((s8)(first_report_flags & 128) != 0) {
                                format_text(text_buffer, coach_news_text_text_65, 100, 100, 100, arguments, arguments_2, player_name);
                                goto go_on_4;
                            }
                            format_text(text_buffer, coach_news_text_text_66, 100, 100, 100, arguments, arguments_2, player_name);
                            goto go_on_4;
                        }
                        if ((s8)(first_report_flags & 2) != 0) {
                            if (value_25 != 0) {
                                format_text(text_buffer, coach_news_text_text_64, arguments, arguments_2);
                                goto go_on_4;
                            }
                            if ((s8)((s32)second_report_flags & 32) == 0 && (first_report_flags & 256) == 0) {
                                if ((s8)(first_report_flags & 64) != 0) {
                                    format_text(text_buffer, coach_news_text_text_67, arguments, arguments_2);
                                } else {
                                    format_text(text_buffer, coach_news_text_text_68, arguments, arguments_2);
                                }
                            } else {
                                format_text(text_buffer, coach_news_text_text_69, arguments, arguments_2);
                            }
                        } else {
                            if ((s8)(first_report_flags & 12) != 0) {
                                if (value_25 != 0) {
                                    format_text(text_buffer, coach_news_text_text_70, arguments, arguments_2);
                                    goto go_on_4;
                                }
                                format_text(text_buffer, coach_news_text_text_71, arguments, arguments_2);
                                goto go_on_4;
                            }
                            if ((s8)((s32)second_report_flags & 1) != 0) {
                                if (value_25 != 0) {
                                    format_text(text_buffer, coach_news_text_text_72, arguments, arguments_2);
                                } else if ((s8)(first_report_flags & 64) != 0) {
                                    format_text(text_buffer, coach_news_text_text_73, arguments, arguments_2);
                                } else {
                                    format_text(text_buffer, coach_news_text_text_74, arguments, arguments_2);
                                }
                            } else if (value_25 != 0) {
                                format_text(text_buffer, coach_news_text_text_75, arguments, arguments_2);
                            } else {
                                format_text(text_buffer, coach_news_text_text_76, arguments, arguments_2);
                            }
                        }
                    }
                } else if ((s8)(first_group_detail_bits & 16) != 0) {
                    if ((s8)(first_report_flags & 1) != 0) {
                        if (value_25 != 0) {
                            format_text(text_buffer, coach_news_text_text_77, arguments, arguments_2);
                        } else if ((s8)(first_report_flags & 64) != 0) {
                            format_text(text_buffer, coach_news_text_text_78, arguments, arguments_2);
                        } else {
                            format_text(text_buffer, coach_news_text_text_79, arguments, arguments_2);
                        }
                    } else {
                        if ((s8)(first_report_flags & 8) != 0) {
                            if (value_25 != 0) {
                                format_text(text_buffer, coach_news_text_text_80, 100, 100, arguments_3, arguments_3, arguments_2, arguments, out_text);
                                goto go_on_4;
                            }
                            format_text(text_buffer, coach_news_text_text_81, 100, 100, arguments_3, arguments_3, arguments_2, arguments, out_text);
                            goto go_on_4;
                        }
                        if ((s8)(first_report_flags & 4) != 0) {
                            if (value_25 != 0) {
                                format_text(text_buffer, coach_news_text_text_82, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                goto go_on_4;
                            }
                            format_text(text_buffer, coach_news_text_text_83, arguments_3, arguments_3, arguments, out_text, arguments_2);
                            goto go_on_4;
                        }
                        if ((s8)(first_report_flags & 2) != 0) {
                            if (value_25 != 0) {
                                format_text(text_buffer, coach_news_text_text_84, arguments, arguments_2);
                            }
                            if ((first_report_flags & 256) != 0) {
                                format_text(text_buffer, coach_news_text_text_85, arguments, arguments_2);
                            } else {
                                format_text(text_buffer, coach_news_text_text_86, arguments, arguments_2);
                            }
                        } else if (value_25 != 0) {
                            format_text(text_buffer, coach_news_text_text_87, arguments_3, arguments_3, arguments, out_text, arguments_2);
                        } else {
                            format_text(text_buffer, coach_news_text_text_88, arguments_3, arguments_3, arguments, out_text, arguments_2);
                        }
                    }
                } else if ((s8)(first_report_flags & 16) != 0) {
                    format_text(text_buffer, coach_news_text_text_89, arguments, arguments_2);
                } else {
                    if ((s8)(first_report_flags & 1) != 0) {
                        if (value_25 != 0) {
                            format_text(text_buffer, coach_news_text_text_77, arguments, arguments_2);
                            goto go_on_4;
                        }
                        if ((s8)(first_report_flags & 64) != 0) {
                            format_text(text_buffer, coach_news_text_text_78, arguments, arguments_2);
                            goto go_on_4;
                        }
                        format_text(text_buffer, coach_news_text_text_79, arguments, arguments_2);
                        goto go_on_4;
                    }
                    if ((s8)(first_report_flags & 8) != 0) {
                        if (value_25 != 0) {
                            format_text(text_buffer, coach_news_text_text_90, arguments_3, arguments_3, arguments_2, arguments, out_text);
                            goto go_on_4;
                        }
                        format_text(text_buffer, coach_news_text_text_91, arguments_3, arguments_3, arguments_2, arguments, out_text);
                        goto go_on_4;
                    }
                    if ((s8)(first_report_flags & 4) != 0) {
                        if (value_25 != 0) {
                            format_text(text_buffer, coach_news_text_text_92, arguments_3, arguments_3, arguments, out_text, arguments_2);
                            goto go_on_4;
                        }
                        format_text(text_buffer, coach_news_text_text_83, arguments_3, arguments_3, arguments, out_text, arguments_2);
                        goto go_on_4;
                    }
                    if ((s8)(first_report_flags & 2) != 0) {
                        if ((first_report_flags & 256) != 0) {
                            format_text(text_buffer, coach_news_text_text_93, arguments, arguments_2);
                        } else {
                            format_text(text_buffer, coach_news_text_text_94, arguments, arguments_2);
                        }
                    } else {
                        format_text(text_buffer, coach_news_text_text_95, arguments_3, arguments_3, arguments, out_text, arguments_2);
                    }
                }
            } else if ((s8)(verdict_group_bits & 2) != 0) {
                second_group_detail_bits = *(s8 *)&text[24];
                if ((s8)(second_group_detail_bits & 1) != 0) {
                    if ((s8)(first_report_flags & 16) != 0) {
                        format_text(text_buffer, coach_news_text_text_96, arguments_3, arguments_3, out_text, arguments_2, arguments);
                    } else if ((s8)(first_report_flags & 12) != 0) {
                        if (value_25 != 0) {
                            format_text(text_buffer, coach_news_text_text_97, arguments_3, arguments_3, arguments, out_text, arguments_2);
                        } else {
                            format_text(text_buffer, coach_news_text_text_98, arguments_3, arguments_3, arguments, out_text, arguments_2);
                        }
                    } else if ((s8)((s32)second_report_flags & 1) != 0) {
                        if (value_25 != 0) {
                            format_text(text_buffer, coach_news_text_text_99, 100, arguments, arguments_2);
                        } else if ((s8)(first_report_flags & 64) != 0) {
                            format_text(text_buffer, coach_news_text_text_100, 100, arguments, arguments_2);
                        } else {
                            format_text(text_buffer, coach_news_text_text_109, 100, arguments, arguments_2);
                        }
                    } else {
                        if ((s8)((s32)second_report_flags & 4) != 0 && (s8)((s32)second_report_flags & 16) != 0) {
                            format_text(text_buffer, coach_news_text_text_101, arguments_3, arguments_3, arguments, out_text, arguments_2);
                            goto go_on_4;
                        }
                        if ((s8)((s32)second_report_flags & 8) != 0) {
                            if (value_25 != 0) {
                                format_text(text_buffer, coach_news_text_text_102, arguments_3, arguments_3, arguments, out_text, arguments_2);
                            } else {
                                format_text(text_buffer, coach_news_text_text_103, arguments_3, arguments_3, arguments, out_text, arguments_2);
                            }
                        } else {
                            format_text(text_buffer, coach_news_text_text_104, arguments_3, arguments_3, arguments, out_text, arguments_2);
                        }
                    }
                } else {
                    if ((s8)(second_group_detail_bits & 2) != 0) {
                        if ((s8)(first_report_flags & 16) != 0) {
                            format_text(text_buffer, coach_news_text_text_105, arguments_2, arguments);
                            goto go_on_4;
                        }
                        if ((s8)(first_report_flags & 12) != 0) {
                            format_text(text_buffer, coach_news_text_text_106, arguments_3, arguments_3, arguments, arguments_2, out_text);
                            goto go_on_4;
                        }
                        if ((s8)((s32)second_report_flags & 2) != 0) {
                            if ((first_report_flags & 256) != 0) {
                                format_text(text_buffer, coach_news_text_text_107, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                goto go_on_4;
                            }
                            format_text(text_buffer, coach_news_text_text_108, arguments, arguments_2);
                            goto go_on_4;
                        }
                        if ((s8)((s32)second_report_flags & 1) != 0) {
                            if (value_25 != 0) {
                                format_text(text_buffer, coach_news_text_text_99, 100, arguments, arguments_2);
                                goto go_on_4;
                            }
                            if ((s8)(first_report_flags & 64) != 0) {
                                format_text(text_buffer, coach_news_text_text_100, 100, arguments, arguments_2);
                                goto go_on_4;
                            }
                            format_text(text_buffer, coach_news_text_text_109, 100, arguments, arguments_2);
                            goto go_on_4;
                        }
                        if ((s8)((s32)second_report_flags & 12) != 0) {
                            format_text(text_buffer, coach_news_text_text_110, arguments, arguments_2);
                            goto go_on_4;
                        }
                        format_text(text_buffer, coach_news_text_text_111, arguments_3, arguments_3, arguments, out_text, arguments_2);
                        goto go_on_4;
                    }
                    if ((s8)(second_group_detail_bits & 4) != 0) {
                        if ((s8)(first_report_flags & 16) != 0) {
                            format_text(text_buffer, coach_news_text_text_112, arguments_2, arguments);
                        } else if ((s8)(first_report_flags & 1) != 0) {
                            if (value_25 != 0) {
                                format_text(text_buffer, coach_news_text_text_113, arguments, arguments_2);
                            } else if ((s8)(first_report_flags & 64) != 0) {
                                format_text(text_buffer, coach_news_text_text_114, arguments, arguments_2);
                            } else {
                                format_text(text_buffer, coach_news_text_text_115, arguments, arguments_2);
                            }
                        } else {
                            if ((s8)(first_report_flags & 2) != 0) {
                                if (value_25 != 0) {
                                    format_text(text_buffer, coach_news_text_text_116, arguments, arguments_2);
                                    goto go_on_4;
                                }
                                if ((s8)(first_report_flags & 64) != 0) {
                                    format_text(text_buffer, coach_news_text_text_117, arguments, arguments_2);
                                    goto go_on_4;
                                }
                                format_text(text_buffer, coach_news_text_text_118, arguments, arguments_2);
                                goto go_on_4;
                            }
                            if ((s8)(first_report_flags & 12) != 0) {
                                format_text(text_buffer, coach_news_text_text_119, arguments, arguments_2);
                                goto go_on_4;
                            }
                            if ((s8)((s32)second_report_flags & 1) != 0) {
                                if (value_25 != 0) {
                                    format_text(text_buffer, coach_news_text_text_120, arguments, arguments_2);
                                } else if ((s8)(first_report_flags & 64) != 0) {
                                    format_text(text_buffer, coach_news_text_text_121, arguments, arguments_2);
                                } else {
                                    format_text(text_buffer, coach_news_text_text_122, arguments, arguments_2);
                                }
                            } else if ((s8)((s32)second_report_flags & 12) == 0 || (s8)((s32)second_report_flags & 16) == 0) {
                                format_text(text_buffer, coach_news_text_text_123, arguments, arguments_2);
                            } else {
                                format_text(text_buffer, coach_news_text_text_152, arguments, arguments_2);
                            }
                        }
                    } else if ((s8)(second_group_detail_bits & 16) != 0) {
                        if ((s8)((s32)second_report_flags & 1) != 0) {
                            if (value_25 != 0) {
                                format_text(text_buffer, coach_news_text_text_124, ((Club *)(club_offset + (s32)clubs))->name_gender, ((Club *)(club_offset + (s32)clubs))->name_gender, arguments, arguments_2, &clubs->name[club_offset]);
                                goto go_on_4;
                            }
                            clubs_2 = clubs;
                            arguments_4 = ((Club *)(club_offset + (s32)clubs_2))->name_gender;
                            if ((s8)(first_report_flags & 64) != 0) {
                                format_text(text_buffer, coach_news_text_text_125, arguments_4, arguments_4, arguments, arguments_2, &clubs_2->name[club_offset]);
                                goto go_on_4;
                            }
                            format_text(text_buffer, coach_news_text_text_126, arguments_4, arguments_4, arguments, arguments_2, &clubs_2->name[club_offset]);
                            goto go_on_4;
                        }
                        if ((s8)((s32)second_report_flags & 12) != 0 && (s8)((s32)second_report_flags & 16) != 0) {
                            if ((s8)(first_report_flags & 2) != 0) {
                                format_text(text_buffer, coach_news_text_text_127, arguments, arguments_2);
                                goto go_on_4;
                            }
                        }
                        if ((s8)(first_report_flags & 1) != 0) {
                            if (value_25 != 0) {
                                format_text(text_buffer, coach_news_text_text_128, arguments, arguments_2);
                                goto go_on_4;
                            }
                            if ((s8)(first_report_flags & 64) != 0) {
                                format_text(text_buffer, coach_news_text_text_129, arguments, arguments_2);
                                goto go_on_4;
                            }
                            format_text(text_buffer, coach_news_text_text_130, arguments, arguments_2);
                            goto go_on_4;
                        }
                        if ((s8)(first_report_flags & 2) != 0) {
                            if (value_25 != 0) {
                                format_text(text_buffer, coach_news_text_text_131, arguments, arguments_2);
                                goto go_on_4;
                            }
                            if ((s8)(first_report_flags & 64) != 0) {
                                if (person_index_2 % 3 + person_index_2 != 0) {
                                    format_text(text_buffer, coach_news_text_text_132, arguments, arguments_2);
                                } else {
                                    format_text(text_buffer, coach_news_text_text_133, arguments, arguments_2);
                                }
                            } else if ((first_report_flags & 256) != 0) {
                                format_text(text_buffer, coach_news_text_text_134, arguments, arguments_2);
                            } else {
                                format_text(text_buffer, coach_news_text_text_135, arguments, arguments_2);
                            }
                        } else if ((s8)(first_report_flags & 12) != 0) {
                            format_text(text_buffer, coach_news_text_text_136, arguments, arguments_2);
                        } else {
                            format_text(text_buffer, coach_news_text_text_151, arguments, arguments_2);
                        }
                    } else {
                        if ((s8)(first_report_flags & 16) != 0) {
                            format_text(text_buffer, coach_news_text_text_137, arguments_2, arguments);
                            goto go_on_4;
                        }
                        if ((s8)(first_report_flags & 1) != 0) {
                            if (value_25 != 0) {
                                format_text(text_buffer, coach_news_text_text_138, arguments, arguments_2);
                                goto go_on_4;
                            }
                            if ((s8)(first_report_flags & 64) != 0) {
                                format_text(text_buffer, coach_news_text_text_139, arguments, arguments_2);
                                goto go_on_4;
                            }
                            format_text(text_buffer, coach_news_text_text_140, arguments, arguments_2);
                            goto go_on_4;
                        }
                        if ((s8)(first_report_flags & 2) != 0) {
                            if (value_25 != 0) {
                                format_text(text_buffer, coach_news_text_text_141, arguments, arguments_2);
                                goto go_on_4;
                            }
                            if ((s8)(first_report_flags & 64) != 0) {
                                if (person_index_2 % 3 + person_index_2 != 0) {
                                    format_text(text_buffer, coach_news_text_text_142, arguments, arguments_2);
                                } else {
                                    format_text(text_buffer, coach_news_text_text_143, arguments, arguments_2);
                                }
                            } else if ((first_report_flags & 256) != 0) {
                                format_text(text_buffer, coach_news_text_text_144, 100, arguments, arguments_2);
                            } else {
                                format_text(text_buffer, coach_news_text_text_145, arguments, arguments_2);
                            }
                        } else {
                            if ((s8)(first_report_flags & 12) != 0) {
                                format_text(text_buffer, coach_news_text_text_146, arguments, arguments_2);
                                goto go_on_4;
                            }
                            if ((s8)((s32)second_report_flags & 1) != 0) {
                                if (value_25 != 0) {
                                    format_text(text_buffer, coach_news_text_text_147, arguments, arguments_2);
                                } else if ((s8)(first_report_flags & 64) != 0) {
                                    format_text(text_buffer, coach_news_text_text_148, arguments, arguments_2);
                                } else {
                                    format_text(text_buffer, coach_news_text_text_149, arguments, arguments_2);
                                }
                            } else {
                                four_and_eight_bits = (s32)second_report_flags & 12;
                                if (four_and_eight_bits != 0 && (s8)((s32)second_report_flags & 16) != 0) {
                                    format_text(text_buffer, coach_news_text_text_152, arguments, arguments_2);
                                } else if (four_and_eight_bits != 0) {
                                    format_text(text_buffer, coach_news_text_text_150, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                } else {
                                    format_text(text_buffer, coach_news_text_text_151, arguments, arguments_2);
                                }
                            }
                        }
                    }
                }
            } else if ((s8)(verdict_group_bits & 4) != 0) {
                third_group_detail_bits = *(s8 *)&text[24];
                if ((s8)(third_group_detail_bits & 1) != 0) {
                    if ((s8)(first_report_flags & 16) != 0) {
                        format_text(text_buffer, coach_news_text_text_153, arguments, arguments_2);
                    } else {
                        if ((s8)(first_report_flags & 2) != 0 && (s8)((s32)second_report_flags & 12) != 0) {
                            if ((s8)((s32)second_report_flags & 4) != 0) {
                                format_text(text_buffer, coach_news_text_text_154, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                goto go_on_4;
                            }
                            format_text(text_buffer, coach_news_text_text_155, arguments, arguments_2);
                            goto go_on_4;
                        }
                        if ((s8)(first_report_flags & 12) != 0) {
                            format_text(text_buffer, coach_news_text_text_156, arguments_3, arguments_3, arguments, out_text, arguments_2);
                            goto go_on_4;
                        }
                        if ((s8)((s32)second_report_flags & 1) != 0) {
                            if ((s8)(first_report_flags & 64) != 0) {
                                format_text(text_buffer, coach_news_text_text_157, arguments, arguments_2);
                            } else {
                                format_text(text_buffer, coach_news_text_text_109, 100, arguments, arguments_2);
                            }
                        } else {
                            if ((s8)((s32)second_report_flags & 20) != 0) {
                                format_text(text_buffer, coach_news_text_text_150, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                goto go_on_4;
                            }
                            if ((s8)((s32)second_report_flags & 8) != 0) {
                                format_text(text_buffer, coach_news_text_text_158, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                goto go_on_4;
                            }
                            if ((first_report_flags & 256) != 0) {
                                format_text(text_buffer, coach_news_text_text_159, arguments, arguments_2);
                                goto go_on_4;
                            }
                            if ((s8)(first_report_flags & 1) != 0) {
                                if ((s8)(first_report_flags & 64) != 0) {
                                    format_text(text_buffer, coach_news_text_text_160, arguments, arguments_2);
                                } else {
                                    format_text(text_buffer, coach_news_text_text_161, arguments, arguments_2);
                                }
                            } else {
                                format_text(text_buffer, coach_news_text_text_104, arguments_3, arguments_3, arguments, out_text, arguments_2);
                            }
                        }
                    }
                } else if ((s8)(third_group_detail_bits & 2) != 0) {
                    if ((s8)(first_report_flags & 16) != 0) {
                        format_text(text_buffer, coach_news_text_text_162, arguments, arguments_2);
                    } else if ((s8)(first_report_flags & 2) != 0 && ((s32)second_report_flags & 268) != 0) {
                        if ((first_report_flags & 256) != 0) {
                            format_text(text_buffer, coach_news_text_text_163, arguments_3, arguments_3, arguments, arguments_2, out_text);
                        } else if ((second_report_flags & 0x10000000004i64) != 0) {
                            format_text(text_buffer, coach_news_text_text_164, arguments_3, arguments_3, arguments, arguments_2, out_text);
                        } else {
                            format_text(text_buffer, coach_news_text_text_165, arguments_3, arguments_3, arguments, arguments_2, out_text);
                        }
                    } else if ((s8)(first_report_flags & 12) != 0) {
                        format_text(text_buffer, coach_news_text_text_166, 100, arguments_3, arguments_3, arguments, arguments_2, out_text);
                    } else if ((s8)((s32)second_report_flags & 1) != 0) {
                        if ((s8)(first_report_flags & 64) != 0) {
                            format_text(text_buffer, coach_news_text_text_167, arguments_3, arguments_3, arguments, out_text, arguments_2);
                        } else if ((first_report_flags & 256) != 0) {
                            format_text(text_buffer, coach_news_text_text_168, arguments_3, arguments_3, arguments, out_text, arguments_2);
                        } else {
                            format_text(text_buffer, coach_news_text_text_169, arguments_3, arguments_3, arguments, out_text, arguments_2);
                        }
                    } else if (((s32)second_report_flags & 256) != 0) {
                        format_text(text_buffer, coach_news_text_text_170, arguments_3, arguments_3, arguments, out_text, arguments_2);
                    } else if ((s8)((s32)second_report_flags & 20) != 0) {
                        format_text(text_buffer, coach_news_text_text_171, arguments_3, arguments_3, arguments, out_text, arguments_2);
                    } else if ((s8)((s32)second_report_flags & 8) != 0) {
                        format_text(text_buffer, coach_news_text_text_172, arguments_3, arguments_3, arguments, out_text, arguments_2);
                    } else if ((s8)(first_report_flags & 1) != 0) {
                        if ((s8)(first_report_flags & 64) != 0) {
                            format_text(text_buffer, coach_news_text_text_173, arguments, arguments_2);
                        } else {
                            format_text(text_buffer, coach_news_text_text_174, arguments, arguments_2);
                        }
                    } else if ((first_report_flags & 256) != 0) {
                        format_text(text_buffer, coach_news_text_text_175, arguments, arguments_2);
                    } else if ((s8)((s32)second_report_flags & 128) != 0) {
                        format_text(text_buffer, coach_news_text_text_176, arguments, arguments_2);
                    } else {
                        format_text(text_buffer, coach_news_text_text_177, arguments, arguments_2);
                    }
                } else if ((s8)(third_group_detail_bits & 4) != 0) {
                    if ((s8)(first_report_flags & 16) != 0) {
                        format_text(text_buffer, coach_news_text_text_178, arguments, arguments_2);
                    } else if ((s8)(first_report_flags & 1) != 0) {
                        if ((s8)(first_report_flags & 64) != 0) {
                            format_text(text_buffer, coach_news_text_text_179, arguments, arguments_2);
                        } else if ((s8)(first_report_flags & 128) != 0) {
                            format_text(text_buffer, coach_news_text_text_180, arguments, arguments_2, player_name);
                        } else {
                            format_text(text_buffer, coach_news_text_text_181, arguments, arguments_2);
                        }
                    } else if ((s8)(first_report_flags & 2) != 0 && (s8)((s32)second_report_flags & 12) != 0) {
                        if ((s8)(first_report_flags & 32) != 0) {
                            if ((s8)(first_report_flags & 64) != 0) {
                                format_text(text_buffer, coach_news_text_text_182, arguments, arguments_2);
                            } else {
                                format_text(text_buffer, coach_news_text_text_183, arguments, arguments_2);
                            }
                        } else {
                            format_text(text_buffer, coach_news_text_text_184, arguments, arguments_2);
                        }
                    } else if ((s8)(first_report_flags & 12) != 0) {
                        format_text(text_buffer, coach_news_text_text_185, arguments, arguments_2);
                    } else {
                        format_text(text_buffer, coach_news_text_text_186, arguments, arguments_2);
                    }
                } else if ((s8)(third_group_detail_bits & 24) != 0) {
                    if ((s8)(first_report_flags & 16) != 0 && (s8)(third_group_detail_bits & 16) == 0) {
                        format_text(text_buffer, coach_news_text_text_187, arguments, arguments_2);
                    } else if ((s8)(first_report_flags & 1) != 0) {
                        if ((s8)(first_report_flags & 64) != 0) {
                            format_text(text_buffer, coach_news_text_text_188, arguments, arguments_2);
                        } else {
                            format_text(text_buffer, coach_news_text_text_189, arguments, arguments_2);
                        }
                    } else if ((s8)(first_report_flags & 2) != 0 && (s8)((s32)second_report_flags & 12) != 0) {
                        format_text(text_buffer, coach_news_text_text_190, arguments_3, arguments_3, arguments, out_text, arguments_2);
                    } else if ((s8)(first_report_flags & 8) != 0) {
                        format_text(text_buffer, coach_news_text_text_191, arguments_3, arguments_3, arguments, arguments_2, out_text);
                    } else {
                        first_flags_four_bit = first_report_flags & 4;
                        if (first_flags_four_bit != 0 && (s8)((s32)second_report_flags & 128) != 0) {
                            format_text(text_buffer, coach_news_text_text_192, arguments_3, arguments_3, 100, arguments, out_text, arguments_2);
                        } else if (first_flags_four_bit != 0) {
                            format_text(text_buffer, coach_news_text_text_193, arguments_3, arguments_3, arguments, out_text, arguments_2);
                        } else if ((s8)((s32)second_report_flags & 1) != 0) {
                            if ((s8)(first_report_flags & 64) != 0) {
                                format_text(text_buffer, coach_news_text_text_194, arguments, arguments_2);
                            } else {
                                format_text(text_buffer, coach_news_text_text_195, arguments, arguments_2);
                            }
                        } else if ((s8)((s32)second_report_flags & 8) != 0) {
                            format_text(text_buffer, coach_news_text_text_196, arguments_3, arguments_3, arguments, out_text, arguments_2);
                        } else if ((s8)((s32)second_report_flags & 128) != 0) {
                            format_text(text_buffer, coach_news_text_text_176, arguments, arguments_2);
                        } else {
                            format_text(text_buffer, coach_news_text_text_177, arguments, arguments_2);
                        }
                    }
                }
            } else {
                format_text(text_buffer, coach_news_text_text_197, arguments, arguments_2);
            }
        }
        go_on_4:;
        if ((s8)has_personality_text != 0 && out_text_2[0] != 0) {
            if ((s8)((s32)second_report_flags & 32) == 0 && (s8)(first_report_flags & 16) == 0 && ((s8)((s32)second_report_flags & 12) != 0 || (s8)(first_report_flags & 12) != 0)) {
                {
                    print_to_text(out, two_string_format, text_buffer, out_text_2);
                }
            } else {
                {
                    print_to_text(out, string_format, text_buffer);
                }
            }
        } else {
            {
                print_to_text(out, string_format, text_buffer);
            }
        }
        {
            text_out->set_text(out);
        }
        if (matches_person_identity((Person *)(person_offset_3 + (s32)persons), first_index_2, second_index_2, common_index_2, 0) != 0) {
            text_out->add_replacement((char *)arguments_2, 2007, person_offset_3 + (s32)persons);
            text_out->add_replacement(player_name, 2007, person_offset_3 + (s32)persons);
        }
        person_offset_2 = *(s32 *)&text[20] * 110;
        if (matches_person_identity((Person *)(person_offset_2 + (s32)persons), first_index, second_index, common_index, 0) != 0) {
            text_out->add_replacement(arguments, 2007, person_offset_2 + (s32)persons);
            text_out->add_replacement(scout_name, 2007, person_offset_2 + (s32)persons);
        }
        return text_out->add_replacement(&clubs->name[club_offset], 2005, club_offset + (s32)clubs);
    }
    *(s32 *)&text[20] = news->get_value(0);
    *(s32 *)&text[8] = news->get_value(1);
    *(s32 *)&text[12] = news->get_value(2);
    *(s32 *)&text[16] = news->get_value(3);
    person_index = news->get_value(4);
    first_index_3 = (Club *)news->get_value(5);
    second_index_3 = (Club *)news->get_value(6);
    common_index_3 = (char *)news->get_value(7);
    format_name_by_indexes((Club *)*(s32 *)&text[8], (Club *)*(s32 *)&text[12], (char *)*(s32 *)&text[16], arguments, 400, 5, *(s32 *)&text[20]);
    format_name_by_indexes(first_index_3, second_index_3, common_index_3, (char *)arguments_2, 400, 5, person_index);
    format_text(text_buffer, coach_news_text_text_198, arguments, arguments_2);
    text_out->set_text(text_buffer);
    person_offset = person_index * 110;
    if (matches_person_identity((Person *)(person_offset + (s32)persons), first_index_3, second_index_3, common_index_3, 0) != 0) {
        text_out->add_replacement((char *)arguments_2, 2007, person_offset + (s32)persons);
    }
    coach_person_offset = *(s32 *)&text[20] * 110;
    result = (char *)matches_person_identity((Person *)(coach_person_offset + (s32)persons), (Club *)*(s32 *)&text[8], (Club *)*(s32 *)&text[12], (char *)*(s32 *)&text[16], 0);
    if (result != 0) {
        return text_out->add_replacement(arguments, 2007, coach_person_offset + (s32)persons);
    }
    return result;
}

// fn_0048af30 exact
u8 Coach::get_player_age_stage(u8 *self)
{
    Coach *unused_this = this;
    u8 *record;
    s8 code;
    if (self != 0) {
        record = *(u8 **)(self + 97);
        if (record != 0) {
            s8 age = (s8)self[0x18];
            if (record[0x0f] == 0x14) {
                code = 0x21;
            } else {
                if (record[0x11] == 0x14 || record[0x12] == 0x14) {
                    code = 0x1f;
                } else {
                    if (record[0x13] == 0x14 || record[0x14] == 0x14) {
                        code = 0x1d;
                    } else {
                        code = 0x1c;
                    }
                }
            }
            double scaled = (double)(s32)code * 1.15;
            if ((double)(s32)age <= scaled) {
                if (age <= 0x22) {
                    if (age < 0x12) {
                        return 1;
                    }
                    if (age < 0x18) {
                        return 2;
                    }
                    if (self[0x22] == 0 && ((Player *)record)->current_reputation <= 0x1770) {
                        return 8;
                    }
                    return 0x10;
                }
                return 4;
            }
            return 4;
        }
        return 0;
    }
    return 0;
}

// fn_0048aff0 plays
struct T {
    s32 get_club_spending_reputation(s32);  // fn_0083bf40
};
struct Held1bt28 { u8 gap[0x1b]; Date date; u8 rest[0x5]; Held1bt28() {} ~Held1bt28() {} };
struct Bits0_6 {
    u8 field : 6;
};
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
#pragma optimize("p", on)
void before() {}

void Coach::assess_player_for_report(Person *coach, Person *player, s32 strengths, s32 weaknesses)
{
    s32 club_spending_reputation;
    s16 small_squad_weaknesses;
    s16 small_squad_strengths;
    Club *club;
    s32 unused;
    s8 determination;
    double recent_form_rating;
    Club *player_contract;
    float recent_games_weight;
    s16 updated_weaknesses;
    s16 form_weaknesses;
    s16 good_form_weaknesses;
    s16 form_strengths;
    double fallback_average_rating;
    double *stats_totals;
    s16 updated_strengths;
    s16 good_form_strengths;
    double average_rating;
    s16 contract_weaknesses;
    s16 contract_strengths;
    s16 status_weaknesses;
    s16 status_new_strengths;
    s16 status_strengths;
    s16 status_three_strengths;
    s8 squad_status;
    s8 age;
    s32 days_at_club;
    double target_rating_real;
    s32 target_rating;
    double ambition_weight;
    s32 boosted_reputation;
    s32 reputation;
    double final_potential_real;
    s32 potential_score;
    double role_potential_real;
    double reduced_potential;
    s32 potential_noise;
    s32 first_potential_roll;
    s8 pace_total;
    Player *player_attributes;
    s8 physical_total;
    double raised_potential;
    double high_rating_bar;
    double final_score_real;
    s32 ability_score;
    double top_role_score;
    s32 ability_noise;
    s32 first_ability_roll;
    double role_score_real;
    double reputation_score_real;
    double judged_score_real;
    double elite_score_real;
    NonPlayer *coach_abilities;
    s16 current_ability;
    Player *player_data;
    NonPlayer *elite_coach_abilities;
    double top_role_rating;
    double required_rating;
    s8 pace_total_copy;
    u32 contract_role_index;
    Club *current_club;
    s32 unused_2;
    s32 error_margin;
    Held1bt28 unused_3;
    *(s16 *)strengths = 0;
    *(s16 *)weaknesses = 0;
    error_margin = get_report_error_margin(coach, player);
    days_at_club = ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&player->joined_club, (Person *)player->joined_club.leap);
    if (days_at_club < error_margin) {
        *(s8 *)strengths = *(s8 *)strengths | 16;
        *(s8 *)weaknesses = *(s8 *)weaknesses | 32;
    }
    club = coach->club;
    if (club == 0) {
        REPORT_ERROR(coach_source, 2237);
    } else {
        current_club = club_of(player);
        player_data = player->player;
        player_contract = (Club *)contract_manager_2->find_contract_with_club(player, current_club);
        if (player_contract != 0) {
            age = *(s8 *)&player->age;
            player_attributes = player->player;
            physical_total = player_attributes->work_rate + player_attributes->teamwork + player_attributes->strength + player_attributes->stamina + player_attributes->jumping;
            pace_total = player_attributes->pace + player_attributes->acceleration;
            reputation = calculate_scouting_value(club, 0, 0);
            if (reputation < 1750) {
                reputation = 1750;
            }
            club_spending_reputation = ((T *)all_transfers->player_search)->get_club_spending_reputation((s32)club);
            boosted_reputation = calculate_scouting_value(club, 0, (u32)&club_spending_reputation);
            ambition_weight = (double)coach->ambition * 0.025 + 0.25;
            target_rating = (s32)((1.0 - ambition_weight) * (double)reputation + (double)boosted_reputation * ambition_weight);
            first_ability_roll = random_below(500);
            ability_noise = first_ability_roll - random_below(500);
            ability_score = ability_noise + rate_player_for_position(player, player_data, 0, 0, 0x1e82, 0, 0, coach, -1, 0, 0, 0, 0, 0, 0);
            if (age < 24) {
                first_potential_roll = random_below(500);
                potential_noise = first_potential_roll - random_below(500);
                potential_score = potential_noise + rate_player_for_position(player, player_data, 0, 0, 0x1f02, 0, 0, coach, -1, 0, 0, 0, 0, 0, 0);
                if (ability_score < 3250) {
                    reduced_potential = (double)potential_score * 0.9;
                    potential_score = (s32)reduced_potential;
                } else if (ability_score < 0x1388 && *(s8 *)&player->age > 19) {
                    reduced_potential = (double)potential_score * 0.95;
                    potential_score = (s32)reduced_potential;
                }
                pace_total_copy = pace_total;
                if (pace_total < 24) {
                    potential_score = (s32)(((double)pace_total * 0.020833333333333332 + 0.5) * (double)potential_score);
                    pace_total_copy = pace_total;
                }
                if (physical_total < 50) {
                    potential_score = (s32)(((double)physical_total * 0.01 + 0.5) * (double)potential_score);
                    pace_total_copy = pace_total;
                }
                if (physical_total > 75 && pace_total_copy > 30) {
                    raised_potential = (double)potential_score * 1.2;
                    potential_score = (s32)raised_potential;
                } else if (physical_total > 65 && pace_total_copy > 24) {
                    raised_potential = (double)potential_score * 1.1;
                    potential_score = (s32)raised_potential;
                } else if (physical_total > 50 && pace_total_copy > 24) {
                    raised_potential = (double)potential_score * 1.05;
                    potential_score = (s32)raised_potential;
                }
            } else {
                potential_score = 0;
            }
            contract_role_index = (s8)((Bits4_4 *)&player_contract->short_name[23])->field - 1;
            switch ((s32)contract_role_index) {
            case 0:
                role_score_real = (double)ability_score;
                required_rating = (double)target_rating * 1.2;
                break;
            case 1:
            case 2:
                role_score_real = (double)ability_score;
                required_rating = (double)target_rating;
                break;
            case 3:
                role_score_real = (double)ability_score;
                required_rating = (double)target_rating;
                if (required_rating * 0.8 > role_score_real) {
                    ability_score = (s32)(role_score_real * 1.1);
                }
                goto go_on_3;
            case 4:
                top_role_score = (double)ability_score;
                top_role_rating = (double)target_rating;
                if (top_role_rating * 0.8 > top_role_score) {
                    ability_score = (s32)(top_role_score * 1.1);
                }
                role_potential_real = (double)potential_score;
                if (top_role_rating > role_potential_real) {
                    potential_score = (s32)(role_potential_real * 1.1);
                }
                goto go_on_5;
            default:
                goto go_on_5;
            }
            if (!(role_score_real >= required_rating)) {
                ability_score = (s32)(role_score_real * 1.1);
            }
            go_on_3:;
            role_potential_real = (double)potential_score;
            if (!(required_rating <= role_potential_real)) {
                potential_score = (s32)(role_potential_real * 1.1);
            }
            go_on_5:;
            if (player_data != 0) {
                if (player_data->current_reputation > 0x186a) {
                    reputation_score_real = (double)ability_score;
                    if (reputation_score_real < (double)target_rating * 1.2) {
                        ability_score = (s32)(reputation_score_real * 1.05);
                    }
                }
                if (coach != 0) {
                    current_ability = player_data->current_ability;
                    if (current_ability > 145) {
                        elite_coach_abilities = coach->non_player;
                        if (elite_coach_abilities != 0 && elite_coach_abilities->current_ability > (s16)(player->id % 40 + 80)) {
                            elite_score_real = (double)ability_score;
                            if (elite_score_real < (double)target_rating * 0.9) {
                                ability_score = (s32)(elite_score_real * 1.15);
                                goto go_on_6;
                            }
                        }
                    }
                    if (current_ability > 125) {
                        coach_abilities = coach->non_player;
                        if (coach_abilities != 0 && coach_abilities->current_ability > (s16)(player->id % 40 + 80)) {
                            judged_score_real = (double)ability_score;
                            if (judged_score_real < (double)target_rating * 0.8) {
                                ability_score = (s32)(judged_score_real * 1.1);
                            }
                        }
                    }
                }
            }
            go_on_6:;
            final_score_real = (double)ability_score;
            target_rating_real = (double)target_rating;
            high_rating_bar = target_rating_real * 1.2;
            if (final_score_real > high_rating_bar) {
                *(s8 *)strengths = *(s8 *)strengths | 8;
            } else if (final_score_real > target_rating_real) {
                *(s8 *)strengths = *(s8 *)strengths | 4;
            } else if (final_score_real > target_rating_real * 0.9) {
                *(s8 *)(strengths + 1) = *(s8 *)(strengths + 1) | 2;
            } else if (final_score_real > target_rating_real * 0.8) {
                *(s8 *)strengths = *(s8 *)strengths | 2;
            } else {
                *(s8 *)strengths = *(s8 *)strengths | 1;
            }
            if (age > 24) {
                *(s16 *)weaknesses = 16;
            } else {
                final_potential_real = (double)potential_score;
                if (final_potential_real > high_rating_bar) {
                    *(s8 *)weaknesses = *(s8 *)weaknesses | 8;
                } else if (final_potential_real > target_rating_real) {
                    *(s8 *)weaknesses = *(s8 *)weaknesses | 4;
                } else if (final_potential_real > target_rating_real * 0.9) {
                    *(s8 *)(weaknesses + 1) = *(s8 *)(weaknesses + 1) | 1;
                } else if (final_potential_real > target_rating_real * 0.8) {
                    if (days_at_club < 710 && age < 20) {
                        *(s8 *)(weaknesses + 1) = *(s8 *)(weaknesses + 1) | 1;
                    } else {
                        *(s8 *)weaknesses = *(s8 *)weaknesses | 2;
                    }
                } else if (days_at_club >= 1050 || age >= 20) {
                    if (days_at_club < 710 && age < 23) {
                        *(s8 *)weaknesses = *(s8 *)weaknesses | 2;
                    } else {
                        *(s8 *)weaknesses = *(s8 *)weaknesses | 1;
                    }
                } else {
                    *(s8 *)weaknesses = *(s8 *)weaknesses | 2;
                }
            }
            squad_status = (u8)player_contract->short_name[23] >> 4;
            if (squad_status > 0) {
                if (squad_status > 2) {
                    if (squad_status == 3 && (coach->pressure < 10 || coach->determination < 10)) {
                        status_three_strengths = *(s16 *)strengths;
                        if ((s8)(status_three_strengths & 1) != 0) {
                            *(s16 *)strengths = status_three_strengths ^ 1 | 2;
                        }
                        status_weaknesses = *(s16 *)weaknesses;
                        if ((s8)(status_weaknesses & 1) != 0) {
                            *(s16 *)weaknesses = status_weaknesses ^ 1 | 2;
                        }
                    }
                } else {
                    status_strengths = *(s16 *)strengths;
                    if ((s8)(status_strengths & 1) != 0) {
                        status_new_strengths = status_strengths ^ 1 | 2;
                        *(s16 *)strengths = status_new_strengths;
                        if (coach->determination > 10 && coach->pressure > 10) {
                            *(s16 *)strengths = status_new_strengths | 256;
                        }
                    }
                    status_weaknesses = *(s16 *)weaknesses;
                    if ((s8)(status_weaknesses & 1) != 0) {
                        *(s16 *)weaknesses = status_weaknesses ^ 1 | 2;
                    }
                }
            }
            if (player_contract->short_name[7] > 1) {
                contract_strengths = *(s16 *)strengths;
                if ((s8)(contract_strengths & 1) != 0) {
                    *(s16 *)strengths = contract_strengths ^ 1 | 2;
                }
                contract_weaknesses = *(s16 *)weaknesses;
                if ((s8)(contract_weaknesses & 1) != 0) {
                    *(s16 *)weaknesses = contract_weaknesses ^ 1 | 2;
                }
            }
            recent_games_weight = player_stats->get_weighted_stat(player->player, 6, 1, 6.5);
            recent_form_rating = player_stats->get_weighted_stat(player->player, 6, 17, 6.5);
            if (recent_games_weight > 2.0) {
                stats_totals = (double *)player_stats;
                if (stats_totals[3] != 0.0) {
                    average_rating = stats_totals[2] / stats_totals[3];
                } else {
                    average_rating = 6.8;
                }
                if (recent_form_rating > average_rating + 0.5) {
                    good_form_strengths = *(s16 *)strengths;
                    if ((s8)(good_form_strengths & 1) != 0) {
                        updated_strengths = good_form_strengths ^ 1 | 512;
                        *(s16 *)strengths = updated_strengths;
                    } else if ((s8)(good_form_strengths & 2) != 0) {
                        updated_strengths = good_form_strengths ^ 2 | 4;
                        *(s16 *)strengths = updated_strengths;
                    }
                    good_form_weaknesses = *(s16 *)weaknesses;
                    if ((s8)(good_form_weaknesses & 1) != 0) {
                        updated_weaknesses = good_form_weaknesses ^ 1 | 256;
                        *(s16 *)weaknesses = updated_weaknesses;
                    } else if ((s8)(good_form_weaknesses & 2) != 0) {
                        updated_weaknesses = good_form_weaknesses ^ 2 | 4;
                        *(s16 *)weaknesses = updated_weaknesses;
                    }
                } else {
                    if (stats_totals[3] != 0.0) {
                        fallback_average_rating = stats_totals[2] / stats_totals[3];
                    } else {
                        fallback_average_rating = 6.8;
                    }
                    if (recent_form_rating > fallback_average_rating + 0.25) {
                        form_strengths = *(s16 *)strengths;
                        if ((s8)(form_strengths & 1) != 0) {
                            *(s16 *)strengths = form_strengths ^ 1 | 2;
                        }
                        form_weaknesses = *(s16 *)weaknesses;
                        if ((s8)(form_weaknesses & 1) != 0) {
                            updated_weaknesses = form_weaknesses ^ 1 | 2;
                            *(s16 *)weaknesses = updated_weaknesses;
                        }
                    }
                }
            }
            if (recent_games_weight > 5.0 && player_contract->short_name[6] < 3 || player_contract->short_name[7] > 2) {
                if (recent_form_rating > 7.0) {
                    if ((s8)(*(s16 *)strengths & 1) != 0) {
                        *(s16 *)strengths = *(s16 *)strengths ^ 1 | 32;
                    } else if ((s8)(*(s16 *)strengths & 2) != 0) {
                        *(s16 *)strengths = *(s16 *)strengths ^ 2 | 32;
                    }
                } else if ((s8)(*(s16 *)strengths & 1) != 0) {
                    determination = coach->determination;
                    if (determination > 10 && coach->pressure > 15) {
                        *(s16 *)strengths = *(s16 *)strengths ^ 1 | 258;
                    } else if (determination < 10 && coach->pressure < 6) {
                        *(s16 *)strengths = *(s16 *)strengths ^ 1 | 32;
                    } else {
                        *(s16 *)strengths = *(s16 *)strengths ^ 1 | 2;
                    }
                }
            }
            if (has_first_contract_flag(player, 0) != 0) {
                *(s8 *)strengths = *(s8 *)strengths | 64;
            }
            if (player->club_job != 11) {
                *(s8 *)strengths = *(s8 *)strengths | 128;
            }
            if (contract_manager_2->find_second_contract(player) != 0 || club_is_5(player) != 0) {
                *(s8 *)weaknesses = *(s8 *)weaknesses | 64;
            }
            if (player->player->free_role + player->player->central + player->player->left_side + player->player->right_side + player->player->attacker + player->player->attacking_midfielder + player->player->midfielder + player->player->defensive_midfielder + player->player->defender + player->player->sweeper + player->player->goalkeeper > 95) {
                *(s8 *)weaknesses = *(s8 *)weaknesses | 128;
            }
            if (count_club_squad(club, 0, 0) < 15) {
                small_squad_strengths = *(s16 *)strengths;
                if ((s8)(small_squad_strengths & 1) != 0) {
                    *(s16 *)strengths = small_squad_strengths ^ 1 | 2;
                }
                small_squad_weaknesses = *(s16 *)weaknesses;
                if ((s8)(small_squad_weaknesses & 1) != 0) {
                    *(s16 *)weaknesses = small_squad_weaknesses ^ 1 | 2;
                }
            }
        }
    }
}

// fn_0048ba10 exact
struct Bits0_6 {
    u8 field : 6;
};

u32 Coach::get_report_error_margin(Person *coach, Person *player)
{
    char unused[256];
    char unused_2[256];
    s32 base_margin;
    NonPlayer *coach_data;
    Player *player_data;
    if (coach != 0) {
        coach_data = coach->non_player;
        if (coach_data != 0) {
            if (player != 0) {
                player_data = player->player;
                if (player_data != 0) {
                    s16 ability = player_data->current_ability;
                    if (ability > 160) {
                        return 0;
                    }
                    if (player_data->potential_ability > 160 && ability > 100) {
                        return 0;
                    }
                    s16 coach_ability = coach_data->current_ability;
                    if (coach_ability > 140) {
                        base_margin = 5;
                    } else {
                        base_margin = coach_ability > 80 ? 10 : 15;
                    }
                    if (contract_manager_2->find_second_contract(player) != 0) {
                        if (club_of(player) != 0) {
                            return base_margin;
                        }
                    }
                    s32 seed = coach->id + player->id;
                    if (club_is_5(player) != 0) {
                        return seed % 10;
                    }
                    return seed % 35 + base_margin + 30;
                }
            }
            REPORT_ERROR(coach_source, 2753);
            return 180;
        }
    }
    REPORT_ERROR(coach_source, 2748);
    return 180;
}

// fn_0048bc00 plays
#pragma pack(1)

void open_coach_report_screen(Person *coach, Person *player)
{
    struct Frame {
        u8 unused[4];
        s32 out_info;
        s32 values[6];
    } frame;
    Club *club;
    Club *linked_club;
    Person **person;
    Person *coach_slot;
    Person **coach_slots;
    Person *assistant;
    s32 selected_mask = 0;
    if (coach != 0 && player != 0) {
        club = player->club;
        if (club != 0 && screens.open_page((u32)draw_coach_report_page, (char *)(u32)click_coach_report_page, 1, (char *)(u32)do_nothing_at_all, 0) != 0) {
            assistant = club->assistant_manager;
            s32 assistant_count = 0;
            if (assistant != 0) {
                assistant_count = 0;
                if (assistant->non_player != 0) {
                    assistant_count = 0;
                    if (coach != assistant) {
                        frame.values[0] = (s32)assistant;
                        assistant_count = 1;
                    }
                }
            }
            s8 coach_count = assistant_count;
            coach_slots = club->coaches;
            for (s32 left = 5; left != 0; left--) {
                coach_slot = *coach_slots;
                if (coach_slot != 0 && coach_slot->non_player != 0 && coach != coach_slot) {
                    frame.values[coach_count++] = (s32)coach_slot;
                }
                coach_slots++;
            }
            if (coach_count != 0) {
                person = (Person **)frame.values;
                for (s32 index = 0; index < coach_count; index = index + 1, person = person + 1) {
                    if (player == *person) {
                        selected_mask = 1 << index;
                    }
                }
                screens.set_page_value(0, coach->id, 0);
                screens.set_page_value(1, selected_mask, 0);
                linked_club = get_linked_club(club, (Person *)&frame.out_info, 1);
                if (linked_club != 0 && frame.out_info == 0) {
                    club = linked_club;
                }
                screens.set_page_value(2, club->id, 0);
            }
        }
    }
}

// fn_0048bd20 exact
struct T {
    s32 create_area(s32, s32, s32, s32, u8, s32, u8, s32, s32, s16, s16);  // fn_0055fba0
    void add_button(s32, s32, s32, s32, s16, s32, s16, s16, s32, s32, s32);  // fn_008040a0
};
namespace here {
    s32 format_job_title(u8, s32, s32, s32);  // fn_0053ad00
}

void draw_coach_report_page()
{
    char out[1000];
    s32 rows_visible;
    s16 button_column_widths;
    u8 row_data[12];
    s32 colour;
    s32 club_colour;
    Person *person[6];
    Person *coach;
    Club *club;
    Club *club_2;
    Person *assistant_manager;
    Person *person_2;
    Person **coaches;
    s8 assistant_count = 0;
    *(s8 *)&row_data[4] = 2;
    *(s8 *)&row_data[5] = 20;
    *(s8 *)&row_data[6] = 2;
    *(s8 *)&row_data[7] = 10;
    *(s8 *)&row_data[8] = 2;
    *(s8 *)&row_data[9] = 4;
    *(s8 *)&row_data[10] = 3;
    *(s8 *)&button_column_widths = 3;
    *(s8 *)((u8 *)&button_column_widths + 1) = 1;
    *(s8 *)row_data = 2;
    *(s8 *)(row_data + 1) = 17;
    *(s8 *)(row_data + 2) = 10;
    Text text(0);
    s32 row = 0;
    s32 bit = (s32)&persons[screens.get_page_value(0)];
    s32 selected_mask = screens.get_page_value(1);
    s32 club_index = screens.get_page_value(2);
    assistant_manager = (Person *)((s32)clubs + club_index);
    club_2 = (Club *)(club_index * 580 + (s32)assistant_manager);
    assistant_manager = club_2->assistant_manager;
    club = club_2;
    if (assistant_manager != 0) {
        assistant_count = 0;
        if (assistant_manager->non_player != 0) {
            assistant_count = 0;
            if (bit != (s32)assistant_manager) {
                person[0] = assistant_manager;
                assistant_count = 1;
            }
        }
    }
    s8 coach_count = assistant_count;
    coaches = club->coaches;
    for (s32 left = 5; left != 0; left--) {
        person_2 = *coaches;
        if (person_2 != 0 && person_2->non_player != 0 && bit != (s32)person_2) {
            person[coach_count++] = person_2;
        }
        coaches++;
    }
    set_section_background(6, 0);
    get_club_colours(club, 1, (u32)&club_colour, (u32)&colour);
    format_person_name((Person *)bit, out, 500, 1);
    screens.draw_title_bar(colour, club_colour, out);
    format_text(text_buffer, coach_report_page_text_1);
    screens.draw_heading(text_buffer, 1);
    format_text(text_buffer, coach_report_page_text_2);
    screens.draw_button(675, 130, 780, 150, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 4, 0);
    s32 font_height = get_font_height(3);
    row = 0;
    *(s8 *)&rows_visible = 390 / font_height;
    if (coach_count == 1) {
        format_person_name(person[0], &out[500], 150, 1);
        format_person_name((Person *)bit, out, 150, 1);
        format_text(text_buffer, coach_report_page_text_3, &out[500], out);
        draw_formatted_cell(110, 140, 780, 545, 2, 0, *(s8 *)&rows_visible, 3, light_grey_colour, text_buffer, 0);
    } else {
        s32 columns = rows_visible;
        s32 result = ((T *)page_displays[current_page].display)->create_area(110, 155, 780, 545, 7, (u32)&row_data[4], columns, 0, 2, 0, -1);
        format_text(text_buffer, coach_report_page_text_4, out);
        ((CompText *)&text)->set_text(text_buffer);
        ((CompText *)&text)->add_replacement(out, 2007, bit);
        ((CompText *)&text)->draw_wrapped_text(result, 110, 780, (u32)&row, 3, light_grey_colour, 0, 0);
        row += 2;
        s32 table = ((T *)page_displays[current_page].display)->create_area(110, 155, 780, 545, 3, (u32)row_data, columns, 0, 1, 0, -1);
        bit = 1;
        for (s32 index = 0; index < coach_count; index++) {
            coach = (Person *)((s32 *)person)[index];
            format_person_name(coach, out, 150, 1);
            if (selected_mask & bit) {
                ((SearchEditSession *)&screens)->add_button(table, 1, row, 1, 0, 1, 3, yellow_colour, (char *)out, 1, bit);
                ((T *)&screens)->add_button(table, 2, row, 1, 0, 1, 3, yellow_colour, here::format_job_title(coach->club_job, 0, 1, 0), 1, bit);
            } else {
                ((SearchEditSession *)&screens)->add_button(table, 1, row, 1, 0, 1, 3, grey_colour, (char *)out, 1, bit);
                ((T *)&screens)->add_button(table, 2, row, 1, 0, 1, 3, grey_colour, here::format_job_title(coach->club_job, 0, 1, 0), 1, bit);
            }
            row++;
            bit <<= 1;
        }
    }
    draw_menubar(4, 0);
    s32 table_2 = ((T *)page_displays[current_page].display)->create_area(100, 555, 790, 590, 2, (u32)&button_column_widths, 1, 0, 1, colour, -1);
    format_text(text_buffer, cancel_label);
    ((SearchEditSession *)&screens)->add_button(table_2, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 2, 0);
    format_text(text_buffer, confirm_label);
    if (selected_mask != 0) {
        ((SearchEditSession *)&screens)->add_button(table_2, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 3, 0);
    } else {
        ((SearchEditSession *)&screens)->add_label(table_2, 1, 0, 48, grey_colour, 44, 3, light_grey_colour, text_buffer);
    }
}
