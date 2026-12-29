#include "game.h"
struct T {
    s64 get_value(s8);  // fn_00785830
};
struct Bits0_2 {
    u8 field : 2;
};
struct Words2 {
    u32 at[2];
};
extern "C" u8 g_00ae23bc[];
namespace here {
    s8 fn_005465a0(s32, s32, s32, s32, s32, u8, s32);
}

char *Coach::build_coach_news_text(s32 news, s32 full_text, CompText *text_out)
{
    s32 self = (s32)this;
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
    person = (Person *)(value_13 + *(s32 *)g_00ae23bc);
    result_2 = format_position_noun(value_33, out_text, 200, 1);
    arguments_3 = here::fn_005465a0(value_14, value_33, *(s32 *)text, (u32)out_text, 200, result_2, 1);
    value_32 = *(s32 *)&text[20];
    format_name_by_indexes(value_12, value_11, value_10, arguments, 200, 1, value_32);
    format_name_by_indexes(value_17, value_16, value_15, (char *)arguments_2, 200, 1, value_14);
    format_name_by_indexes(value_12, value_11, value_10, scout_name, 200, 5, value_32);
    format_name_by_indexes(value_17, value_16, value_15, player_name, 200, 5, value_14);
    if (full_text != 0) {
        char out[5000];
        if ((s8)(*(s8 *)(value_14 * 79 + (s32)person_contract_index + 11) & 64) != 0) {
            describe_personality(*(s32 *)&text[16], values[0], *(s32 *)&text[12], *(s32 *)&text[8], out_text_2, scout_name, player_name);
        } else {
            describe_personality(*(s32 *)&text[16], 0, *(s32 *)&text[12], *(s32 *)&text[8], out_text_2, scout_name, player_name);
        }
        if (out_text_2[0] != 0) {
            value_20 = 1;
        }
        if (get_current_language() != 9) {
            if (is_person_named(person, g_0099b3d4) != 0) {
                *(Words2 *)(s32)values = *(Words2 *)(s32)((Date *)text)->set_date(11, 11, 1977, -1);
                if (date_later((u32)values, (s32)&person->date_of_birth) != 0) {
                    if (*(s16 *)&game_date % 2 != 0) {
                        format_text(text_buffer, g_0099b2f4, arguments);
                        goto L473_l;
                    }
                    format_text(text_buffer, g_0099b250, arguments);
                    goto L473_l;
                }
            }
            if (is_person_named(person, g_0099b240) != 0) {
                *(Words2 *)(s32)values = *(Words2 *)(s32)((Date *)text)->set_date(11, 11, 1977, -1);
                if (date_later((u32)values, (s32)&person->date_of_birth) != 0) {
                    format_text(text_buffer, g_0099b180, arguments);
                    goto L473_l;
                }
            }
            if (is_person_named(person, g_0099b170) != 0) {
                *(Words2 *)(s32)values = *(Words2 *)(s32)((Date *)text)->set_date(11, 11, 1977, -1);
                if (date_later((u32)values, (s32)&person->date_of_birth) != 0) {
                    format_text(text_buffer, g_0099b084, arguments);
                    goto L473_l;
                }
            }
            if (is_person_named(person, g_0099b074) != 0) {
                *(Words2 *)(s32)values = *(Words2 *)(s32)((Date *)text)->set_date(11, 11, 1977, -1);
                if (date_later((u32)values, (s32)&person->date_of_birth) != 0) {
                    format_text(text_buffer, g_0099af94, arguments);
                    goto L473_l;
                }
            }
            if (is_person_named(person, g_0099af88) != 0) {
                *(Words2 *)(s32)values = *(Words2 *)(s32)((Date *)text)->set_date(11, 11, 1977, -1);
                if (date_later((u32)values, (s32)&person->date_of_birth) != 0) {
                    format_text(text_buffer, g_0099aecc, arguments);
                    goto L473_l;
                }
            }
            if (is_person_named(person, g_0099aebc) != 0) {
                *(Words2 *)(s32)values = *(Words2 *)(s32)((Date *)text)->set_date(11, 11, 1977, -1);
                if (date_later((u32)values, (s32)&person->date_of_birth) != 0) {
                    format_text(text_buffer, g_0099ae00, arguments);
                    goto L473_l;
                }
            }
            if (is_person_named(person, g_0099adf0) != 0) {
                *(Words2 *)(s32)values = *(Words2 *)(s32)((Date *)text)->set_date(11, 11, 1977, -1);
                if (date_later((u32)values, (s32)&person->date_of_birth) != 0) {
                    format_text(text_buffer, g_0099ad68, arguments);
                    goto L473_l;
                }
            }
            if (is_person_named(person, g_0099ad58) != 0) {
                *(Words2 *)(s32)values = *(Words2 *)(s32)((Date *)text)->set_date(11, 11, 1977, -1);
                if (date_later((u32)values, (s32)&person->date_of_birth) != 0) {
                    format_text(text_buffer, g_0099accc, arguments);
                    goto L473_l;
                }
            }
            if (is_person_named(person, g_0099acbc) != 0) {
                *(Words2 *)(s32)values = *(Words2 *)(s32)((Date *)text)->set_date(11, 11, 1977, -1);
                if (date_later((u32)values, (s32)&person->date_of_birth) != 0) {
                    format_text(text_buffer, g_0099ac18, arguments);
                    goto L473_l;
                }
            }
            if (is_person_named(person, g_0099ac08) != 0) {
                *(Words2 *)(s32)values = *(Words2 *)(s32)((Date *)text)->set_date(11, 11, 1977, -1);
                if (date_later((u32)values, (s32)&person->date_of_birth) != 0) {
                    format_text(text_buffer, g_0099ab38, arguments);
                    goto L473_l;
                }
            }
            if (is_person_named(person, g_0099ab28) != 0) {
                *(Words2 *)(s32)values = *(Words2 *)(s32)((Date *)text)->set_date(11, 11, 1977, -1);
                if (date_later((u32)values, (s32)&person->date_of_birth) != 0) {
                    format_text(text_buffer, g_0099aa40, arguments);
                    goto L473_l;
                }
            }
            if (is_person_named(person, g_0099aa30) != 0) {
                *(Words2 *)(s32)values = *(Words2 *)(s32)((Date *)text)->set_date(11, 11, 1977, -1);
                if (date_later((u32)values, (s32)&person->date_of_birth) != 0) {
                    format_text(text_buffer, g_0099a970, arguments);
                    goto L473_l;
                }
            }
            if (is_person_named(person, g_0099a960) != 0) {
                *(Words2 *)(s32)values = *(Words2 *)(s32)((Date *)text)->set_date(11, 11, 1977, -1);
                if (date_later((u32)values, (s32)&person->date_of_birth) != 0) {
                    format_text(text_buffer, g_0099a88c, arguments);
                    goto L473_l;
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
                    goto L473_l;
                }
                if (((Bits0_2 *)(s32)&text[24])->field != 0) {
                    if ((s8)(value_18 & 1) != 0) {
                        format_text(text_buffer, g_0099a4e8, arguments_3, arguments_3, arguments, out_text, arguments_2);
                        goto L474_l;
                    }
                    format_text(text_buffer, g_0099a3f0, arguments_3, arguments_3, arguments, out_text, arguments_2);
                    goto L474_l;
                }
                if ((s8)(value_18 & 3) != 0) {
                    format_text(text_buffer, g_0099a304, arguments_3, arguments_3, arguments, out_text, arguments_2);
                    goto L474_l;
                }
                format_text(text_buffer, g_0099a21c, arguments_3, arguments_3, arguments, out_text, arguments_2);
                goto L474_l;
            }
            value_23 = *(s8 *)&arguments_2[200];
            if ((s8)(value_23 & 1) != 0) {
                value_27 = *(s8 *)&text[24];
                if ((s8)(value_27 & 1) != 0) {
                    if ((s8)((s32)value_19 & 1) != 0) {
                        if ((s8)(value_18 & 64) != 0) {
                            if (value_25 != 0) {
                                format_text(text_buffer, g_0099a114, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                goto L474_l;
                            }
                            format_text(text_buffer, g_0099a00c, arguments_3, arguments_3, arguments, out_text, arguments_2);
                            goto L474_l;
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
                                    goto L474_l;
                                }
                                format_text(text_buffer, g_00999944, arguments_3, arguments_3, arguments, out_text, arguments_2, player_name);
                                goto L474_l;
                            }
                            if (value_25 != 0) {
                                format_text(text_buffer, g_00999870, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                goto L474_l;
                            }
                            format_text(text_buffer, g_009997b4, arguments_3, arguments_3, arguments, out_text, arguments_2);
                            goto L474_l;
                        }
                        if ((s8)((s32)value_19 & 8) != 0) {
                            if (value_25 != 0) {
                                format_text(text_buffer, g_009996c8, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                goto L474_l;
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
                                goto L474_l;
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
                            goto L474_l;
                        }
                        if ((s8)(value_18 & 12) != 0) {
                            format_text(text_buffer, g_00999038, arguments_3, arguments_3, arguments, out_text, arguments_2);
                            goto L474_l;
                        }
                        if ((s8)((s32)value_19 & 1) != 0) {
                            if (value_25 != 0) {
                                format_text(text_buffer, g_00998f18, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                goto L474_l;
                            }
                            if ((s8)(value_18 & 64) != 0) {
                                format_text(text_buffer, g_00998df8, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                goto L474_l;
                            }
                            format_text(text_buffer, g_00998cac, arguments_3, arguments_3, arguments, out_text, arguments_2, player_name);
                            goto L474_l;
                        }
                        if ((s8)((s32)value_19 & 2) != 0) {
                            if (value_25 != 0) {
                                format_text(text_buffer, g_00998b98, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                goto L474_l;
                            }
                            if ((value_18 & 288) != 0) {
                                format_text(text_buffer, g_00998a90, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                goto L474_l;
                            }
                            format_text(text_buffer, g_009989c4, arguments_3, arguments_3, arguments, out_text, arguments_2);
                            goto L474_l;
                        }
                        if ((value_18 & 256) != 0) {
                            if (value_25 != 0) {
                                format_text(text_buffer, g_00998b98, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                goto L474_l;
                            }
                            format_text(text_buffer, g_009988b4, arguments_3, arguments_3, arguments, out_text, arguments_2);
                            goto L474_l;
                        }
                        if (value_25 != 0) {
                            format_text(text_buffer, g_009987a4, arguments_3, arguments_3, arguments, out_text, arguments_2);
                            goto L474_l;
                        }
                        if ((s8)((s32)value_19 & 4) != 0) {
                            format_text(text_buffer, g_009986c4, arguments_3, arguments_3, arguments, out_text, arguments_2);
                            goto L474_l;
                        }
                        if ((s8)((s32)value_19 & 8) != 0) {
                            format_text(text_buffer, g_009985dc, arguments_3, arguments_3, arguments, out_text, arguments_2);
                            goto L474_l;
                        }
                        format_text(text_buffer, g_009992a0, arguments_3, arguments_3, arguments, out_text, arguments_2);
                        goto L474_l;
                    }
                    if ((s8)(value_27 & 4) != 0) {
                        if ((s8)(value_18 & 16) != 0) {
                            format_text(text_buffer, g_00998558, 100, arguments, arguments_2);
                            goto L474_l;
                        }
                        if ((s8)(value_18 & 1) != 0) {
                            if (value_25 != 0) {
                                format_text(text_buffer, g_00998490, arguments, arguments_2);
                                goto L474_l;
                            }
                            if ((s8)(value_18 & 128) != 0) {
                                format_text(text_buffer, g_00998368, 100, 100, 100, arguments, arguments_2, player_name);
                                goto L474_l;
                            }
                            format_text(text_buffer, g_009981fc, 100, 100, 100, arguments, arguments_2, player_name);
                            goto L474_l;
                        }
                        if ((s8)(value_18 & 2) != 0) {
                            if (value_25 != 0) {
                                format_text(text_buffer, g_00998490, arguments, arguments_2);
                                goto L474_l;
                            }
                            if ((s8)((s32)value_19 & 32) == 0 && (value_18 & 256) == 0) {
                                if ((s8)(value_18 & 64) != 0) {
                                    format_text(text_buffer, g_00998120, arguments, arguments_2);
                                    goto L474_l;
                                }
                                format_text(text_buffer, g_00998048, arguments, arguments_2);
                                goto L474_l;
                            }
                            format_text(text_buffer, g_00997f88, arguments, arguments_2);
                            goto L474_l;
                        }
                        if ((s8)(value_18 & 12) != 0) {
                            if (value_25 != 0) {
                                format_text(text_buffer, g_00997ec8, arguments, arguments_2);
                                goto L474_l;
                            }
                            format_text(text_buffer, g_00997dd0, arguments, arguments_2);
                            goto L474_l;
                        }
                        if ((s8)((s32)value_19 & 1) != 0) {
                            if (value_25 != 0) {
                                format_text(text_buffer, g_00997d08, arguments, arguments_2);
                                goto L474_l;
                            }
                            if ((s8)(value_18 & 64) != 0) {
                                format_text(text_buffer, g_00997c10, arguments, arguments_2);
                                goto L474_l;
                            }
                            format_text(text_buffer, g_00997b00, arguments, arguments_2);
                            goto L474_l;
                        }
                        if (value_25 != 0) {
                            format_text(text_buffer, g_00997a3c, arguments, arguments_2);
                            goto L474_l;
                        }
                        format_text(text_buffer, g_00997990, arguments, arguments_2);
                        goto L474_l;
                    }
                    if ((s8)(value_27 & 16) != 0) {
                        if ((s8)(value_18 & 1) != 0) {
                            if (value_25 != 0) {
                                format_text(text_buffer, g_00997898, arguments, arguments_2);
                                goto L474_l;
                            }
                            if ((s8)(value_18 & 64) != 0) {
                                format_text(text_buffer, g_0099779c, arguments, arguments_2);
                                goto L474_l;
                            }
                            format_text(text_buffer, g_009976ac, arguments, arguments_2);
                            goto L474_l;
                        }
                        if ((s8)(value_18 & 8) != 0) {
                            if (value_25 != 0) {
                                format_text(text_buffer, g_009975b0, 100, 100, arguments_3, arguments_3, arguments_2, arguments, out_text);
                                goto L474_l;
                            }
                            format_text(text_buffer, g_009974cc, 100, 100, arguments_3, arguments_3, arguments_2, arguments, out_text);
                            goto L474_l;
                        }
                        if ((s8)(value_18 & 4) != 0) {
                            if (value_25 != 0) {
                                format_text(text_buffer, g_009973d0, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                goto L474_l;
                            }
                            format_text(text_buffer, g_009972cc, arguments_3, arguments_3, arguments, out_text, arguments_2);
                            goto L474_l;
                        }
                        if ((s8)(value_18 & 2) != 0) {
                            if (value_25 != 0) {
                                format_text(text_buffer, g_009971b0, arguments, arguments_2);
                            }
                            if ((value_18 & 256) != 0) {
                                format_text(text_buffer, g_009970ec, arguments, arguments_2);
                                goto L474_l;
                            }
                            format_text(text_buffer, g_00997014, arguments, arguments_2);
                            goto L474_l;
                        }
                        if (value_25 != 0) {
                            format_text(text_buffer, g_00996ef8, arguments_3, arguments_3, arguments, out_text, arguments_2);
                            goto L474_l;
                        }
                        format_text(text_buffer, g_00996e28, arguments_3, arguments_3, arguments, out_text, arguments_2);
                        goto L474_l;
                    }
                    if ((s8)(value_18 & 16) != 0) {
                        format_text(text_buffer, g_00996d88, arguments, arguments_2);
                        goto L474_l;
                    }
                    if ((s8)(value_18 & 1) != 0) {
                        if (value_25 != 0) {
                            format_text(text_buffer, g_00997898, arguments, arguments_2);
                            goto L474_l;
                        }
                        if ((s8)(value_18 & 64) != 0) {
                            format_text(text_buffer, g_0099779c, arguments, arguments_2);
                            goto L474_l;
                        }
                        format_text(text_buffer, g_009976ac, arguments, arguments_2);
                        goto L474_l;
                    }
                    if ((s8)(value_18 & 8) != 0) {
                        if (value_25 != 0) {
                            format_text(text_buffer, g_00996ca4, arguments_3, arguments_3, arguments_2, arguments, out_text);
                            goto L474_l;
                        }
                        format_text(text_buffer, g_00996bc4, arguments_3, arguments_3, arguments_2, arguments, out_text);
                        goto L474_l;
                    }
                    if ((s8)(value_18 & 4) != 0) {
                        if (value_25 != 0) {
                            format_text(text_buffer, g_00996abc, arguments_3, arguments_3, arguments, out_text, arguments_2);
                            goto L474_l;
                        }
                        format_text(text_buffer, g_009972cc, arguments_3, arguments_3, arguments, out_text, arguments_2);
                        goto L474_l;
                    }
                    if ((s8)(value_18 & 2) != 0) {
                        if ((value_18 & 256) != 0) {
                            format_text(text_buffer, g_009969e4, arguments, arguments_2);
                            goto L474_l;
                        }
                        format_text(text_buffer, g_00996914, arguments, arguments_2);
                        goto L474_l;
                    }
                    format_text(text_buffer, g_00996844, arguments_3, arguments_3, arguments, out_text, arguments_2);
                }
            } else {
                if ((s8)(value_23 & 2) != 0) {
                    value_26 = *(s8 *)&text[24];
                    if ((s8)(value_26 & 1) != 0) {
                        if ((s8)(value_18 & 16) != 0) {
                            format_text(text_buffer, g_00996764, arguments_3, arguments_3, out_text, arguments_2, arguments);
                            goto L474_l;
                        }
                        if ((s8)(value_18 & 12) != 0) {
                            if (value_25 != 0) {
                                format_text(text_buffer, g_00996690, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                goto L474_l;
                            }
                            format_text(text_buffer, g_009965c8, arguments_3, arguments_3, arguments, out_text, arguments_2);
                            goto L474_l;
                        }
                        if ((s8)((s32)value_19 & 1) != 0) {
                            if (value_25 != 0) {
                                format_text(text_buffer, g_009964d0, 100, arguments, arguments_2);
                                goto L474_l;
                            }
                            if ((s8)(value_18 & 64) != 0) {
                                format_text(text_buffer, g_009963dc, 100, arguments, arguments_2);
                                goto L474_l;
                            }
                        } else {
                            if ((s8)((s32)value_19 & 4) != 0 && (s8)((s32)value_19 & 16) != 0) {
                                format_text(text_buffer, g_0099631c, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                goto L474_l;
                            }
                            if ((s8)((s32)value_19 & 8) != 0) {
                                if (value_25 != 0) {
                                    format_text(text_buffer, g_00996244, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                    goto L474_l;
                                }
                                format_text(text_buffer, g_0099614c, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                goto L474_l;
                            }
                            format_text(text_buffer, g_009960b0, arguments_3, arguments_3, arguments, out_text, arguments_2);
                            goto L474_l;
                        }
                    } else {
                        if ((s8)(value_26 & 2) != 0) {
                            if ((s8)(value_18 & 16) != 0) {
                                format_text(text_buffer, g_00995ffc, arguments_2, arguments);
                                goto L474_l;
                            }
                            if ((s8)(value_18 & 12) != 0) {
                                format_text(text_buffer, g_00995f28, arguments_3, arguments_3, arguments, arguments_2, out_text);
                                goto L474_l;
                            }
                            if ((s8)((s32)value_19 & 2) != 0) {
                                if ((value_18 & 256) != 0) {
                                    format_text(text_buffer, g_00995e40, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                    goto L474_l;
                                }
                                format_text(text_buffer, g_00995d80, arguments, arguments_2);
                                goto L474_l;
                            }
                            if ((s8)((s32)value_19 & 1) != 0) {
                                if (value_25 != 0) {
                                    format_text(text_buffer, g_009964d0, 100, arguments, arguments_2);
                                    goto L474_l;
                                }
                                if ((s8)(value_18 & 64) != 0) {
                                    format_text(text_buffer, g_009963dc, 100, arguments, arguments_2);
                                    goto L474_l;
                                }
                                format_text(text_buffer, g_00993950, 100, arguments, arguments_2);
                                goto L375_l;
                            }
                            if ((s8)((s32)value_19 & 12) != 0) {
                                format_text(text_buffer, g_00995cec, arguments, arguments_2);
                                goto L474_l;
                            }
                            format_text(text_buffer, g_00995c50, arguments_3, arguments_3, arguments, out_text, arguments_2);
                            goto L474_l;
                        }
                        if ((s8)(value_26 & 4) != 0) {
                            if ((s8)(value_18 & 16) != 0) {
                                format_text(text_buffer, g_00995b88, arguments_2, arguments);
                                goto L474_l;
                            }
                            if ((s8)(value_18 & 1) != 0) {
                                if (value_25 != 0) {
                                    format_text(text_buffer, g_00995aa0, arguments, arguments_2);
                                    goto L474_l;
                                }
                                if ((s8)(value_18 & 64) != 0) {
                                    format_text(text_buffer, g_009959c4, arguments, arguments_2);
                                    goto L474_l;
                                }
                                format_text(text_buffer, g_00995920, arguments, arguments_2);
                                goto L474_l;
                            }
                            if ((s8)(value_18 & 2) != 0) {
                                if (value_25 != 0) {
                                    format_text(text_buffer, g_0099582c, arguments, arguments_2);
                                    goto L474_l;
                                }
                                if ((s8)(value_18 & 64) != 0) {
                                    format_text(text_buffer, g_00995738, arguments, arguments_2);
                                    goto L474_l;
                                }
                                format_text(text_buffer, g_00995688, arguments, arguments_2);
                                goto L474_l;
                            }
                            if ((s8)(value_18 & 12) != 0) {
                                format_text(text_buffer, g_009955d4, arguments, arguments_2);
                                goto L474_l;
                            }
                            if ((s8)((s32)value_19 & 1) != 0) {
                                if (value_25 != 0) {
                                    format_text(text_buffer, g_00995504, arguments, arguments_2);
                                    goto L474_l;
                                }
                                if ((s8)(value_18 & 64) != 0) {
                                    format_text(text_buffer, g_00995434, arguments, arguments_2);
                                    goto L474_l;
                                }
                                format_text(text_buffer, g_00995364, arguments, arguments_2);
                                goto L474_l;
                            }
                            if ((s8)((s32)value_19 & 12) == 0 || (s8)((s32)value_19 & 16) == 0) {
                                format_text(text_buffer, g_0099524c, arguments, arguments_2);
                                goto L474_l;
                            }
                        } else {
                            if ((s8)(value_26 & 16) != 0) {
                                if ((s8)((s32)value_19 & 1) != 0) {
                                    if (value_25 != 0) {
                                        format_text(text_buffer, g_0099514c, *(s8 *)(value_7 + (s32)clubs + 55), *(s8 *)(value_7 + (s32)clubs + 55), arguments, arguments_2, &clubs->name[value_7]);
                                        goto L473_l;
                                    }
                                    clubs_2 = clubs;
                                    arguments_4 = *(s8 *)(value_7 + (s32)clubs_2 + 55);
                                    if ((s8)(value_18 & 64) != 0) {
                                        format_text(text_buffer, g_0099504c, arguments_4, arguments_4, arguments, arguments_2, &clubs_2->name[value_7]);
                                        goto L474_l;
                                    }
                                    format_text(text_buffer, g_00994fa8, arguments_4, arguments_4, arguments, arguments_2, &clubs_2->name[value_7]);
                                    goto L474_l;
                                }
                                if ((s8)((s32)value_19 & 12) != 0 && (s8)((s32)value_19 & 16) != 0) {
                                    if ((s8)(value_18 & 2) != 0) {
                                        format_text(text_buffer, g_00994f1c, arguments, arguments_2);
                                        goto L474_l;
                                    }
                                }
                                if ((s8)(value_18 & 1) != 0) {
                                    if (value_25 != 0) {
                                        format_text(text_buffer, g_00994e44, arguments, arguments_2);
                                        goto L474_l;
                                    }
                                    if ((s8)(value_18 & 64) != 0) {
                                        format_text(text_buffer, g_00994d78, arguments, arguments_2);
                                        goto L474_l;
                                    }
                                    format_text(text_buffer, g_00994cec, arguments, arguments_2);
                                    goto L474_l;
                                }
                                if ((s8)(value_18 & 2) != 0) {
                                    if (value_25 != 0) {
                                        format_text(text_buffer, g_00994c10, arguments, arguments_2);
                                        goto L474_l;
                                    }
                                    if ((s8)(value_18 & 64) != 0) {
                                        if (value_14 % 3 + value_14 != 0) {
                                            format_text(text_buffer, g_00994b34, arguments, arguments_2);
                                            goto L474_l;
                                        }
                                        format_text(text_buffer, g_00994a4c, arguments, arguments_2);
                                        goto L474_l;
                                    }
                                    if ((value_18 & 256) != 0) {
                                        format_text(text_buffer, g_009949ac, arguments, arguments_2);
                                        goto L474_l;
                                    }
                                    format_text(text_buffer, g_00994924, arguments, arguments_2);
                                    goto L474_l;
                                }
                                if ((s8)(value_18 & 12) != 0) {
                                    format_text(text_buffer, g_009948a8, arguments, arguments_2);
                                    goto L474_l;
                                }
                            } else {
                                if ((s8)(value_18 & 16) != 0) {
                                    format_text(text_buffer, g_009947e8, arguments_2, arguments);
                                    goto L474_l;
                                }
                                if ((s8)(value_18 & 1) != 0) {
                                    if (value_25 != 0) {
                                        format_text(text_buffer, g_00994704, arguments, arguments_2);
                                        goto L474_l;
                                    }
                                    if ((s8)(value_18 & 64) != 0) {
                                        format_text(text_buffer, g_0099462c, arguments, arguments_2);
                                        goto L474_l;
                                    }
                                    format_text(text_buffer, g_00994594, arguments, arguments_2);
                                    goto L474_l;
                                }
                                if ((s8)(value_18 & 2) != 0) {
                                    if (value_25 != 0) {
                                        format_text(text_buffer, g_009944b8, arguments, arguments_2);
                                        goto L474_l;
                                    }
                                    if ((s8)(value_18 & 64) != 0) {
                                        if (value_14 % 3 + value_14 != 0) {
                                            format_text(text_buffer, g_009943d8, arguments, arguments_2);
                                            goto L474_l;
                                        }
                                        format_text(text_buffer, g_009942e8, arguments, arguments_2);
                                        goto L474_l;
                                    }
                                    if ((value_18 & 256) != 0) {
                                        format_text(text_buffer, g_00994250, 100, arguments, arguments_2);
                                        goto L474_l;
                                    }
                                    format_text(text_buffer, g_009941cc, arguments, arguments_2);
                                    goto L474_l;
                                }
                                if ((s8)(value_18 & 12) != 0) {
                                    format_text(text_buffer, g_00994150, arguments, arguments_2);
                                    goto L474_l;
                                }
                                if ((s8)((s32)value_19 & 1) != 0) {
                                    if (value_25 != 0) {
                                        format_text(text_buffer, g_00994064, arguments, arguments_2);
                                        goto L474_l;
                                    }
                                    if ((s8)(value_18 & 64) != 0) {
                                        format_text(text_buffer, g_00993f78, arguments, arguments_2);
                                        goto L474_l;
                                    }
                                    format_text(text_buffer, g_00993ee8, arguments, arguments_2);
                                    goto L474_l;
                                }
                                value_24 = (s32)value_19 & 12;
                                if (value_24 != 0 && (s8)((s32)value_19 & 16) != 0) {
                                    goto L295_l;
                                }
                                if (value_24 != 0) {
                                    format_text(text_buffer, g_00993e28, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                    goto L474_l;
                                }
                            }
                            format_text(text_buffer, g_00993dbc, arguments, arguments_2);
                            goto L474_l;
                        }
                    L295_l:;
                        ;
                        format_text(text_buffer, g_009952d4, arguments, arguments_2);
                        goto L474_l;
                    }
                } else if ((s8)(value_23 & 4) != 0) {
                    value_22 = *(s8 *)&text[24];
                    if ((s8)(value_22 & 1) != 0) {
                        if ((s8)(value_18 & 16) != 0) {
                            format_text(text_buffer, g_00993d28, arguments, arguments_2);
                            goto L474_l;
                        }
                        if ((s8)(value_18 & 2) != 0 && (s8)((s32)value_19 & 12) != 0) {
                            if ((s8)((s32)value_19 & 4) != 0) {
                                format_text(text_buffer, g_00993c80, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                goto L474_l;
                            }
                            format_text(text_buffer, g_00993bc0, arguments, arguments_2);
                            goto L474_l;
                        }
                        if ((s8)(value_18 & 12) != 0) {
                            format_text(text_buffer, g_00993aec, arguments_3, arguments_3, arguments, out_text, arguments_2);
                            goto L474_l;
                        }
                        if ((s8)((s32)value_19 & 1) != 0) {
                            if ((s8)(value_18 & 64) != 0) {
                                format_text(text_buffer, g_009939f8, arguments, arguments_2);
                                goto L474_l;
                            }
                        } else {
                            if ((s8)((s32)value_19 & 20) != 0) {
                                format_text(text_buffer, g_00993e28, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                goto L474_l;
                            }
                            if ((s8)((s32)value_19 & 8) != 0) {
                                format_text(text_buffer, g_00993878, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                goto L474_l;
                            }
                            if ((value_18 & 256) != 0) {
                                format_text(text_buffer, g_009937e0, arguments, arguments_2);
                                goto L474_l;
                            }
                            if ((s8)(value_18 & 1) != 0) {
                                if ((s8)(value_18 & 64) != 0) {
                                    format_text(text_buffer, g_009936b8, arguments, arguments_2);
                                    goto L474_l;
                                }
                                format_text(text_buffer, g_0099358c, arguments, arguments_2);
                                goto L474_l;
                            }
                            format_text(text_buffer, g_009960b0, arguments_3, arguments_3, arguments, out_text, arguments_2);
                            goto L474_l;
                        }
                    } else {
                        if ((s8)(value_22 & 2) != 0) {
                            if ((s8)(value_18 & 16) != 0) {
                                format_text(text_buffer, g_009934e0, arguments, arguments_2);
                                goto L474_l;
                            }
                            if ((s8)(value_18 & 2) != 0 && ((s32)value_19 & 268) != 0) {
                                if ((value_18 & 256) != 0) {
                                    format_text(text_buffer, g_009933c4, arguments_3, arguments_3, arguments, arguments_2, out_text);
                                    goto L474_l;
                                }
                                if ((value_19 & 0x10000000004i64) != 0) {
                                    format_text(text_buffer, g_009932b4, arguments_3, arguments_3, arguments, arguments_2, out_text);
                                    goto L474_l;
                                }
                                format_text(text_buffer, g_009931b8, arguments_3, arguments_3, arguments, arguments_2, out_text);
                                goto L474_l;
                            }
                            if ((s8)(value_18 & 12) != 0) {
                                format_text(text_buffer, g_009930f0, 100, arguments_3, arguments_3, arguments, arguments_2, out_text);
                                goto L474_l;
                            }
                            if ((s8)((s32)value_19 & 1) != 0) {
                                if ((s8)(value_18 & 64) != 0) {
                                    format_text(text_buffer, g_00992ff0, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                    goto L474_l;
                                }
                                if ((value_18 & 256) != 0) {
                                    format_text(text_buffer, g_00992f24, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                    goto L474_l;
                                }
                                format_text(text_buffer, g_00992e70, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                goto L474_l;
                            }
                            if (((s32)value_19 & 256) != 0) {
                                format_text(text_buffer, g_00992d84, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                goto L474_l;
                            }
                            if ((s8)((s32)value_19 & 20) != 0) {
                                format_text(text_buffer, g_00992cd8, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                goto L474_l;
                            }
                            if ((s8)((s32)value_19 & 8) != 0) {
                                format_text(text_buffer, g_00992c08, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                goto L474_l;
                            }
                            if ((s8)(value_18 & 1) != 0) {
                                if ((s8)(value_18 & 64) != 0) {
                                    format_text(text_buffer, g_00992afc, arguments, arguments_2);
                                    goto L474_l;
                                }
                                format_text(text_buffer, g_00992a00, arguments, arguments_2);
                                goto L474_l;
                            }
                            if ((value_18 & 256) != 0) {
                                format_text(text_buffer, g_00992964, arguments, arguments_2);
                                goto L474_l;
                            }
                            if ((s8)((s32)value_19 & 128) != 0) {
                                format_text(text_buffer, g_00991a0c, arguments, arguments_2);
                            } else {
                                format_text(text_buffer, g_009928f0, arguments, arguments_2);
                                goto L474_l;
                            }
                        } else {
                            if ((s8)(value_22 & 4) != 0) {
                                if ((s8)(value_18 & 16) != 0) {
                                    format_text(text_buffer, g_0099283c, arguments, arguments_2);
                                    goto L474_l;
                                }
                                if ((s8)(value_18 & 1) != 0) {
                                    if ((s8)(value_18 & 64) != 0) {
                                        format_text(text_buffer, g_00992774, arguments, arguments_2);
                                        goto L474_l;
                                    }
                                    if ((s8)(value_18 & 128) != 0) {
                                        format_text(text_buffer, g_00992678, arguments, arguments_2, player_name);
                                        goto L474_l;
                                    }
                                    format_text(text_buffer, g_009925d4, arguments, arguments_2);
                                    goto L474_l;
                                }
                                if ((s8)(value_18 & 2) != 0 && (s8)((s32)value_19 & 12) != 0) {
                                    if ((s8)(value_18 & 32) != 0) {
                                        if ((s8)(value_18 & 64) != 0) {
                                            format_text(text_buffer, g_009924d0, arguments, arguments_2);
                                            goto L474_l;
                                        }
                                        format_text(text_buffer, g_0099242c, arguments, arguments_2);
                                        goto L474_l;
                                    }
                                    format_text(text_buffer, g_00992388, arguments, arguments_2);
                                    goto L474_l;
                                }
                                if ((s8)(value_18 & 12) != 0) {
                                    format_text(text_buffer, g_009922f4, arguments, arguments_2);
                                    goto L474_l;
                                }
                                format_text(text_buffer, g_00992254, arguments, arguments_2);
                                goto L474_l;
                            }
                            if ((s8)(value_22 & 24) != 0) {
                                if ((s8)(value_18 & 16) != 0 && (s8)(value_22 & 16) == 0) {
                                    format_text(text_buffer, g_009921c8, arguments, arguments_2);
                                    goto L474_l;
                                }
                                if ((s8)(value_18 & 1) != 0) {
                                    if ((s8)(value_18 & 64) != 0) {
                                        format_text(text_buffer, g_009920ac, arguments, arguments_2);
                                        goto L474_l;
                                    }
                                    format_text(text_buffer, g_00991fac, arguments, arguments_2);
                                    goto L474_l;
                                }
                                if ((s8)(value_18 & 2) != 0 && (s8)((s32)value_19 & 12) != 0) {
                                    format_text(text_buffer, g_00991ef4, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                    goto L474_l;
                                }
                                if ((s8)(value_18 & 8) != 0) {
                                    format_text(text_buffer, g_00991e14, arguments_3, arguments_3, arguments, arguments_2, out_text);
                                    goto L474_l;
                                }
                                value_21 = value_18 & 4;
                                if (value_21 != 0 && (s8)((s32)value_19 & 128) != 0) {
                                    format_text(text_buffer, g_00991d60, arguments_3, arguments_3, 100, arguments, out_text, arguments_2);
                                    goto L474_l;
                                }
                                if (value_21 != 0) {
                                    format_text(text_buffer, g_00991cb4, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                    goto L474_l;
                                }
                                if ((s8)((s32)value_19 & 1) != 0) {
                                    if ((s8)(value_18 & 64) != 0) {
                                        format_text(text_buffer, g_00991be4, arguments, arguments_2);
                                        goto L474_l;
                                    }
                                    format_text(text_buffer, g_00991b5c, arguments, arguments_2);
                                    goto L474_l;
                                }
                                if ((s8)((s32)value_19 & 8) != 0) {
                                    format_text(text_buffer, g_00991a84, arguments_3, arguments_3, arguments, out_text, arguments_2);
                                    goto L474_l;
                                }
                                if ((s8)((s32)value_19 & 128) != 0) {
                                    format_text(text_buffer, g_00991a0c, arguments, arguments_2);
                                } else {
                                    format_text(text_buffer, g_009928f0, arguments, arguments_2);
                                    goto L474_l;
                                }
                            } else {
                                goto L473_l;
                            }
                        }
                        goto L474_l;
                    }
                } else {
                    format_text(text_buffer, g_00991950, arguments, arguments_2);
                    goto L472_l;
                }
                format_text(text_buffer, g_00993950, 100, arguments, arguments_2);
            L375_l:;
                ;
            }
        }
    L472_l:;
        ;
    L473_l:;
        ;
    L474_l:;
        ;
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
        if (matches_person_identity((Person *)(value_13 + *(s32 *)g_00ae23bc), value_17, value_16, value_15, 0) != 0) {
            text_out->add_replacement((char *)arguments_2, 2007, value_13 + *(s32 *)g_00ae23bc);
            text_out->add_replacement(player_name, 2007, value_13 + *(s32 *)g_00ae23bc);
        }
        value_9 = *(s32 *)&text[20] * 110;
        if (matches_person_identity((Person *)(value_9 + *(s32 *)g_00ae23bc), value_12, value_11, value_10, 0) != 0) {
            text_out->add_replacement(arguments, 2007, value_9 + *(s32 *)g_00ae23bc);
            text_out->add_replacement(scout_name, 2007, value_9 + *(s32 *)g_00ae23bc);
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
    if (matches_person_identity((Person *)(value_2 + *(s32 *)g_00ae23bc), value_6, value_5, value_4, 0) != 0) {
        text_out->add_replacement((char *)arguments_2, 2007, value_2 + *(s32 *)g_00ae23bc);
    }
    value = *(s32 *)&text[20] * 110;
    result = (char *)matches_person_identity((Person *)(value + *(s32 *)g_00ae23bc), (Club *)*(s32 *)&text[8], (Club *)*(s32 *)&text[12], (char *)*(s32 *)&text[16], 0);
    if (result != 0) {
        return text_out->add_replacement(arguments, 2007, value + *(s32 *)g_00ae23bc);
    }
    return result;
}
