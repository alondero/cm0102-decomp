#include "game.h"

char *MatchEvents::format_commentary_text(s32 record, TacticsScreens2 *teams, s32 value, s16 segment)
{
    u8 whole_frame[7112];
    s8 value_2;
    s8 *source_text;
    s32 value_3;
    s16 i;
    s16 length;
    s16 value_4;
    s8 value_5;
    s16 value_6;
    s8 stage_title_gender;
    Competition *competition;
    Competition *competitions_2;
    s16 count;
    s16 count_2;
    s8 value_7;
    s32 value_8;
    s8 value_9;
    s8 value_10;
    s32 count_3;
    s32 value_11;
    s16 count_4;
    s32 value_12;
    s8 value_13;
    s8 value_14;
    Competition *competition_2;
    Competition *competitions_3;
    s16 count_5;
    s16 count_6;
    s8 value_15;
    s32 value_16;
    s8 value_17;
    s8 value_18;
    s32 count_7;
    s32 value_19;
    s16 count_8;
    s32 value_20;
    s8 value_21;
    s8 value_22;
    s32 whole_frame_2;
    s8 value_23;
    s8 value_24;
    s8 value_25;
    s8 value_26;
    s16 count_9;
    s8 value_27;
    char *result;
    s32 value_28;
    s8 value_29;
    Club *club;
    s32 club_id;
    s32 club_id_2;
    s16 count_10;
    s16 count_11;
    s8 value_30;
    s32 value_31;
    s8 value_32;
    s8 value_33;
    s32 count_12;
    s32 value_34;
    s16 count_13;
    s32 value_35;
    s8 value_36;
    s8 value_37;
    s8 value_38;
    s8 value_39;
    char *result_2;
    s32 value_40;
    s16 count_14;
    s8 value_41;
    s16 count_15;
    s16 count_16;
    s8 value_42;
    s32 value_43;
    s8 value_44;
    s8 value_45;
    s8 value_46;
    s8 value_47;
    s32 value_48;
    s8 value_49;
    s16 count_17;
    s16 count_18;
    s8 value_50;
    s32 value_51;
    s8 value_52;
    s8 value_53;
    s8 value_54;
    u32 value_55;
    s8 value_56;
    s8 count_19;
    s16 value_57;
    i = 0;
    length = 0;
    value_4 = 0;
    value_6 = 0;
    if (record != 0 && teams != 0) {
        value_3 = (s16)((*(s16 *)record & 0x7fff) - 0x1f40) * 18;
        if (*(s32 *)((u32)g_00b68790 + value_3) != 0) {
            value_57 = *(s16 *)((u32)g_00b68794 + value_3);
            if (*(s16 *)(record + 2) > value_57 - 1) {
                *(s16 *)(record + 2) = value_57 - 1;
            }
            source_text = (s8 *)*(s32 *)(*(s16 *)(record + 2) * 272 + *(s32 *)((u32)g_00b68790 + value_3) + 268);
            if (source_text != 0) {
                if (segment > 0) {
                    count_19 = segment;
                    value_56 = *source_text;
                    if (value_56 != 0) {
                        do {
                            if (value_56 == 124) {
                                count_19--;
                                if (count_19 <= 0) {
                                    source_text++;
                                    break;
                                }
                            }
                            value_56 = source_text[1];
                            source_text++;
                        } while (value_56 != 0);
                    }
                    if (*source_text == 0) {
                        return 0;
                    }
                }
                if (*source_text != 0) {
                    do {
                        value_2 = *(s8 *)(i + (s32)source_text);
                        value_4 = length;
                        if (value_2 == 124) {
                            break;
                        }
                        if (value_2 == 60) {
                            value_55 = *(s8 *)(i + (s32)source_text + 1) - 67;
                            switch ((s32)value_55) {
                            case 13:
                            case 45:
                                if (*(s8 *)(i + (s32)source_text + 2) == 49) {
                                    value_54 = *(s8 *)(record + 5);
                                    if (value_54 != -1) {
                                        format_team_player_name(teams, value_54, *(s8 *)(record + 6), (char *)(u32)*(u8 (*)[198])(s32)&whole_frame[400], 200, 0, 0, 1);
                                        *(s8 *)*(u8 (*)[2000])(s32)&whole_frame[600] = 0;
                                        count_17 = i + 3;
                                        value_53 = *(s8 *)(count_17 + (s32)source_text);
                                        if (value_53 != 62) {
                                            do {
                                                if (value_53 == 0) {
                                                    break;
                                                }
                                                count_17++;
                                                value_53 = *(s8 *)(count_17 + (s32)source_text);
                                            } while (value_53 != 62);
                                        }
                                        value_52 = *(s8 *)(count_17 + (s32)source_text + 1);
                                        if (value_52 == 123 || value_52 == 91) {
                                            count_18 = count_17 + 2;
                                            value_51 = count_18;
                                            value_50 = *(s8 *)(value_51 + (s32)source_text);
                                            if (value_50 != 125) {
                                                do {
                                                    if (value_50 == 0) {
                                                        break;
                                                    }
                                                    count_18++;
                                                    *(s8 *)((u32)&whole_frame[598] + value_51 - count_17) = value_50;
                                                    value_51 = count_18;
                                                    value_50 = *(s8 *)(value_51 + (s32)source_text);
                                                } while (value_50 != 125);
                                            }
                                            *(s8 *)((u32)&whole_frame[598] + count_18 - count_17) = 0;
                                        }
                                        result_2 = apply_word_grammar((char *)(u32)*(u8 (*)[198])(s32)&whole_frame[400], empty_text, (char *)(u32)*(u8 (*)[2000])(s32)&whole_frame[600], 100, 100);
                                        value_49 = *(s8 *)(i + (s32)source_text + 3);
                                        if (value_49 != 67 && value_49 != 99) {
                                            goto L49_l;
                                        }
                                        value_47 = *result_2;
                                        count_14 = 0;
                                        count_14 = 0;
                                        if (value_47 != 0) {
                                            value_48 = 0;
                                            do {
                                                count_14++;
                                                *(s8 *)((u32)g_00b67ea0 + (value_6 + value_48)) = fold_character(value_47);
                                                value_48 = count_14;
                                                value_47 = *(s8 *)(value_48 + (s32)result_2);
                                            } while (value_47 != 0);
                                        }
                                    } else {
                                        goto L37_l;
                                    }
                                } else {
                                    goto L37_l;
                                }
                            L36_l:;
                                ;
                                *(s8 *)((u32)g_00b67ea0 + (count_14 + value_6)) = 0;
                                goto L176_l;
                            L37_l:;
                                ;
                                value_46 = *(s8 *)(record + 7);
                                if (value_46 != -1) {
                                    format_team_player_name(teams, value_46, *(s8 *)(record + 8), (char *)(u32)*(u8 (*)[198])(s32)&whole_frame[400], 200, 0, 0, 1);
                                    *(s8 *)*(u8 (*)[2000])(s32)&whole_frame[600] = 0;
                                    count_15 = i + 3;
                                    value_45 = *(s8 *)(count_15 + (s32)source_text);
                                    if (value_45 != 62) {
                                        do {
                                            if (value_45 == 0) {
                                                break;
                                            }
                                            count_15++;
                                            value_45 = *(s8 *)(count_15 + (s32)source_text);
                                        } while (value_45 != 62);
                                    }
                                    value_44 = *(s8 *)(count_15 + (s32)source_text + 1);
                                    if (value_44 == 123 || value_44 == 91) {
                                        count_16 = count_15 + 2;
                                        value_43 = count_16;
                                        value_42 = *(s8 *)(value_43 + (s32)source_text);
                                        if (value_42 != 125) {
                                            do {
                                                if (value_42 == 0) {
                                                    break;
                                                }
                                                count_16++;
                                                *(s8 *)((u32)&whole_frame[598] + value_43 - count_15) = value_42;
                                                value_43 = count_16;
                                                value_42 = *(s8 *)(value_43 + (s32)source_text);
                                            } while (value_42 != 125);
                                        }
                                        *(s8 *)((u32)&whole_frame[598] + count_16 - count_15) = 0;
                                    }
                                    result_2 = apply_word_grammar((char *)(u32)*(u8 (*)[198])(s32)&whole_frame[400], empty_text, (char *)(u32)*(u8 (*)[2000])(s32)&whole_frame[600], 100, 100);
                                    value_41 = *(s8 *)(i + (s32)source_text + 3);
                                    if (value_41 == 67 || value_41 == 99) {
                                        value_39 = *result_2;
                                        count_14 = 0;
                                        if (value_39 != 0) {
                                            value_40 = 0;
                                            do {
                                                count_14++;
                                                *(s8 *)((u32)g_00b67ea0 + (value_6 + value_40)) = fold_character(value_39);
                                                value_40 = count_14;
                                                value_39 = *(s8 *)(value_40 + (s32)result_2);
                                            } while (value_39 != 0);
                                            goto L36_l;
                                        }
                                        count_14 = 0;
                                        goto L36_l;
                                    }
                                } else {
                                    goto L176_l;
                                }
                            L49_l:;
                                ;
                                print_to_text((char *)((u32)g_00b67ea0 + value_6), string_format, result_2);
                                break;
                            case 17:
                            case 49:
                                value_38 = *(s8 *)(record + 6);
                                if (*(s8 *)(i + (s32)source_text + 2) == 50) {
                                    if (value_38 != 0) {
                                        club_id_2 = teams->field_0;
                                    } else {
                                        club_id_2 = teams->club_id;
                                    }
                                    club = &clubs[club_id_2];
                                } else {
                                    if (value_38 != 0) {
                                        club_id = teams->club_id;
                                    } else {
                                        club_id = teams->field_0;
                                    }
                                    club = &clubs[club_id];
                                }
                                *(s8 *)*(u8 (*)[2000])(s32)&whole_frame[3112] = 0;
                                *(s8 *)*(u8 (*)[2000])(s32)&whole_frame[600] = 0;
                                if (i > 1) {
                                    value_37 = *(s8 *)(i + (s32)source_text - 1);
                                    if (value_37 == 125 || value_37 == 93) {
                                        count_13 = i - 2;
                                        if (count_13 >= 0) {
                                            do {
                                                value_36 = *(s8 *)(count_13 + (s32)source_text);
                                                if (value_36 == 123 || value_36 == 91) {
                                                    break;
                                                }
                                                count_13--;
                                            } while (count_13 >= 0);
                                        }
                                        count_12 = 1;
                                        value_34 = i - count_13 - 1;
                                        count_12 = 1;
                                        if (value_34 > 1) {
                                            value_35 = 1;
                                            do {
                                                count_12++;
                                                *(s8 *)((u32)&whole_frame[3111] + value_35) = *(s8 *)(value_35 + count_13 + (s32)source_text);
                                                value_35 = (s16)count_12;
                                            } while (value_35 < value_34);
                                        }
                                        *(s8 *)((u32)&whole_frame[3111] + (s16)count_12) = 0;
                                    }
                                }
                                count_10 = i + 2;
                                value_33 = *(s8 *)(count_10 + (s32)source_text);
                                if (value_33 != 62) {
                                    do {
                                        if (value_33 == 0) {
                                            break;
                                        }
                                        count_10++;
                                        value_33 = *(s8 *)(count_10 + (s32)source_text);
                                    } while (value_33 != 62);
                                }
                                value_32 = *(s8 *)((s32)source_text + count_10 + 1);
                                if (value_32 == 123 || value_32 == 91) {
                                    count_11 = count_10 + 2;
                                    value_31 = count_11;
                                    value_30 = *(s8 *)(value_31 + (s32)source_text);
                                    if (value_30 != 125) {
                                        do {
                                            if (value_30 == 0) {
                                                break;
                                            }
                                            count_11++;
                                            *(s8 *)((u32)&whole_frame[598] + value_31 - count_10) = value_30;
                                            value_31 = count_11;
                                            value_30 = *(s8 *)(value_31 + (s32)source_text);
                                        } while (value_30 != 125);
                                    }
                                    *(s8 *)((u32)&whole_frame[598] + count_11 - count_10) = 0;
                                }
                                result = apply_word_grammar(club->short_name, (char *)(u32)*(u8 (*)[2000])(s32)&whole_frame[3112], (char *)(u32)*(u8 (*)[2000])(s32)&whole_frame[600], club->short_name_gender, club->short_name_gender);
                                value_29 = *(s8 *)(i + (s32)source_text + 2);
                                if (value_29 != 67 && value_29 != 99) {
                                    print_to_text((char *)((u32)g_00b67ea0 + value_6), string_format, result);
                                    goto L176_l;
                                }
                                value_27 = *result;
                                count_9 = 0;
                                count_9 = 0;
                                if (value_27 != 0) {
                                    value_28 = 0;
                                    do {
                                        count_9++;
                                        *(s8 *)((u32)g_00b67ea0 + (value_6 + value_28)) = fold_character(value_27);
                                        value_28 = count_9;
                                        value_27 = *(s8 *)(value_28 + (s32)result);
                                    } while (value_27 != 0);
                                }
                                *(s8 *)((u32)g_00b67ea0 + (count_9 + value_6)) = 0;
                                goto L176_l;
                            case 1:
                            case 33:
                                if (*(s8 *)(i + (s32)source_text + 2) == 49) {
                                    print_to_text((char *)((u32)g_00b67ea0 + value_6), number_format, *(s32 *)(record + 9) + 1);
                                    goto L176_l;
                                }
                                print_to_text((char *)((u32)g_00b67ea0 + value_6), number_format, *(s32 *)(record + 9));
                                goto L176_l;
                            case 11:
                            case 43:
                                print_to_text((char *)((u32)g_00b67ea0 + value_6), string_format, format_ordinal(*(s32 *)(record + 9), -1));
                                break;
                            case 47:
                                if (*(s8 *)(i + (s32)source_text + 2) == 102) {
                                    if (teams->field_40 > -1) {
                                        value_25 = (*(s8 *)(record + 7) + *(s8 *)(record + 5) + teams->club_id) % 5;
                                        if (get_current_language() == 4) {
                                            value_26 = value_25;
                                            if (value_25 == 0) {
                                                goto L106_l;
                                            }
                                        } else {
                                            value_26 = value_25;
                                            if (value_25 == 0) {
                                                format_record_name((s32)officials + teams->field_40 * 43, (char *)whole_frame, 200, 5);
                                                whole_frame_2 = (u32)whole_frame;
                                                goto L121_l;
                                            }
                                        }
                                        if (value_26 <= 0 || value_25 > 2) {
                                            format_text(g_00b67dd8, commentary_format);
                                            goto L126_l;
                                        }
                                    L106_l:;
                                        ;
                                        format_record_name((s32)officials + teams->field_40 * 43, (char *)whole_frame, 200, 1);
                                        format_text(g_00b67dd8, commentary_format_3, whole_frame);
                                        goto L125_l;
                                    }
                                    format_text((char *)((u32)g_00b67ea0 + value_6), commentary_format);
                                    goto L130_l;
                                }
                                goto L176_l;
                            case 15:
                                if (*(s8 *)(i + (s32)source_text + 2) == 102) {
                                    if (teams->field_40 > -1) {
                                        value_23 = (*(s8 *)(record + 7) + *(s8 *)(record + 5) + teams->club_id) % 5;
                                        if (get_current_language() == 4) {
                                            value_24 = value_23;
                                            if (value_23 == 0) {
                                                goto L118_l;
                                            }
                                        } else {
                                            value_24 = value_23;
                                            if (value_23 == 0) {
                                                format_record_name((s32)officials + teams->field_40 * 43, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[200], 200, 5);
                                                whole_frame_2 = (u32)*(u8 (*)[200])(s32)&whole_frame[200];
                                                goto L121_l;
                                            }
                                        }
                                        if (value_24 <= 0 || value_23 > 2) {
                                            format_text(g_00b67dd8, commentary_format_2);
                                            goto L126_l;
                                        }
                                    L118_l:;
                                        ;
                                        format_record_name((s32)officials + teams->field_40 * 43, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[200], 200, 1);
                                        format_text(g_00b67dd8, commentary_format_3, (u32)*(u8 (*)[200])(s32)&whole_frame[200]);
                                        goto L125_l;
                                    }
                                    format_text((char *)((u32)g_00b67ea0 + value_6), commentary_format_2);
                                    goto L130_l;
                                }
                                goto L176_l;
                            case 0:
                            case 32:
                                if (value >= 0) {
                                    competitions_3 = competitions;
                                    *(s8 *)*(u8 (*)[2000])(s32)&whole_frame[3112] = 0;
                                    *(s8 *)*(u8 (*)[2000])(s32)&whole_frame[600] = 0;
                                    competition_2 = &competitions_3[value];
                                    if (i > 1) {
                                        value_22 = *(s8 *)(i + (s32)source_text - 1);
                                        if (value_22 == 125 || value_22 == 93) {
                                            count_8 = i - 2;
                                            if (count_8 >= 0) {
                                                do {
                                                    value_21 = *(s8 *)(count_8 + (s32)source_text);
                                                    if (value_21 == 123 || value_21 == 91) {
                                                        break;
                                                    }
                                                    count_8--;
                                                } while (count_8 >= 0);
                                            }
                                            count_7 = 1;
                                            value_19 = i - count_8 - 1;
                                            count_7 = 1;
                                            if (value_19 > 1) {
                                                value_20 = 1;
                                                do {
                                                    count_7++;
                                                    *(s8 *)((u32)&whole_frame[3111] + value_20) = *(s8 *)(value_20 + count_8 + (s32)source_text);
                                                    value_20 = (s16)count_7;
                                                } while (value_20 < value_19);
                                            }
                                            *(s8 *)((u32)&whole_frame[3111] + (s16)count_7) = 0;
                                        }
                                    }
                                    count_5 = i + 2;
                                    value_18 = *(s8 *)(count_5 + (s32)source_text);
                                    if (value_18 != 62) {
                                        do {
                                            if (value_18 == 0) {
                                                break;
                                            }
                                            count_5++;
                                            value_18 = *(s8 *)(count_5 + (s32)source_text);
                                        } while (value_18 != 62);
                                    }
                                    value_17 = *(s8 *)((s32)source_text + count_5 + 1);
                                    if (value_17 == 123 || value_17 == 91) {
                                        count_6 = count_5 + 2;
                                        value_16 = count_6;
                                        value_15 = *(s8 *)(value_16 + (s32)source_text);
                                        if (value_15 != 125) {
                                            do {
                                                if (value_15 == 0) {
                                                    break;
                                                }
                                                count_6++;
                                                *(s8 *)((u32)&whole_frame[598] + value_16 - count_5) = value_15;
                                                value_16 = count_6;
                                                value_15 = *(s8 *)(value_16 + (s32)source_text);
                                            } while (value_15 != 125);
                                        }
                                        *(s8 *)((u32)&whole_frame[598] + count_6 - count_5) = 0;
                                    }
                                    print_to_text((char *)((u32)g_00b67ea0 + value_6), string_format, apply_word_grammar(competition_2->short_name, (char *)(u32)*(u8 (*)[2000])(s32)&whole_frame[3112], (char *)(u32)*(u8 (*)[2000])(s32)&whole_frame[600], competition_2->short_name_gender, competition_2->short_name_gender));
                                } else {
                                    goto L176_l;
                                }
                                break;
                            case 3:
                            case 35:
                                if (value >= 0) {
                                    competitions_2 = competitions;
                                    *(s8 *)*(u8 (*)[2000])(s32)&whole_frame[3112] = 0;
                                    *(s8 *)*(u8 (*)[2000])(s32)&whole_frame[600] = 0;
                                    competition = &competitions_2[value];
                                    if (i > 1) {
                                        value_14 = *(s8 *)(i + (s32)source_text - 1);
                                        if (value_14 == 125 || value_14 == 93) {
                                            count_4 = i - 2;
                                            if (count_4 >= 0) {
                                                do {
                                                    value_13 = *(s8 *)(count_4 + (s32)source_text);
                                                    if (value_13 == 123 || value_13 == 91) {
                                                        break;
                                                    }
                                                    count_4--;
                                                } while (count_4 >= 0);
                                            }
                                            count_3 = 1;
                                            value_11 = i - count_4 - 1;
                                            count_3 = 1;
                                            if (value_11 > 1) {
                                                value_12 = 1;
                                                do {
                                                    count_3++;
                                                    *(s8 *)((u32)&whole_frame[3111] + value_12) = *(s8 *)(value_12 + count_4 + (s32)source_text);
                                                    value_12 = (s16)count_3;
                                                } while (value_12 < value_11);
                                            }
                                            *(s8 *)((u32)&whole_frame[3111] + (s16)count_3) = 0;
                                        }
                                    }
                                    count = i + 2;
                                    value_10 = *(s8 *)(count + (s32)source_text);
                                    if (value_10 != 62) {
                                        do {
                                            if (value_10 == 0) {
                                                break;
                                            }
                                            count++;
                                            value_10 = *(s8 *)(count + (s32)source_text);
                                        } while (value_10 != 62);
                                    }
                                    value_9 = *(s8 *)((s32)source_text + count + 1);
                                    if (value_9 == 123 || value_9 == 91) {
                                        count_2 = count + 2;
                                        value_8 = count_2;
                                        value_7 = *(s8 *)(value_8 + (s32)source_text);
                                        if (value_7 != 125) {
                                            do {
                                                if (value_7 == 0) {
                                                    break;
                                                }
                                                count_2++;
                                                *(s8 *)((u32)&whole_frame[598] + value_8 - count) = value_7;
                                                value_8 = count_2;
                                                value_7 = *(s8 *)(value_8 + (s32)source_text);
                                            } while (value_7 != 125);
                                        }
                                        *(s8 *)((u32)&whole_frame[598] + count_2 - count) = 0;
                                    }
                                    format_competition_stage_title(competition, 0, 150, 3, (char *)(u32)*(u8 (*)[2000])(s32)&whole_frame[5112], 2000);
                                    stage_title_gender = get_stage_title_gender(0, 0, 150, 3);
                                    print_to_text((char *)((u32)g_00b67ea0 + value_6), string_format, apply_word_grammar((char *)(u32)*(u8 (*)[2000])(s32)&whole_frame[5112], (char *)(u32)*(u8 (*)[2000])(s32)&whole_frame[3112], (char *)(u32)*(u8 (*)[2000])(s32)&whole_frame[600], stage_title_gender, stage_title_gender));
                                    goto L176_l;
                                }
                                goto L176_l;
                            default:
                                REPORT_ERROR(match_events_source, 2832);
                                goto L176_l;
                            case 12:
                            case 22:
                            case 44:
                            case 54:
                                goto L176_l;
                            }
                            goto L176_l;
                        L121_l:;
                            ;
                            format_text(g_00b67dd8, g_00a159ec, whole_frame_2);
                        L125_l:;
                            ;
                        L126_l:;
                            ;
                            print_to_text((char *)((u32)g_00b67ea0 + value_6), g_00b67dd8);
                        L130_l:;
                            ;
                        L176_l:;
                            ;
                            value_5 = *(s8 *)(i + (s32)source_text);
                            if (value_5 != 62) {
                                do {
                                    if (value_5 == 0) {
                                        break;
                                    }
                                    i++;
                                    value_5 = *(s8 *)(i + (s32)source_text);
                                } while (value_5 != 62);
                            }
                            if (*(s8 *)(i + (s32)source_text) == 0) {
                                i--;
                            }
                            length = strlen(g_00b67ea0);
                            value_6 = strlen(g_00b67ea0);
                        } else if (value_2 != 123 && value_2 != 91) {
                            *(s8 *)((u32)g_00b67ea0 + length++) = value_2;
                            value_6 = length;
                        } else if (value_2 != 125) {
                            do {
                                if (value_2 == 93 || value_2 == 0) {
                                    break;
                                }
                                i++;
                                value_2 = *(s8 *)(i + (s32)source_text);
                            } while (value_2 != 125);
                        }
                        i++;
                        value_4 = length;
                    } while (*(s8 *)(i + (s32)source_text) != 0);
                }
                *(s8 *)((u32)g_00b67ea0 + value_4) = 0;
                return g_00b67ea0;
            }
        }
    }
    return 0;
}
