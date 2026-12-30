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
    s32 value_2;
    s32 value_3;
    char *value_4;
    Club *value_5;
    Club *value_6;
    s32 value_7;
    s16 value_8;
    s32 value_9;
    char *value_10;
    Club *value_11;
    Club *value_12;
    s32 value_13;
    s32 value_14;
    char *value_15;
    Club *value_16;
    Club *value_17;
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
    s32 value_29;
    s32 value_30;
    s8 value_31;
    Person *person;
    s32 value_32;
    s8 result_2;
    s32 value_33;
    out_text_2[0] = 0;
    *(s32 *)&text[20] = ((T *)news)->get_value(0);
    value_12 = (Club *)((T *)news)->get_value(1);
    value_11 = (Club *)((T *)news)->get_value(2);
    value_10 = (char *)((T *)news)->get_value(3);
    value_14 = ((T *)news)->get_value(4);
    value_17 = (Club *)((T *)news)->get_value(5);
    value_16 = (Club *)((T *)news)->get_value(6);
    value_15 = (char *)((T *)news)->get_value(7);
    *(s32 *)&arguments_2[200] = ((T *)news)->get_value(8);
    *(s32 *)&text[24] = ((T *)news)->get_value(9);
    value_18 = ((T *)news)->get_value(10);
    value_19 = ((T *)news)->get_value(11);
    *(s32 *)&text[16] = ((T *)news)->get_value(12);
    values[0] = ((T *)news)->get_value(13);
    *(s32 *)text = ((T *)news)->get_value(14);
    ((T *)news)->get_value(15);
    value_33 = ((T *)news)->get_value(16);
    *(s8 *)&text[8] = ((T *)news)->get_value(17);
    *(s32 *)&text[12] = ((T *)news)->get_value(18);
    value_8 = ((T *)news)->get_value(19);
    value_25 = ((T *)news)->get_value(20);
    value_31 = ((T *)news)->get_value(21);
    ((T *)news)->get_value(22);
    value_7 = value_8 * 581;
    value_29 = value_7 + (s32)clubs;
    value_13 = value_14 * 110;
    value_20 = 0;
    person = (Person *)(value_13 + (s32)persons);
    result_2 = format_position_noun(value_33, out_text, 200, 1);
    arguments_3 = here::fn_005465a0(value_14, value_33, *(s32 *)text, (u32)out_text, 200, result_2, 1);
    value_32 = *(s32 *)&text[20];
    format_name_by_indexes(value_12, value_11, value_10, arguments, 200, 1, value_32);
    format_name_by_indexes(value_17, value_16, value_15, (char *)arguments_2, 200, 1, value_14);
    format_name_by_indexes(value_12, value_11, value_10, scout_name, 200, 5, value_32);
    format_name_by_indexes(value_17, value_16, value_15, player_name, 200, 5, value_14);
    if (full_text != 0) {
        char out[5000];
        if ((s8)(((PersonContractIndex *)person_contract_index)[value_14].retirement_flags & 64) != 0) {
            describe_personality(*(s32 *)&text[16], values[0], *(s32 *)&text[12], *(s32 *)&text[8], out_text_2, scout_name, player_name);
        } else {
            describe_personality(*(s32 *)&text[16], 0, *(s32 *)&text[12], *(s32 *)&text[8], out_text_2, scout_name, player_name);
        }
        if (out_text_2[0] != 0) {
            value_20 = 1;
        }
        if (get_current_language() != 9) {
            if (is_person_named(person, g_0099b3d4) != 0) {
                *(Words2 *)values = *(Words2 *)((Date *)text)->set_date(11, 11, 1977, -1);
                if (date_later((u32)values, (s32)&person->date_of_birth) != 0) {
                    if (*(s16 *)&game_date % 2 != 0) {
                        format_text(text_buffer, g_0099b2f4, arguments);
                        goto go_on_3;
                    }
                    format_text(text_buffer, g_0099b250, arguments);
                    goto go_on_3;
                }
            }
            if (is_person_named(person, g_0099b240) != 0) {
                *(Words2 *)values = *(Words2 *)((Date *)text)->set_date(11, 11, 1977, -1);
                if (date_later((u32)values, (s32)&person->date_of_birth) != 0) {
                    format_text(text_buffer, g_0099b180, arguments);
                    goto go_on_3;
                }
            }
            if (is_person_named(person, g_0099b170) != 0) {
                *(Words2 *)values = *(Words2 *)((Date *)text)->set_date(11, 11, 1977, -1);
                if (date_later((u32)values, (s32)&person->date_of_birth) != 0) {
                    format_text(text_buffer, g_0099b084, arguments);
                    goto go_on_3;
                }
            }
            if (is_person_named(person, g_0099b074) != 0) {
                *(Words2 *)values = *(Words2 *)((Date *)text)->set_date(11, 11, 1977, -1);
                if (date_later((u32)values, (s32)&person->date_of_birth) != 0) {
                    format_text(text_buffer, g_0099af94, arguments);
                    goto go_on_3;
                }
            }
            if (is_person_named(person, g_0099af88) != 0) {
                *(Words2 *)values = *(Words2 *)((Date *)text)->set_date(11, 11, 1977, -1);
                if (date_later((u32)values, (s32)&person->date_of_birth) != 0) {
                    format_text(text_buffer, g_0099aecc, arguments);
                    goto go_on_3;
                }
            }
            if (is_person_named(person, g_0099aebc) != 0) {
                *(Words2 *)values = *(Words2 *)((Date *)text)->set_date(11, 11, 1977, -1);
                if (date_later((u32)values, (s32)&person->date_of_birth) != 0) {
                    format_text(text_buffer, g_0099ae00, arguments);
                    goto go_on_3;
                }
            }
            if (is_person_named(person, marc_vaughan_name) != 0) {
                *(Words2 *)values = *(Words2 *)((Date *)text)->set_date(11, 11, 1977, -1);
                if (date_later((u32)values, (s32)&person->date_of_birth) != 0) {
                    format_text(text_buffer, g_0099ad68, arguments);
                    goto go_on_3;
                }
            }
            if (is_person_named(person, g_0099ad58) != 0) {
                *(Words2 *)values = *(Words2 *)((Date *)text)->set_date(11, 11, 1977, -1);
                if (date_later((u32)values, (s32)&person->date_of_birth) != 0) {
                    format_text(text_buffer, g_0099accc, arguments);
                    goto go_on_3;
                }
            }
            if (is_person_named(person, g_0099acbc) != 0) {
                *(Words2 *)values = *(Words2 *)((Date *)text)->set_date(11, 11, 1977, -1);
                if (date_later((u32)values, (s32)&person->date_of_birth) != 0) {
                    format_text(text_buffer, g_0099ac18, arguments);
                    goto go_on_3;
                }
            }
            if (is_person_named(person, g_0099ac08) != 0) {
                *(Words2 *)values = *(Words2 *)((Date *)text)->set_date(11, 11, 1977, -1);
                if (date_later((u32)values, (s32)&person->date_of_birth) != 0) {
                    format_text(text_buffer, g_0099ab38, arguments);
                    goto go_on_3;
                }
            }
            if (is_person_named(person, g_0099ab28) != 0) {
                *(Words2 *)values = *(Words2 *)((Date *)text)->set_date(11, 11, 1977, -1);
                if (date_later((u32)values, (s32)&person->date_of_birth) != 0) {
                    format_text(text_buffer, g_0099aa40, arguments);
                    goto go_on_3;
                }
            }
            if (is_person_named(person, g_0099aa30) != 0) {
                *(Words2 *)values = *(Words2 *)((Date *)text)->set_date(11, 11, 1977, -1);
                if (date_later((u32)values, (s32)&person->date_of_birth) != 0) {
                    format_text(text_buffer, g_0099a970, arguments);
                    goto go_on_3;
                }
            }
            if (is_person_named(person, g_0099a960) != 0) {
                *(Words2 *)values = *(Words2 *)((Date *)text)->set_date(11, 11, 1977, -1);
                if (date_later((u32)values, (s32)&person->date_of_birth) != 0) {
                    format_text(text_buffer, g_0099a88c, arguments);
                    goto go_on_3;
                }
            }
        }
        if (value_31 != 0) {
            if (get_current_language() == 0) {
                print_to_text(text_buffer, g_0099a7e0, arguments, arguments_2);
            } else {
                format_text(text_buffer, g_0099a6f4, arguments, arguments_2);
            }
        } else {
            if ((s8)((s32)value_19 & 64) != 0) {
                if ((s8)((s32)value_19 & 1) != 0) {
                    format_text(text_buffer, g_0099a604, arguments_3, arguments_3, arguments, out_text, arguments_2);
                    goto go_on_3;
                }
                if (((Bits0_2 *)&text[24])->field != 0) {
                    if ((s8)(value_18 & 1) != 0) {
                        format_text(text_buffer, g_0099a4e8, arguments_3, arguments_3, arguments, out_text, arguments_2);
                        goto go_on_4;
                    }
                    format_text(text_buffer, g_0099a3f0, arguments_3, arguments_3, arguments, out_text, arguments_2);
                    goto go_on_4;
                }
                if ((s8)(value_18 & 3) != 0) {
                    format_text(text_buffer, g_0099a304, arguments_3, arguments_3, arguments, out_text, arguments_2);
                    goto go_on_4;
                }
                format_text(text_buffer, g_0099a21c, arguments_3, arguments_3, arguments, out_text, arguments_2);
                goto go_on_4;
            }
            value_23 = *(s8 *)&arguments_2[200];
            if ((s8)(value_23 & 1) != 0) {
                value_27 = *(s8 *)&text[24];
                if ((s8)(value_27 & 1) != 0) {
                    if ((s8)((s32)value_19 & 1) != 0) {
                        if ((s8)(value_18 & 64) != 0) {
                            if (value_25 != 0) {
                                format_text(text_buffer, g_0099a114, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                goto go_on_4;
                            }
                            format_text(text_buffer, g_0099a00c, arguments_3, arguments_3, arguments, out_text, arguments_2);
                            goto go_on_4;
                        }
                        value_30 = value_14 % 4 + value_14;
                        switch (value_30) {
                        default:
                            format_text(text_buffer, g_00999f58, arguments_3, arguments_3, arguments, out_text, arguments_2);
                            break;
                        case 2:
                            format_text(text_buffer, g_00999de8, arguments_3, arguments_3, *(s8 *)(value_29 + 82), *(s8 *)(value_29 + 82), arguments, out_text, arguments_2, value_29 + 56);
                            break;
                        case 1:
                            format_text(text_buffer, g_00999c8c, arguments_3, arguments_3, arguments, out_text, arguments_2);
                            break;
                        case 0:
                            format_text(text_buffer, g_00999b48, arguments_3, arguments_3, arguments, out_text, arguments_2);
                        }
                    } else {
                        if ((s8)(value_18 & 14) != 0) {
                            if ((value_18 & 256) != 0) {
                                if (value_25 != 0) {
                                    format_text(text_buffer, g_00999a7c, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                    goto go_on_4;
                                }
                                format_text(text_buffer, g_00999944, arguments_3, arguments_3, arguments, out_text, arguments_2, player_name);
                                goto go_on_4;
                            }
                            if (value_25 != 0) {
                                format_text(text_buffer, g_00999870, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                goto go_on_4;
                            }
                            format_text(text_buffer, g_009997b4, arguments_3, arguments_3, arguments, out_text, arguments_2);
                            goto go_on_4;
                        }
                        if ((s8)((s32)value_19 & 8) != 0) {
                            if (value_25 != 0) {
                                format_text(text_buffer, g_009996c8, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                goto go_on_4;
                            }
                            value_28 = value_14 % 3 + value_14;
                            switch (value_28) {
                            default:
                                format_text(text_buffer, g_009995e8, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                break;
                            case 1:
                                format_text(text_buffer, g_00999520, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                break;
                            case 0:
                                format_text(text_buffer, g_00999460, arguments_3, arguments_3, arguments, out_text, arguments_2);
                            }
                        } else {
                            if (value_25 != 0) {
                                format_text(text_buffer, g_00999368, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                goto go_on_4;
                            }
                            if (value_14 % 2 + value_14 == 0) {
                                format_text(text_buffer, g_009992a0, arguments_3, arguments_3, arguments, out_text, arguments_2);
                            }
                            format_text(text_buffer, g_009991e8, 100, arguments_3, arguments_3, arguments, out_text, arguments_2);
                        }
                    }
                } else {
                    if ((s8)(value_27 & 2) != 0) {
                        if ((s8)(value_18 & 16) != 0) {
                            format_text(text_buffer, g_0099911c, arguments_3, arguments_3, arguments, out_text, arguments_2);
                            goto go_on_4;
                        }
                        if ((s8)(value_18 & 12) != 0) {
                            format_text(text_buffer, g_00999038, arguments_3, arguments_3, arguments, out_text, arguments_2);
                            goto go_on_4;
                        }
                        if ((s8)((s32)value_19 & 1) != 0) {
                            if (value_25 != 0) {
                                format_text(text_buffer, g_00998f18, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                goto go_on_4;
                            }
                            if ((s8)(value_18 & 64) != 0) {
                                format_text(text_buffer, g_00998df8, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                goto go_on_4;
                            }
                            format_text(text_buffer, g_00998cac, arguments_3, arguments_3, arguments, out_text, arguments_2, player_name);
                            goto go_on_4;
                        }
                        if ((s8)((s32)value_19 & 2) != 0) {
                            if (value_25 != 0) {
                                format_text(text_buffer, g_00998b98, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                goto go_on_4;
                            }
                            if ((value_18 & 288) != 0) {
                                format_text(text_buffer, g_00998a90, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                goto go_on_4;
                            }
                            format_text(text_buffer, g_009989c4, arguments_3, arguments_3, arguments, out_text, arguments_2);
                            goto go_on_4;
                        }
                        if ((value_18 & 256) != 0) {
                            if (value_25 != 0) {
                                format_text(text_buffer, g_00998b98, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                goto go_on_4;
                            }
                            format_text(text_buffer, g_009988b4, arguments_3, arguments_3, arguments, out_text, arguments_2);
                            goto go_on_4;
                        }
                        if (value_25 != 0) {
                            format_text(text_buffer, g_009987a4, arguments_3, arguments_3, arguments, out_text, arguments_2);
                            goto go_on_4;
                        }
                        if ((s8)((s32)value_19 & 4) != 0) {
                            format_text(text_buffer, g_009986c4, arguments_3, arguments_3, arguments, out_text, arguments_2);
                            goto go_on_4;
                        }
                        if ((s8)((s32)value_19 & 8) != 0) {
                            format_text(text_buffer, g_009985dc, arguments_3, arguments_3, arguments, out_text, arguments_2);
                            goto go_on_4;
                        }
                        format_text(text_buffer, g_009992a0, arguments_3, arguments_3, arguments, out_text, arguments_2);
                        goto go_on_4;
                    }
                    if ((s8)(value_27 & 4) != 0) {
                        if ((s8)(value_18 & 16) != 0) {
                            format_text(text_buffer, g_00998558, 100, arguments, arguments_2);
                            goto go_on_4;
                        }
                        if ((s8)(value_18 & 1) != 0) {
                            if (value_25 != 0) {
                                format_text(text_buffer, g_00998490, arguments, arguments_2);
                                goto go_on_4;
                            }
                            if ((s8)(value_18 & 128) != 0) {
                                format_text(text_buffer, g_00998368, 100, 100, 100, arguments, arguments_2, player_name);
                                goto go_on_4;
                            }
                            format_text(text_buffer, g_009981fc, 100, 100, 100, arguments, arguments_2, player_name);
                            goto go_on_4;
                        }
                        if ((s8)(value_18 & 2) != 0) {
                            if (value_25 != 0) {
                                format_text(text_buffer, g_00998490, arguments, arguments_2);
                                goto go_on_4;
                            }
                            if ((s8)((s32)value_19 & 32) == 0 && (value_18 & 256) == 0) {
                                if ((s8)(value_18 & 64) != 0) {
                                    format_text(text_buffer, g_00998120, arguments, arguments_2);
                                    goto go_on_4;
                                }
                                format_text(text_buffer, g_00998048, arguments, arguments_2);
                                goto go_on_4;
                            }
                            format_text(text_buffer, g_00997f88, arguments, arguments_2);
                            goto go_on_4;
                        }
                        if ((s8)(value_18 & 12) != 0) {
                            if (value_25 != 0) {
                                format_text(text_buffer, g_00997ec8, arguments, arguments_2);
                                goto go_on_4;
                            }
                            format_text(text_buffer, g_00997dd0, arguments, arguments_2);
                            goto go_on_4;
                        }
                        if ((s8)((s32)value_19 & 1) != 0) {
                            if (value_25 != 0) {
                                format_text(text_buffer, g_00997d08, arguments, arguments_2);
                                goto go_on_4;
                            }
                            if ((s8)(value_18 & 64) != 0) {
                                format_text(text_buffer, g_00997c10, arguments, arguments_2);
                                goto go_on_4;
                            }
                            format_text(text_buffer, g_00997b00, arguments, arguments_2);
                            goto go_on_4;
                        }
                        if (value_25 != 0) {
                            format_text(text_buffer, g_00997a3c, arguments, arguments_2);
                            goto go_on_4;
                        }
                        format_text(text_buffer, g_00997990, arguments, arguments_2);
                        goto go_on_4;
                    }
                    if ((s8)(value_27 & 16) != 0) {
                        if ((s8)(value_18 & 1) != 0) {
                            if (value_25 != 0) {
                                format_text(text_buffer, g_00997898, arguments, arguments_2);
                                goto go_on_4;
                            }
                            if ((s8)(value_18 & 64) != 0) {
                                format_text(text_buffer, g_0099779c, arguments, arguments_2);
                                goto go_on_4;
                            }
                            format_text(text_buffer, g_009976ac, arguments, arguments_2);
                            goto go_on_4;
                        }
                        if ((s8)(value_18 & 8) != 0) {
                            if (value_25 != 0) {
                                format_text(text_buffer, g_009975b0, 100, 100, arguments_3, arguments_3, arguments_2, arguments, out_text);
                                goto go_on_4;
                            }
                            format_text(text_buffer, g_009974cc, 100, 100, arguments_3, arguments_3, arguments_2, arguments, out_text);
                            goto go_on_4;
                        }
                        if ((s8)(value_18 & 4) != 0) {
                            if (value_25 != 0) {
                                format_text(text_buffer, g_009973d0, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                goto go_on_4;
                            }
                            format_text(text_buffer, g_009972cc, arguments_3, arguments_3, arguments, out_text, arguments_2);
                            goto go_on_4;
                        }
                        if ((s8)(value_18 & 2) != 0) {
                            if (value_25 != 0) {
                                format_text(text_buffer, g_009971b0, arguments, arguments_2);
                            }
                            if ((value_18 & 256) != 0) {
                                format_text(text_buffer, g_009970ec, arguments, arguments_2);
                                goto go_on_4;
                            }
                            format_text(text_buffer, g_00997014, arguments, arguments_2);
                            goto go_on_4;
                        }
                        if (value_25 != 0) {
                            format_text(text_buffer, g_00996ef8, arguments_3, arguments_3, arguments, out_text, arguments_2);
                            goto go_on_4;
                        }
                        format_text(text_buffer, g_00996e28, arguments_3, arguments_3, arguments, out_text, arguments_2);
                        goto go_on_4;
                    }
                    if ((s8)(value_18 & 16) != 0) {
                        format_text(text_buffer, g_00996d88, arguments, arguments_2);
                        goto go_on_4;
                    }
                    if ((s8)(value_18 & 1) != 0) {
                        if (value_25 != 0) {
                            format_text(text_buffer, g_00997898, arguments, arguments_2);
                            goto go_on_4;
                        }
                        if ((s8)(value_18 & 64) != 0) {
                            format_text(text_buffer, g_0099779c, arguments, arguments_2);
                            goto go_on_4;
                        }
                        format_text(text_buffer, g_009976ac, arguments, arguments_2);
                        goto go_on_4;
                    }
                    if ((s8)(value_18 & 8) != 0) {
                        if (value_25 != 0) {
                            format_text(text_buffer, g_00996ca4, arguments_3, arguments_3, arguments_2, arguments, out_text);
                            goto go_on_4;
                        }
                        format_text(text_buffer, g_00996bc4, arguments_3, arguments_3, arguments_2, arguments, out_text);
                        goto go_on_4;
                    }
                    if ((s8)(value_18 & 4) != 0) {
                        if (value_25 != 0) {
                            format_text(text_buffer, g_00996abc, arguments_3, arguments_3, arguments, out_text, arguments_2);
                            goto go_on_4;
                        }
                        format_text(text_buffer, g_009972cc, arguments_3, arguments_3, arguments, out_text, arguments_2);
                        goto go_on_4;
                    }
                    if ((s8)(value_18 & 2) != 0) {
                        if ((value_18 & 256) != 0) {
                            format_text(text_buffer, g_009969e4, arguments, arguments_2);
                            goto go_on_4;
                        }
                        format_text(text_buffer, g_00996914, arguments, arguments_2);
                        goto go_on_4;
                    }
                    format_text(text_buffer, g_00996844, arguments_3, arguments_3, arguments, out_text, arguments_2);
                }
            } else {
                if ((s8)(value_23 & 2) != 0) {
                    value_26 = *(s8 *)&text[24];
                    if ((s8)(value_26 & 1) != 0) {
                        if ((s8)(value_18 & 16) != 0) {
                            format_text(text_buffer, g_00996764, arguments_3, arguments_3, out_text, arguments_2, arguments);
                            goto go_on_4;
                        }
                        if ((s8)(value_18 & 12) != 0) {
                            if (value_25 != 0) {
                                format_text(text_buffer, g_00996690, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                goto go_on_4;
                            }
                            format_text(text_buffer, g_009965c8, arguments_3, arguments_3, arguments, out_text, arguments_2);
                            goto go_on_4;
                        }
                        if ((s8)((s32)value_19 & 1) != 0) {
                            if (value_25 != 0) {
                                format_text(text_buffer, g_009964d0, 100, arguments, arguments_2);
                                goto go_on_4;
                            }
                            if ((s8)(value_18 & 64) != 0) {
                                format_text(text_buffer, g_009963dc, 100, arguments, arguments_2);
                                goto go_on_4;
                            }
                        } else {
                            if ((s8)((s32)value_19 & 4) != 0 && (s8)((s32)value_19 & 16) != 0) {
                                format_text(text_buffer, g_0099631c, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                goto go_on_4;
                            }
                            if ((s8)((s32)value_19 & 8) != 0) {
                                if (value_25 != 0) {
                                    format_text(text_buffer, g_00996244, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                    goto go_on_4;
                                }
                                format_text(text_buffer, g_0099614c, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                goto go_on_4;
                            }
                            format_text(text_buffer, g_009960b0, arguments_3, arguments_3, arguments, out_text, arguments_2);
                            goto go_on_4;
                        }
                    } else {
                        if ((s8)(value_26 & 2) != 0) {
                            if ((s8)(value_18 & 16) != 0) {
                                format_text(text_buffer, g_00995ffc, arguments_2, arguments);
                                goto go_on_4;
                            }
                            if ((s8)(value_18 & 12) != 0) {
                                format_text(text_buffer, g_00995f28, arguments_3, arguments_3, arguments, arguments_2, out_text);
                                goto go_on_4;
                            }
                            if ((s8)((s32)value_19 & 2) != 0) {
                                if ((value_18 & 256) != 0) {
                                    format_text(text_buffer, g_00995e40, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                    goto go_on_4;
                                }
                                format_text(text_buffer, g_00995d80, arguments, arguments_2);
                                goto go_on_4;
                            }
                            if ((s8)((s32)value_19 & 1) != 0) {
                                if (value_25 != 0) {
                                    format_text(text_buffer, g_009964d0, 100, arguments, arguments_2);
                                    goto go_on_4;
                                }
                                if ((s8)(value_18 & 64) != 0) {
                                    format_text(text_buffer, g_009963dc, 100, arguments, arguments_2);
                                    goto go_on_4;
                                }
                                format_text(text_buffer, g_00993950, 100, arguments, arguments_2);
                                goto skip;
                            }
                            if ((s8)((s32)value_19 & 12) != 0) {
                                format_text(text_buffer, g_00995cec, arguments, arguments_2);
                                goto go_on_4;
                            }
                            format_text(text_buffer, g_00995c50, arguments_3, arguments_3, arguments, out_text, arguments_2);
                            goto go_on_4;
                        }
                        if ((s8)(value_26 & 4) != 0) {
                            if ((s8)(value_18 & 16) != 0) {
                                format_text(text_buffer, g_00995b88, arguments_2, arguments);
                                goto go_on_4;
                            }
                            if ((s8)(value_18 & 1) != 0) {
                                if (value_25 != 0) {
                                    format_text(text_buffer, g_00995aa0, arguments, arguments_2);
                                    goto go_on_4;
                                }
                                if ((s8)(value_18 & 64) != 0) {
                                    format_text(text_buffer, g_009959c4, arguments, arguments_2);
                                    goto go_on_4;
                                }
                                format_text(text_buffer, g_00995920, arguments, arguments_2);
                                goto go_on_4;
                            }
                            if ((s8)(value_18 & 2) != 0) {
                                if (value_25 != 0) {
                                    format_text(text_buffer, g_0099582c, arguments, arguments_2);
                                    goto go_on_4;
                                }
                                if ((s8)(value_18 & 64) != 0) {
                                    format_text(text_buffer, g_00995738, arguments, arguments_2);
                                    goto go_on_4;
                                }
                                format_text(text_buffer, g_00995688, arguments, arguments_2);
                                goto go_on_4;
                            }
                            if ((s8)(value_18 & 12) != 0) {
                                format_text(text_buffer, g_009955d4, arguments, arguments_2);
                                goto go_on_4;
                            }
                            if ((s8)((s32)value_19 & 1) != 0) {
                                if (value_25 != 0) {
                                    format_text(text_buffer, g_00995504, arguments, arguments_2);
                                    goto go_on_4;
                                }
                                if ((s8)(value_18 & 64) != 0) {
                                    format_text(text_buffer, g_00995434, arguments, arguments_2);
                                    goto go_on_4;
                                }
                                format_text(text_buffer, g_00995364, arguments, arguments_2);
                                goto go_on_4;
                            }
                            if ((s8)((s32)value_19 & 12) == 0 || (s8)((s32)value_19 & 16) == 0) {
                                format_text(text_buffer, g_0099524c, arguments, arguments_2);
                                goto go_on_4;
                            }
                        } else {
                            if ((s8)(value_26 & 16) != 0) {
                                if ((s8)((s32)value_19 & 1) != 0) {
                                    if (value_25 != 0) {
                                        format_text(text_buffer, g_0099514c, *(s8 *)(value_7 + (s32)clubs + 55), *(s8 *)(value_7 + (s32)clubs + 55), arguments, arguments_2, &clubs->name[value_7]);
                                        goto go_on_3;
                                    }
                                    clubs_2 = clubs;
                                    arguments_4 = *(s8 *)(value_7 + (s32)clubs_2 + 55);
                                    if ((s8)(value_18 & 64) != 0) {
                                        format_text(text_buffer, g_0099504c, arguments_4, arguments_4, arguments, arguments_2, &clubs_2->name[value_7]);
                                        goto go_on_4;
                                    }
                                    format_text(text_buffer, g_00994fa8, arguments_4, arguments_4, arguments, arguments_2, &clubs_2->name[value_7]);
                                    goto go_on_4;
                                }
                                if ((s8)((s32)value_19 & 12) != 0 && (s8)((s32)value_19 & 16) != 0) {
                                    if ((s8)(value_18 & 2) != 0) {
                                        format_text(text_buffer, g_00994f1c, arguments, arguments_2);
                                        goto go_on_4;
                                    }
                                }
                                if ((s8)(value_18 & 1) != 0) {
                                    if (value_25 != 0) {
                                        format_text(text_buffer, g_00994e44, arguments, arguments_2);
                                        goto go_on_4;
                                    }
                                    if ((s8)(value_18 & 64) != 0) {
                                        format_text(text_buffer, g_00994d78, arguments, arguments_2);
                                        goto go_on_4;
                                    }
                                    format_text(text_buffer, g_00994cec, arguments, arguments_2);
                                    goto go_on_4;
                                }
                                if ((s8)(value_18 & 2) != 0) {
                                    if (value_25 != 0) {
                                        format_text(text_buffer, g_00994c10, arguments, arguments_2);
                                        goto go_on_4;
                                    }
                                    if ((s8)(value_18 & 64) != 0) {
                                        if (value_14 % 3 + value_14 != 0) {
                                            format_text(text_buffer, g_00994b34, arguments, arguments_2);
                                            goto go_on_4;
                                        }
                                        format_text(text_buffer, g_00994a4c, arguments, arguments_2);
                                        goto go_on_4;
                                    }
                                    if ((value_18 & 256) != 0) {
                                        format_text(text_buffer, g_009949ac, arguments, arguments_2);
                                        goto go_on_4;
                                    }
                                    format_text(text_buffer, g_00994924, arguments, arguments_2);
                                    goto go_on_4;
                                }
                                if ((s8)(value_18 & 12) != 0) {
                                    format_text(text_buffer, g_009948a8, arguments, arguments_2);
                                    goto go_on_4;
                                }
                            } else {
                                if ((s8)(value_18 & 16) != 0) {
                                    format_text(text_buffer, g_009947e8, arguments_2, arguments);
                                    goto go_on_4;
                                }
                                if ((s8)(value_18 & 1) != 0) {
                                    if (value_25 != 0) {
                                        format_text(text_buffer, g_00994704, arguments, arguments_2);
                                        goto go_on_4;
                                    }
                                    if ((s8)(value_18 & 64) != 0) {
                                        format_text(text_buffer, g_0099462c, arguments, arguments_2);
                                        goto go_on_4;
                                    }
                                    format_text(text_buffer, g_00994594, arguments, arguments_2);
                                    goto go_on_4;
                                }
                                if ((s8)(value_18 & 2) != 0) {
                                    if (value_25 != 0) {
                                        format_text(text_buffer, g_009944b8, arguments, arguments_2);
                                        goto go_on_4;
                                    }
                                    if ((s8)(value_18 & 64) != 0) {
                                        if (value_14 % 3 + value_14 != 0) {
                                            format_text(text_buffer, g_009943d8, arguments, arguments_2);
                                            goto go_on_4;
                                        }
                                        format_text(text_buffer, g_009942e8, arguments, arguments_2);
                                        goto go_on_4;
                                    }
                                    if ((value_18 & 256) != 0) {
                                        format_text(text_buffer, g_00994250, 100, arguments, arguments_2);
                                        goto go_on_4;
                                    }
                                    format_text(text_buffer, g_009941cc, arguments, arguments_2);
                                    goto go_on_4;
                                }
                                if ((s8)(value_18 & 12) != 0) {
                                    format_text(text_buffer, g_00994150, arguments, arguments_2);
                                    goto go_on_4;
                                }
                                if ((s8)((s32)value_19 & 1) != 0) {
                                    if (value_25 != 0) {
                                        format_text(text_buffer, g_00994064, arguments, arguments_2);
                                        goto go_on_4;
                                    }
                                    if ((s8)(value_18 & 64) != 0) {
                                        format_text(text_buffer, g_00993f78, arguments, arguments_2);
                                        goto go_on_4;
                                    }
                                    format_text(text_buffer, g_00993ee8, arguments, arguments_2);
                                    goto go_on_4;
                                }
                                value_24 = (s32)value_19 & 12;
                                if (value_24 != 0 && (s8)((s32)value_19 & 16) != 0) {
                                    goto go_on;
                                }
                                if (value_24 != 0) {
                                    format_text(text_buffer, g_00993e28, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                    goto go_on_4;
                                }
                            }
                            format_text(text_buffer, g_00993dbc, arguments, arguments_2);
                            goto go_on_4;
                        }
                    go_on:;
                        format_text(text_buffer, g_009952d4, arguments, arguments_2);
                        goto go_on_4;
                    }
                } else if ((s8)(value_23 & 4) != 0) {
                    value_22 = *(s8 *)&text[24];
                    if ((s8)(value_22 & 1) != 0) {
                        if ((s8)(value_18 & 16) != 0) {
                            format_text(text_buffer, g_00993d28, arguments, arguments_2);
                            goto go_on_4;
                        }
                        if ((s8)(value_18 & 2) != 0 && (s8)((s32)value_19 & 12) != 0) {
                            if ((s8)((s32)value_19 & 4) != 0) {
                                format_text(text_buffer, g_00993c80, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                goto go_on_4;
                            }
                            format_text(text_buffer, g_00993bc0, arguments, arguments_2);
                            goto go_on_4;
                        }
                        if ((s8)(value_18 & 12) != 0) {
                            format_text(text_buffer, g_00993aec, arguments_3, arguments_3, arguments, out_text, arguments_2);
                            goto go_on_4;
                        }
                        if ((s8)((s32)value_19 & 1) != 0) {
                            if ((s8)(value_18 & 64) != 0) {
                                format_text(text_buffer, g_009939f8, arguments, arguments_2);
                                goto go_on_4;
                            }
                        } else {
                            if ((s8)((s32)value_19 & 20) != 0) {
                                format_text(text_buffer, g_00993e28, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                goto go_on_4;
                            }
                            if ((s8)((s32)value_19 & 8) != 0) {
                                format_text(text_buffer, g_00993878, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                goto go_on_4;
                            }
                            if ((value_18 & 256) != 0) {
                                format_text(text_buffer, g_009937e0, arguments, arguments_2);
                                goto go_on_4;
                            }
                            if ((s8)(value_18 & 1) != 0) {
                                if ((s8)(value_18 & 64) != 0) {
                                    format_text(text_buffer, g_009936b8, arguments, arguments_2);
                                    goto go_on_4;
                                }
                                format_text(text_buffer, g_0099358c, arguments, arguments_2);
                                goto go_on_4;
                            }
                            format_text(text_buffer, g_009960b0, arguments_3, arguments_3, arguments, out_text, arguments_2);
                            goto go_on_4;
                        }
                    } else {
                        if ((s8)(value_22 & 2) != 0) {
                            if ((s8)(value_18 & 16) != 0) {
                                format_text(text_buffer, g_009934e0, arguments, arguments_2);
                            } else {
                                if ((s8)(value_18 & 2) != 0 && ((s32)value_19 & 268) != 0) {
                                    if ((value_18 & 256) != 0) {
                                        format_text(text_buffer, g_009933c4, arguments_3, arguments_3, arguments, arguments_2, out_text);
                                    } else {
                                        if ((value_19 & 0x10000000004i64) != 0) {
                                            format_text(text_buffer, g_009932b4, arguments_3, arguments_3, arguments, arguments_2, out_text);
                                        } else {
                                            format_text(text_buffer, g_009931b8, arguments_3, arguments_3, arguments, arguments_2, out_text);
                                        }
                                    }
                                } else {
                                    if ((s8)(value_18 & 12) != 0) {
                                        format_text(text_buffer, g_009930f0, 100, arguments_3, arguments_3, arguments, arguments_2, out_text);
                                    } else {
                                        if ((s8)((s32)value_19 & 1) != 0) {
                                            if ((s8)(value_18 & 64) != 0) {
                                                format_text(text_buffer, g_00992ff0, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                            } else {
                                                if ((value_18 & 256) != 0) {
                                                    format_text(text_buffer, g_00992f24, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                                } else {
                                                    format_text(text_buffer, g_00992e70, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                                }
                                            }
                                        } else {
                                            if (((s32)value_19 & 256) != 0) {
                                                format_text(text_buffer, g_00992d84, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                            } else {
                                                if ((s8)((s32)value_19 & 20) != 0) {
                                                    format_text(text_buffer, g_00992cd8, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                                } else {
                                                    if ((s8)((s32)value_19 & 8) != 0) {
                                                        format_text(text_buffer, g_00992c08, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                                    } else {
                                                        if ((s8)(value_18 & 1) != 0) {
                                                            if ((s8)(value_18 & 64) != 0) {
                                                                format_text(text_buffer, g_00992afc, arguments, arguments_2);
                                                            } else {
                                                                format_text(text_buffer, g_00992a00, arguments, arguments_2);
                                                            }
                                                        } else {
                                                            if ((value_18 & 256) != 0) {
                                                                format_text(text_buffer, g_00992964, arguments, arguments_2);
                                                            } else if ((s8)((s32)value_19 & 128) != 0) {
                                                                format_text(text_buffer, g_00991a0c, arguments, arguments_2);
                                                            } else {
                                                                format_text(text_buffer, g_009928f0, arguments, arguments_2);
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
                                    format_text(text_buffer, g_0099283c, arguments, arguments_2);
                                } else {
                                    if ((s8)(value_18 & 1) != 0) {
                                        if ((s8)(value_18 & 64) != 0) {
                                            format_text(text_buffer, g_00992774, arguments, arguments_2);
                                        } else {
                                            if ((s8)(value_18 & 128) != 0) {
                                                format_text(text_buffer, g_00992678, arguments, arguments_2, player_name);
                                            } else {
                                                format_text(text_buffer, g_009925d4, arguments, arguments_2);
                                            }
                                        }
                                    } else {
                                        if ((s8)(value_18 & 2) != 0 && (s8)((s32)value_19 & 12) != 0) {
                                            if ((s8)(value_18 & 32) != 0) {
                                                if ((s8)(value_18 & 64) != 0) {
                                                    format_text(text_buffer, g_009924d0, arguments, arguments_2);
                                                } else {
                                                    format_text(text_buffer, g_0099242c, arguments, arguments_2);
                                                }
                                            } else {
                                                format_text(text_buffer, g_00992388, arguments, arguments_2);
                                            }
                                        } else {
                                            if ((s8)(value_18 & 12) != 0) {
                                                format_text(text_buffer, g_009922f4, arguments, arguments_2);
                                            } else {
                                                format_text(text_buffer, g_00992254, arguments, arguments_2);
                                            }
                                        }
                                    }
                                }
                            } else if ((s8)(value_22 & 24) != 0) {
                                if ((s8)(value_18 & 16) != 0 && (s8)(value_22 & 16) == 0) {
                                    format_text(text_buffer, g_009921c8, arguments, arguments_2);
                                } else {
                                    if ((s8)(value_18 & 1) != 0) {
                                        if ((s8)(value_18 & 64) != 0) {
                                            format_text(text_buffer, g_009920ac, arguments, arguments_2);
                                        } else {
                                            format_text(text_buffer, g_00991fac, arguments, arguments_2);
                                        }
                                    } else {
                                        if ((s8)(value_18 & 2) != 0 && (s8)((s32)value_19 & 12) != 0) {
                                            format_text(text_buffer, g_00991ef4, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                        } else {
                                            if ((s8)(value_18 & 8) != 0) {
                                                format_text(text_buffer, g_00991e14, arguments_3, arguments_3, arguments, arguments_2, out_text);
                                            } else {
                                                value_21 = value_18 & 4;
                                                if (value_21 != 0 && (s8)((s32)value_19 & 128) != 0) {
                                                    format_text(text_buffer, g_00991d60, arguments_3, arguments_3, 100, arguments, out_text, arguments_2);
                                                } else {
                                                    if (value_21 != 0) {
                                                        format_text(text_buffer, g_00991cb4, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                                    } else {
                                                        if ((s8)((s32)value_19 & 1) != 0) {
                                                            if ((s8)(value_18 & 64) != 0) {
                                                                format_text(text_buffer, g_00991be4, arguments, arguments_2);
                                                            } else {
                                                                format_text(text_buffer, g_00991b5c, arguments, arguments_2);
                                                            }
                                                        } else {
                                                            if ((s8)((s32)value_19 & 8) != 0) {
                                                                format_text(text_buffer, g_00991a84, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                                            } else if ((s8)((s32)value_19 & 128) != 0) {
                                                                format_text(text_buffer, g_00991a0c, arguments, arguments_2);
                                                            } else {
                                                                format_text(text_buffer, g_009928f0, arguments, arguments_2);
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
                    format_text(text_buffer, g_00991950, arguments, arguments_2);
                    goto go_on_2;
                }
                format_text(text_buffer, g_00993950, 100, arguments, arguments_2);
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
        if (matches_person_identity((Person *)(value_13 + (s32)persons), value_17, value_16, value_15, 0) != 0) {
            text_out->add_replacement((char *)arguments_2, 2007, value_13 + (s32)persons);
            text_out->add_replacement(player_name, 2007, value_13 + (s32)persons);
        }
        value_9 = *(s32 *)&text[20] * 110;
        if (matches_person_identity((Person *)(value_9 + (s32)persons), value_12, value_11, value_10, 0) != 0) {
            text_out->add_replacement(arguments, 2007, value_9 + (s32)persons);
            text_out->add_replacement(scout_name, 2007, value_9 + (s32)persons);
        }
        return text_out->add_replacement(&clubs->name[value_7], 2005, value_7 + (s32)clubs);
    }
    *(s32 *)&text[20] = ((T *)news)->get_value(0);
    *(s32 *)&text[8] = ((T *)news)->get_value(1);
    *(s32 *)&text[12] = ((T *)news)->get_value(2);
    *(s32 *)&text[16] = ((T *)news)->get_value(3);
    value_3 = ((T *)news)->get_value(4);
    value_6 = (Club *)((T *)news)->get_value(5);
    value_5 = (Club *)((T *)news)->get_value(6);
    value_4 = (char *)((T *)news)->get_value(7);
    format_name_by_indexes((Club *)*(s32 *)&text[8], (Club *)*(s32 *)&text[12], (char *)*(s32 *)&text[16], arguments, 400, 5, *(s32 *)&text[20]);
    format_name_by_indexes(value_6, value_5, value_4, (char *)arguments_2, 400, 5, value_3);
    format_text(text_buffer, g_009918e4, arguments, arguments_2);
    text_out->set_text(text_buffer);
    value_2 = value_3 * 110;
    if (matches_person_identity((Person *)(value_2 + (s32)persons), value_6, value_5, value_4, 0) != 0) {
        text_out->add_replacement((char *)arguments_2, 2007, value_2 + (s32)persons);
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
    double number_3;
    s32 target_rating;
    double ambition_weight;
    s32 boosted_reputation;
    s32 reputation;
    double number_4;
    s32 potential_score;
    double number_5;
    double number_6;
    s32 value_16;
    s32 result;
    s8 pace_total;
    Player *attributes;
    s8 physical_total;
    double number_7;
    double number_8;
    double number_9;
    s32 ability_score;
    double number_10;
    s32 value_17;
    s32 result_2;
    double number_11;
    double number_12;
    double number_13;
    double number_14;
    NonPlayer *non_player;
    s16 current_ability;
    Player *player_data;
    NonPlayer *non_player_2;
    double number_15;
    double number_16;
    s8 value_18;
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
                value_18 = pace_total;
                if (pace_total < 24) {
                    potential_score = (s32)(((double)pace_total * 0.020833333333333332 + 0.5) * (double)potential_score);
                    value_18 = pace_total;
                }
                if (physical_total < 50) {
                    potential_score = (s32)(((double)physical_total * 0.01 + 0.5) * (double)potential_score);
                    value_18 = pace_total;
                }
                if (physical_total > 75 && value_18 > 30) {
                    number_7 = (double)potential_score * 1.2;
                    potential_score = (s32)number_7;
                } else if (physical_total > 65 && value_18 > 24) {
                    number_7 = (double)potential_score * 1.1;
                    potential_score = (s32)number_7;
                } else if (physical_total > 50 && value_18 > 24) {
                    number_7 = (double)potential_score * 1.05;
                    potential_score = (s32)number_7;
                }
            } else {
                potential_score = 0;
            }
            value_19 = (s8)((Bits4_4 *)&contract->short_name[23])->field - 1;
            switch ((s32)value_19) {
            case 0:
                number_11 = (double)ability_score;
                number_16 = (double)target_rating * 1.2;
                break;
            case 1:
            case 2:
                number_11 = (double)ability_score;
                number_16 = (double)target_rating;
                break;
            case 3:
                number_11 = (double)ability_score;
                number_16 = (double)target_rating;
                if (number_16 * 0.8 > number_11) {
                    goto go_on_2;
                }
                goto go_on_3;
            case 4:
                number_10 = (double)ability_score;
                number_15 = (double)target_rating;
                if (number_15 * 0.8 > number_10) {
                    ability_score = (s32)(number_10 * 1.1);
                }
                number_5 = (double)potential_score;
                if (number_15 > number_5) {
                    goto go_on_4;
                }
                goto go_on_5;
            default:
                goto go_on_5;
            }
            if (number_11 >= number_16) {
                goto go_on_3;
            }
        go_on_2:;
            ability_score = (s32)(number_11 * 1.1);
        go_on_3:;
            number_5 = (double)potential_score;
            if (number_16 <= number_5) {
                goto go_on_5;
            }
        go_on_4:;
            potential_score = (s32)(number_5 * 1.1);
        go_on_5:;
            if (player_data != 0) {
                if (player_data->current_reputation > 0x186a) {
                    number_12 = (double)ability_score;
                    if (number_12 < (double)target_rating * 1.2) {
                        ability_score = (s32)(number_12 * 1.05);
                    }
                }
                if (coach != 0) {
                    current_ability = player_data->current_ability;
                    if (current_ability > 145) {
                        non_player_2 = coach->non_player;
                        if (non_player_2 != 0 && non_player_2->current_ability > (s16)(player->id % 40 + 80)) {
                            number_14 = (double)ability_score;
                            if (number_14 < (double)target_rating * 0.9) {
                                ability_score = (s32)(number_14 * 1.15);
                                goto go_on_6;
                            }
                        }
                    }
                    if (current_ability > 125) {
                        non_player = coach->non_player;
                        if (non_player != 0 && non_player->current_ability > (s16)(player->id % 40 + 80)) {
                            number_13 = (double)ability_score;
                            if (number_13 < (double)target_rating * 0.8) {
                                ability_score = (s32)(number_13 * 1.1);
                            }
                        }
                    }
                }
            }
        go_on_6:;
            number_9 = (double)ability_score;
            number_3 = (double)target_rating;
            number_8 = number_3 * 1.2;
            if (number_9 > number_8) {
                *(s8 *)strengths = *(s8 *)strengths | 8;
            } else if (number_9 > number_3) {
                *(s8 *)strengths = *(s8 *)strengths | 4;
            } else if (number_9 > number_3 * 0.9) {
                *(s8 *)(strengths + 1) = *(s8 *)(strengths + 1) | 2;
            } else if (number_9 > number_3 * 0.8) {
                *(s8 *)strengths = *(s8 *)strengths | 2;
            } else {
                *(s8 *)strengths = *(s8 *)strengths | 1;
            }
            if (age > 24) {
                *(s16 *)weaknesses = 16;
            } else {
                number_4 = (double)potential_score;
                if (number_4 > number_8) {
                    *(s8 *)weaknesses = *(s8 *)weaknesses | 8;
                } else if (number_4 > number_3) {
                    *(s8 *)weaknesses = *(s8 *)weaknesses | 4;
                } else if (number_4 > number_3 * 0.9) {
                    *(s8 *)(weaknesses + 1) = *(s8 *)(weaknesses + 1) | 1;
                } else {
                    if (number_4 > number_3 * 0.8) {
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
    s32 value_3;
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
    get_club_colours(club, 1, (u32)&value_3, (u32)&colour);
    format_person_name((Person *)bit, out, 500, 1);
    screens.draw_title_bar(colour, value_3, out);
    format_text(text_buffer, g_0099b4d4);
    screens.draw_heading(text_buffer, 1);
    format_text(text_buffer, g_0099b4c8);
    ((T *)&screens)->draw_button(675, 130, 780, 150, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 4, 0);
    s32 font_height = get_font_height(3);
    row = 0;
    *(s8 *)&rows_visible = 390 / font_height;
    if (coach_count == 1) {
        format_person_name(person[0], &out[500], 150, 1);
        format_person_name((Person *)bit, out, 150, 1);
        format_text(text_buffer, g_0099b460, &out[500], out);
        draw_formatted_cell(110, 140, 780, 545, 2, 0, *(s8 *)&rows_visible, 3, light_grey_colour, text_buffer, 0);
    } else {
        s32 columns = rows_visible;
        s32 result = ((T *)page_displays[current_page].display)->draw_text(110, 155, 780, 545, 7, (u32)&row_data[4], columns, 0, 2, 0, -1);
        format_text(text_buffer, g_0099b408, out);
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
