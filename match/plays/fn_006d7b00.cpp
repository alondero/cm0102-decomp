#include "game.h"
struct T {
    void send_control_word(s32, s32);  // fn_00801040
    void send_control_byte(s32, s32);  // fn_00801660
    void send_control_state(s32, s32);  // fn_00801960
};
#pragma pack(1)
namespace here {
    void fn_0053b640(s32, s32, s32, s32);
    s32 fn_005e5ad0(s32, s32);
    s32 fn_0090c510();
}

u32 MatchEvents::show_commentary_line(s32 record, TacticsScreens2 *teams, s32 value, s16 widget, s32 value_2, s8 value_3, s16 font, s32 value_4)
{
    struct Frame {
        s32 state;
        u8 unused[4];
        char text[20];
        u8 unused_2[4];
        char word[200];
        char out_name[200];
        char out_name_2[199];
        s8 value_5;
        char text_2[2000];
        char text_3[298];
        s16 value_6;
        char suffix_form[2000];
        char text_4[300];
        u8 unused_3[511];
        s8 value_7;
        char prefix_form[2000];
        char out[2000];
    } frame;
    s32 result;
    s32 value_8;
    s32 result_2;
    s8 value_9;
    s8 value_10;
    s32 result_3;
    s32 value_11;
    s16 current_page_2;
    s32 kind;
    s32 value_12;
    s8 value_13;
    s32 value_14;
    s16 value_15;
    s32 value_16;
    s8 *pointer;
    s32 value_17;
    s8 value_18;
    s8 *pointer_2;
    s16 value_19;
    s16 count;
    s16 value_20;
    s8 value_21;
    Competition *competition;
    Competition *competitions_2;
    s16 value_22;
    s16 value_23;
    s8 value_24;
    s32 value_25;
    s8 value_26;
    s8 value_27;
    s32 value_28;
    s32 value_29;
    s16 value_30;
    s32 value_31;
    s8 value_32;
    s8 value_33;
    Competition *competition_2;
    Competition *competitions_3;
    s16 value_34;
    s16 value_35;
    s8 value_36;
    s32 value_37;
    s8 value_38;
    s8 value_39;
    s32 value_40;
    s32 value_41;
    s16 value_42;
    s32 value_43;
    s8 value_44;
    s8 value_45;
    s8 value_46;
    s32 club_id;
    s8 value_47;
    s8 value_48;
    s8 value_49;
    s16 yellow_colour_2;
    s8 value_50;
    s32 arguments;
    char *result_4;
    s16 value_51;
    s8 value_52;
    s32 value_53;
    s32 value_54;
    s8 value_55;
    Club *club;
    s32 club_id_2;
    s32 club_id_3;
    s16 value_56;
    s16 value_57;
    s8 value_58;
    s32 value_59;
    s8 value_60;
    s8 value_61;
    s32 value_62;
    s32 value_63;
    s16 value_64;
    s32 value_65;
    s8 value_66;
    s8 value_67;
    s8 value_68;
    s8 value_69;
    s16 value_70;
    s8 value_71;
    char *result_5;
    s32 value_72;
    s32 value_73;
    s8 value_74;
    s16 value_75;
    s16 value_76;
    s8 value_77;
    s32 value_78;
    s8 value_79;
    s8 value_80;
    s16 count_2;
    s8 value_81;
    s8 *pointer_3;
    s16 value_82;
    s8 value_83;
    char *result_6;
    s32 value_84;
    s32 value_85;
    s8 value_86;
    s16 value_87;
    s16 value_88;
    s8 value_89;
    s32 value_90;
    s8 value_91;
    s8 value_92;
    s16 count_3;
    s8 value_93;
    s8 *pointer_4;
    u32 value_94;
    s8 value_95;
    s8 value_96;
    s32 value_97;
    s16 current_page_3;
    s16 current_page_4;
    if (record != 0) {
        if (teams != 0) {
            if (widget != -1) {
                current_page_4 = current_page;
                if (*(s8 *)(current_page_4 + (s32)this + 32) != -1 && screens.get_progress_value(*(s8 *)(current_page_4 + (s32)this + 32)) == 0) {
                    screens.close_progress_bar(*(s8 *)(current_page + (s32)this + 32));
                    *(s8 *)(current_page + (s32)this + 32) = -1;
                }
                current_page_3 = current_page;
                if (*(s8 *)(current_page_3 + (s32)this + 32) == -1) {
                    screens.create_progress_bar(current_page_3 + (s32)this + 32, 2, build_file_path(media_folder, g_00a159a0), 1);
                }
                value_97 = (u16)(*(s16 *)record & 0x7fff) - 0x1f40;
                *(s32 *)&frame.text[4] = value_97;
                if ((s16)value_97 >= 0 && (s16)value_97 < 677 && *(s8 *)((u32)g_00b68789 + (s16)value_97 * 18) == 0) {
                    value_20 = 0;
                    value_11 = *(s16 *)&frame.text[4] * 18;
                    value_19 = 0;
                    count = 0;
                    *(s32 *)&frame.text[12] = value_11;
                    result_3 = *(s32 *)((u32)g_00b68790 + value_11);
                    if (result_3 != 0) {
                        if (*(s32 *)(*(s16 *)(record + 2) * 272 + result_3 + 264) != 0) {
                            value_96 = *(s8 *)(record + 6);
                            if (value_96 != 0) {
                                club_id = teams->club_id;
                            } else {
                                club_id = teams->field_0;
                            }
                            here::fn_0053b640((s32)&clubs[club_id], *(s8 *)(value_96 * 1573 + (s32)teams + 338), (u32)&frame.state, (u32)frame.text);
                            value_10 = *(s8 *)(record + 13);
                            result_2 = (u8)value_10;
                            pointer_2 = (s8 *)*(s32 *)(*(s16 *)(record + 2) * 272 + *(s32 *)((u32)g_00b68790 + value_11) + 264);
                            if (value_10 > 0) {
                                value_95 = *pointer_2;
                                if (value_95 != 0) {
                                    do {
                                        if (value_95 == 124) {
                                            value_9 = result_2 - 1;
                                            result_2 = (u8)value_9;
                                            if (value_9 <= 0) {
                                                pointer_2 = pointer_2 + 1;
                                                break;
                                            }
                                        }
                                        value_95 = pointer_2[1];
                                        pointer_2 = pointer_2 + 1;
                                    } while (value_95 != 0);
                                }
                                if (*pointer_2 == 0) {
                                    return result_2;
                                }
                            }
                            if (*pointer_2 != 0) {
                                do {
                                    value_18 = *(s8 *)(value_19 + (s32)pointer_2);
                                    value_20 = count;
                                    if (value_18 == 124) {
                                        break;
                                    }
                                    if (value_18 == 60) {
                                        value_94 = *(s8 *)(value_19 + (s32)pointer_2 + 1) - 67;
                                        switch ((s32)value_94) {
                                        case 13:
                                        case 45:
                                            if (*(s8 *)(value_19 + (s32)pointer_2 + 2) == 49 && *(s8 *)(record + 5) != -1) {
                                                value_93 = *pointer_2;
                                                pointer_4 = pointer_2;
                                                if (value_93 != 0) {
                                                    count_3 = 0;
                                                    do {
                                                        if (value_93 == 124) {
                                                            break;
                                                        }
                                                        pointer_4 = pointer_4 + 1;
                                                        *(s8 *)((u32)frame.text_3 + count_3++) = value_93;
                                                        value_93 = *pointer_4;
                                                    } while (value_93 != 0);
                                                } else {
                                                    count_3 = 0;
                                                }
                                                *(s8 *)((u32)frame.text_3 + count_3) = 0;
                                                format_team_player_name(teams, *(s8 *)(record + 5), *(s8 *)(record + 6), frame.word, 200, (s8)((s16)here::fn_005e5ad0(font, (u32)frame.text_3) < 300), value_4, 1);
                                                frame.suffix_form[0] = 0;
                                                value_87 = value_19 + 3;
                                                value_92 = *(s8 *)(value_87 + (s32)pointer_2);
                                                if (value_92 != 62) {
                                                    do {
                                                        if (value_92 == 0) {
                                                            break;
                                                        }
                                                        value_87 = value_87 + 1;
                                                        value_92 = *(s8 *)(value_87 + (s32)pointer_2);
                                                    } while (value_92 != 62);
                                                }
                                                value_91 = *(s8 *)(value_87 + (s32)pointer_2 + 1);
                                                if (value_91 == 123 || value_91 == 91) {
                                                    value_88 = value_87 + 2;
                                                    value_90 = value_88;
                                                    value_89 = *(s8 *)(value_90 + (s32)pointer_2);
                                                    if (value_89 != 125) {
                                                        do {
                                                            if (value_89 == 0) {
                                                                break;
                                                            }
                                                            value_88 = value_88 + 1;
                                                            *(s8 *)((u32)&frame.value_6 + value_90 - value_87) = value_89;
                                                            value_90 = value_88;
                                                            value_89 = *(s8 *)(value_90 + (s32)pointer_2);
                                                        } while (value_89 != 125);
                                                    }
                                                    *(s8 *)((u32)&frame.value_6 + value_88 - value_87) = 0;
                                                }
                                                result_6 = apply_word_grammar(frame.word, empty_text, frame.suffix_form, 100, 100);
                                                value_86 = *(s8 *)(value_19 + (s32)pointer_2 + 3);
                                                if (value_86 != 67 && value_86 != 99) {
                                                    print_to_text((char *)((u32)frame.text_2 + count), string_format, result_6);
                                                    goto L203_l;
                                                }
                                                value_83 = *result_6;
                                                value_82 = 0;
                                                value_82 = 0;
                                                if (value_83 != 0) {
                                                    value_85 = 0;
                                                    do {
                                                        value_82 = value_82 + 1;
                                                        value_84 = value_82;
                                                        *(s8 *)((u32)frame.text_2 + count + value_85) = fold_character(value_83);
                                                        value_83 = *(s8 *)(value_84 + (s32)result_6);
                                                        value_85 = value_84;
                                                    } while (value_83 != 0);
                                                }
                                                *(s8 *)((u32)frame.text_2 + count + value_82) = 0;
                                                goto L203_l;
                                            }
                                            if (*(s8 *)(record + 7) != -1) {
                                                value_81 = *pointer_2;
                                                pointer_3 = pointer_2;
                                                if (value_81 != 0) {
                                                    count_2 = 0;
                                                    do {
                                                        if (value_81 == 124) {
                                                            break;
                                                        }
                                                        pointer_3 = pointer_3 + 1;
                                                        *(s8 *)((u32)frame.text_4 + count_2++) = value_81;
                                                        value_81 = *pointer_3;
                                                    } while (value_81 != 0);
                                                } else {
                                                    count_2 = 0;
                                                }
                                                *(s8 *)((u32)frame.text_4 + count_2) = 0;
                                                format_team_player_name(teams, *(s8 *)(record + 7), *(s8 *)(record + 8), frame.word, 200, (s8)((s16)here::fn_005e5ad0(font, (u32)frame.text_4) < 300), value_4, 1);
                                                frame.suffix_form[0] = 0;
                                                value_75 = value_19 + 3;
                                                value_80 = *(s8 *)(value_75 + (s32)pointer_2);
                                                if (value_80 != 62) {
                                                    do {
                                                        if (value_80 == 0) {
                                                            break;
                                                        }
                                                        value_75 = value_75 + 1;
                                                        value_80 = *(s8 *)(value_75 + (s32)pointer_2);
                                                    } while (value_80 != 62);
                                                }
                                                value_79 = *(s8 *)(value_75 + (s32)pointer_2 + 1);
                                                if (value_79 == 123 || value_79 == 91) {
                                                    value_76 = value_75 + 2;
                                                    value_78 = value_76;
                                                    value_77 = *(s8 *)(value_78 + (s32)pointer_2);
                                                    if (value_77 != 125) {
                                                        do {
                                                            if (value_77 == 0) {
                                                                break;
                                                            }
                                                            value_76 = value_76 + 1;
                                                            *(s8 *)((u32)&frame.value_6 + value_78 - value_75) = value_77;
                                                            value_78 = value_76;
                                                            value_77 = *(s8 *)(value_78 + (s32)pointer_2);
                                                        } while (value_77 != 125);
                                                    }
                                                    *(s8 *)((u32)&frame.value_6 + value_76 - value_75) = 0;
                                                }
                                                result_5 = apply_word_grammar(frame.word, empty_text, frame.suffix_form, 100, 100);
                                                value_74 = *(s8 *)(value_19 + (s32)pointer_2 + 3);
                                                if (value_74 != 67 && value_74 != 99) {
                                                    print_to_text((char *)((u32)frame.text_2 + count), string_format, result_5);
                                                    goto L203_l;
                                                }
                                                value_71 = *result_5;
                                                value_70 = 0;
                                                value_70 = 0;
                                                if (value_71 != 0) {
                                                    value_73 = 0;
                                                    do {
                                                        value_70 = value_70 + 1;
                                                        value_72 = value_70;
                                                        *(s8 *)((u32)frame.text_2 + count + value_73) = fold_character(value_71);
                                                        value_71 = *(s8 *)(value_72 + (s32)result_5);
                                                        value_73 = value_72;
                                                    } while (value_71 != 0);
                                                }
                                                *(s8 *)((u32)frame.text_2 + count + value_70) = 0;
                                                goto L203_l;
                                            }
                                            goto L203_l;
                                        case 17:
                                        case 49:
                                            value_69 = *(s8 *)(value_19 + (s32)pointer_2 + 2);
                                            *(s32 *)&frame.text[8] = value_19 + (s32)pointer_2 + 2;
                                            value_68 = *(s8 *)(record + 6);
                                            if (value_69 == 50) {
                                                if (value_68 != 0) {
                                                    club_id_3 = teams->field_0;
                                                } else {
                                                    club_id_3 = teams->club_id;
                                                }
                                                club = &clubs[club_id_3];
                                            } else {
                                                if (value_68 != 0) {
                                                    club_id_2 = teams->club_id;
                                                } else {
                                                    club_id_2 = teams->field_0;
                                                }
                                                club = &clubs[club_id_2];
                                            }
                                            frame.prefix_form[0] = 0;
                                            frame.suffix_form[0] = 0;
                                            if (value_19 > 1) {
                                                value_67 = *(s8 *)(value_19 + (s32)pointer_2 - 1);
                                                if (value_67 == 125 || value_67 == 93) {
                                                    value_64 = value_19 - 2;
                                                    if (value_64 >= 0) {
                                                        do {
                                                            value_66 = *(s8 *)(value_64 + (s32)pointer_2);
                                                            if (value_66 == 123 || value_66 == 91) {
                                                                break;
                                                            }
                                                            value_64 = value_64 - 1;
                                                        } while (value_64 >= 0);
                                                    }
                                                    value_62 = 1;
                                                    value_63 = value_19 - value_64 - 1;
                                                    value_62 = 1;
                                                    if (value_63 > 1) {
                                                        value_65 = 1;
                                                        do {
                                                            value_62 = value_62 + 1;
                                                            *(s8 *)((u32)&frame.value_7 + value_65) = *(s8 *)(value_65 + value_64 + (s32)pointer_2);
                                                            value_65 = (s16)value_62;
                                                        } while (value_65 < value_63);
                                                    }
                                                    *(s8 *)((u32)&frame.value_7 + (s16)value_62) = 0;
                                                }
                                            }
                                            value_56 = value_19 + 2;
                                            value_61 = *(s8 *)(value_56 + (s32)pointer_2);
                                            if (value_61 != 62) {
                                                do {
                                                    if (value_61 == 0) {
                                                        break;
                                                    }
                                                    value_56 = value_56 + 1;
                                                    value_61 = *(s8 *)(value_56 + (s32)pointer_2);
                                                } while (value_61 != 62);
                                            }
                                            value_60 = *(s8 *)((s32)pointer_2 + value_56 + 1);
                                            if (value_60 == 123 || value_60 == 91) {
                                                value_57 = value_56 + 2;
                                                value_59 = value_57;
                                                value_58 = *(s8 *)(value_59 + (s32)pointer_2);
                                                if (value_58 != 125) {
                                                    do {
                                                        if (value_58 == 0) {
                                                            break;
                                                        }
                                                        value_57 = value_57 + 1;
                                                        *(s8 *)((u32)&frame.value_6 + value_59 - value_56) = value_58;
                                                        value_59 = value_57;
                                                        value_58 = *(s8 *)(value_59 + (s32)pointer_2);
                                                    } while (value_58 != 125);
                                                }
                                                *(s8 *)((u32)&frame.value_6 + value_57 - value_56) = 0;
                                            }
                                            result_4 = apply_word_grammar(club->short_name, frame.prefix_form, frame.suffix_form, club->short_name_gender, club->short_name_gender);
                                            value_55 = *(s8 *)*(s32 *)&frame.text[8];
                                            if (value_55 != 67 && value_55 != 99) {
                                                print_to_text((char *)((u32)frame.text_2 + count), string_format, result_4);
                                                goto L113_l;
                                            }
                                            value_52 = *result_4;
                                            value_51 = 0;
                                            value_51 = 0;
                                            if (value_52 != 0) {
                                                value_54 = 0;
                                                do {
                                                    value_51 = value_51 + 1;
                                                    value_53 = value_51;
                                                    *(s8 *)((u32)frame.text_2 + count + value_54) = fold_character(value_52);
                                                    value_52 = *(s8 *)(value_53 + (s32)result_4);
                                                    value_54 = value_53;
                                                } while (value_52 != 0);
                                            }
                                            *(s8 *)((u32)frame.text_2 + count + value_51) = 0;
                                            goto L203_l;
                                        case 1:
                                        case 33:
                                            arguments = *(s32 *)(record + 9);
                                            if (*(s8 *)(value_19 + (s32)pointer_2 + 2) == 49) {
                                                arguments = arguments + 1;
                                            }
                                            break;
                                        case 43:
                                            print_to_text((char *)((u32)frame.text_2 + count), string_format, format_ordinal(*(s32 *)(record + 9), -1));
                                            goto L113_l;
                                        case 11:
                                            arguments = *(s32 *)(record + 9);
                                            break;
                                        case 12:
                                        case 44:
                                            value_50 = *(s8 *)(record + 6);
                                            if (value_50 != 0) {
                                                club_id = teams->field_0;
                                            } else {
                                                club_id = teams->club_id;
                                            }
                                            here::fn_0053b640((s32)&clubs[club_id], *(s8 *)((s32)teams + (value_50 == 0) * 1573 + 338), (u32)&frame.state, (u32)frame.text);
                                            *(s8 *)((u32)frame.text_2 + count) = 0;
                                            goto L203_l;
                                        case 22:
                                        case 54:
                                            yellow_colour_2 = yellow_colour;
                                            *(s16 *)&frame.state = black_colour;
                                            goto L121_l;
                                        case 15:
                                            if (*(s8 *)(value_19 + (s32)pointer_2 + 2) == 102) {
                                                if (teams->field_40 > -1) {
                                                    value_48 = (*(s8 *)(record + 7) + *(s8 *)(record + 5) + teams->club_id + club_id) % 5;
                                                    if (get_current_language() == 4) {
                                                        value_49 = value_48;
                                                        if (value_48 == 0) {
                                                            goto L130_l;
                                                        }
                                                    } else {
                                                        value_49 = value_48;
                                                        if (value_48 == 0) {
                                                            format_record_name((s32)officials + teams->field_40 * 43, frame.out_name_2, 200, 5);
                                                            format_text(g_00b67dd8, g_00a159ec, frame.out_name_2);
                                                            goto L135_l;
                                                        }
                                                    }
                                                    if (value_49 <= 0 || value_48 > 2) {
                                                        format_text(g_00b67dd8, commentary_format_2);
                                                        goto L136_l;
                                                    }
                                                L130_l:;
                                                    ;
                                                    format_record_name((s32)officials + teams->field_40 * 43, frame.out_name_2, 200, 1);
                                                    format_text(g_00b67dd8, commentary_format_3, frame.out_name_2);
                                                L135_l:;
                                                    ;
                                                L136_l:;
                                                    ;
                                                    print_to_text((char *)((u32)frame.text_2 + count), g_00b67dd8);
                                                    goto L203_l;
                                                }
                                                format_text((char *)((u32)frame.text_2 + count), commentary_format_2);
                                                goto L156_l;
                                            }
                                            goto L157_l;
                                        case 47:
                                            if (*(s8 *)(value_19 + (s32)pointer_2 + 2) == 102) {
                                                if (teams->field_40 > -1) {
                                                    value_46 = (*(s8 *)(record + 7) + *(s8 *)(record + 5) + teams->club_id + club_id) % 5;
                                                    if (get_current_language() == 4) {
                                                        value_47 = value_46;
                                                        if (value_46 == 0) {
                                                            goto L146_l;
                                                        }
                                                    } else {
                                                        value_47 = value_46;
                                                        if (value_46 == 0) {
                                                            format_record_name((s32)officials + teams->field_40 * 43, frame.out_name, 200, 5);
                                                            format_text(g_00b67dd8, g_00a159ec, frame.out_name);
                                                            goto L151_l;
                                                        }
                                                    }
                                                    if (value_47 <= 0 || value_46 > 2) {
                                                        format_text(g_00b67dd8, commentary_format);
                                                        goto L152_l;
                                                    }
                                                L146_l:;
                                                    ;
                                                    format_record_name((s32)officials + teams->field_40 * 43, frame.out_name, 200, 1);
                                                    format_text(g_00b67dd8, commentary_format_3, frame.out_name);
                                                L151_l:;
                                                    ;
                                                L152_l:;
                                                    ;
                                                    print_to_text((char *)((u32)frame.text_2 + count), g_00b67dd8);
                                                    goto L203_l;
                                                }
                                                format_text((char *)((u32)frame.text_2 + count), commentary_format);
                                                goto L156_l;
                                            }
                                            goto L157_l;
                                        case 0:
                                        case 32:
                                            if (value >= 0) {
                                                competitions_3 = competitions;
                                                frame.prefix_form[0] = 0;
                                                frame.suffix_form[0] = 0;
                                                competition_2 = &competitions_3[value];
                                                if (value_19 > 1) {
                                                    value_45 = *(s8 *)(value_19 + (s32)pointer_2 - 1);
                                                    if (value_45 == 125 || value_45 == 93) {
                                                        value_42 = value_19 - 2;
                                                        if (value_42 >= 0) {
                                                            do {
                                                                value_44 = *(s8 *)(value_42 + (s32)pointer_2);
                                                                if (value_44 == 123 || value_44 == 91) {
                                                                    break;
                                                                }
                                                                value_42 = value_42 - 1;
                                                            } while (value_42 >= 0);
                                                        }
                                                        value_40 = 1;
                                                        value_41 = value_19 - value_42 - 1;
                                                        value_40 = 1;
                                                        if (value_41 > 1) {
                                                            value_43 = 1;
                                                            do {
                                                                value_40 = value_40 + 1;
                                                                *(s8 *)((u32)&frame.value_7 + value_43) = *(s8 *)(value_43 + value_42 + (s32)pointer_2);
                                                                value_43 = (s16)value_40;
                                                            } while (value_43 < value_41);
                                                        }
                                                        *(s8 *)((u32)&frame.value_7 + (s16)value_40) = 0;
                                                    }
                                                }
                                                value_34 = value_19 + 2;
                                                value_39 = *(s8 *)(value_34 + (s32)pointer_2);
                                                if (value_39 != 62) {
                                                    do {
                                                        if (value_39 == 0) {
                                                            break;
                                                        }
                                                        value_34 = value_34 + 1;
                                                        value_39 = *(s8 *)(value_34 + (s32)pointer_2);
                                                    } while (value_39 != 62);
                                                }
                                                value_38 = *(s8 *)((s32)pointer_2 + value_34 + 1);
                                                if (value_38 == 123 || value_38 == 91) {
                                                    value_35 = value_34 + 2;
                                                    value_37 = value_35;
                                                    value_36 = *(s8 *)(value_37 + (s32)pointer_2);
                                                    if (value_36 != 125) {
                                                        do {
                                                            if (value_36 == 0) {
                                                                break;
                                                            }
                                                            value_35 = value_35 + 1;
                                                            *(s8 *)((u32)&frame.value_6 + value_37 - value_34) = value_36;
                                                            value_37 = value_35;
                                                            value_36 = *(s8 *)(value_37 + (s32)pointer_2);
                                                        } while (value_36 != 125);
                                                    }
                                                    *(s8 *)((u32)&frame.value_6 + value_35 - value_34) = 0;
                                                }
                                                print_to_text((char *)((u32)frame.text_2 + count), string_format, apply_word_grammar(competition_2->short_name, frame.prefix_form, frame.suffix_form, competition_2->short_name_gender, competition_2->short_name_gender));
                                                goto L203_l;
                                            }
                                            goto L203_l;
                                        case 3:
                                        case 35:
                                            if (value >= 0) {
                                                competitions_2 = competitions;
                                                frame.prefix_form[0] = 0;
                                                frame.suffix_form[0] = 0;
                                                competition = &competitions_2[value];
                                                if (value_19 > 1) {
                                                    value_33 = *(s8 *)(value_19 + (s32)pointer_2 - 1);
                                                    if (value_33 == 125 || value_33 == 93) {
                                                        value_30 = value_19 - 2;
                                                        if (value_30 >= 0) {
                                                            do {
                                                                value_32 = *(s8 *)(value_30 + (s32)pointer_2);
                                                                if (value_32 == 123 || value_32 == 91) {
                                                                    break;
                                                                }
                                                                value_30 = value_30 - 1;
                                                            } while (value_30 >= 0);
                                                        }
                                                        value_28 = 1;
                                                        value_29 = value_19 - value_30 - 1;
                                                        value_28 = 1;
                                                        if (value_29 > 1) {
                                                            value_31 = 1;
                                                            do {
                                                                value_28 = value_28 + 1;
                                                                *(s8 *)((u32)&frame.value_7 + value_31) = *(s8 *)(value_31 + value_30 + (s32)pointer_2);
                                                                value_31 = (s16)value_28;
                                                            } while (value_31 < value_29);
                                                        }
                                                        *(s8 *)((u32)&frame.value_7 + (s16)value_28) = 0;
                                                    }
                                                }
                                                value_22 = value_19 + 2;
                                                value_27 = *(s8 *)(value_22 + (s32)pointer_2);
                                                if (value_27 != 62) {
                                                    do {
                                                        if (value_27 == 0) {
                                                            break;
                                                        }
                                                        value_22 = value_22 + 1;
                                                        value_27 = *(s8 *)(value_22 + (s32)pointer_2);
                                                    } while (value_27 != 62);
                                                }
                                                value_26 = *(s8 *)((s32)pointer_2 + value_22 + 1);
                                                if (value_26 == 123 || value_26 == 91) {
                                                    value_23 = value_22 + 2;
                                                    value_25 = value_23;
                                                    value_24 = *(s8 *)(value_25 + (s32)pointer_2);
                                                    if (value_24 != 125) {
                                                        do {
                                                            if (value_24 == 0) {
                                                                break;
                                                            }
                                                            value_23 = value_23 + 1;
                                                            *(s8 *)((u32)&frame.value_6 + value_25 - value_22) = value_24;
                                                            value_25 = value_23;
                                                            value_24 = *(s8 *)(value_25 + (s32)pointer_2);
                                                        } while (value_24 != 125);
                                                    }
                                                    *(s8 *)((u32)&frame.value_6 + value_23 - value_22) = 0;
                                                }
                                                format_competition_stage_title(competition, 0, 150, 3, frame.out, 2000);
                                                frame.text[16] = get_stage_title_gender(0, 0, 150, 3);
                                                print_to_text((char *)((u32)frame.text_2 + count), string_format, apply_word_grammar(frame.out, frame.prefix_form, frame.suffix_form, *(s32 *)&frame.text[16], *(s32 *)&frame.text[16]));
                                                goto L203_l;
                                            }
                                            goto L203_l;
                                        default:
                                            REPORT_ERROR(match_events_source, 2205);
                                            goto L203_l;
                                        }
                                        print_to_text((char *)((u32)frame.text_2 + count), number_format, arguments);
                                    L113_l:;
                                        ;
                                        goto L203_l;
                                    L121_l:;
                                        ;
                                        *(s16 *)frame.text = yellow_colour_2;
                                        *(s8 *)((u32)frame.text_2 + count) = 0;
                                        goto L203_l;
                                    L156_l:;
                                        ;
                                        goto L203_l;
                                    L157_l:;
                                        ;
                                        yellow_colour_2 = red_colour;
                                        *(s16 *)&frame.state = black_colour;
                                        goto L121_l;
                                    L203_l:;
                                        ;
                                        value_21 = *(s8 *)(value_19 + (s32)pointer_2);
                                        if (value_21 != 62) {
                                            do {
                                                if (value_21 == 0) {
                                                    break;
                                                }
                                                value_19 = value_19 + 1;
                                                value_21 = *(s8 *)(value_19 + (s32)pointer_2);
                                            } while (value_21 != 62);
                                        }
                                        if (*(s8 *)(value_19 + (s32)pointer_2) == 0) {
                                            value_19 = value_19 - 1;
                                        }
                                        count = strlen(frame.text_2);
                                    } else if (value_18 != 123 && value_18 != 91) {
                                        *(s8 *)((u32)frame.text_2 + count++) = value_18;
                                    } else if (value_18 != 125) {
                                        do {
                                            if (value_18 == 93 || value_18 == 0) {
                                                break;
                                            }
                                            value_19 = value_19 + 1;
                                            value_18 = *(s8 *)(value_19 + (s32)pointer_2);
                                        } while (value_18 != 125);
                                    }
                                    value_19 = value_19 + 1;
                                    value_20 = count;
                                } while (*(s8 *)(value_19 + (s32)pointer_2) != 0);
                            }
                            *(s8 *)((u32)frame.text_2 + value_20) = 0;
                            if (frame.text_2[0] == 33) {
                                frame.text_2[0] = 33;
                            }
                            value_17 = value_2 - 16;
                            if (here::fn_005e5ad0(font, (u32)frame.text_2) > value_17) {
                                value_16 = strlen(frame.text_2);
                                value_15 = value_16;
                                if (value_3 != 0) {
                                    break_line_at_middle((char *)((u32)frame.text_2 + (s16)value_16 / 5), 0, 1);
                                } else {
                                    do {
                                        value_15 = value_15 - 1;
                                        *(s8 *)((u32)frame.text_2 + value_15) = 0;
                                        if (here::fn_005e5ad0(font, (u32)frame.text_2) <= value_17) {
                                            if (value_15 > 0) {
                                                pointer = (s8 *)((u32)frame.text_2 + value_15);
                                                do {
                                                    if (pointer[-1] == 32) {
                                                        if (value_15 > 0 && *(s8 *)((u32)&frame.value_5 + value_15) == 32) {
                                                            *(s8 *)((u32)frame.text_2 + (s16)(value_15 - 1)) = 0;
                                                        }
                                                        goto L237_l;
                                                    }
                                                    value_15 = value_15 - 1;
                                                    pointer = (s8 *)((u32)frame.text_2 + value_15);
                                                    *pointer = 0;
                                                } while (value_15 > 0);
                                                break;
                                            }
                                            break;
                                        }
                                    } while (value_15 > 0);
                                L237_l:;
                                    ;
                                    strcat(frame.text_2, g_00a159ac);
                                }
                            }
                            ((T *)&screens)->send_control_word(widget, *(s32 *)frame.text);
                            ((T *)&screens)->send_control_byte(widget, font);
                            ((T *)&screens)->send_control_state(widget, frame.state);
                            screens.send_control_text(widget, frame.text_2);
                            screens.send_control_integer(widget, 48);
                            if (*(s8 *)((u32)g_00b6878b + *(s32 *)&frame.text[12]) != 0) {
                                screens.send_control_number(widget, 0x1001);
                            } else {
                                screens.send_control_number(widget, 1);
                            }
                        } else {
                            return result_3;
                        }
                    } else {
                        return result_3;
                    }
                }
                *(s8 *)(current_page + (s32)this + 16) = -1;
                if (*(s8 *)(record + 13) <= 0 && this->field_2db0 >= 101) {
                    value_12 = *(s16 *)&frame.text[4] * 18;
                    if (*(s8 *)(*(s16 *)(record + 2) * 272 + *(s32 *)((u32)g_00b68790 + value_12) + 4) != 0) {
                        if (*(s8 *)((u32)g_00b6878e + value_12) == 0) {
                            value_14 = (u32)g_00b6b722;
                        } else {
                            value_14 = current_page + (s32)this + 16;
                        }
                        g_00b68780 = value_14;
                        if (value_14 != 0) {
                            *(s8 *)value_14 = -2;
                            value_13 = *(s8 *)((u32)g_00b6878d + value_12);
                            if (value_13 != 0) {
                                if (value_13 == 2) {
                                    kind = *(s8 *)(record + 6) == 0;
                                } else {
                                    kind = 2;
                                }
                            } else {
                                kind = *(s8 *)(record + 6) != 0;
                            }
                            screens.create_progress_bar(g_00b68780, kind, build_file_path(media_folder, (char *)(*(s16 *)(record + 2) * 272 + *(s32 *)((u32)g_00b68790 + value_12) + 4)), 0);
                        }
                    }
                }
                current_page_2 = current_page;
                this->field_2d6c[current_page_2] = here::fn_0090c510();
                value_8 = *(s16 *)(*(s32 *)((u32)g_00b68790 + *(s16 *)&frame.text[4] * 18) + *(s16 *)(record + 2) * 272 + 2) * this->field_2db0;
                result = value_8 * 0x51eb851f;
                this->field_2dac = (s16)(value_8 / 100);
                return result;
            }
        }
        return (u32)teams;
    }
    return 0x2618;
}
