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
    s8 fn_005465a0(s32, s32, s32, s32, s32, u8, s32);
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
    s32 value;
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
    s32 value_18;
    s64 value_19;
    s32 value_20;
    s8 arguments_3;
    s32 value_21;
    s8 value_22;
    s8 value_23;
    s32 value_24;
    s8 value_25;
    Club *clubs_2;
    s32 arguments_4;
    s8 value_26;
    s8 value_27;
    s32 value_28;
    s32 club_record;
    s32 value_30;
    s8 value_31;
    Person *person;
    s32 value_32;
    s8 result_2;
    s32 position_flags;
    out_text_2[0] = 0;
    *(s32 *)&text[20] = ((T *)news)->get_value(0);
    first_index = (Club *)((T *)news)->get_value(1);
    second_index = (Club *)((T *)news)->get_value(2);
    common_index = (char *)((T *)news)->get_value(3);
    person_index_2 = ((T *)news)->get_value(4);
    first_index_2 = (Club *)((T *)news)->get_value(5);
    second_index_2 = (Club *)((T *)news)->get_value(6);
    common_index_2 = (char *)((T *)news)->get_value(7);
    *(s32 *)&arguments_2[200] = ((T *)news)->get_value(8);
    *(s32 *)&text[24] = ((T *)news)->get_value(9);
    value_18 = ((T *)news)->get_value(10);
    value_19 = ((T *)news)->get_value(11);
    *(s32 *)&text[16] = ((T *)news)->get_value(12);
    values[0] = ((T *)news)->get_value(13);
    *(s32 *)text = ((T *)news)->get_value(14);
    ((T *)news)->get_value(15);
    position_flags = ((T *)news)->get_value(16);
    *(s8 *)&text[8] = ((T *)news)->get_value(17);
    *(s32 *)&text[12] = ((T *)news)->get_value(18);
    club_index = ((T *)news)->get_value(19);
    value_25 = ((T *)news)->get_value(20);
    value_31 = ((T *)news)->get_value(21);
    ((T *)news)->get_value(22);
    club_offset = club_index * 581;
    club_record = club_offset + (s32)clubs;
    person_offset_3 = person_index_2 * 110;
    value_20 = 0;
    person = (Person *)(person_offset_3 + (s32)persons);
    result_2 = format_position_noun(position_flags, out_text, 200, 1);
    arguments_3 = here::fn_005465a0(person_index_2, position_flags, *(s32 *)text, (u32)out_text, 200, result_2, 1);
    value_32 = *(s32 *)&text[20];
    format_name_by_indexes(first_index, second_index, common_index, arguments, 200, 1, value_32);
    format_name_by_indexes(first_index_2, second_index_2, common_index_2, (char *)arguments_2, 200, 1, person_index_2);
    format_name_by_indexes(first_index, second_index, common_index, scout_name, 200, 5, value_32);
    format_name_by_indexes(first_index_2, second_index_2, common_index_2, player_name, 200, 5, person_index_2);
    if (full_text != 0) {
        char out[5000];
        if ((s8)(((PersonContractIndex *)person_contract_index)[person_index_2].retirement_flags & 64) != 0) {
            describe_personality(*(s32 *)&text[16], values[0], *(s32 *)&text[12], *(s32 *)&text[8], out_text_2, scout_name, player_name);
        } else {
            describe_personality(*(s32 *)&text[16], 0, *(s32 *)&text[12], *(s32 *)&text[8], out_text_2, scout_name, player_name);
        }
        if (out_text_2[0] != 0) {
            value_20 = 1;
        }
        if (get_current_language() != 9) {
            if (is_person_named(person, coach_news_text_text_1) != 0) {
                *(Words2 *)values = *(Words2 *)((Date *)text)->set_date(11, 11, 1977, -1);
                if (date_later((u32)values, (s32)&person->date_of_birth) != 0) {
                    if (*(s16 *)&game_date % 2 != 0) {
                        format_text(text_buffer, coach_news_text_text_2, arguments);
                        goto go_on_3;
                    }
                    format_text(text_buffer, coach_news_text_text_3, arguments);
                    goto go_on_3;
                }
            }
            if (is_person_named(person, coach_news_text_text_4) != 0) {
                *(Words2 *)values = *(Words2 *)((Date *)text)->set_date(11, 11, 1977, -1);
                if (date_later((u32)values, (s32)&person->date_of_birth) != 0) {
                    format_text(text_buffer, coach_news_text_text_5, arguments);
                    goto go_on_3;
                }
            }
            if (is_person_named(person, coach_news_text_text_6) != 0) {
                *(Words2 *)values = *(Words2 *)((Date *)text)->set_date(11, 11, 1977, -1);
                if (date_later((u32)values, (s32)&person->date_of_birth) != 0) {
                    format_text(text_buffer, coach_news_text_text_7, arguments);
                    goto go_on_3;
                }
            }
            if (is_person_named(person, coach_news_text_text_8) != 0) {
                *(Words2 *)values = *(Words2 *)((Date *)text)->set_date(11, 11, 1977, -1);
                if (date_later((u32)values, (s32)&person->date_of_birth) != 0) {
                    format_text(text_buffer, coach_news_text_text_9, arguments);
                    goto go_on_3;
                }
            }
            if (is_person_named(person, coach_news_text_text_10) != 0) {
                *(Words2 *)values = *(Words2 *)((Date *)text)->set_date(11, 11, 1977, -1);
                if (date_later((u32)values, (s32)&person->date_of_birth) != 0) {
                    format_text(text_buffer, coach_news_text_text_11, arguments);
                    goto go_on_3;
                }
            }
            if (is_person_named(person, coach_news_text_text_12) != 0) {
                *(Words2 *)values = *(Words2 *)((Date *)text)->set_date(11, 11, 1977, -1);
                if (date_later((u32)values, (s32)&person->date_of_birth) != 0) {
                    format_text(text_buffer, coach_news_text_text_13, arguments);
                    goto go_on_3;
                }
            }
            if (is_person_named(person, marc_vaughan_name) != 0) {
                *(Words2 *)values = *(Words2 *)((Date *)text)->set_date(11, 11, 1977, -1);
                if (date_later((u32)values, (s32)&person->date_of_birth) != 0) {
                    format_text(text_buffer, coach_news_text_text_14, arguments);
                    goto go_on_3;
                }
            }
            if (is_person_named(person, coach_news_text_text_15) != 0) {
                *(Words2 *)values = *(Words2 *)((Date *)text)->set_date(11, 11, 1977, -1);
                if (date_later((u32)values, (s32)&person->date_of_birth) != 0) {
                    format_text(text_buffer, coach_news_text_text_16, arguments);
                    goto go_on_3;
                }
            }
            if (is_person_named(person, coach_news_text_text_17) != 0) {
                *(Words2 *)values = *(Words2 *)((Date *)text)->set_date(11, 11, 1977, -1);
                if (date_later((u32)values, (s32)&person->date_of_birth) != 0) {
                    format_text(text_buffer, coach_news_text_text_18, arguments);
                    goto go_on_3;
                }
            }
            if (is_person_named(person, coach_news_text_text_19) != 0) {
                *(Words2 *)values = *(Words2 *)((Date *)text)->set_date(11, 11, 1977, -1);
                if (date_later((u32)values, (s32)&person->date_of_birth) != 0) {
                    format_text(text_buffer, coach_news_text_text_20, arguments);
                    goto go_on_3;
                }
            }
            if (is_person_named(person, coach_news_text_text_21) != 0) {
                *(Words2 *)values = *(Words2 *)((Date *)text)->set_date(11, 11, 1977, -1);
                if (date_later((u32)values, (s32)&person->date_of_birth) != 0) {
                    format_text(text_buffer, coach_news_text_text_22, arguments);
                    goto go_on_3;
                }
            }
            if (is_person_named(person, coach_news_text_text_23) != 0) {
                *(Words2 *)values = *(Words2 *)((Date *)text)->set_date(11, 11, 1977, -1);
                if (date_later((u32)values, (s32)&person->date_of_birth) != 0) {
                    format_text(text_buffer, coach_news_text_text_24, arguments);
                    goto go_on_3;
                }
            }
            if (is_person_named(person, coach_news_text_text_25) != 0) {
                *(Words2 *)values = *(Words2 *)((Date *)text)->set_date(11, 11, 1977, -1);
                if (date_later((u32)values, (s32)&person->date_of_birth) != 0) {
                    format_text(text_buffer, coach_news_text_text_26, arguments);
                    goto go_on_3;
                }
            }
        }
        if (value_31 != 0) {
            if (get_current_language() == 0) {
                print_to_text(text_buffer, coach_news_text_text_27, arguments, arguments_2);
            } else {
                format_text(text_buffer, coach_news_text_text_28, arguments, arguments_2);
            }
        } else {
            if ((s8)((s32)value_19 & 64) != 0) {
                if ((s8)((s32)value_19 & 1) != 0) {
                    format_text(text_buffer, coach_news_text_text_29, arguments_3, arguments_3, arguments, out_text, arguments_2);
                    goto go_on_3;
                }
                if (((Bits0_2 *)&text[24])->field != 0) {
                    if ((s8)(value_18 & 1) != 0) {
                        format_text(text_buffer, coach_news_text_text_30, arguments_3, arguments_3, arguments, out_text, arguments_2);
                        goto go_on_4;
                    }
                    format_text(text_buffer, coach_news_text_text_31, arguments_3, arguments_3, arguments, out_text, arguments_2);
                    goto go_on_4;
                }
                if ((s8)(value_18 & 3) != 0) {
                    format_text(text_buffer, coach_news_text_text_32, arguments_3, arguments_3, arguments, out_text, arguments_2);
                    goto go_on_4;
                }
                format_text(text_buffer, coach_news_text_text_33, arguments_3, arguments_3, arguments, out_text, arguments_2);
                goto go_on_4;
            }
            value_23 = *(s8 *)&arguments_2[200];
            if ((s8)(value_23 & 1) != 0) {
                value_27 = *(s8 *)&text[24];
                if ((s8)(value_27 & 1) != 0) {
                    if ((s8)((s32)value_19 & 1) != 0) {
                        if ((s8)(value_18 & 64) != 0) {
                            if (value_25 != 0) {
                                format_text(text_buffer, coach_news_text_text_34, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                goto go_on_4;
                            }
                            format_text(text_buffer, coach_news_text_text_35, arguments_3, arguments_3, arguments, out_text, arguments_2);
                            goto go_on_4;
                        }
                        value_30 = person_index_2 % 4 + person_index_2;
                        switch (value_30) {
                        default:
                            format_text(text_buffer, coach_news_text_text_36, arguments_3, arguments_3, arguments, out_text, arguments_2);
                            break;
                        case 2:
                            format_text(text_buffer, coach_news_text_text_37, arguments_3, arguments_3, *(s8 *)(club_record + 82), *(s8 *)(club_record + 82), arguments, out_text, arguments_2, club_record + 56);
                            break;
                        case 1:
                            format_text(text_buffer, coach_news_text_text_38, arguments_3, arguments_3, arguments, out_text, arguments_2);
                            break;
                        case 0:
                            format_text(text_buffer, coach_news_text_text_39, arguments_3, arguments_3, arguments, out_text, arguments_2);
                        }
                    } else {
                        if ((s8)(value_18 & 14) != 0) {
                            if ((value_18 & 256) != 0) {
                                if (value_25 != 0) {
                                    format_text(text_buffer, coach_news_text_text_40, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                    goto go_on_4;
                                }
                                format_text(text_buffer, coach_news_text_text_41, arguments_3, arguments_3, arguments, out_text, arguments_2, player_name);
                                goto go_on_4;
                            }
                            if (value_25 != 0) {
                                format_text(text_buffer, coach_news_text_text_42, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                goto go_on_4;
                            }
                            format_text(text_buffer, coach_news_text_text_43, arguments_3, arguments_3, arguments, out_text, arguments_2);
                            goto go_on_4;
                        }
                        if ((s8)((s32)value_19 & 8) != 0) {
                            if (value_25 != 0) {
                                format_text(text_buffer, coach_news_text_text_44, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                goto go_on_4;
                            }
                            value_28 = person_index_2 % 3 + person_index_2;
                            switch (value_28) {
                            default:
                                format_text(text_buffer, coach_news_text_text_45, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                break;
                            case 1:
                                format_text(text_buffer, coach_news_text_text_46, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                break;
                            case 0:
                                format_text(text_buffer, coach_news_text_text_47, arguments_3, arguments_3, arguments, out_text, arguments_2);
                            }
                        } else {
                            if (value_25 != 0) {
                                format_text(text_buffer, coach_news_text_text_48, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                goto go_on_4;
                            }
                            if (person_index_2 % 2 + person_index_2 == 0) {
                                format_text(text_buffer, coach_news_text_text_49, arguments_3, arguments_3, arguments, out_text, arguments_2);
                            }
                            format_text(text_buffer, coach_news_text_text_50, 100, arguments_3, arguments_3, arguments, out_text, arguments_2);
                        }
                    }
                } else {
                    if ((s8)(value_27 & 2) != 0) {
                        if ((s8)(value_18 & 16) != 0) {
                            format_text(text_buffer, coach_news_text_text_51, arguments_3, arguments_3, arguments, out_text, arguments_2);
                            goto go_on_4;
                        }
                        if ((s8)(value_18 & 12) != 0) {
                            format_text(text_buffer, coach_news_text_text_52, arguments_3, arguments_3, arguments, out_text, arguments_2);
                            goto go_on_4;
                        }
                        if ((s8)((s32)value_19 & 1) != 0) {
                            if (value_25 != 0) {
                                format_text(text_buffer, coach_news_text_text_53, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                goto go_on_4;
                            }
                            if ((s8)(value_18 & 64) != 0) {
                                format_text(text_buffer, coach_news_text_text_54, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                goto go_on_4;
                            }
                            format_text(text_buffer, coach_news_text_text_55, arguments_3, arguments_3, arguments, out_text, arguments_2, player_name);
                            goto go_on_4;
                        }
                        if ((s8)((s32)value_19 & 2) != 0) {
                            if (value_25 != 0) {
                                format_text(text_buffer, coach_news_text_text_56, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                goto go_on_4;
                            }
                            if ((value_18 & 288) != 0) {
                                format_text(text_buffer, coach_news_text_text_57, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                goto go_on_4;
                            }
                            format_text(text_buffer, coach_news_text_text_58, arguments_3, arguments_3, arguments, out_text, arguments_2);
                            goto go_on_4;
                        }
                        if ((value_18 & 256) != 0) {
                            if (value_25 != 0) {
                                format_text(text_buffer, coach_news_text_text_56, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                goto go_on_4;
                            }
                            format_text(text_buffer, coach_news_text_text_59, arguments_3, arguments_3, arguments, out_text, arguments_2);
                            goto go_on_4;
                        }
                        if (value_25 != 0) {
                            format_text(text_buffer, coach_news_text_text_60, arguments_3, arguments_3, arguments, out_text, arguments_2);
                            goto go_on_4;
                        }
                        if ((s8)((s32)value_19 & 4) != 0) {
                            format_text(text_buffer, coach_news_text_text_61, arguments_3, arguments_3, arguments, out_text, arguments_2);
                            goto go_on_4;
                        }
                        if ((s8)((s32)value_19 & 8) != 0) {
                            format_text(text_buffer, coach_news_text_text_62, arguments_3, arguments_3, arguments, out_text, arguments_2);
                            goto go_on_4;
                        }
                        format_text(text_buffer, coach_news_text_text_49, arguments_3, arguments_3, arguments, out_text, arguments_2);
                        goto go_on_4;
                    }
                    if ((s8)(value_27 & 4) != 0) {
                        if ((s8)(value_18 & 16) != 0) {
                            format_text(text_buffer, coach_news_text_text_63, 100, arguments, arguments_2);
                            goto go_on_4;
                        }
                        if ((s8)(value_18 & 1) != 0) {
                            if (value_25 != 0) {
                                format_text(text_buffer, coach_news_text_text_64, arguments, arguments_2);
                                goto go_on_4;
                            }
                            if ((s8)(value_18 & 128) != 0) {
                                format_text(text_buffer, coach_news_text_text_65, 100, 100, 100, arguments, arguments_2, player_name);
                                goto go_on_4;
                            }
                            format_text(text_buffer, coach_news_text_text_66, 100, 100, 100, arguments, arguments_2, player_name);
                            goto go_on_4;
                        }
                        if ((s8)(value_18 & 2) != 0) {
                            if (value_25 != 0) {
                                format_text(text_buffer, coach_news_text_text_64, arguments, arguments_2);
                                goto go_on_4;
                            }
                            if ((s8)((s32)value_19 & 32) == 0 && (value_18 & 256) == 0) {
                                if ((s8)(value_18 & 64) != 0) {
                                    format_text(text_buffer, coach_news_text_text_67, arguments, arguments_2);
                                    goto go_on_4;
                                }
                                format_text(text_buffer, coach_news_text_text_68, arguments, arguments_2);
                                goto go_on_4;
                            }
                            format_text(text_buffer, coach_news_text_text_69, arguments, arguments_2);
                            goto go_on_4;
                        }
                        if ((s8)(value_18 & 12) != 0) {
                            if (value_25 != 0) {
                                format_text(text_buffer, coach_news_text_text_70, arguments, arguments_2);
                                goto go_on_4;
                            }
                            format_text(text_buffer, coach_news_text_text_71, arguments, arguments_2);
                            goto go_on_4;
                        }
                        if ((s8)((s32)value_19 & 1) != 0) {
                            if (value_25 != 0) {
                                format_text(text_buffer, coach_news_text_text_72, arguments, arguments_2);
                                goto go_on_4;
                            }
                            if ((s8)(value_18 & 64) != 0) {
                                format_text(text_buffer, coach_news_text_text_73, arguments, arguments_2);
                                goto go_on_4;
                            }
                            format_text(text_buffer, coach_news_text_text_74, arguments, arguments_2);
                            goto go_on_4;
                        }
                        if (value_25 != 0) {
                            format_text(text_buffer, coach_news_text_text_75, arguments, arguments_2);
                            goto go_on_4;
                        }
                        format_text(text_buffer, coach_news_text_text_76, arguments, arguments_2);
                        goto go_on_4;
                    }
                    if ((s8)(value_27 & 16) != 0) {
                        if ((s8)(value_18 & 1) != 0) {
                            if (value_25 != 0) {
                                format_text(text_buffer, coach_news_text_text_77, arguments, arguments_2);
                                goto go_on_4;
                            }
                            if ((s8)(value_18 & 64) != 0) {
                                format_text(text_buffer, coach_news_text_text_78, arguments, arguments_2);
                                goto go_on_4;
                            }
                            format_text(text_buffer, coach_news_text_text_79, arguments, arguments_2);
                            goto go_on_4;
                        }
                        if ((s8)(value_18 & 8) != 0) {
                            if (value_25 != 0) {
                                format_text(text_buffer, coach_news_text_text_80, 100, 100, arguments_3, arguments_3, arguments_2, arguments, out_text);
                                goto go_on_4;
                            }
                            format_text(text_buffer, coach_news_text_text_81, 100, 100, arguments_3, arguments_3, arguments_2, arguments, out_text);
                            goto go_on_4;
                        }
                        if ((s8)(value_18 & 4) != 0) {
                            if (value_25 != 0) {
                                format_text(text_buffer, coach_news_text_text_82, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                goto go_on_4;
                            }
                            format_text(text_buffer, coach_news_text_text_83, arguments_3, arguments_3, arguments, out_text, arguments_2);
                            goto go_on_4;
                        }
                        if ((s8)(value_18 & 2) != 0) {
                            if (value_25 != 0) {
                                format_text(text_buffer, coach_news_text_text_84, arguments, arguments_2);
                            }
                            if ((value_18 & 256) != 0) {
                                format_text(text_buffer, coach_news_text_text_85, arguments, arguments_2);
                                goto go_on_4;
                            }
                            format_text(text_buffer, coach_news_text_text_86, arguments, arguments_2);
                            goto go_on_4;
                        }
                        if (value_25 != 0) {
                            format_text(text_buffer, coach_news_text_text_87, arguments_3, arguments_3, arguments, out_text, arguments_2);
                            goto go_on_4;
                        }
                        format_text(text_buffer, coach_news_text_text_88, arguments_3, arguments_3, arguments, out_text, arguments_2);
                        goto go_on_4;
                    }
                    if ((s8)(value_18 & 16) != 0) {
                        format_text(text_buffer, coach_news_text_text_89, arguments, arguments_2);
                        goto go_on_4;
                    }
                    if ((s8)(value_18 & 1) != 0) {
                        if (value_25 != 0) {
                            format_text(text_buffer, coach_news_text_text_77, arguments, arguments_2);
                            goto go_on_4;
                        }
                        if ((s8)(value_18 & 64) != 0) {
                            format_text(text_buffer, coach_news_text_text_78, arguments, arguments_2);
                            goto go_on_4;
                        }
                        format_text(text_buffer, coach_news_text_text_79, arguments, arguments_2);
                        goto go_on_4;
                    }
                    if ((s8)(value_18 & 8) != 0) {
                        if (value_25 != 0) {
                            format_text(text_buffer, coach_news_text_text_90, arguments_3, arguments_3, arguments_2, arguments, out_text);
                            goto go_on_4;
                        }
                        format_text(text_buffer, coach_news_text_text_91, arguments_3, arguments_3, arguments_2, arguments, out_text);
                        goto go_on_4;
                    }
                    if ((s8)(value_18 & 4) != 0) {
                        if (value_25 != 0) {
                            format_text(text_buffer, coach_news_text_text_92, arguments_3, arguments_3, arguments, out_text, arguments_2);
                            goto go_on_4;
                        }
                        format_text(text_buffer, coach_news_text_text_83, arguments_3, arguments_3, arguments, out_text, arguments_2);
                        goto go_on_4;
                    }
                    if ((s8)(value_18 & 2) != 0) {
                        if ((value_18 & 256) != 0) {
                            format_text(text_buffer, coach_news_text_text_93, arguments, arguments_2);
                            goto go_on_4;
                        }
                        format_text(text_buffer, coach_news_text_text_94, arguments, arguments_2);
                        goto go_on_4;
                    }
                    format_text(text_buffer, coach_news_text_text_95, arguments_3, arguments_3, arguments, out_text, arguments_2);
                }
            } else {
                if ((s8)(value_23 & 2) != 0) {
                    value_26 = *(s8 *)&text[24];
                    if ((s8)(value_26 & 1) != 0) {
                        if ((s8)(value_18 & 16) != 0) {
                            format_text(text_buffer, coach_news_text_text_96, arguments_3, arguments_3, out_text, arguments_2, arguments);
                            goto go_on_4;
                        }
                        if ((s8)(value_18 & 12) != 0) {
                            if (value_25 != 0) {
                                format_text(text_buffer, coach_news_text_text_97, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                goto go_on_4;
                            }
                            format_text(text_buffer, coach_news_text_text_98, arguments_3, arguments_3, arguments, out_text, arguments_2);
                            goto go_on_4;
                        }
                        if ((s8)((s32)value_19 & 1) != 0) {
                            if (value_25 != 0) {
                                format_text(text_buffer, coach_news_text_text_99, 100, arguments, arguments_2);
                                goto go_on_4;
                            }
                            if ((s8)(value_18 & 64) != 0) {
                                format_text(text_buffer, coach_news_text_text_100, 100, arguments, arguments_2);
                                goto go_on_4;
                            }
                        } else {
                            if ((s8)((s32)value_19 & 4) != 0 && (s8)((s32)value_19 & 16) != 0) {
                                format_text(text_buffer, coach_news_text_text_101, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                goto go_on_4;
                            }
                            if ((s8)((s32)value_19 & 8) != 0) {
                                if (value_25 != 0) {
                                    format_text(text_buffer, coach_news_text_text_102, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                    goto go_on_4;
                                }
                                format_text(text_buffer, coach_news_text_text_103, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                goto go_on_4;
                            }
                            format_text(text_buffer, coach_news_text_text_104, arguments_3, arguments_3, arguments, out_text, arguments_2);
                            goto go_on_4;
                        }
                    } else {
                        if ((s8)(value_26 & 2) != 0) {
                            if ((s8)(value_18 & 16) != 0) {
                                format_text(text_buffer, coach_news_text_text_105, arguments_2, arguments);
                                goto go_on_4;
                            }
                            if ((s8)(value_18 & 12) != 0) {
                                format_text(text_buffer, coach_news_text_text_106, arguments_3, arguments_3, arguments, arguments_2, out_text);
                                goto go_on_4;
                            }
                            if ((s8)((s32)value_19 & 2) != 0) {
                                if ((value_18 & 256) != 0) {
                                    format_text(text_buffer, coach_news_text_text_107, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                    goto go_on_4;
                                }
                                format_text(text_buffer, coach_news_text_text_108, arguments, arguments_2);
                                goto go_on_4;
                            }
                            if ((s8)((s32)value_19 & 1) != 0) {
                                if (value_25 != 0) {
                                    format_text(text_buffer, coach_news_text_text_99, 100, arguments, arguments_2);
                                    goto go_on_4;
                                }
                                if ((s8)(value_18 & 64) != 0) {
                                    format_text(text_buffer, coach_news_text_text_100, 100, arguments, arguments_2);
                                    goto go_on_4;
                                }
                                format_text(text_buffer, coach_news_text_text_109, 100, arguments, arguments_2);
                                goto skip;
                            }
                            if ((s8)((s32)value_19 & 12) != 0) {
                                format_text(text_buffer, coach_news_text_text_110, arguments, arguments_2);
                                goto go_on_4;
                            }
                            format_text(text_buffer, coach_news_text_text_111, arguments_3, arguments_3, arguments, out_text, arguments_2);
                            goto go_on_4;
                        }
                        if ((s8)(value_26 & 4) != 0) {
                            if ((s8)(value_18 & 16) != 0) {
                                format_text(text_buffer, coach_news_text_text_112, arguments_2, arguments);
                                goto go_on_4;
                            }
                            if ((s8)(value_18 & 1) != 0) {
                                if (value_25 != 0) {
                                    format_text(text_buffer, coach_news_text_text_113, arguments, arguments_2);
                                    goto go_on_4;
                                }
                                if ((s8)(value_18 & 64) != 0) {
                                    format_text(text_buffer, coach_news_text_text_114, arguments, arguments_2);
                                    goto go_on_4;
                                }
                                format_text(text_buffer, coach_news_text_text_115, arguments, arguments_2);
                                goto go_on_4;
                            }
                            if ((s8)(value_18 & 2) != 0) {
                                if (value_25 != 0) {
                                    format_text(text_buffer, coach_news_text_text_116, arguments, arguments_2);
                                    goto go_on_4;
                                }
                                if ((s8)(value_18 & 64) != 0) {
                                    format_text(text_buffer, coach_news_text_text_117, arguments, arguments_2);
                                    goto go_on_4;
                                }
                                format_text(text_buffer, coach_news_text_text_118, arguments, arguments_2);
                                goto go_on_4;
                            }
                            if ((s8)(value_18 & 12) != 0) {
                                format_text(text_buffer, coach_news_text_text_119, arguments, arguments_2);
                                goto go_on_4;
                            }
                            if ((s8)((s32)value_19 & 1) != 0) {
                                if (value_25 != 0) {
                                    format_text(text_buffer, coach_news_text_text_120, arguments, arguments_2);
                                    goto go_on_4;
                                }
                                if ((s8)(value_18 & 64) != 0) {
                                    format_text(text_buffer, coach_news_text_text_121, arguments, arguments_2);
                                    goto go_on_4;
                                }
                                format_text(text_buffer, coach_news_text_text_122, arguments, arguments_2);
                                goto go_on_4;
                            }
                            if ((s8)((s32)value_19 & 12) == 0 || (s8)((s32)value_19 & 16) == 0) {
                                format_text(text_buffer, coach_news_text_text_123, arguments, arguments_2);
                                goto go_on_4;
                            }
                        } else {
                            if ((s8)(value_26 & 16) != 0) {
                                if ((s8)((s32)value_19 & 1) != 0) {
                                    if (value_25 != 0) {
                                        format_text(text_buffer, coach_news_text_text_124, *(s8 *)(club_offset + (s32)clubs + 55), *(s8 *)(club_offset + (s32)clubs + 55), arguments, arguments_2, &clubs->name[club_offset]);
                                        goto go_on_3;
                                    }
                                    clubs_2 = clubs;
                                    arguments_4 = *(s8 *)(club_offset + (s32)clubs_2 + 55);
                                    if ((s8)(value_18 & 64) != 0) {
                                        format_text(text_buffer, coach_news_text_text_125, arguments_4, arguments_4, arguments, arguments_2, &clubs_2->name[club_offset]);
                                        goto go_on_4;
                                    }
                                    format_text(text_buffer, coach_news_text_text_126, arguments_4, arguments_4, arguments, arguments_2, &clubs_2->name[club_offset]);
                                    goto go_on_4;
                                }
                                if ((s8)((s32)value_19 & 12) != 0 && (s8)((s32)value_19 & 16) != 0) {
                                    if ((s8)(value_18 & 2) != 0) {
                                        format_text(text_buffer, coach_news_text_text_127, arguments, arguments_2);
                                        goto go_on_4;
                                    }
                                }
                                if ((s8)(value_18 & 1) != 0) {
                                    if (value_25 != 0) {
                                        format_text(text_buffer, coach_news_text_text_128, arguments, arguments_2);
                                        goto go_on_4;
                                    }
                                    if ((s8)(value_18 & 64) != 0) {
                                        format_text(text_buffer, coach_news_text_text_129, arguments, arguments_2);
                                        goto go_on_4;
                                    }
                                    format_text(text_buffer, coach_news_text_text_130, arguments, arguments_2);
                                    goto go_on_4;
                                }
                                if ((s8)(value_18 & 2) != 0) {
                                    if (value_25 != 0) {
                                        format_text(text_buffer, coach_news_text_text_131, arguments, arguments_2);
                                        goto go_on_4;
                                    }
                                    if ((s8)(value_18 & 64) != 0) {
                                        if (person_index_2 % 3 + person_index_2 != 0) {
                                            format_text(text_buffer, coach_news_text_text_132, arguments, arguments_2);
                                            goto go_on_4;
                                        }
                                        format_text(text_buffer, coach_news_text_text_133, arguments, arguments_2);
                                        goto go_on_4;
                                    }
                                    if ((value_18 & 256) != 0) {
                                        format_text(text_buffer, coach_news_text_text_134, arguments, arguments_2);
                                        goto go_on_4;
                                    }
                                    format_text(text_buffer, coach_news_text_text_135, arguments, arguments_2);
                                    goto go_on_4;
                                }
                                if ((s8)(value_18 & 12) != 0) {
                                    format_text(text_buffer, coach_news_text_text_136, arguments, arguments_2);
                                    goto go_on_4;
                                }
                            } else {
                                if ((s8)(value_18 & 16) != 0) {
                                    format_text(text_buffer, coach_news_text_text_137, arguments_2, arguments);
                                    goto go_on_4;
                                }
                                if ((s8)(value_18 & 1) != 0) {
                                    if (value_25 != 0) {
                                        format_text(text_buffer, coach_news_text_text_138, arguments, arguments_2);
                                        goto go_on_4;
                                    }
                                    if ((s8)(value_18 & 64) != 0) {
                                        format_text(text_buffer, coach_news_text_text_139, arguments, arguments_2);
                                        goto go_on_4;
                                    }
                                    format_text(text_buffer, coach_news_text_text_140, arguments, arguments_2);
                                    goto go_on_4;
                                }
                                if ((s8)(value_18 & 2) != 0) {
                                    if (value_25 != 0) {
                                        format_text(text_buffer, coach_news_text_text_141, arguments, arguments_2);
                                        goto go_on_4;
                                    }
                                    if ((s8)(value_18 & 64) != 0) {
                                        if (person_index_2 % 3 + person_index_2 != 0) {
                                            format_text(text_buffer, coach_news_text_text_142, arguments, arguments_2);
                                            goto go_on_4;
                                        }
                                        format_text(text_buffer, coach_news_text_text_143, arguments, arguments_2);
                                        goto go_on_4;
                                    }
                                    if ((value_18 & 256) != 0) {
                                        format_text(text_buffer, coach_news_text_text_144, 100, arguments, arguments_2);
                                        goto go_on_4;
                                    }
                                    format_text(text_buffer, coach_news_text_text_145, arguments, arguments_2);
                                    goto go_on_4;
                                }
                                if ((s8)(value_18 & 12) != 0) {
                                    format_text(text_buffer, coach_news_text_text_146, arguments, arguments_2);
                                    goto go_on_4;
                                }
                                if ((s8)((s32)value_19 & 1) != 0) {
                                    if (value_25 != 0) {
                                        format_text(text_buffer, coach_news_text_text_147, arguments, arguments_2);
                                        goto go_on_4;
                                    }
                                    if ((s8)(value_18 & 64) != 0) {
                                        format_text(text_buffer, coach_news_text_text_148, arguments, arguments_2);
                                        goto go_on_4;
                                    }
                                    format_text(text_buffer, coach_news_text_text_149, arguments, arguments_2);
                                    goto go_on_4;
                                }
                                value_24 = (s32)value_19 & 12;
                                if (value_24 != 0 && (s8)((s32)value_19 & 16) != 0) {
                                    goto go_on;
                                }
                                if (value_24 != 0) {
                                    format_text(text_buffer, coach_news_text_text_150, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                    goto go_on_4;
                                }
                            }
                            format_text(text_buffer, coach_news_text_text_151, arguments, arguments_2);
                            goto go_on_4;
                        }
                    go_on:;
                        format_text(text_buffer, coach_news_text_text_152, arguments, arguments_2);
                        goto go_on_4;
                    }
                } else if ((s8)(value_23 & 4) != 0) {
                    value_22 = *(s8 *)&text[24];
                    if ((s8)(value_22 & 1) != 0) {
                        if ((s8)(value_18 & 16) != 0) {
                            format_text(text_buffer, coach_news_text_text_153, arguments, arguments_2);
                            goto go_on_4;
                        }
                        if ((s8)(value_18 & 2) != 0 && (s8)((s32)value_19 & 12) != 0) {
                            if ((s8)((s32)value_19 & 4) != 0) {
                                format_text(text_buffer, coach_news_text_text_154, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                goto go_on_4;
                            }
                            format_text(text_buffer, coach_news_text_text_155, arguments, arguments_2);
                            goto go_on_4;
                        }
                        if ((s8)(value_18 & 12) != 0) {
                            format_text(text_buffer, coach_news_text_text_156, arguments_3, arguments_3, arguments, out_text, arguments_2);
                            goto go_on_4;
                        }
                        if ((s8)((s32)value_19 & 1) != 0) {
                            if ((s8)(value_18 & 64) != 0) {
                                format_text(text_buffer, coach_news_text_text_157, arguments, arguments_2);
                                goto go_on_4;
                            }
                        } else {
                            if ((s8)((s32)value_19 & 20) != 0) {
                                format_text(text_buffer, coach_news_text_text_150, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                goto go_on_4;
                            }
                            if ((s8)((s32)value_19 & 8) != 0) {
                                format_text(text_buffer, coach_news_text_text_158, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                goto go_on_4;
                            }
                            if ((value_18 & 256) != 0) {
                                format_text(text_buffer, coach_news_text_text_159, arguments, arguments_2);
                                goto go_on_4;
                            }
                            if ((s8)(value_18 & 1) != 0) {
                                if ((s8)(value_18 & 64) != 0) {
                                    format_text(text_buffer, coach_news_text_text_160, arguments, arguments_2);
                                    goto go_on_4;
                                }
                                format_text(text_buffer, coach_news_text_text_161, arguments, arguments_2);
                                goto go_on_4;
                            }
                            format_text(text_buffer, coach_news_text_text_104, arguments_3, arguments_3, arguments, out_text, arguments_2);
                            goto go_on_4;
                        }
                    } else {
                        if ((s8)(value_22 & 2) != 0) {
                            if ((s8)(value_18 & 16) != 0) {
                                format_text(text_buffer, coach_news_text_text_162, arguments, arguments_2);
                            } else {
                                if ((s8)(value_18 & 2) != 0 && ((s32)value_19 & 268) != 0) {
                                    if ((value_18 & 256) != 0) {
                                        format_text(text_buffer, coach_news_text_text_163, arguments_3, arguments_3, arguments, arguments_2, out_text);
                                    } else {
                                        if ((value_19 & 0x10000000004i64) != 0) {
                                            format_text(text_buffer, coach_news_text_text_164, arguments_3, arguments_3, arguments, arguments_2, out_text);
                                        } else {
                                            format_text(text_buffer, coach_news_text_text_165, arguments_3, arguments_3, arguments, arguments_2, out_text);
                                        }
                                    }
                                } else {
                                    if ((s8)(value_18 & 12) != 0) {
                                        format_text(text_buffer, coach_news_text_text_166, 100, arguments_3, arguments_3, arguments, arguments_2, out_text);
                                    } else {
                                        if ((s8)((s32)value_19 & 1) != 0) {
                                            if ((s8)(value_18 & 64) != 0) {
                                                format_text(text_buffer, coach_news_text_text_167, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                            } else {
                                                if ((value_18 & 256) != 0) {
                                                    format_text(text_buffer, coach_news_text_text_168, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                                } else {
                                                    format_text(text_buffer, coach_news_text_text_169, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                                }
                                            }
                                        } else {
                                            if (((s32)value_19 & 256) != 0) {
                                                format_text(text_buffer, coach_news_text_text_170, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                            } else {
                                                if ((s8)((s32)value_19 & 20) != 0) {
                                                    format_text(text_buffer, coach_news_text_text_171, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                                } else {
                                                    if ((s8)((s32)value_19 & 8) != 0) {
                                                        format_text(text_buffer, coach_news_text_text_172, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                                    } else {
                                                        if ((s8)(value_18 & 1) != 0) {
                                                            if ((s8)(value_18 & 64) != 0) {
                                                                format_text(text_buffer, coach_news_text_text_173, arguments, arguments_2);
                                                            } else {
                                                                format_text(text_buffer, coach_news_text_text_174, arguments, arguments_2);
                                                            }
                                                        } else {
                                                            if ((value_18 & 256) != 0) {
                                                                format_text(text_buffer, coach_news_text_text_175, arguments, arguments_2);
                                                            } else if ((s8)((s32)value_19 & 128) != 0) {
                                                                format_text(text_buffer, coach_news_text_text_176, arguments, arguments_2);
                                                            } else {
                                                                format_text(text_buffer, coach_news_text_text_177, arguments, arguments_2);
                                                                goto go_on_4;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            if ((s8)(value_22 & 4) != 0) {
                                if ((s8)(value_18 & 16) != 0) {
                                    format_text(text_buffer, coach_news_text_text_178, arguments, arguments_2);
                                } else {
                                    if ((s8)(value_18 & 1) != 0) {
                                        if ((s8)(value_18 & 64) != 0) {
                                            format_text(text_buffer, coach_news_text_text_179, arguments, arguments_2);
                                        } else {
                                            if ((s8)(value_18 & 128) != 0) {
                                                format_text(text_buffer, coach_news_text_text_180, arguments, arguments_2, player_name);
                                            } else {
                                                format_text(text_buffer, coach_news_text_text_181, arguments, arguments_2);
                                            }
                                        }
                                    } else {
                                        if ((s8)(value_18 & 2) != 0 && (s8)((s32)value_19 & 12) != 0) {
                                            if ((s8)(value_18 & 32) != 0) {
                                                if ((s8)(value_18 & 64) != 0) {
                                                    format_text(text_buffer, coach_news_text_text_182, arguments, arguments_2);
                                                } else {
                                                    format_text(text_buffer, coach_news_text_text_183, arguments, arguments_2);
                                                }
                                            } else {
                                                format_text(text_buffer, coach_news_text_text_184, arguments, arguments_2);
                                            }
                                        } else {
                                            if ((s8)(value_18 & 12) != 0) {
                                                format_text(text_buffer, coach_news_text_text_185, arguments, arguments_2);
                                            } else {
                                                format_text(text_buffer, coach_news_text_text_186, arguments, arguments_2);
                                            }
                                        }
                                    }
                                }
                            } else if ((s8)(value_22 & 24) != 0) {
                                if ((s8)(value_18 & 16) != 0 && (s8)(value_22 & 16) == 0) {
                                    format_text(text_buffer, coach_news_text_text_187, arguments, arguments_2);
                                } else {
                                    if ((s8)(value_18 & 1) != 0) {
                                        if ((s8)(value_18 & 64) != 0) {
                                            format_text(text_buffer, coach_news_text_text_188, arguments, arguments_2);
                                        } else {
                                            format_text(text_buffer, coach_news_text_text_189, arguments, arguments_2);
                                        }
                                    } else {
                                        if ((s8)(value_18 & 2) != 0 && (s8)((s32)value_19 & 12) != 0) {
                                            format_text(text_buffer, coach_news_text_text_190, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                        } else {
                                            if ((s8)(value_18 & 8) != 0) {
                                                format_text(text_buffer, coach_news_text_text_191, arguments_3, arguments_3, arguments, arguments_2, out_text);
                                            } else {
                                                value_21 = value_18 & 4;
                                                if (value_21 != 0 && (s8)((s32)value_19 & 128) != 0) {
                                                    format_text(text_buffer, coach_news_text_text_192, arguments_3, arguments_3, 100, arguments, out_text, arguments_2);
                                                } else {
                                                    if (value_21 != 0) {
                                                        format_text(text_buffer, coach_news_text_text_193, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                                    } else {
                                                        if ((s8)((s32)value_19 & 1) != 0) {
                                                            if ((s8)(value_18 & 64) != 0) {
                                                                format_text(text_buffer, coach_news_text_text_194, arguments, arguments_2);
                                                            } else {
                                                                format_text(text_buffer, coach_news_text_text_195, arguments, arguments_2);
                                                            }
                                                        } else {
                                                            if ((s8)((s32)value_19 & 8) != 0) {
                                                                format_text(text_buffer, coach_news_text_text_196, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                                            } else if ((s8)((s32)value_19 & 128) != 0) {
                                                                format_text(text_buffer, coach_news_text_text_176, arguments, arguments_2);
                                                            } else {
                                                                format_text(text_buffer, coach_news_text_text_177, arguments, arguments_2);
                                                                goto go_on_4;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                goto go_on_3;
                            }
                        }
                        goto go_on_4;
                    }
                } else {
                    format_text(text_buffer, coach_news_text_text_197, arguments, arguments_2);
                    goto go_on_2;
                }
                format_text(text_buffer, coach_news_text_text_109, 100, arguments, arguments_2);
            skip:;
            }
        }
    go_on_2:;
    go_on_3:;
    go_on_4:;
        if ((s8)value_20 != 0 && out_text_2[0] != 0) {
            if ((s8)((s32)value_19 & 32) == 0 && (s8)(value_18 & 16) == 0 && ((s8)((s32)value_19 & 12) != 0 || (s8)(value_18 & 12) != 0)) {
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
    *(s32 *)&text[20] = ((T *)news)->get_value(0);
    *(s32 *)&text[8] = ((T *)news)->get_value(1);
    *(s32 *)&text[12] = ((T *)news)->get_value(2);
    *(s32 *)&text[16] = ((T *)news)->get_value(3);
    person_index = ((T *)news)->get_value(4);
    first_index_3 = (Club *)((T *)news)->get_value(5);
    second_index_3 = (Club *)((T *)news)->get_value(6);
    common_index_3 = (char *)((T *)news)->get_value(7);
    format_name_by_indexes((Club *)*(s32 *)&text[8], (Club *)*(s32 *)&text[12], (char *)*(s32 *)&text[16], arguments, 400, 5, *(s32 *)&text[20]);
    format_name_by_indexes(first_index_3, second_index_3, common_index_3, (char *)arguments_2, 400, 5, person_index);
    format_text(text_buffer, coach_news_text_text_198, arguments, arguments_2);
    text_out->set_text(text_buffer);
    person_offset = person_index * 110;
    if (matches_person_identity((Person *)(person_offset + (s32)persons), first_index_3, second_index_3, common_index_3, 0) != 0) {
        text_out->add_replacement((char *)arguments_2, 2007, person_offset + (s32)persons);
    }
    value = *(s32 *)&text[20] * 110;
    result = (char *)matches_person_identity((Person *)(value + (s32)persons), (Club *)*(s32 *)&text[8], (Club *)*(s32 *)&text[12], (char *)*(s32 *)&text[16], 0);
    if (result != 0) {
        return text_out->add_replacement(arguments, 2007, value + (s32)persons);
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
    s16 value;
    s16 value_2;
    Club *club;
    s32 unused;
    s8 determination;
    double weighted_stat;
    Club *contract;
    float weighted_stat_2;
    s16 value_3;
    s16 value_4;
    s16 value_5;
    s16 value_6;
    double number;
    double *player_stats_2;
    s16 value_7;
    s16 value_8;
    double number_2;
    s16 value_9;
    s16 value_10;
    s16 value_11;
    s16 value_12;
    s16 value_13;
    s16 value_14;
    s8 value_15;
    s8 age;
    s32 morale;
    double target_rating_3;
    s32 target_rating;
    double ambition_weight;
    s32 boosted_reputation;
    s32 reputation;
    double potential_score_2;
    s32 potential_score;
    double potential_score_3;
    double number_6;
    s32 value_16;
    s32 result;
    s8 pace_total;
    Player *attributes;
    s8 physical_total;
    double number_7;
    double number_8;
    double ability_score_7;
    s32 ability_score;
    double ability_score_2;
    s32 value_17;
    s32 result_2;
    double ability_score_3;
    double ability_score_4;
    double ability_score_5;
    double ability_score_6;
    NonPlayer *non_player;
    s16 current_ability;
    Player *player_data;
    NonPlayer *non_player_2;
    double target_rating_2;
    double number_16;
    s8 pace_total_2;
    u32 value_19;
    Club *current_club;
    s32 unused_2;
    s32 error_margin;
    Held1bt28 unused_3;
    *(s16 *)strengths = 0;
    *(s16 *)weaknesses = 0;
    error_margin = get_report_error_margin(coach, player);
    morale = ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&player->joined_club, (Person *)player->joined_club.leap);
    if (morale < error_margin) {
        *(s8 *)strengths = *(s8 *)strengths | 16;
        *(s8 *)weaknesses = *(s8 *)weaknesses | 32;
    }
    club = coach->club;
    if (club == 0) {
        REPORT_ERROR(coach_source, 2237);
    } else {
        current_club = club_of(player);
        player_data = player->player;
        contract = (Club *)contract_manager_2->find_contract_with_club(player, current_club);
        if (contract != 0) {
            age = *(s8 *)&player->year_of_birth;
            attributes = player->player;
            physical_total = attributes->work_rate + attributes->teamwork + attributes->strength + attributes->stamina + attributes->jumping;
            pace_total = attributes->pace + attributes->acceleration;
            reputation = calculate_scouting_value(club, 0, 0);
            if (reputation < 1750) {
                reputation = 1750;
            }
            club_spending_reputation = ((T *)all_transfers->player_search)->get_club_spending_reputation((s32)club);
            boosted_reputation = calculate_scouting_value(club, 0, (u32)&club_spending_reputation);
            ambition_weight = (double)coach->ambition * 0.025 + 0.25;
            target_rating = (s32)((1.0 - ambition_weight) * (double)reputation + (double)boosted_reputation * ambition_weight);
            result_2 = random_below(500);
            value_17 = result_2 - random_below(500);
            ability_score = value_17 + rate_player_for_position(player, player_data, 0, 0, 0x1e82, 0, 0, coach, -1, 0, 0, 0, 0, 0, 0);
            if (age < 24) {
                result = random_below(500);
                value_16 = result - random_below(500);
                potential_score = value_16 + rate_player_for_position(player, player_data, 0, 0, 0x1f02, 0, 0, coach, -1, 0, 0, 0, 0, 0, 0);
                if (ability_score < 3250) {
                    number_6 = (double)potential_score * 0.9;
                    potential_score = (s32)number_6;
                } else if (ability_score < 0x1388 && *(s8 *)&player->year_of_birth > 19) {
                    number_6 = (double)potential_score * 0.95;
                    potential_score = (s32)number_6;
                }
                pace_total_2 = pace_total;
                if (pace_total < 24) {
                    potential_score = (s32)(((double)pace_total * 0.020833333333333332 + 0.5) * (double)potential_score);
                    pace_total_2 = pace_total;
                }
                if (physical_total < 50) {
                    potential_score = (s32)(((double)physical_total * 0.01 + 0.5) * (double)potential_score);
                    pace_total_2 = pace_total;
                }
                if (physical_total > 75 && pace_total_2 > 30) {
                    number_7 = (double)potential_score * 1.2;
                    potential_score = (s32)number_7;
                } else if (physical_total > 65 && pace_total_2 > 24) {
                    number_7 = (double)potential_score * 1.1;
                    potential_score = (s32)number_7;
                } else if (physical_total > 50 && pace_total_2 > 24) {
                    number_7 = (double)potential_score * 1.05;
                    potential_score = (s32)number_7;
                }
            } else {
                potential_score = 0;
            }
            value_19 = (s8)((Bits4_4 *)&contract->short_name[23])->field - 1;
            switch ((s32)value_19) {
            case 0:
                ability_score_3 = (double)ability_score;
                number_16 = (double)target_rating * 1.2;
                break;
            case 1:
            case 2:
                ability_score_3 = (double)ability_score;
                number_16 = (double)target_rating;
                break;
            case 3:
                ability_score_3 = (double)ability_score;
                number_16 = (double)target_rating;
                if (number_16 * 0.8 > ability_score_3) {
                    goto go_on_2;
                }
                goto go_on_3;
            case 4:
                ability_score_2 = (double)ability_score;
                target_rating_2 = (double)target_rating;
                if (target_rating_2 * 0.8 > ability_score_2) {
                    ability_score = (s32)(ability_score_2 * 1.1);
                }
                potential_score_3 = (double)potential_score;
                if (target_rating_2 > potential_score_3) {
                    goto go_on_4;
                }
                goto go_on_5;
            default:
                goto go_on_5;
            }
            if (ability_score_3 >= number_16) {
                goto go_on_3;
            }
        go_on_2:;
            ability_score = (s32)(ability_score_3 * 1.1);
        go_on_3:;
            potential_score_3 = (double)potential_score;
            if (number_16 <= potential_score_3) {
                goto go_on_5;
            }
        go_on_4:;
            potential_score = (s32)(potential_score_3 * 1.1);
        go_on_5:;
            if (player_data != 0) {
                if (player_data->current_reputation > 0x186a) {
                    ability_score_4 = (double)ability_score;
                    if (ability_score_4 < (double)target_rating * 1.2) {
                        ability_score = (s32)(ability_score_4 * 1.05);
                    }
                }
                if (coach != 0) {
                    current_ability = player_data->current_ability;
                    if (current_ability > 145) {
                        non_player_2 = coach->non_player;
                        if (non_player_2 != 0 && non_player_2->current_ability > (s16)(player->id % 40 + 80)) {
                            ability_score_6 = (double)ability_score;
                            if (ability_score_6 < (double)target_rating * 0.9) {
                                ability_score = (s32)(ability_score_6 * 1.15);
                                goto go_on_6;
                            }
                        }
                    }
                    if (current_ability > 125) {
                        non_player = coach->non_player;
                        if (non_player != 0 && non_player->current_ability > (s16)(player->id % 40 + 80)) {
                            ability_score_5 = (double)ability_score;
                            if (ability_score_5 < (double)target_rating * 0.8) {
                                ability_score = (s32)(ability_score_5 * 1.1);
                            }
                        }
                    }
                }
            }
        go_on_6:;
            ability_score_7 = (double)ability_score;
            target_rating_3 = (double)target_rating;
            number_8 = target_rating_3 * 1.2;
            if (ability_score_7 > number_8) {
                *(s8 *)strengths = *(s8 *)strengths | 8;
            } else if (ability_score_7 > target_rating_3) {
                *(s8 *)strengths = *(s8 *)strengths | 4;
            } else if (ability_score_7 > target_rating_3 * 0.9) {
                *(s8 *)(strengths + 1) = *(s8 *)(strengths + 1) | 2;
            } else if (ability_score_7 > target_rating_3 * 0.8) {
                *(s8 *)strengths = *(s8 *)strengths | 2;
            } else {
                *(s8 *)strengths = *(s8 *)strengths | 1;
            }
            if (age > 24) {
                *(s16 *)weaknesses = 16;
            } else {
                potential_score_2 = (double)potential_score;
                if (potential_score_2 > number_8) {
                    *(s8 *)weaknesses = *(s8 *)weaknesses | 8;
                } else if (potential_score_2 > target_rating_3) {
                    *(s8 *)weaknesses = *(s8 *)weaknesses | 4;
                } else if (potential_score_2 > target_rating_3 * 0.9) {
                    *(s8 *)(weaknesses + 1) = *(s8 *)(weaknesses + 1) | 1;
                } else {
                    if (potential_score_2 > target_rating_3 * 0.8) {
                        if (morale < 710 && age < 20) {
                            *(s8 *)(weaknesses + 1) = *(s8 *)(weaknesses + 1) | 1;
                        } else {
                            *(s8 *)weaknesses = *(s8 *)weaknesses | 2;
                        }
                    } else if (morale >= 1050 || age >= 20) {
                        if (morale < 710 && age < 23) {
                            *(s8 *)weaknesses = *(s8 *)weaknesses | 2;
                        } else {
                            *(s8 *)weaknesses = *(s8 *)weaknesses | 1;
                        }
                    } else {
                        *(s8 *)weaknesses = *(s8 *)weaknesses | 2;
                    }
                }
            }
            value_15 = (u8)contract->short_name[23] >> 4;
            if (value_15 > 0) {
                if (value_15 > 2) {
                    if (value_15 == 3 && (coach->pressure < 10 || coach->determination < 10)) {
                        value_14 = *(s16 *)strengths;
                        if ((s8)(value_14 & 1) != 0) {
                            *(s16 *)strengths = value_14 ^ 1 | 2;
                        }
                        value_11 = *(s16 *)weaknesses;
                        if ((s8)(value_11 & 1) != 0) {
                            *(s16 *)weaknesses = value_11 ^ 1 | 2;
                        }
                    }
                } else {
                    value_13 = *(s16 *)strengths;
                    if ((s8)(value_13 & 1) != 0) {
                        value_12 = value_13 ^ 1 | 2;
                        *(s16 *)strengths = value_12;
                        if (coach->determination > 10 && coach->pressure > 10) {
                            *(s16 *)strengths = value_12 | 256;
                        }
                    }
                    value_11 = *(s16 *)weaknesses;
                    if ((s8)(value_11 & 1) != 0) {
                        *(s16 *)weaknesses = value_11 ^ 1 | 2;
                    }
                }
            }
            if (contract->short_name[7] > 1) {
                value_10 = *(s16 *)strengths;
                if ((s8)(value_10 & 1) != 0) {
                    *(s16 *)strengths = value_10 ^ 1 | 2;
                }
                value_9 = *(s16 *)weaknesses;
                if ((s8)(value_9 & 1) != 0) {
                    *(s16 *)weaknesses = value_9 ^ 1 | 2;
                }
            }
            weighted_stat_2 = player_stats->get_weighted_stat(player->player, 6, 1, 6.5);
            weighted_stat = player_stats->get_weighted_stat(player->player, 6, 17, 6.5);
            if (weighted_stat_2 > 2.0) {
                player_stats_2 = (double *)player_stats;
                if (player_stats_2[3] != 0.0) {
                    number_2 = player_stats_2[2] / player_stats_2[3];
                } else {
                    number_2 = 6.8;
                }
                if (weighted_stat > number_2 + 0.5) {
                    value_8 = *(s16 *)strengths;
                    if ((s8)(value_8 & 1) != 0) {
                        value_7 = value_8 ^ 1 | 512;
                        *(s16 *)strengths = value_7;
                    } else if ((s8)(value_8 & 2) != 0) {
                        value_7 = value_8 ^ 2 | 4;
                        *(s16 *)strengths = value_7;
                    }
                    value_5 = *(s16 *)weaknesses;
                    if ((s8)(value_5 & 1) != 0) {
                        value_3 = value_5 ^ 1 | 256;
                        *(s16 *)weaknesses = value_3;
                    } else if ((s8)(value_5 & 2) != 0) {
                        value_3 = value_5 ^ 2 | 4;
                        *(s16 *)weaknesses = value_3;
                    }
                } else {
                    if (player_stats_2[3] != 0.0) {
                        number = player_stats_2[2] / player_stats_2[3];
                    } else {
                        number = 6.8;
                    }
                    if (weighted_stat > number + 0.25) {
                        value_6 = *(s16 *)strengths;
                        if ((s8)(value_6 & 1) != 0) {
                            *(s16 *)strengths = value_6 ^ 1 | 2;
                        }
                        value_4 = *(s16 *)weaknesses;
                        if ((s8)(value_4 & 1) != 0) {
                            value_3 = value_4 ^ 1 | 2;
                            *(s16 *)weaknesses = value_3;
                        }
                    }
                }
            }
            if (weighted_stat_2 > 5.0 && contract->short_name[6] < 3 || contract->short_name[7] > 2) {
                if (weighted_stat > 7.0) {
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
                value_2 = *(s16 *)strengths;
                if ((s8)(value_2 & 1) != 0) {
                    *(s16 *)strengths = value_2 ^ 1 | 2;
                }
                value = *(s16 *)weaknesses;
                if ((s8)(value & 1) != 0) {
                    *(s16 *)weaknesses = value ^ 1 | 2;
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
        if (club != 0 && screens.open_page((u32)draw_coach_report_page, (char *)(u32)click_coach_report_page, 1, (char *)(u32)do_nothing_finland_awards, 0) != 0) {
            assistant = club->assistant_manager;
            s32 value = 0;
            if (assistant != 0) {
                value = 0;
                if (assistant->non_player != 0) {
                    value = 0;
                    if (coach != assistant) {
                        frame.values[0] = (s32)assistant;
                        value = 1;
                    }
                }
            }
            s8 coach_count = value;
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
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    void draw_button(s32, s32, s32, s32, s32, s16, s32, s32, s16, s32, s32, s32);  // fn_00804030
    void add_button(s32, s32, s32, s32, s16, s32, s32, s16, s32, s32, s32);  // fn_008040a0
    void add_label(s32, s32, s32, s32, s16, s32, s32, s16, s32);  // fn_00804100
};
namespace here {
    s32 fn_0053ad00(u8, s32, s32, s32);
}

void draw_coach_report_page()
{
    char out[1000];
    s32 rows_visible;
    s16 value_2;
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
    s8 value_4 = 0;
    *(s8 *)&row_data[4] = 2;
    *(s8 *)&row_data[5] = 20;
    *(s8 *)&row_data[6] = 2;
    *(s8 *)&row_data[7] = 10;
    *(s8 *)&row_data[8] = 2;
    *(s8 *)&row_data[9] = 4;
    *(s8 *)&row_data[10] = 3;
    *(s8 *)&value_2 = 3;
    *(s8 *)((u8 *)&value_2 + 1) = 1;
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
        value_4 = 0;
        if (assistant_manager->non_player != 0) {
            value_4 = 0;
            if (bit != (s32)assistant_manager) {
                person[0] = assistant_manager;
                value_4 = 1;
            }
        }
    }
    s8 coach_count = value_4;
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
    ((T *)&screens)->draw_button(675, 130, 780, 150, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 4, 0);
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
        s32 result = ((T *)page_displays[current_page].display)->draw_text(110, 155, 780, 545, 7, (u32)&row_data[4], columns, 0, 2, 0, -1);
        format_text(text_buffer, coach_report_page_text_4, out);
        ((CompText *)&text)->set_text(text_buffer);
        ((CompText *)&text)->add_replacement(out, 2007, bit);
        ((CompText *)&text)->draw_wrapped_text(result, 110, 780, (u32)&row, 3, light_grey_colour, 0, 0);
        row += 2;
        s32 table = ((T *)page_displays[current_page].display)->draw_text(110, 155, 780, 545, 3, (u32)row_data, columns, 0, 1, 0, -1);
        bit = 1;
        for (s32 index = 0; index < coach_count; index++) {
            coach = (Person *)((s32 *)person)[index];
            format_person_name(coach, out, 150, 1);
            if (selected_mask & bit) {
                ((T *)&screens)->add_button(table, 1, row, 1, 0, 1, 3, yellow_colour, (u32)out, 1, bit);
                ((T *)&screens)->add_button(table, 2, row, 1, 0, 1, 3, yellow_colour, here::fn_0053ad00(coach->club_job, 0, 1, 0), 1, bit);
            } else {
                ((T *)&screens)->add_button(table, 1, row, 1, 0, 1, 3, grey_colour, (u32)out, 1, bit);
                ((T *)&screens)->add_button(table, 2, row, 1, 0, 1, 3, grey_colour, here::fn_0053ad00(coach->club_job, 0, 1, 0), 1, bit);
            }
            row++;
            bit <<= 1;
        }
    }
    draw_menubar(4, 0);
    s32 table_2 = ((T *)page_displays[current_page].display)->draw_text(100, 555, 790, 590, 2, (u32)&value_2, 1, 0, 1, colour, -1);
    format_text(text_buffer, cancel_label);
    ((T *)&screens)->add_button(table_2, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 2, 0);
    format_text(text_buffer, confirm_label);
    if (selected_mask != 0) {
        ((T *)&screens)->add_button(table_2, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 3, 0);
    } else {
        ((T *)&screens)->add_label(table_2, 1, 0, 48, grey_colour, 44, 3, light_grey_colour, (u32)text_buffer);
    }
}
