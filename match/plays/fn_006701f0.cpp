#include "game.h"
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" s32 *memset(s32 *, s32, u32);
#pragma pack(1)
namespace here {
    s32 fn_00945a60(s32, s32) throw();
}

s32 apply_word_grammar(s32 word, s32 prefix_form, s32 suffix_form, s8 gender, s8 value)
{
    struct Frame {
        char out[2048];
        char out_2[2047];
        s8 part_fff;
        char word_2[2048];
        char out_3[2048];
        char out_4[2048];
    } frame;
    u32 value_2;
    char *empty_text_2;
    char *text;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    char *empty_text_3;
    char *text_2;
    u32 value_8;
    char *empty_text_4;
    s32 value_9;
    s32 value_10;
    s32 value_11;
    s8 value_12;
    s8 *count;
    s32 current_language_2_2;
    u32 value_13;
    char *empty_text_5;
    s32 value_14;
    s32 value_15;
    s32 value_16;
    s8 value_17;
    s8 *count_2;
    s32 value_18;
    u32 value_19;
    char *empty_text_6;
    s32 value_20;
    char *text_3;
    s32 value_21;
    char *grammar_text_2;
    s8 value_22;
    s32 value_23;
    s32 value_24;
    char *text_4;
    char *text_5;
    char *empty_text_7;
    char *text_6;
    s8 value_25;
    s8 value_26;
    s8 *count_3;
    u32 value_27;
    char *empty_text_8;
    s32 value_28;
    s32 value_29;
    s32 value_30;
    s8 value_31;
    s8 *count_4;
    u32 value_32;
    char *empty_text_9;
    s32 value_33;
    s32 value_34;
    s32 value_35;
    char *text_7;
    char *text_8;
    u32 value_36;
    char *text_9;
    char *text_10;
    u32 value_37;
    u32 value_38;
    u32 value_39;
    u32 value_40;
    u32 value_41;
    s8 value_42;
    s8 *count_5;
    u32 value_43;
    s32 value_44;
    s32 value_45;
    char *text_11;
    char *text_12;
    char **pointer;
    s32 value_46;
    char *text_13;
    char **pointer_2;
    s32 value_47;
    char *text_14;
    char **pointer_3;
    s32 value_48;
    u32 value_49;
    s32 count_6;
    s8 value_50;
    s8 value_51;
    s8 *count_7;
    u32 value_52;
    s32 value_53;
    s32 value_54;
    u32 value_55;
    s32 count_8;
    s8 value_56;
    s32 value_57;
    char *word_form_table_2;
    s32 *word_form_table_3;
    s32 value_58;
    char *word_form_table_4;
    s32 *word_form_table_5;
    s32 value_59;
    char *word_form_table_6;
    s32 *word_form_table_7;
    s8 value_60;
    s8 *count_9;
    char *text_15;
    s8 value_61;
    s8 *count_10;
    char *text_16;
    s8 value_62;
    s8 *count_11;
    u32 value_63;
    s32 value_64;
    s32 value_65;
    u32 value_66;
    s32 count_12;
    s8 value_67;
    char *text_17;
    s32 *pointer_4;
    s8 value_68;
    s32 count_13;
    char *text_18;
    s8 value_69;
    char *text_19;
    s32 value_70;
    s32 value_71;
    char *text_20;
    char *text_21;
    s32 *pointer_5;
    s32 value_72;
    char *text_22;
    s32 *pointer_6;
    s32 value_73;
    char *text_23;
    s32 *pointer_7;
    s8 value_74;
    s8 *count_14;
    s8 value_75;
    s32 value_76;
    s32 value_77;
    u32 value_78;
    u32 value_79;
    s8 value_80;
    s32 value_81;
    s32 value_82;
    memset((s32 *)frame.out_3, 0, 2048);
    grammar_text[0] = 0;
    frame.out[0] = 0;
    frame.out_2[0] = 0;
    text_11 = 0;
    strcpy(frame.word_2, (char *)(s8 *)word);
    if (word == 0) {
        return (u32)empty_text;
    }
    current_language_2_2 = current_language_2;
    if (current_language_2_2 == 0) {
        if (strcmp((char *)(s8 *)prefix_form, g_009f15ec) == 0) {
            frame.word_2[0] = fn_009471cd(frame.word_2[0]);
        }
        if (strcmp((char *)(s8 *)suffix_form, g_0099c368) != 0) {
            if (strcmp((char *)(s8 *)suffix_form, g_009f15e8) != 0) {
                goto L24_l;
            }
        }
        value_82 = 0;
        if (frame.word_2[0] != 0) {
            while (1) {
                value_81 = value_82 + 1;
                if (*(s8 *)((u32)&frame.word_2[1] + value_82) == 0) {
                    break;
                }
                value_82 = value_81;
            }
            if (value_81 != 0) {
                value_80 = *(s8 *)((u32)&frame.part_fff + value_81);
                if (value_80 != 83 && value_80 != 115) {
                    print_to_text(frame.out, g_009f15e4);
                } else {
                    print_to_text(frame.out, g_009f15e0);
                }
                goto L24_l;
            }
        }
        return 0;
    L24_l:;
        ;
        if (strcmp((char *)(s8 *)prefix_form, g_009f15dc) == 0) {
            value_79 = frame.word_2[0] - 65;
            switch ((s32)value_79) {
            case 0:
            case 4:
            case 8:
            case 14:
            case 20:
            case 32:
            case 36:
            case 40:
            case 46:
            case 52:
                print_to_text(frame.out_2, g_009f15d8);
                goto L4208_l;
            default:
                print_to_text(frame.out_2, g_009f15d4);
                goto L4208_l;
            }
        }
        if (strcmp((char *)(s8 *)prefix_form, g_009f15d0) == 0) {
            value_78 = frame.word_2[0] - 65;
            switch ((s32)value_78) {
            case 0:
            case 4:
            case 8:
            case 14:
            case 20:
            case 32:
            case 36:
            case 40:
            case 46:
            case 52:
                print_to_text(frame.out_2, g_009f15cc);
                break;
            default:
                print_to_text(frame.out_2, g_009f15c8);
                break;
            }
        }
        goto L4208_l;
    }
    if (current_language_2_2 == 7) {
        if (strcmp((char *)(s8 *)suffix_form, g_0099c368) != 0) {
            if (strcmp((char *)(s8 *)suffix_form, g_009f15e8) != 0) {
                goto L107_l;
            }
        }
        value_77 = 0;
        if (frame.word_2[0] != 0) {
            while (1) {
                value_76 = value_77 + 1;
                if (*(s8 *)((u32)&frame.word_2[1] + value_77) == 0) {
                    break;
                }
                value_77 = value_76;
            }
            if (value_76 != 0) {
                value_75 = *(s8 *)((u32)&frame.part_fff + value_76);
                if (value_75 != 83 && value_75 != 115) {
                    print_to_text(frame.out, g_0099c368);
                    goto L4208_l;
                }
                print_to_text(frame.out, empty_text);
                goto L4208_l;
            }
        }
        return 0;
    }
    if (current_language_2_2 == 10) {
        if (strcmp((char *)(s8 *)prefix_form, g_009f15ec) != 0) {
            if (strcmp((char *)(s8 *)prefix_form, g_009f15c0) == 0) {
                if (strcmp(frame.word_2, g_009f15b8) != 0) {
                    if (strcmp(frame.word_2, g_0099c8fc) != 0) {
                        if (strcmp(frame.word_2, g_009f15ac) != 0) {
                            value_74 = frame.word_2[0];
                            if (value_74 != 0) {
                                count_14 = (s8 *)frame.word_2;
                                do {
                                    *count_14 = fn_009465fc(value_74);
                                    value_74 = count_14[1];
                                    count_14++;
                                } while (value_74 != 0);
                                goto L4208_l;
                            }
                            goto L107_l;
                        }
                    }
                }
            }
            if (strcmp((char *)(s8 *)prefix_form, g_009f15a0) == 0) {
                text_23 = (char *)*(s32 *)g_009eb5bc;
                value_73 = 0;
                if (*text_23 != 0) {
                    pointer_7 = (s32 *)g_009eb5bc;
                    do {
                        if (strcmp(text_23, frame.word_2) == 0) {
                            strcpy(frame.word_2, (char *)(s8 *)((s32 *)g_009eb5c0)[value_73]);
                            break;
                        }
                        text_23 = (char *)pointer_7[3];
                        pointer_7 += 3;
                        value_73 += 3;
                    } while (*text_23 != 0);
                }
                goto L324_l;
            }
            if (strcmp((char *)(s8 *)prefix_form, g_009f1594) == 0) {
                text_22 = (char *)*(s32 *)g_009eb5bc;
                value_72 = 0;
                if (*text_22 != 0) {
                    pointer_6 = (s32 *)g_009eb5bc;
                    do {
                        if (strcmp(text_22, frame.word_2) == 0) {
                            strcpy(frame.word_2, (char *)(s8 *)((s32 *)g_009eb5c4)[value_72]);
                            break;
                        }
                        text_22 = (char *)pointer_6[3];
                        pointer_6 += 3;
                        value_72 += 3;
                    } while (*text_22 != 0);
                }
                goto L324_l;
            }
            if (strcmp((char *)(s8 *)prefix_form, g_009f158c) == 0) {
                text_21 = (char *)*(s32 *)g_009eb5bc;
                value_71 = 0;
                if (*text_21 != 0) {
                    pointer_5 = (s32 *)g_009eb5bc;
                    do {
                        if (strcmp(text_21, frame.word_2) == 0) {
                            text_19 = (char *)((s32 *)g_009eb5c0)[value_71];
                            text_20 = frame.word_2;
                            goto L106_l;
                        }
                        text_21 = (char *)pointer_5[3];
                        pointer_5 += 3;
                        value_71 += 3;
                    } while (*text_21 != 0);
                }
                goto L107_l;
            }
            if (strcmp((char *)(s8 *)prefix_form, g_009f155c) == 0) {
                text_17 = (char *)*(s32 *)g_009eb5bc;
                value_70 = 0;
                if (*text_17 != 0) {
                    pointer_4 = (s32 *)g_009eb5bc;
                    do {
                        if (strcmp(text_17, frame.word_2) == 0) {
                            text_19 = (char *)((s32 *)g_009eb5c4)[value_70];
                            text_20 = frame.word_2;
                            goto L106_l;
                        }
                        text_17 = (char *)pointer_4[3];
                        pointer_4 += 3;
                        value_70 += 3;
                    } while (*text_17 != 0);
                }
                goto L107_l;
            }
            if (strcmp((char *)(s8 *)suffix_form, g_009f1558) == 0) {
                text_19 = g_009f1558;
                text_20 = frame.out;
            } else if (strcmp((char *)(s8 *)suffix_form, g_0099c35c) == 0) {
                text_19 = g_0099c35c;
                text_20 = frame.out;
            } else {
                if (strcmp((char *)(s8 *)suffix_form, g_0099c368) != 0) {
                    if (strcmp((char *)(s8 *)suffix_form, g_009f15e8) != 0) {
                        goto L107_l;
                    }
                }
                if (strcmp((char *)(s8 *)*(s32 *)g_009eb2e0, g_00989ad8) != 0) {
                    pointer_3 = (char **)g_009eb2e0;
                    while (1) {
                        if (text_11 == 0) {
                            text_14 = *pointer_3;
                            if (strlen(frame.word_2) - strlen(text_14) != 0) {
                                if (strcmp((char *)(s8 *)(word + strlen(frame.word_2) - strlen(text_14)), text_14) == 0) {
                                    text_11 = (char *)((u32)frame.word_2 + strlen(frame.word_2) - strlen(text_14));
                                }
                            }
                            value_48 = (s32)(pointer_3 + 1);
                            if (strcmp(pointer_3[1], g_00989ad8) == 0) {
                                if (text_11 != 0) {
                                    break;
                                }
                                goto L168_l;
                            }
                            pointer_3 = (char **)value_48;
                        } else {
                            break;
                        }
                    }
                    count_12 = 0;
                    if (strcmp(frame.word_2, text_11) != 0) {
                        do {
                            value_67 = *(s8 *)((u32)frame.word_2 + count_12);
                            if (value_67 == 0) {
                                break;
                            }
                            *(s8 *)((u32)frame.out_3 + count_12) = value_67;
                            count_12++;
                        } while (strcmp((char *)(s8 *)((u32)frame.word_2 + count_12), text_11) != 0);
                        if (count_12 != 0) {
                            value_66 = *(s8 *)((u32)&frame.part_fff + count_12) - 83;
                            switch ((s32)value_66) {
                            case 0:
                            case 5:
                            case 7:
                            case 32:
                            case 37:
                            case 39:
                                goto L376_l;
                            default:
                                goto L377_l;
                            }
                        }
                    }
                    return 0;
                }
            L168_l:;
                ;
                value_65 = 0;
                if (frame.word_2[0] != 0) {
                    while (1) {
                        value_64 = value_65 + 1;
                        if (*(s8 *)((u32)&frame.word_2[1] + value_65) == 0) {
                            break;
                        }
                        value_65 = value_64;
                    }
                    if (value_64 != 0) {
                        value_63 = *(s8 *)((u32)&frame.part_fff + value_64) - 83;
                        switch ((s32)value_63) {
                        case 0:
                        case 5:
                        case 7:
                        case 32:
                        case 37:
                        case 39:
                            goto L384_l;
                        default:
                            goto L387_l;
                        }
                    }
                }
                return 0;
            }
        } else {
            goto L324_l;
        }
    } else {
        if (current_language_2_2 == 8) {
            if (strcmp((char *)(s8 *)prefix_form, g_009f15ec) != 0) {
                if (strcmp((char *)(s8 *)prefix_form, g_009f15c0) == 0) {
                    if (strcmp(frame.word_2, g_009f15b8) != 0) {
                        if (strcmp(frame.word_2, g_0099c8fc) != 0) {
                            if (strcmp(frame.word_2, g_009f15ac) != 0) {
                                value_62 = frame.word_2[0];
                                if (value_62 != 0) {
                                    count_11 = (s8 *)frame.word_2;
                                    do {
                                        *count_11 = fn_009465fc(value_62);
                                        value_62 = count_11[1];
                                        count_11++;
                                    } while (value_62 != 0);
                                    goto L4208_l;
                                }
                                goto L107_l;
                            }
                        }
                    }
                }
                if (strcmp((char *)(s8 *)prefix_form, g_009f1554) == 0) {
                    if (gender == 0) {
                        text_19 = g_009f1550;
                        text_20 = frame.out_2;
                        goto L106_l;
                    }
                    text_19 = g_009f154c;
                    text_20 = frame.out_2;
                    goto L106_l;
                }
                if (strcmp((char *)(s8 *)prefix_form, g_009f1558) == 0) {
                    if (gender == 0) {
                        text_19 = g_009f1548;
                        text_20 = frame.out_2;
                        goto L106_l;
                    }
                    text_19 = g_009f1544;
                    text_20 = frame.out_2;
                    goto L106_l;
                }
                if (strcmp((char *)(s8 *)prefix_form, g_009f1538) == 0) {
                    text_16 = g_009f1550;
                    if (gender != 0) {
                        text_16 = g_009f154c;
                    }
                    strcpy(frame.out_2, text_16);
                    value_61 = frame.word_2[0];
                    if (value_61 != 0) {
                        count_10 = (s8 *)frame.word_2;
                        do {
                            *count_10 = fn_009465fc(value_61);
                            value_61 = count_10[1];
                            count_10++;
                        } while (value_61 != 0);
                        goto L4208_l;
                    }
                    goto L107_l;
                }
                if (strcmp((char *)(s8 *)prefix_form, g_009f152c) == 0) {
                    text_15 = g_009f1548;
                    if (gender != 0) {
                        text_15 = g_009f1544;
                    }
                    strcpy(frame.out_2, text_15);
                    value_60 = frame.word_2[0];
                    if (value_60 != 0) {
                        count_9 = (s8 *)frame.word_2;
                        do {
                            *count_9 = fn_009465fc(value_60);
                            value_60 = count_9[1];
                            count_9++;
                        } while (value_60 != 0);
                        goto L4208_l;
                    }
                    goto L107_l;
                }
                if (strcmp((char *)(s8 *)prefix_form, g_009f15a0) == 0) {
                    word_form_table_6 = (char *)*(s32 *)word_form_table;
                    value_59 = 0;
                    if (*word_form_table_6 != 0) {
                        word_form_table_7 = (s32 *)word_form_table;
                        do {
                            if (strcmp(word_form_table_6, frame.word_2) == 0) {
                                strcpy(frame.word_2, (char *)(s8 *)((s32 *)g_009eb32c)[value_59]);
                                break;
                            }
                            word_form_table_6 = (char *)word_form_table_7[4];
                            word_form_table_7 += 4;
                            value_59 += 4;
                        } while (*word_form_table_6 != 0);
                    }
                    goto L324_l;
                }
                if (strcmp((char *)(s8 *)prefix_form, g_009f1594) == 0) {
                    word_form_table_4 = (char *)*(s32 *)word_form_table;
                    value_58 = 0;
                    if (*word_form_table_4 != 0) {
                        word_form_table_5 = (s32 *)word_form_table;
                        do {
                            if (strcmp(word_form_table_4, frame.word_2) == 0) {
                                strcpy(frame.word_2, (char *)(s8 *)((s32 *)g_009eb330)[value_58]);
                                break;
                            }
                            word_form_table_4 = (char *)word_form_table_5[4];
                            word_form_table_5 += 4;
                            value_58 += 4;
                        } while (*word_form_table_4 != 0);
                    }
                    goto L324_l;
                }
                if (strcmp((char *)(s8 *)prefix_form, g_009f1520) == 0) {
                    word_form_table_2 = (char *)*(s32 *)word_form_table;
                    value_57 = 0;
                    if (*word_form_table_2 != 0) {
                        word_form_table_3 = (s32 *)word_form_table;
                        do {
                            if (strcmp(word_form_table_2, frame.word_2) == 0) {
                                strcpy(frame.word_2, (char *)(s8 *)((s32 *)g_009eb334)[value_57]);
                                break;
                            }
                            word_form_table_2 = (char *)word_form_table_3[4];
                            word_form_table_3 += 4;
                            value_57 += 4;
                        } while (*word_form_table_2 != 0);
                    }
                    goto L324_l;
                }
                if (strcmp((char *)(s8 *)prefix_form, g_009f158c) == 0) {
                    replace_word_form(frame.word_2, 1);
                } else if (strcmp((char *)(s8 *)prefix_form, g_009f155c) == 0) {
                    replace_word_form(frame.word_2, 2);
                } else {
                    if (strcmp((char *)(s8 *)prefix_form, g_009f1518) == 0) {
                        replace_word_form(frame.word_2, 3);
                        goto L4208_l;
                    }
                    if (strcmp((char *)(s8 *)suffix_form, g_009f1514) == 0) {
                        if (strlen(frame.word_2) > 4) {
                            if (strcmp((char *)(s8 *)(strlen(frame.word_2) + (u32)&frame.out_2[2044]), g_009f150c) != 0) {
                                if (strcmp((char *)(s8 *)(strlen(frame.word_2) + (u32)&frame.out_2[2044]), g_009f1504) != 0) {
                                    goto L107_l;
                                }
                            }
                            print_to_text(frame.out_3, g_009f14fc, frame.word_2);
                            empty_text_2 = frame.out_3;
                            value_5 = (u32)frame.word_2;
                            goto L4203_l;
                        }
                        goto L107_l;
                    }
                    if (strcmp((char *)(s8 *)suffix_form, g_0099c368) != 0) {
                        if (strcmp((char *)(s8 *)suffix_form, g_009f15e8) != 0) {
                            goto L107_l;
                        }
                    }
                    if (strcmp((char *)(s8 *)*(s32 *)g_009eb2f8, g_00989ad8) != 0) {
                        pointer_2 = (char **)g_009eb2f8;
                        while (1) {
                            if (text_11 == 0) {
                                text_13 = *pointer_2;
                                if (strlen(frame.word_2) - strlen(text_13) != 0) {
                                    if (strcmp((char *)(s8 *)(word + strlen(frame.word_2) - strlen(text_13)), text_13) == 0) {
                                        text_11 = (char *)((u32)frame.word_2 + strlen(frame.word_2) - strlen(text_13));
                                    }
                                }
                                value_47 = (s32)(pointer_2 + 1);
                                if (strcmp(pointer_2[1], g_00989ad8) == 0) {
                                    if (text_11 != 0) {
                                        break;
                                    }
                                    goto L314_l;
                                }
                                pointer_2 = (char **)value_47;
                            } else {
                                break;
                            }
                        }
                        count_8 = 0;
                        if (strcmp(frame.word_2, text_11) != 0) {
                            do {
                                value_56 = *(s8 *)((u32)frame.word_2 + count_8);
                                if (value_56 == 0) {
                                    break;
                                }
                                *(s8 *)((u32)frame.out_3 + count_8) = value_56;
                                count_8++;
                            } while (strcmp((char *)(s8 *)((u32)frame.word_2 + count_8), text_11) != 0);
                            if (count_8 != 0) {
                                value_55 = *(s8 *)((u32)&frame.part_fff + count_8) - 83;
                                switch ((s32)value_55) {
                                case 0:
                                case 5:
                                case 7:
                                case 32:
                                case 37:
                                case 39:
                                    goto L376_l;
                                default:
                                    goto L377_l;
                                }
                            }
                        }
                        return 0;
                    }
                L314_l:;
                    ;
                    value_54 = 0;
                    if (frame.word_2[0] != 0) {
                        while (1) {
                            value_53 = value_54 + 1;
                            if (*(s8 *)((u32)&frame.word_2[1] + value_54) == 0) {
                                break;
                            }
                            value_54 = value_53;
                        }
                        if (value_53 != 0) {
                            value_52 = *(s8 *)((u32)&frame.part_fff + value_53) - 83;
                            switch ((s32)value_52) {
                            case 0:
                            case 5:
                            case 7:
                            case 32:
                            case 37:
                            case 39:
                                goto L384_l;
                            default:
                                goto L387_l;
                            }
                        }
                    }
                    return 0;
                }
                goto L4208_l;
            }
            goto L324_l;
        }
        if (current_language_2_2 == 6) {
            if (strcmp((char *)(s8 *)prefix_form, g_009f15ec) == 0) {
                goto L324_l;
            }
            if (strcmp((char *)(s8 *)prefix_form, g_009f15c0) == 0) {
                if (strcmp(frame.word_2, g_009f15b8) != 0) {
                    if (strcmp(frame.word_2, g_0099c8fc) != 0) {
                        if (strcmp(frame.word_2, g_009f15ac) != 0) {
                            value_51 = frame.word_2[0];
                            if (value_51 != 0) {
                                count_7 = (s8 *)frame.word_2;
                                do {
                                    *count_7 = fn_009465fc(value_51);
                                    value_51 = count_7[1];
                                    count_7++;
                                } while (value_51 != 0);
                                goto L4208_l;
                            }
                            goto L107_l;
                        }
                    }
                }
            }
            if (strcmp((char *)(s8 *)suffix_form, g_0099c360) == 0) {
                text_19 = g_0099c360;
                text_20 = frame.out;
                goto L106_l;
            }
            if (strcmp((char *)(s8 *)suffix_form, g_0099c368) != 0) {
                if (strcmp((char *)(s8 *)suffix_form, g_009f15e8) != 0) {
                    goto L107_l;
                }
            }
            if (strcmp((char *)(s8 *)*(s32 *)g_009eb310, g_00989ad8) != 0) {
                pointer = (char **)g_009eb310;
                while (1) {
                    if (text_11 == 0) {
                        text_12 = *pointer;
                        if (strlen(frame.word_2) - strlen(text_12) != 0) {
                            if (strcmp((char *)(s8 *)(word + strlen(frame.word_2) - strlen(text_12)), text_12) == 0) {
                                text_11 = (char *)((u32)frame.word_2 + strlen(frame.word_2) - strlen(text_12));
                            }
                        }
                        value_46 = (s32)(pointer + 1);
                        if (strcmp(pointer[1], g_00989ad8) == 0) {
                            if (text_11 != 0) {
                                break;
                            }
                            goto L378_l;
                        }
                        pointer = (char **)value_46;
                    } else {
                        break;
                    }
                }
                count_6 = 0;
                if (strcmp(frame.word_2, text_11) != 0) {
                    do {
                        value_50 = *(s8 *)((u32)frame.word_2 + count_6);
                        if (value_50 == 0) {
                            break;
                        }
                        *(s8 *)((u32)frame.out_3 + count_6) = value_50;
                        count_6++;
                    } while (strcmp((char *)(s8 *)((u32)frame.word_2 + count_6), text_11) != 0);
                    if (count_6 != 0) {
                        value_49 = *(s8 *)((u32)&frame.part_fff + count_6) - 83;
                        switch ((s32)value_49) {
                        case 0:
                        case 5:
                        case 7:
                        case 32:
                        case 37:
                        case 39:
                            goto L376_l;
                        default:
                            goto L377_l;
                        }
                    }
                }
                return 0;
            }
        L378_l:;
            ;
            value_45 = 0;
            if (frame.word_2[0] != 0) {
                while (1) {
                    value_44 = value_45 + 1;
                    if (*(s8 *)((u32)&frame.word_2[1] + value_45) == 0) {
                        break;
                    }
                    value_45 = value_44;
                }
                if (value_44 != 0) {
                    value_43 = *(s8 *)((u32)&frame.part_fff + value_44) - 67;
                    switch ((s32)value_43) {
                    case 0:
                    case 16:
                    case 21:
                    case 23:
                    case 32:
                    case 48:
                    case 53:
                    case 55:
                        goto L384_l;
                    default:
                        goto L387_l;
                    }
                }
            }
            return 0;
        }
        if (current_language_2_2 == 2) {
            if (strcmp((char *)(s8 *)prefix_form, g_009f15ec) == 0) {
                frame.word_2[0] = fn_009471cd(frame.word_2[0]);
            } else if (strcmp((char *)(s8 *)prefix_form, g_009f15c0) == 0) {
                value_42 = frame.word_2[0];
                if (value_42 != 0) {
                    count_5 = (s8 *)frame.word_2;
                    do {
                        *count_5 = fn_009465fc(value_42);
                        value_42 = count_5[1];
                        count_5++;
                    } while (value_42 != 0);
                }
            } else if (strcmp((char *)(s8 *)prefix_form, g_009f14f0) == 0) {
                value_41 = frame.word_2[0] - 97;
                switch ((s32)value_41) {
                case 0:
                case 4:
                case 8:
                case 14:
                case 20:
                    print_to_text(frame.out_2, g_009f14ec);
                    break;
                default:
                    print_to_text(frame.out_2, g_009f14e8);
                }
            } else if (strcmp((char *)(s8 *)prefix_form, g_009f14dc) == 0) {
                value_40 = frame.word_2[0] - 97;
                switch ((s32)value_40) {
                case 0:
                case 4:
                case 8:
                case 14:
                case 20:
                    print_to_text(frame.out_2, g_009f14d8);
                    break;
                default:
                    print_to_text(frame.out_2, g_009f14d4);
                }
            } else if (strcmp((char *)(s8 *)prefix_form, g_009f14c8) == 0) {
                frame.word_2[0] = fn_009465fc(frame.word_2[0]);
                value_39 = frame.word_2[0] - 97;
                switch ((s32)value_39) {
                case 0:
                case 4:
                case 8:
                case 14:
                case 20:
                    print_to_text(frame.out_2, g_009f14c4);
                    break;
                default:
                    print_to_text(frame.out_2, g_009f14c0);
                }
            } else {
                if (strcmp((char *)(s8 *)prefix_form, g_009f14bc) != 0) {
                    if (strcmp((char *)(s8 *)prefix_form, g_009f14b8) != 0) {
                        if (strcmp((char *)(s8 *)prefix_form, g_009f14b4) == 0) {
                            switch (gender) {
                            case 1:
                                empty_text_9 = g_009f14b0;
                                value_35 = (u32)frame.out_2;
                                goto L562_l;
                            case 2:
                                empty_text_9 = g_009f14e8;
                                value_35 = (u32)frame.out_2;
                                goto L562_l;
                            case 3:
                                empty_text_9 = g_009f14a8;
                                value_35 = (u32)frame.out_2;
                                goto L562_l;
                            case 4:
                            case 5:
                                empty_text_9 = g_009f14ec;
                                value_35 = (u32)frame.out_2;
                                goto L562_l;
                            case 0:
                                goto L556_l;
                            default:
                                goto L561_l;
                            }
                        }
                        if (strcmp((char *)(s8 *)prefix_form, g_009f149c) == 0) {
                            if (here::fn_00945a60(word, (u32)g_009f1494) != word && here::fn_00945a60(word, (u32)g_009f148c) != word) {
                                empty_text_9 = g_009f1480;
                                value_35 = (u32)frame.out_2;
                                goto L562_l;
                            }
                            empty_text_9 = g_009f1478;
                            value_35 = (u32)frame.out_2;
                            goto L562_l;
                        }
                        if (strcmp((char *)(s8 *)prefix_form, g_009f1470) != 0) {
                            if (strcmp((char *)(s8 *)prefix_form, g_009f1464) != 0) {
                                if (strcmp((char *)(s8 *)prefix_form, g_009f145c) == 0) {
                                    switch (gender) {
                                    case 0:
                                        value_38 = *(s8 *)word - 65;
                                        switch ((s32)value_38) {
                                        case 0:
                                        case 4:
                                        case 8:
                                        case 14:
                                        case 20:
                                        case 24:
                                        case 32:
                                        case 36:
                                        case 40:
                                        case 46:
                                        case 52:
                                        case 56:
                                            break;
                                        default:
                                            goto L534_l;
                                        }
                                        break;
                                    case 1:
                                        empty_text_9 = g_009f1454;
                                        value_35 = (u32)frame.out_2;
                                        goto L562_l;
                                    case 4:
                                    case 5:
                                        empty_text_9 = g_009f144c;
                                        value_35 = (u32)frame.out_2;
                                        goto L562_l;
                                    case 2:
                                        goto L535_l;
                                    case 3:
                                        goto L536_l;
                                    default:
                                        goto L561_l;
                                    }
                                } else {
                                    if (strcmp((char *)(s8 *)prefix_form, g_009f1444) != 0) {
                                        if (strcmp((char *)(s8 *)prefix_form, g_009f1440) != 0) {
                                            if (strcmp((char *)(s8 *)prefix_form, g_009f1434) != 0) {
                                                if (strcmp((char *)(s8 *)prefix_form, g_009f1428) != 0) {
                                                    if (strcmp((char *)(s8 *)prefix_form, g_009f1558) == 0) {
                                                        switch (gender) {
                                                        case 2:
                                                            break;
                                                        case 3:
                                                            goto L481_l;
                                                        case 0:
                                                        case 1:
                                                        case 4:
                                                        case 5:
                                                            goto L493_l;
                                                        default:
                                                            goto L561_l;
                                                        }
                                                    } else {
                                                        if (strcmp((char *)(s8 *)prefix_form, g_009f1410) != 0) {
                                                            if (strcmp((char *)(s8 *)prefix_form, g_009f1404) != 0) {
                                                                if (strcmp((char *)(s8 *)prefix_form, g_009f13fc) == 0) {
                                                                    switch (gender) {
                                                                    case 0:
                                                                        goto L493_l;
                                                                    case 2:
                                                                        goto L557_l;
                                                                    case 1:
                                                                        goto L558_l;
                                                                    case 3:
                                                                        goto L559_l;
                                                                    case 4:
                                                                    case 5:
                                                                        goto L560_l;
                                                                    default:
                                                                        goto L561_l;
                                                                    }
                                                                }
                                                                if (strcmp((char *)(s8 *)prefix_form, g_009f13f4) == 0) {
                                                                    switch (gender) {
                                                                    case 0:
                                                                    case 1:
                                                                        goto L493_l;
                                                                    case 3:
                                                                        empty_text_9 = g_009f13e8;
                                                                        value_35 = (u32)frame.out_2;
                                                                        goto L562_l;
                                                                    case 4:
                                                                    case 5:
                                                                        goto L541_l;
                                                                    case 2:
                                                                        goto L553_l;
                                                                    default:
                                                                        goto L561_l;
                                                                    }
                                                                }
                                                                if (strcmp((char *)(s8 *)prefix_form, g_009f13dc) == 0) {
                                                                    switch (value) {
                                                                    case 0:
                                                                        value_37 = *(s8 *)word - 65;
                                                                        switch ((s32)value_37) {
                                                                        case 0:
                                                                        case 4:
                                                                        case 8:
                                                                        case 14:
                                                                        case 20:
                                                                        case 24:
                                                                        case 32:
                                                                        case 36:
                                                                        case 40:
                                                                        case 46:
                                                                        case 52:
                                                                        case 56:
                                                                            text_9 = g_009f13d0;
                                                                            text_10 = frame.out_2;
                                                                            break;
                                                                        default:
                                                                            text_9 = g_009f13c4;
                                                                            text_10 = frame.out_2;
                                                                            break;
                                                                        }
                                                                        strcpy(text_10, text_9);
                                                                        break;
                                                                    case 1:
                                                                        break;
                                                                    case 2:
                                                                        empty_text_9 = g_009f13b8;
                                                                        value_35 = (u32)frame.out_2;
                                                                        goto L562_l;
                                                                    case 4:
                                                                    case 5:
                                                                        empty_text_9 = g_009f13d0;
                                                                        value_35 = (u32)frame.out_2;
                                                                        goto L562_l;
                                                                    case 3:
                                                                        empty_text_9 = g_009f13ac;
                                                                        value_35 = (u32)frame.out_2;
                                                                        goto L562_l;
                                                                    default:
                                                                        goto L561_l;
                                                                    }
                                                                    empty_text_9 = g_009f13c4;
                                                                    value_35 = (u32)frame.out_2;
                                                                    goto L562_l;
                                                                }
                                                                if (strcmp((char *)(s8 *)prefix_form, g_009f13a0) == 0) {
                                                                    switch (value) {
                                                                    case 0:
                                                                        value_36 = *(s8 *)word - 65;
                                                                        switch ((s32)value_36) {
                                                                        case 0:
                                                                        case 4:
                                                                        case 8:
                                                                        case 14:
                                                                        case 20:
                                                                        case 24:
                                                                        case 32:
                                                                        case 36:
                                                                        case 40:
                                                                        case 46:
                                                                        case 52:
                                                                        case 56:
                                                                            text_7 = g_009f1394;
                                                                            text_8 = frame.out_2;
                                                                            break;
                                                                        default:
                                                                            text_7 = g_009f1388;
                                                                            text_8 = frame.out_2;
                                                                            break;
                                                                        }
                                                                        strcpy(text_8, text_7);
                                                                        break;
                                                                    case 1:
                                                                        break;
                                                                    case 2:
                                                                        empty_text_9 = g_009f137c;
                                                                        value_35 = (u32)frame.out_2;
                                                                        goto L562_l;
                                                                    case 4:
                                                                    case 5:
                                                                        empty_text_9 = g_009f1394;
                                                                        value_35 = (u32)frame.out_2;
                                                                        goto L562_l;
                                                                    case 3:
                                                                        empty_text_9 = g_009f1370;
                                                                        value_35 = (u32)frame.out_2;
                                                                        goto L562_l;
                                                                    default:
                                                                        goto L561_l;
                                                                    }
                                                                    empty_text_9 = g_009f1388;
                                                                    value_35 = (u32)frame.out_2;
                                                                    goto L562_l;
                                                                }
                                                                if (*(s8 *)prefix_form != 0) {
                                                                    value_32 = strlen(empty_text) + 1;
                                                                    memcpy((s32 *)prefix_form, (s32 *)empty_text, (value_32 >> 2) * 4);
                                                                    value_33 = (u32)empty_text + (value_32 >> 2) * 4;
                                                                    value_34 = prefix_form + (value_32 >> 2) * 4;
                                                                    goto L563_l;
                                                                }
                                                                goto L564_l;
                                                            }
                                                        }
                                                        switch (gender) {
                                                        case 2:
                                                            break;
                                                        case 3:
                                                            goto L481_l;
                                                        case 1:
                                                        case 4:
                                                        case 5:
                                                            goto L493_l;
                                                        case 0:
                                                            goto L539_l;
                                                        default:
                                                            goto L561_l;
                                                        }
                                                    }
                                                    strcpy(frame.out_2, g_009f1424);
                                                    goto L481_l;
                                                L493_l:;
                                                    ;
                                                    empty_text_9 = g_009f1548;
                                                    value_35 = (u32)frame.out_2;
                                                    goto L562_l;
                                                }
                                            }
                                            switch (gender) {
                                            case 4:
                                            case 5:
                                                goto L460_l;
                                            case 0:
                                            case 1:
                                                goto L534_l;
                                            case 2:
                                                goto L535_l;
                                            case 3:
                                                goto L536_l;
                                            default:
                                                goto L561_l;
                                            }
                                        }
                                    }
                                    goto L537_l;
                                L481_l:;
                                    ;
                                    empty_text_9 = g_009f141c;
                                    value_35 = (u32)frame.out_2;
                                    goto L562_l;
                                L537_l:;
                                    ;
                                    switch (gender) {
                                    case 3:
                                        goto L481_l;
                                    case 0:
                                        goto L539_l;
                                    case 1:
                                        empty_text_9 = g_009f1358;
                                        value_35 = (u32)frame.out_2;
                                        goto L562_l;
                                    case 4:
                                    case 5:
                                        break;
                                    case 2:
                                        goto L553_l;
                                    default:
                                        goto L561_l;
                                    }
                                L541_l:;
                                    ;
                                    empty_text_9 = g_009f1350;
                                    value_35 = (u32)frame.out_2;
                                    goto L562_l;
                                }
                            L460_l:;
                                ;
                                empty_text_9 = g_009f14c4;
                                value_35 = (u32)frame.out_2;
                                goto L562_l;
                            L534_l:;
                                ;
                                empty_text_9 = g_009f14c0;
                                value_35 = (u32)frame.out_2;
                                goto L562_l;
                            L535_l:;
                                ;
                                empty_text_9 = g_009f136c;
                                value_35 = (u32)frame.out_2;
                                goto L562_l;
                            L536_l:;
                                ;
                                empty_text_9 = g_009f1364;
                                value_35 = (u32)frame.out_2;
                                goto L562_l;
                            }
                        }
                        goto L542_l;
                    L539_l:;
                        ;
                        empty_text_9 = g_009f1360;
                        value_35 = (u32)frame.out_2;
                        goto L562_l;
                    L542_l:;
                        ;
                        if (here::fn_00945a60(word, (u32)g_009f1348) != word && here::fn_00945a60(word, (u32)g_009f1340) != word && here::fn_00945a60(word, (u32)g_009f1338) != word) {
                            if (here::fn_00945a60(word, (u32)g_009f1330) == word) {
                                print_to_text(grammar_text, g_009f1328, word + 4);
                                goto L564_l;
                            }
                            if (here::fn_00945a60(word, (u32)g_009f14a8) == word) {
                                print_to_text(grammar_text, g_009f1320, word + 4);
                                goto L564_l;
                            }
                            if (here::fn_00945a60(word, (u32)g_009f14d4) == word) {
                                print_to_text(grammar_text, g_009f1318, word + 3);
                                goto L564_l;
                            }
                            if (here::fn_00945a60(word, (u32)g_009f14e8) == word) {
                                print_to_text(grammar_text, g_009f1310, word + 3);
                                goto L564_l;
                            }
                            goto L539_l;
                        }
                    L553_l:;
                        ;
                        empty_text_9 = g_009f1424;
                        value_35 = (u32)frame.out_2;
                        goto L562_l;
                    }
                }
                switch (gender) {
                case 0:
                    break;
                case 2:
                    goto L557_l;
                case 1:
                    goto L558_l;
                case 3:
                    goto L559_l;
                case 4:
                case 5:
                    goto L560_l;
                default:
                    goto L561_l;
                }
            L556_l:;
                ;
                empty_text_9 = empty_text;
                value_35 = (u32)frame.out_2;
                goto L562_l;
            L557_l:;
                ;
                empty_text_9 = g_009f14d4;
                value_35 = (u32)frame.out_2;
                goto L562_l;
            L558_l:;
                ;
                empty_text_9 = g_009f130c;
                value_35 = (u32)frame.out_2;
                goto L562_l;
            L559_l:;
                ;
                empty_text_9 = g_009f1330;
                value_35 = (u32)frame.out_2;
                goto L562_l;
            L560_l:;
                ;
                empty_text_9 = g_009f14d8;
                value_35 = (u32)frame.out_2;
                goto L562_l;
            L561_l:;
                ;
                empty_text_9 = g_009f1308;
                value_35 = (u32)frame.out_2;
            L562_l:;
                ;
                value_32 = strlen(empty_text_9) + 1;
                memcpy((s32 *)value_35, (s32 *)empty_text_9, (value_32 >> 2) * 4);
                value_33 = (s32)empty_text_9 + (value_32 >> 2) * 4;
                value_34 = value_35 + (value_32 >> 2) * 4;
            L563_l:;
                ;
                memcpy((s32 *)value_34, (s32 *)value_33, value_32 & 3);
            }
        L564_l:;
            ;
            if (strcmp((char *)(s8 *)suffix_form, g_0099c368) == 0) {
                empty_text_2 = empty_text;
                value_5 = (u32)frame.out;
                goto L4203_l;
            }
            if (strcmp((char *)(s8 *)suffix_form, g_009f12f8) == 0) {
                switch (value) {
                case 0:
                case 2:
                case 5:
                    empty_text_2 = g_009f12e8;
                    value_5 = (u32)frame.out;
                    goto L4203_l;
                case 1:
                case 4:
                    empty_text_2 = g_009f12d4;
                    value_5 = (u32)frame.out;
                    goto L4203_l;
                case 3:
                    text = g_009f12c0;
                    value_6 = (u32)frame.out;
                    goto L4201_l;
                default:
                    goto L4202_l;
                }
            }
            if (strcmp((char *)(s8 *)suffix_form, g_009f12b8) == 0) {
                switch (value) {
                case 0:
                case 1:
                case 2:
                case 4:
                case 5:
                    empty_text_2 = g_009f12ac;
                    value_5 = (u32)frame.out;
                    goto L4203_l;
                case 3:
                    text = g_009f12a0;
                    value_6 = (u32)frame.out;
                    goto L4201_l;
                default:
                    goto L4202_l;
                }
            }
            if (strcmp((char *)(s8 *)suffix_form, g_0099c35c) == 0) {
                switch (value) {
                case 0:
                case 1:
                case 2:
                case 4:
                case 5:
                    empty_text_2 = g_009f129c;
                    value_5 = (u32)frame.out;
                    goto L4203_l;
                case 3:
                    text = g_009f1294;
                    value_6 = (u32)frame.out;
                    goto L4201_l;
                default:
                    goto L4202_l;
                }
            }
            if (strcmp((char *)(s8 *)suffix_form, g_009f128c) == 0) {
                switch (value) {
                case 0:
                case 1:
                case 2:
                case 4:
                case 5:
                    empty_text_2 = g_009f1284;
                    value_5 = (u32)frame.out;
                    goto L4203_l;
                case 3:
                    text = g_009f1278;
                    value_6 = (u32)frame.out;
                    goto L4201_l;
                default:
                    goto L4202_l;
                }
            }
            if (strcmp((char *)(s8 *)suffix_form, g_009f1268) == 0) {
                switch (value) {
                case 0:
                case 2:
                case 4:
                case 5:
                    empty_text_2 = g_009f1258;
                    value_5 = (u32)frame.out;
                    goto L4203_l;
                case 1:
                    empty_text_2 = g_009f1248;
                    value_5 = (u32)frame.out;
                    goto L4203_l;
                case 3:
                    text = g_009f1234;
                    value_6 = (u32)frame.out;
                    goto L4201_l;
                default:
                    goto L4202_l;
                }
            }
            if (strcmp((char *)(s8 *)suffix_form, g_009f122c) == 0) {
                switch (value) {
                case 0:
                case 1:
                case 2:
                case 4:
                case 5:
                    empty_text_2 = g_009f1220;
                    value_5 = (u32)frame.out;
                    goto L4203_l;
                case 3:
                    text = g_009f1214;
                    value_6 = (u32)frame.out;
                    goto L4201_l;
                default:
                    goto L4202_l;
                }
            }
            if (strcmp((char *)(s8 *)suffix_form, g_009f1210) == 0) {
                switch (value) {
                case 0:
                case 1:
                case 2:
                case 4:
                case 5:
                    empty_text_2 = g_009f1208;
                    value_5 = (u32)frame.out;
                    goto L4203_l;
                case 3:
                    text = g_009f1200;
                    value_6 = (u32)frame.out;
                    goto L4201_l;
                default:
                    goto L4202_l;
                }
            }
            if (strcmp((char *)(s8 *)suffix_form, g_009f11fc) == 0) {
                switch (value) {
                case 0:
                case 1:
                case 2:
                case 4:
                case 5:
                    empty_text_2 = g_009f11f8;
                    value_5 = (u32)frame.out;
                    goto L4203_l;
                case 3:
                    text = g_009f11f0;
                    value_6 = (u32)frame.out;
                    goto L4201_l;
                default:
                    goto L4202_l;
                }
            }
            if (strcmp((char *)(s8 *)suffix_form, g_009f11e8) == 0) {
                switch (value) {
                case 0:
                case 1:
                case 2:
                case 4:
                case 5:
                    empty_text_2 = g_009f11e0;
                    value_5 = (u32)frame.out;
                    goto L4203_l;
                case 3:
                    text = g_009f11d4;
                    value_6 = (u32)frame.out;
                    goto L4201_l;
                default:
                    goto L4202_l;
                }
            }
            if (strcmp((char *)(s8 *)suffix_form, g_009f11cc) == 0) {
                switch (value) {
                case 0:
                case 1:
                case 2:
                case 4:
                case 5:
                    empty_text_2 = g_009f11c0;
                    value_5 = (u32)frame.out;
                    goto L4203_l;
                case 3:
                    text = g_009f11b4;
                    value_6 = (u32)frame.out;
                    goto L4201_l;
                default:
                    goto L4202_l;
                }
            }
            if (strcmp((char *)(s8 *)suffix_form, g_009f11a8) == 0) {
                switch (value) {
                case 0:
                case 1:
                case 2:
                case 4:
                case 5:
                    empty_text_2 = g_009f1198;
                    value_5 = (u32)frame.out;
                    goto L4203_l;
                case 3:
                    text = g_009f1188;
                    value_6 = (u32)frame.out;
                    goto L4201_l;
                default:
                    goto L4202_l;
                }
            }
            if (strcmp((char *)(s8 *)suffix_form, g_009f117c) == 0) {
                switch (value) {
                case 0:
                case 1:
                case 2:
                case 4:
                case 5:
                    empty_text_2 = g_009f1170;
                    value_5 = (u32)frame.out;
                    goto L4203_l;
                case 3:
                    text = g_009f1164;
                    value_6 = (u32)frame.out;
                    goto L4201_l;
                default:
                    goto L4202_l;
                }
            }
            if (strcmp((char *)(s8 *)suffix_form, g_009f115c) == 0) {
                switch (value) {
                case 0:
                case 1:
                case 2:
                case 4:
                case 5:
                    empty_text_2 = g_009f1154;
                    value_5 = (u32)frame.out;
                    goto L4203_l;
                case 3:
                    text = g_009f1148;
                    value_6 = (u32)frame.out;
                    goto L4201_l;
                default:
                    goto L4202_l;
                }
            }
            if (strcmp((char *)(s8 *)suffix_form, g_009f1140) == 0) {
                switch (value) {
                case 0:
                case 1:
                case 2:
                case 4:
                case 5:
                    empty_text_2 = g_009f1134;
                    value_5 = (u32)frame.out;
                    goto L4203_l;
                case 3:
                    text = g_009f1128;
                    value_6 = (u32)frame.out;
                    goto L4201_l;
                default:
                    goto L4202_l;
                }
            }
            if (strcmp((char *)(s8 *)suffix_form, g_009f1120) == 0) {
                switch (value) {
                case 0:
                case 1:
                case 2:
                case 4:
                case 5:
                    empty_text_2 = g_009f1118;
                    value_5 = (u32)frame.out;
                    goto L4203_l;
                case 3:
                    text = g_009f110c;
                    value_6 = (u32)frame.out;
                    goto L4201_l;
                default:
                    goto L4202_l;
                }
            }
            if (strcmp((char *)(s8 *)suffix_form, g_009f10fc) == 0) {
                switch (value) {
                case 0:
                case 1:
                case 2:
                case 4:
                case 5:
                    empty_text_2 = g_009f10ec;
                    value_5 = (u32)frame.out;
                    goto L4203_l;
                case 3:
                    text = g_009f10dc;
                    value_6 = (u32)frame.out;
                    goto L4201_l;
                default:
                    goto L4202_l;
                }
            }
            if (strcmp((char *)(s8 *)suffix_form, g_009f10d0) == 0) {
                switch (value) {
                case 0:
                case 1:
                case 2:
                case 4:
                case 5:
                    empty_text_2 = g_009f10c4;
                    value_5 = (u32)frame.out;
                    goto L4203_l;
                case 3:
                    text = g_009f10b4;
                    value_6 = (u32)frame.out;
                    goto L4201_l;
                default:
                    goto L4202_l;
                }
            }
            if (strcmp((char *)(s8 *)suffix_form, g_009f10a8) == 0) {
                switch (value) {
                case 0:
                case 1:
                case 2:
                case 4:
                case 5:
                    empty_text_2 = g_009f109c;
                    value_5 = (u32)frame.out;
                    goto L4203_l;
                case 3:
                    text = g_009f1090;
                    value_6 = (u32)frame.out;
                    goto L4201_l;
                default:
                    goto L4202_l;
                }
            }
            if (strcmp((char *)(s8 *)suffix_form, g_009f1084) == 0) {
                switch (value) {
                case 0:
                case 1:
                case 2:
                case 4:
                case 5:
                    empty_text_2 = g_009f1078;
                    value_5 = (u32)frame.out;
                    goto L4203_l;
                case 3:
                    text = g_009f1068;
                    value_6 = (u32)frame.out;
                    goto L4201_l;
                default:
                    goto L4202_l;
                }
            }
            if (strcmp((char *)(s8 *)suffix_form, g_009f1060) == 0) {
                switch (value) {
                case 0:
                case 1:
                case 2:
                case 4:
                case 5:
                    empty_text_2 = g_009f1058;
                    value_5 = (u32)frame.out;
                    goto L4203_l;
                case 3:
                    text = g_009f104c;
                    value_6 = (u32)frame.out;
                    goto L4201_l;
                default:
                    goto L4202_l;
                }
            }
            if (strcmp((char *)(s8 *)suffix_form, g_009f1040) == 0) {
                switch (value) {
                case 0:
                case 2:
                case 5:
                    empty_text_2 = g_009f1030;
                    value_5 = (u32)frame.out;
                    goto L4203_l;
                case 1:
                case 4:
                    empty_text_2 = g_009f1020;
                    value_5 = (u32)frame.out;
                    goto L4203_l;
                case 3:
                    text = g_009f1010;
                    value_6 = (u32)frame.out;
                    goto L4201_l;
                default:
                    goto L4202_l;
                }
            }
            if (strcmp((char *)(s8 *)suffix_form, g_009f1004) == 0) {
                switch (value) {
                case 0:
                case 1:
                case 2:
                case 4:
                case 5:
                    empty_text_2 = g_009f0ff8;
                    value_5 = (u32)frame.out;
                    goto L4203_l;
                case 3:
                    text = g_009f0fec;
                    value_6 = (u32)frame.out;
                    goto L4201_l;
                default:
                    goto L4202_l;
                }
            }
            if (strcmp((char *)(s8 *)suffix_form, g_009f0fe4) == 0) {
                switch (value) {
                case 0:
                case 1:
                case 2:
                case 4:
                case 5:
                    empty_text_2 = g_009f0fdc;
                    value_5 = (u32)frame.out;
                    goto L4203_l;
                case 3:
                    text = g_009f0fd0;
                    value_6 = (u32)frame.out;
                    goto L4201_l;
                default:
                    goto L4202_l;
                }
            }
            if (strcmp((char *)(s8 *)suffix_form, g_009f0fc8) == 0) {
                switch (value) {
                case 0:
                case 1:
                case 2:
                case 4:
                case 5:
                    empty_text_2 = g_009f0fbc;
                    value_5 = (u32)frame.out;
                    goto L4203_l;
                case 3:
                    text = g_009f0fb0;
                    value_6 = (u32)frame.out;
                    goto L4201_l;
                default:
                    goto L4202_l;
                }
            }
            if (strcmp((char *)(s8 *)suffix_form, g_009f0fa8) == 0) {
                switch (value) {
                case 0:
                case 1:
                case 2:
                case 4:
                case 5:
                    empty_text_2 = g_009f0fa0;
                    value_5 = (u32)frame.out;
                    goto L4203_l;
                case 3:
                    text = g_009f0f94;
                    value_6 = (u32)frame.out;
                    goto L4201_l;
                default:
                    goto L4202_l;
                }
            }
            if (strcmp((char *)(s8 *)suffix_form, g_009f0f90) == 0) {
                switch (value) {
                case 0:
                case 1:
                case 2:
                case 4:
                case 5:
                    empty_text_2 = g_009f0f88;
                    value_5 = (u32)frame.out;
                    goto L4203_l;
                case 3:
                    text = g_009f0f80;
                    value_6 = (u32)frame.out;
                    goto L4201_l;
                default:
                    goto L4202_l;
                }
            }
            if (strcmp((char *)(s8 *)suffix_form, g_009f0f6c) == 0) {
                switch (value) {
                case 0:
                case 1:
                case 2:
                case 4:
                case 5:
                    empty_text_2 = g_009f0f58;
                    value_5 = (u32)frame.out;
                    goto L4203_l;
                case 3:
                    text = g_009f0f44;
                    value_6 = (u32)frame.out;
                    goto L4201_l;
                default:
                    goto L4202_l;
                }
            }
            if (strcmp((char *)(s8 *)suffix_form, g_009f0f3c) == 0) {
                switch (value) {
                case 0:
                case 1:
                case 2:
                case 4:
                case 5:
                    empty_text_2 = g_009f0f34;
                    value_5 = (u32)frame.out;
                    goto L4203_l;
                case 3:
                    text = g_009f0f28;
                    value_6 = (u32)frame.out;
                    goto L4201_l;
                default:
                    goto L4202_l;
                }
            }
            if (strcmp((char *)(s8 *)suffix_form, g_009f0f20) == 0) {
                switch (value) {
                case 0:
                case 1:
                case 2:
                case 4:
                case 5:
                    empty_text_2 = g_009f0f18;
                    value_5 = (u32)frame.out;
                    goto L4203_l;
                case 3:
                    text = g_009f0f0c;
                    value_6 = (u32)frame.out;
                    goto L4201_l;
                default:
                    goto L4202_l;
                }
            }
            if (strcmp((char *)(s8 *)suffix_form, g_009f0f04) == 0) {
                switch (value) {
                case 0:
                case 1:
                case 2:
                case 4:
                case 5:
                    empty_text_2 = g_009f0ef8;
                    value_5 = (u32)frame.out;
                    goto L4203_l;
                case 3:
                    text = g_009f0eec;
                    value_6 = (u32)frame.out;
                    goto L4201_l;
                default:
                    goto L4202_l;
                }
            }
            if (strcmp((char *)(s8 *)suffix_form, g_009f0ee0) == 0) {
                switch (value) {
                case 0:
                case 1:
                case 2:
                case 4:
                case 5:
                    empty_text_2 = g_009f0ed0;
                    value_5 = (u32)frame.out;
                    goto L4203_l;
                case 3:
                    text = g_009f0ec0;
                    value_6 = (u32)frame.out;
                    goto L4201_l;
                default:
                    goto L4202_l;
                }
            }
            if (strcmp((char *)(s8 *)suffix_form, g_009f0eb4) == 0) {
                switch (value) {
                case 0:
                case 1:
                case 2:
                case 4:
                case 5:
                    empty_text_2 = g_009f0ea8;
                    value_5 = (u32)frame.out;
                    goto L4203_l;
                case 3:
                    text = g_009f0e9c;
                    value_6 = (u32)frame.out;
                    goto L4201_l;
                default:
                    goto L4202_l;
                }
            }
        } else {
            if (current_language_2_2 == 4) {
                if (strcmp((char *)(s8 *)prefix_form, g_009f15ec) == 0) {
                    frame.word_2[0] = fn_009471cd(frame.word_2[0]);
                } else if (strcmp((char *)(s8 *)prefix_form, g_009f15c0) == 0) {
                    value_31 = frame.word_2[0];
                    if (value_31 != 0) {
                        count_4 = (s8 *)frame.word_2;
                        do {
                            *count_4 = fn_009465fc(value_31);
                            value_31 = count_4[1];
                            count_4++;
                        } while (value_31 != 0);
                    }
                } else {
                    if (strcmp((char *)(s8 *)prefix_form, g_009f14bc) == 0) {
                        switch (gender) {
                        case 1:
                            empty_text_8 = g_009f0e98;
                            value_30 = (u32)frame.out_2;
                            goto L946_l;
                        case 2:
                            empty_text_8 = g_009f0e94;
                            value_30 = (u32)frame.out_2;
                            goto L946_l;
                        case 3:
                            empty_text_8 = g_009f130c;
                            value_30 = (u32)frame.out_2;
                            goto L946_l;
                        case 5:
                            empty_text_8 = g_009f0e90;
                            value_30 = (u32)frame.out_2;
                            goto L946_l;
                        case 6:
                            empty_text_8 = g_009f0e88;
                            value_30 = (u32)frame.out_2;
                            goto L946_l;
                        case 7:
                            empty_text_8 = g_009f14d4;
                            value_30 = (u32)frame.out_2;
                            goto L946_l;
                        case 4:
                        case 8:
                            empty_text_8 = g_009f14d8;
                            value_30 = (u32)frame.out_2;
                            goto L946_l;
                        case 0:
                            break;
                        default:
                            goto L945_l;
                        }
                    } else if (strcmp((char *)(s8 *)prefix_form, g_009f14b4) == 0) {
                        switch (gender) {
                        case 0:
                            break;
                        case 1:
                            empty_text_8 = g_009f0e84;
                            value_30 = (u32)frame.out_2;
                            goto L946_l;
                        case 2:
                            empty_text_8 = g_009f0e80;
                            value_30 = (u32)frame.out_2;
                            goto L946_l;
                        case 3:
                            empty_text_8 = g_009f14b0;
                            value_30 = (u32)frame.out_2;
                            goto L946_l;
                        case 5:
                            empty_text_8 = g_009f0e7c;
                            value_30 = (u32)frame.out_2;
                            goto L946_l;
                        case 6:
                            empty_text_8 = g_009f0e74;
                            value_30 = (u32)frame.out_2;
                            goto L946_l;
                        case 7:
                            empty_text_8 = g_009f14e8;
                            value_30 = (u32)frame.out_2;
                            goto L946_l;
                        case 4:
                        case 8:
                            empty_text_8 = g_009f14ec;
                            value_30 = (u32)frame.out_2;
                            goto L946_l;
                        default:
                            goto L945_l;
                        }
                    } else {
                        if (strcmp((char *)(s8 *)prefix_form, g_009f0e6c) != 0) {
                            if (strcmp((char *)(s8 *)prefix_form, g_009f0e64) != 0) {
                                if (strcmp((char *)(s8 *)prefix_form, g_009f0e5c) == 0) {
                                    switch (gender) {
                                    case 0:
                                        empty_text_8 = g_009f0e58;
                                        value_30 = (u32)frame.out_2;
                                        goto L946_l;
                                    case 1:
                                        empty_text_8 = g_009f0e50;
                                        value_30 = (u32)frame.out_2;
                                        goto L946_l;
                                    case 2:
                                        empty_text_8 = g_009f0e48;
                                        value_30 = (u32)frame.out_2;
                                        goto L946_l;
                                    case 3:
                                        empty_text_8 = g_009f0e40;
                                        value_30 = (u32)frame.out_2;
                                        goto L946_l;
                                    case 5:
                                        empty_text_8 = g_009f0e38;
                                        value_30 = (u32)frame.out_2;
                                        goto L946_l;
                                    case 6:
                                        empty_text_8 = g_009f0e30;
                                        value_30 = (u32)frame.out_2;
                                        goto L946_l;
                                    case 7:
                                        empty_text_8 = g_009f0e28;
                                        value_30 = (u32)frame.out_2;
                                        goto L946_l;
                                    case 4:
                                    case 8:
                                        empty_text_8 = g_009f0e20;
                                        value_30 = (u32)frame.out_2;
                                        goto L946_l;
                                    default:
                                        goto L945_l;
                                    }
                                }
                                if (strcmp((char *)(s8 *)prefix_form, g_009f0e18) == 0) {
                                    switch (gender) {
                                    case 0:
                                        empty_text_8 = g_009f0e14;
                                        value_30 = (u32)frame.out_2;
                                        goto L946_l;
                                    case 1:
                                        empty_text_8 = g_009f0e0c;
                                        value_30 = (u32)frame.out_2;
                                        goto L946_l;
                                    case 2:
                                        empty_text_8 = g_009f0e04;
                                        value_30 = (u32)frame.out_2;
                                        goto L946_l;
                                    case 3:
                                        empty_text_8 = g_009f0dfc;
                                        value_30 = (u32)frame.out_2;
                                        goto L946_l;
                                    case 5:
                                        empty_text_8 = g_009f0df4;
                                        value_30 = (u32)frame.out_2;
                                        goto L946_l;
                                    case 6:
                                        empty_text_8 = g_009f0dec;
                                        value_30 = (u32)frame.out_2;
                                        goto L946_l;
                                    case 7:
                                        empty_text_8 = g_009f0de4;
                                        value_30 = (u32)frame.out_2;
                                        goto L946_l;
                                    case 4:
                                    case 8:
                                        empty_text_8 = g_009f0ddc;
                                        value_30 = (u32)frame.out_2;
                                        goto L946_l;
                                    default:
                                        goto L945_l;
                                    }
                                }
                                if (strcmp((char *)(s8 *)prefix_form, g_009f0dd4) == 0) {
                                    switch (gender) {
                                    case 0:
                                        empty_text_8 = g_009f0dd0;
                                        value_30 = (u32)frame.out_2;
                                        goto L946_l;
                                    case 1:
                                        empty_text_8 = g_009f0dc8;
                                        value_30 = (u32)frame.out_2;
                                        goto L946_l;
                                    case 2:
                                        empty_text_8 = g_009f0dc0;
                                        value_30 = (u32)frame.out_2;
                                        goto L946_l;
                                    case 3:
                                        empty_text_8 = g_009f0db8;
                                        value_30 = (u32)frame.out_2;
                                        goto L946_l;
                                    case 5:
                                        empty_text_8 = g_009f0db0;
                                        value_30 = (u32)frame.out_2;
                                        goto L946_l;
                                    case 6:
                                        empty_text_8 = g_009f0da8;
                                        value_30 = (u32)frame.out_2;
                                        goto L946_l;
                                    case 7:
                                        empty_text_8 = g_009f0da0;
                                        value_30 = (u32)frame.out_2;
                                        goto L946_l;
                                    case 4:
                                    case 8:
                                        empty_text_8 = g_009f0d98;
                                        value_30 = (u32)frame.out_2;
                                        goto L946_l;
                                    default:
                                        goto L945_l;
                                    }
                                }
                                if (strcmp((char *)(s8 *)prefix_form, g_009f0d90) != 0) {
                                    if (strcmp((char *)(s8 *)prefix_form, g_0099c35c) != 0) {
                                        if (strcmp((char *)(s8 *)prefix_form, g_009f0d88) == 0) {
                                            switch (gender) {
                                            case 0:
                                                empty_text_8 = g_009f15c8;
                                                value_30 = (u32)frame.out_2;
                                                goto L946_l;
                                            case 1:
                                                empty_text_8 = g_009f0d84;
                                                value_30 = (u32)frame.out_2;
                                                goto L946_l;
                                            case 2:
                                                empty_text_8 = g_009f0d7c;
                                                value_30 = (u32)frame.out_2;
                                                goto L946_l;
                                            case 3:
                                                empty_text_8 = g_009f0d74;
                                                value_30 = (u32)frame.out_2;
                                                goto L946_l;
                                            case 5:
                                                empty_text_8 = g_009f0d70;
                                                value_30 = (u32)frame.out_2;
                                                goto L946_l;
                                            case 6:
                                                empty_text_8 = g_009f0d68;
                                                value_30 = (u32)frame.out_2;
                                                goto L946_l;
                                            case 7:
                                                empty_text_8 = g_009f0d60;
                                                value_30 = (u32)frame.out_2;
                                                goto L946_l;
                                            case 4:
                                            case 8:
                                                empty_text_8 = g_009f0d58;
                                                value_30 = (u32)frame.out_2;
                                                goto L946_l;
                                            default:
                                                goto L945_l;
                                            }
                                        }
                                        if (strcmp((char *)(s8 *)prefix_form, g_009f0d4c) == 0) {
                                            switch (gender) {
                                            case 0:
                                            case 1:
                                            case 2:
                                            case 8:
                                                empty_text_8 = g_009f0d40;
                                                value_30 = (u32)frame.out_2;
                                                goto L946_l;
                                            case 3:
                                            case 4:
                                                empty_text_8 = g_009f0d4c;
                                                value_30 = (u32)frame.out_2;
                                                goto L946_l;
                                            case 5:
                                            case 6:
                                                empty_text_8 = g_009f0d34;
                                                value_30 = (u32)frame.out_2;
                                                goto L946_l;
                                            case 7:
                                                empty_text_8 = g_009f0d28;
                                                value_30 = (u32)frame.out_2;
                                                goto L946_l;
                                            default:
                                                goto L945_l;
                                            }
                                        }
                                        if (strcmp((char *)(s8 *)prefix_form, g_009f0d24) == 0) {
                                            switch (gender) {
                                            case 5:
                                            case 6:
                                            case 7:
                                            case 8:
                                                goto L824_l;
                                            case 0:
                                            case 1:
                                                empty_text_8 = g_009f0d20;
                                                value_30 = (u32)frame.out_2;
                                                goto L946_l;
                                            case 2:
                                                empty_text_8 = g_009f0d18;
                                                value_30 = (u32)frame.out_2;
                                                goto L946_l;
                                            case 3:
                                                empty_text_8 = g_009f0d10;
                                                value_30 = (u32)frame.out_2;
                                                goto L946_l;
                                            case 4:
                                                empty_text_8 = g_009f0d0c;
                                                value_30 = (u32)frame.out_2;
                                                goto L946_l;
                                            default:
                                                goto L945_l;
                                            }
                                        }
                                        if (strcmp((char *)(s8 *)prefix_form, g_009f0d08) == 0) {
                                            switch (gender) {
                                            case 5:
                                            case 6:
                                            case 7:
                                            case 8:
                                                goto L824_l;
                                            case 0:
                                            case 1:
                                                empty_text_8 = g_009f0d04;
                                                value_30 = (u32)frame.out_2;
                                                goto L946_l;
                                            case 2:
                                                empty_text_8 = g_009f0cfc;
                                                value_30 = (u32)frame.out_2;
                                                goto L946_l;
                                            case 3:
                                                empty_text_8 = g_009f0cf4;
                                                value_30 = (u32)frame.out_2;
                                                goto L946_l;
                                            case 4:
                                                empty_text_8 = g_009f0cf0;
                                                value_30 = (u32)frame.out_2;
                                                goto L946_l;
                                            default:
                                                goto L945_l;
                                            }
                                        }
                                        if (*(s8 *)prefix_form != 0) {
                                            value_27 = strlen(empty_text) + 1;
                                            memcpy((s32 *)prefix_form, (s32 *)empty_text, (value_27 >> 2) * 4);
                                            value_28 = (u32)empty_text + (value_27 >> 2) * 4;
                                            value_29 = prefix_form + (value_27 >> 2) * 4;
                                            goto L947_l;
                                        }
                                        goto L948_l;
                                    }
                                }
                                switch (gender) {
                                case 0:
                                    empty_text_8 = g_009f15d4;
                                    value_30 = (u32)frame.out_2;
                                    goto L946_l;
                                case 1:
                                    empty_text_8 = g_009f0cec;
                                    value_30 = (u32)frame.out_2;
                                    goto L946_l;
                                case 2:
                                    empty_text_8 = g_009f0ce4;
                                    value_30 = (u32)frame.out_2;
                                    goto L946_l;
                                case 3:
                                    empty_text_8 = g_009f0cdc;
                                    value_30 = (u32)frame.out_2;
                                    goto L946_l;
                                case 5:
                                    empty_text_8 = g_009f0cd8;
                                    value_30 = (u32)frame.out_2;
                                    goto L946_l;
                                case 6:
                                    empty_text_8 = g_009f0cd0;
                                    value_30 = (u32)frame.out_2;
                                    goto L946_l;
                                case 7:
                                    empty_text_8 = g_009f0cc8;
                                    value_30 = (u32)frame.out_2;
                                    goto L946_l;
                                case 4:
                                case 8:
                                    empty_text_8 = g_009f0cc0;
                                    value_30 = (u32)frame.out_2;
                                    goto L946_l;
                                default:
                                    goto L945_l;
                                }
                            }
                        }
                        switch (gender) {
                        case 0:
                            empty_text_8 = g_009f0cbc;
                            value_30 = (u32)frame.out_2;
                            goto L946_l;
                        case 1:
                            empty_text_8 = g_009f0cb4;
                            value_30 = (u32)frame.out_2;
                            goto L946_l;
                        case 2:
                            empty_text_8 = g_009f0cac;
                            value_30 = (u32)frame.out_2;
                            goto L946_l;
                        case 3:
                            empty_text_8 = g_009f0ca4;
                            value_30 = (u32)frame.out_2;
                            goto L946_l;
                        case 5:
                            empty_text_8 = g_009f0c9c;
                            value_30 = (u32)frame.out_2;
                            goto L946_l;
                        case 6:
                            empty_text_8 = g_009f0c94;
                            value_30 = (u32)frame.out_2;
                            goto L946_l;
                        case 7:
                            empty_text_8 = g_009f0c8c;
                            value_30 = (u32)frame.out_2;
                            goto L946_l;
                        case 4:
                        case 8:
                            empty_text_8 = g_009f0c84;
                            value_30 = (u32)frame.out_2;
                            goto L946_l;
                        default:
                            goto L945_l;
                        }
                    }
                L824_l:;
                    ;
                    empty_text_8 = empty_text;
                    value_30 = (u32)frame.out_2;
                    goto L946_l;
                L945_l:;
                    ;
                    empty_text_8 = g_009f1308;
                    value_30 = (u32)frame.out_2;
                L946_l:;
                    ;
                    value_27 = strlen(empty_text_8) + 1;
                    memcpy((s32 *)value_30, (s32 *)empty_text_8, (value_27 >> 2) * 4);
                    value_28 = (s32)empty_text_8 + (value_27 >> 2) * 4;
                    value_29 = value_30 + (value_27 >> 2) * 4;
                L947_l:;
                    ;
                    memcpy((s32 *)value_29, (s32 *)value_28, value_27 & 3);
                }
            L948_l:;
                ;
                if (strcmp((char *)(s8 *)suffix_form, g_0099c368) == 0) {
                    empty_text_2 = empty_text;
                    value_5 = (u32)frame.out;
                    goto L4203_l;
                }
                if (strcmp((char *)(s8 *)suffix_form, g_009f0c78) == 0) {
                    switch (value) {
                    case 0:
                    case 1:
                    case 2:
                        empty_text_2 = g_009f0c6c;
                        value_5 = (u32)frame.out;
                        goto L4203_l;
                    case 3:
                    case 4:
                        empty_text_2 = g_009f0c60;
                        value_5 = (u32)frame.out;
                        goto L4203_l;
                    case 5:
                    case 6:
                        empty_text_2 = g_009f0c54;
                        value_5 = (u32)frame.out;
                        goto L4203_l;
                    case 7:
                        empty_text_2 = g_009f0c48;
                        value_5 = (u32)frame.out;
                        goto L4203_l;
                    case 8:
                        text = g_009f0c6c;
                        value_6 = (u32)frame.out;
                        goto L4201_l;
                    default:
                        goto L4202_l;
                    }
                }
                if (strcmp((char *)(s8 *)suffix_form, g_009f0c3c) == 0) {
                    switch (value) {
                    case 0:
                    case 1:
                    case 2:
                        empty_text_2 = g_009f0c30;
                        value_5 = (u32)frame.out;
                        goto L4203_l;
                    case 3:
                    case 4:
                        empty_text_2 = g_009f0c24;
                        value_5 = (u32)frame.out;
                        goto L4203_l;
                    case 5:
                    case 6:
                        empty_text_2 = g_009f0c18;
                        value_5 = (u32)frame.out;
                        goto L4203_l;
                    case 7:
                        empty_text_2 = g_009f0c0c;
                        value_5 = (u32)frame.out;
                        goto L4203_l;
                    case 8:
                        text = g_009f0c30;
                        value_6 = (u32)frame.out;
                        goto L4201_l;
                    default:
                        goto L4202_l;
                    }
                }
                if (strcmp((char *)(s8 *)suffix_form, g_009f0c00) == 0) {
                    switch (value) {
                    case 0:
                    case 1:
                    case 2:
                        empty_text_2 = g_009f0bf0;
                        value_5 = (u32)frame.out;
                        goto L4203_l;
                    case 3:
                    case 4:
                        empty_text_2 = g_009f0be0;
                        value_5 = (u32)frame.out;
                        goto L4203_l;
                    case 5:
                    case 6:
                        empty_text_2 = g_009f0bd0;
                        value_5 = (u32)frame.out;
                        goto L4203_l;
                    case 7:
                        empty_text_2 = g_009f0bc0;
                        value_5 = (u32)frame.out;
                        goto L4203_l;
                    case 8:
                        text = g_009f0bf0;
                        value_6 = (u32)frame.out;
                        goto L4201_l;
                    default:
                        goto L4202_l;
                    }
                }
                if (strcmp((char *)(s8 *)suffix_form, g_009f0d4c) == 0) {
                    switch (value) {
                    case 0:
                    case 1:
                    case 2:
                        empty_text_2 = g_009f0bb0;
                        value_5 = (u32)frame.out;
                        goto L4203_l;
                    case 3:
                    case 4:
                        empty_text_2 = g_009f0ba0;
                        value_5 = (u32)frame.out;
                        goto L4203_l;
                    case 5:
                    case 6:
                        empty_text_2 = g_009f0b90;
                        value_5 = (u32)frame.out;
                        goto L4203_l;
                    case 7:
                        empty_text_2 = g_009f0b80;
                        value_5 = (u32)frame.out;
                        goto L4203_l;
                    case 8:
                        text = g_009f0bb0;
                        value_6 = (u32)frame.out;
                        goto L4201_l;
                    default:
                        goto L4202_l;
                    }
                }
                if (strcmp((char *)(s8 *)suffix_form, g_009f0b74) == 0) {
                    switch (value) {
                    case 0:
                    case 1:
                    case 2:
                        empty_text_2 = g_009f0b68;
                        value_5 = (u32)frame.out;
                        goto L4203_l;
                    case 3:
                    case 4:
                        empty_text_2 = g_009f0b5c;
                        value_5 = (u32)frame.out;
                        goto L4203_l;
                    case 5:
                    case 6:
                        empty_text_2 = g_009f0b50;
                        value_5 = (u32)frame.out;
                        goto L4203_l;
                    case 7:
                        empty_text_2 = g_009f0b44;
                        value_5 = (u32)frame.out;
                        goto L4203_l;
                    case 8:
                        text = g_009f0b68;
                        value_6 = (u32)frame.out;
                        goto L4201_l;
                    default:
                        goto L4202_l;
                    }
                }
                if (strcmp((char *)(s8 *)suffix_form, g_009f0b30) == 0) {
                    switch (value) {
                    case 0:
                    case 1:
                    case 2:
                        empty_text_2 = g_009f0b1c;
                        value_5 = (u32)frame.out;
                        goto L4203_l;
                    case 3:
                    case 4:
                        empty_text_2 = g_009f0b08;
                        value_5 = (u32)frame.out;
                        goto L4203_l;
                    case 5:
                    case 6:
                        empty_text_2 = g_009f0af0;
                        value_5 = (u32)frame.out;
                        goto L4203_l;
                    case 7:
                        empty_text_2 = g_009f0ad8;
                        value_5 = (u32)frame.out;
                        goto L4203_l;
                    case 8:
                        text = g_009f0b08;
                        value_6 = (u32)frame.out;
                        goto L4201_l;
                    default:
                        goto L4202_l;
                    }
                }
                if (strcmp((char *)(s8 *)suffix_form, g_009f0acc) == 0) {
                    switch (value) {
                    case 0:
                    case 1:
                    case 2:
                        empty_text_2 = g_009f0ac0;
                        value_5 = (u32)frame.out;
                        goto L4203_l;
                    case 3:
                    case 4:
                        empty_text_2 = g_009f0ab4;
                        value_5 = (u32)frame.out;
                        goto L4203_l;
                    case 5:
                    case 6:
                        empty_text_2 = g_009f0aa8;
                        value_5 = (u32)frame.out;
                        goto L4203_l;
                    case 7:
                        empty_text_2 = g_009f0a9c;
                        value_5 = (u32)frame.out;
                        goto L4203_l;
                    case 8:
                        text = g_009f0ac0;
                        value_6 = (u32)frame.out;
                        goto L4201_l;
                    default:
                        goto L4202_l;
                    }
                }
                if (strcmp((char *)(s8 *)suffix_form, g_009f0a8c) == 0) {
                    switch (value) {
                    case 0:
                    case 1:
                    case 2:
                        empty_text_2 = g_009f0a7c;
                        value_5 = (u32)frame.out;
                        goto L4203_l;
                    case 3:
                    case 4:
                        empty_text_2 = g_009f0a6c;
                        value_5 = (u32)frame.out;
                        goto L4203_l;
                    case 5:
                    case 6:
                        empty_text_2 = g_009f0a58;
                        value_5 = (u32)frame.out;
                        goto L4203_l;
                    case 7:
                        empty_text_2 = g_009f0a44;
                        value_5 = (u32)frame.out;
                        goto L4203_l;
                    case 8:
                        text = g_009f0a7c;
                        value_6 = (u32)frame.out;
                        goto L4201_l;
                    default:
                        goto L4202_l;
                    }
                }
                if (strcmp((char *)(s8 *)suffix_form, g_009f0a34) == 0) {
                    switch (value) {
                    case 0:
                    case 1:
                    case 2:
                        empty_text_2 = g_009f0a20;
                        value_5 = (u32)frame.out;
                        goto L4203_l;
                    case 3:
                    case 4:
                        empty_text_2 = g_009f0a0c;
                        value_5 = (u32)frame.out;
                        goto L4203_l;
                    case 5:
                    case 6:
                        empty_text_2 = g_009f09f8;
                        value_5 = (u32)frame.out;
                        goto L4203_l;
                    case 7:
                        empty_text_2 = g_009f09e4;
                        value_5 = (u32)frame.out;
                        goto L4203_l;
                    case 8:
                        text = g_009f0a20;
                        value_6 = (u32)frame.out;
                        goto L4201_l;
                    default:
                        goto L4202_l;
                    }
                }
                if (strcmp((char *)(s8 *)suffix_form, g_009f09dc) == 0) {
                    switch (value) {
                    case 0:
                        value_5 = (u32)frame.out;
                        break;
                    case 1:
                        value_5 = (u32)frame.out;
                        break;
                    case 2:
                        value_5 = (u32)frame.out;
                        break;
                    case 3:
                        value_5 = (u32)frame.out;
                        break;
                    case 4:
                        empty_text_2 = g_009f09c4;
                        value_5 = (u32)frame.out;
                        goto L4203_l;
                    case 5:
                        empty_text_2 = g_009f09c4;
                        value_5 = (u32)frame.out;
                        goto L4203_l;
                    case 6:
                        empty_text_2 = g_009f09c4;
                        value_5 = (u32)frame.out;
                        goto L4203_l;
                    case 7:
                        empty_text_2 = g_009f09c4;
                        value_5 = (u32)frame.out;
                        goto L4203_l;
                    case 8:
                        text = g_009f09d0;
                        value_6 = (u32)frame.out;
                        goto L4201_l;
                    default:
                        goto L4202_l;
                    }
                } else if (strcmp((char *)(s8 *)suffix_form, g_009f09b4) == 0) {
                    value_5 = (u32)frame.out;
                    if (value > 1) {
                        empty_text_2 = g_009f09c4;
                        value_5 = (u32)frame.out;
                        goto L4203_l;
                    }
                } else {
                    if (strcmp((char *)(s8 *)suffix_form, g_009f09a8) == 0) {
                        switch (value) {
                        case 0:
                        case 1:
                        case 2:
                            empty_text_2 = g_009f099c;
                            value_5 = (u32)frame.out;
                            goto L4203_l;
                        case 3:
                        case 4:
                            empty_text_2 = g_009f0990;
                            value_5 = (u32)frame.out;
                            goto L4203_l;
                        case 5:
                        case 6:
                            empty_text_2 = g_009f0984;
                            value_5 = (u32)frame.out;
                            goto L4203_l;
                        case 7:
                            empty_text_2 = g_009f0978;
                            value_5 = (u32)frame.out;
                            goto L4203_l;
                        case 8:
                            text = g_009f099c;
                            value_6 = (u32)frame.out;
                            goto L4201_l;
                        default:
                            goto L4202_l;
                        }
                    }
                    if (strcmp((char *)(s8 *)suffix_form, g_009f096c) == 0) {
                        switch (value) {
                        case 0:
                        case 1:
                        case 2:
                            empty_text_2 = g_009f0960;
                            value_5 = (u32)frame.out;
                            goto L4203_l;
                        case 3:
                        case 4:
                            empty_text_2 = g_009f0954;
                            value_5 = (u32)frame.out;
                            goto L4203_l;
                        case 5:
                        case 6:
                            empty_text_2 = g_009f0948;
                            value_5 = (u32)frame.out;
                            goto L4203_l;
                        case 7:
                            empty_text_2 = g_009f093c;
                            value_5 = (u32)frame.out;
                            goto L4203_l;
                        case 8:
                            text = g_009f0960;
                            value_6 = (u32)frame.out;
                            goto L4201_l;
                        default:
                            goto L4202_l;
                        }
                    }
                    if (strcmp((char *)(s8 *)suffix_form, g_009f0928) == 0) {
                        switch (value) {
                        case 0:
                        case 1:
                        case 2:
                            empty_text_2 = g_009f0914;
                            value_5 = (u32)frame.out;
                            goto L4203_l;
                        case 3:
                        case 4:
                            empty_text_2 = g_009f0900;
                            value_5 = (u32)frame.out;
                            goto L4203_l;
                        case 5:
                        case 6:
                            empty_text_2 = g_009f08e8;
                            value_5 = (u32)frame.out;
                            goto L4203_l;
                        case 7:
                            empty_text_2 = g_009f08d0;
                            value_5 = (u32)frame.out;
                            goto L4203_l;
                        case 8:
                            text = g_009f0914;
                            value_6 = (u32)frame.out;
                            goto L4201_l;
                        default:
                            goto L4202_l;
                        }
                    }
                    if (strcmp((char *)(s8 *)suffix_form, g_009f08c0) == 0) {
                        switch (value) {
                        case 0:
                        case 1:
                        case 2:
                            empty_text_2 = g_009f08b0;
                            value_5 = (u32)frame.out;
                            goto L4203_l;
                        case 3:
                        case 4:
                            empty_text_2 = g_009f08a0;
                            value_5 = (u32)frame.out;
                            goto L4203_l;
                        case 5:
                        case 6:
                            empty_text_2 = g_009f088c;
                            value_5 = (u32)frame.out;
                            goto L4203_l;
                        case 7:
                            empty_text_2 = g_009f0878;
                            value_5 = (u32)frame.out;
                            goto L4203_l;
                        case 8:
                            text = g_009f08b0;
                            value_6 = (u32)frame.out;
                            goto L4201_l;
                        default:
                            goto L4202_l;
                        }
                    }
                    if (strcmp((char *)(s8 *)suffix_form, g_009f086c) == 0) {
                        switch (value) {
                        case 0:
                        case 1:
                        case 2:
                            empty_text_2 = g_009f0860;
                            value_5 = (u32)frame.out;
                            goto L4203_l;
                        case 3:
                        case 4:
                            empty_text_2 = g_009f0854;
                            value_5 = (u32)frame.out;
                            goto L4203_l;
                        case 5:
                        case 6:
                            empty_text_2 = g_009f0848;
                            value_5 = (u32)frame.out;
                            goto L4203_l;
                        case 7:
                            empty_text_2 = g_009f083c;
                            value_5 = (u32)frame.out;
                            goto L4203_l;
                        case 8:
                            text = g_009f0860;
                            value_6 = (u32)frame.out;
                            goto L4201_l;
                        default:
                            goto L4202_l;
                        }
                    }
                    if (strcmp((char *)(s8 *)suffix_form, g_009f0834) == 0) {
                        switch (value) {
                        case 0:
                            empty_text_2 = g_009f082c;
                            value_5 = (u32)frame.out;
                            goto L4203_l;
                        case 1:
                            empty_text_2 = g_009f082c;
                            value_5 = (u32)frame.out;
                            goto L4203_l;
                        case 2:
                            empty_text_2 = g_009f082c;
                            value_5 = (u32)frame.out;
                            goto L4203_l;
                        case 3:
                            empty_text_2 = g_009f082c;
                            value_5 = (u32)frame.out;
                            goto L4203_l;
                        case 4:
                            empty_text_2 = g_009f082c;
                            value_5 = (u32)frame.out;
                            goto L4203_l;
                        case 5:
                            empty_text_2 = g_009f0824;
                            value_5 = (u32)frame.out;
                            goto L4203_l;
                        case 6:
                            empty_text_2 = g_009f0824;
                            value_5 = (u32)frame.out;
                            goto L4203_l;
                        case 7:
                            empty_text_2 = g_009f0824;
                            value_5 = (u32)frame.out;
                            goto L4203_l;
                        case 8:
                            text = g_009f082c;
                            value_6 = (u32)frame.out;
                            goto L4201_l;
                        default:
                            goto L4202_l;
                        }
                    }
                    if (strcmp((char *)(s8 *)suffix_form, g_009f09dc) == 0) {
                        if (value != 0) {
                            value_5 = (u32)frame.out;
                            if (value != 1) {
                                empty_text_2 = g_009f09c4;
                                value_5 = (u32)frame.out;
                                goto L4203_l;
                            }
                        } else {
                            goto L4202_l;
                        }
                    } else {
                        goto L3169_l;
                    }
                }
                empty_text_2 = g_009f09d0;
                goto L4203_l;
            }
            if (current_language_2_2 == 3) {
                if (strcmp((char *)(s8 *)prefix_form, g_009f15ec) != 0) {
                    if (strcmp((char *)(s8 *)prefix_form, g_009f081c) != 0) {
                        if (strcmp((char *)(s8 *)prefix_form, g_009f15c0) == 0) {
                            value_26 = frame.word_2[0];
                            if (value_26 != 0) {
                                count_3 = (s8 *)frame.word_2;
                                do {
                                    *count_3 = fn_009465fc(value_26);
                                    value_26 = count_3[1];
                                    count_3++;
                                } while (value_26 != 0);
                            }
                            goto L1348_l;
                        }
                        if (strcmp((char *)(s8 *)prefix_form, g_009f0810) == 0) {
                            replace_word_form_league(frame.word_2, 1);
                            value_25 = fn_009471cd(frame.word_2[0]);
                        } else if (strcmp((char *)(s8 *)prefix_form, g_009f0804) == 0) {
                            replace_word_form_league(frame.word_2, 2);
                            value_25 = fn_009471cd(frame.word_2[0]);
                        } else if (strcmp((char *)(s8 *)prefix_form, g_009f07f8) == 0) {
                            replace_word_form_league(frame.word_2, 3);
                            value_25 = fn_009471cd(frame.word_2[0]);
                        } else {
                            if (strcmp((char *)(s8 *)prefix_form, g_009f07f0) == 0) {
                                replace_word_form_league(frame.word_2, 1);
                            } else if (strcmp((char *)(s8 *)prefix_form, g_009f07e8) == 0) {
                                replace_word_form_league(frame.word_2, 2);
                            } else if (strcmp((char *)(s8 *)prefix_form, g_009f07e0) == 0) {
                                replace_word_form_league(frame.word_2, 3);
                            } else {
                                if (strcmp((char *)(s8 *)prefix_form, g_009f07dc) == 0) {
                                    switch (gender) {
                                    case 1:
                                        break;
                                    case 3:
                                        goto L1172_l;
                                    case 2:
                                    case 4:
                                        goto L1173_l;
                                    default:
                                        goto L1808_l;
                                    case 0:
                                        goto L1819_l;
                                    }
                                } else {
                                    if (strcmp((char *)(s8 *)prefix_form, g_009f07c0) == 0) {
                                        switch (gender) {
                                        case 1:
                                            break;
                                        case 3:
                                            empty_text_7 = g_009f07b0;
                                            text_6 = frame.out_2;
                                            goto L1820_l;
                                        case 2:
                                        case 4:
                                            goto L1181_l;
                                        default:
                                            goto L1808_l;
                                        case 0:
                                            goto L1819_l;
                                        }
                                    } else {
                                        if (strcmp((char *)(s8 *)prefix_form, g_009f07a4) != 0) {
                                            if (strcmp((char *)(s8 *)prefix_form, g_009f07a0) != 0) {
                                                if (strcmp((char *)(s8 *)prefix_form, g_009f079c) == 0) {
                                                    switch (gender) {
                                                    case 3:
                                                        goto L1172_l;
                                                    case 2:
                                                    case 4:
                                                        goto L1173_l;
                                                    case 1:
                                                        break;
                                                    default:
                                                        goto L1808_l;
                                                    case 0:
                                                        goto L1819_l;
                                                    }
                                                } else {
                                                    if (strcmp((char *)(s8 *)prefix_form, g_009f078c) == 0) {
                                                        switch (gender) {
                                                        case 2:
                                                            break;
                                                        case 4:
                                                            goto L1200_l;
                                                        case 1:
                                                        case 3:
                                                            goto L1227_l;
                                                        case 0:
                                                            goto L1302_l;
                                                        default:
                                                            goto L1808_l;
                                                        }
                                                    } else {
                                                        if (strcmp((char *)(s8 *)prefix_form, g_009f0774) == 0) {
                                                            switch (gender) {
                                                            case 0:
                                                            case 1:
                                                            case 3:
                                                                break;
                                                            case 2:
                                                                goto L1207_l;
                                                            case 4:
                                                                goto L1208_l;
                                                            default:
                                                                goto L1808_l;
                                                            }
                                                        } else {
                                                            if (strcmp((char *)(s8 *)prefix_form, g_009f0750) == 0) {
                                                                switch (gender) {
                                                                case 2:
                                                                    goto L1179_l;
                                                                case 1:
                                                                case 3:
                                                                    empty_text_7 = g_009f0748;
                                                                    text_6 = frame.out_2;
                                                                    goto L1820_l;
                                                                case 4:
                                                                    break;
                                                                default:
                                                                    goto L1808_l;
                                                                case 0:
                                                                    goto L1819_l;
                                                                }
                                                            } else {
                                                                if (strcmp((char *)(s8 *)prefix_form, g_009f0744) == 0) {
                                                                    switch (gender) {
                                                                    case 2:
                                                                    case 4:
                                                                        goto L1179_l;
                                                                    case 0:
                                                                        empty_text_7 = g_009f073c;
                                                                        text_6 = frame.out_2;
                                                                        goto L1820_l;
                                                                    case 1:
                                                                    case 3:
                                                                        empty_text_7 = g_009f1364;
                                                                        text_6 = frame.out_2;
                                                                        goto L1820_l;
                                                                    default:
                                                                        goto L1808_l;
                                                                    }
                                                                }
                                                                if (strcmp((char *)(s8 *)prefix_form, g_009f0738) == 0) {
                                                                    switch (gender) {
                                                                    case 2:
                                                                        goto L1199_l;
                                                                    case 4:
                                                                        goto L1200_l;
                                                                    case 0:
                                                                    case 1:
                                                                    case 3:
                                                                        goto L1227_l;
                                                                    default:
                                                                        goto L1808_l;
                                                                    }
                                                                }
                                                                if (strcmp((char *)(s8 *)prefix_form, g_009f0730) != 0) {
                                                                    if (strcmp((char *)(s8 *)prefix_form, g_009f072c) != 0) {
                                                                        if (strcmp((char *)(s8 *)prefix_form, g_009f0728) == 0) {
                                                                            switch (gender) {
                                                                            case 0:
                                                                                empty_text_7 = g_009f0720;
                                                                                text_6 = frame.out_2;
                                                                                goto L1820_l;
                                                                            case 2:
                                                                                empty_text_7 = g_009f0714;
                                                                                text_6 = frame.out_2;
                                                                                goto L1820_l;
                                                                            case 1:
                                                                            case 3:
                                                                                empty_text_7 = g_009f070c;
                                                                                text_6 = frame.out_2;
                                                                                goto L1820_l;
                                                                            case 4:
                                                                                empty_text_7 = g_009f0700;
                                                                                text_6 = frame.out_2;
                                                                                goto L1820_l;
                                                                            default:
                                                                                goto L1808_l;
                                                                            }
                                                                        }
                                                                        if (strcmp((char *)(s8 *)prefix_form, g_009f06fc) == 0) {
                                                                            switch (gender) {
                                                                            case 0:
                                                                                break;
                                                                            case 2:
                                                                                goto L1249_l;
                                                                            case 1:
                                                                            case 3:
                                                                                goto L1250_l;
                                                                            case 4:
                                                                                goto L1251_l;
                                                                            default:
                                                                                goto L1808_l;
                                                                            }
                                                                        } else {
                                                                            if (strcmp((char *)(s8 *)prefix_form, g_009f06dc) == 0) {
                                                                                switch (gender) {
                                                                                case 2:
                                                                                    goto L1199_l;
                                                                                case 1:
                                                                                case 3:
                                                                                    empty_text_7 = g_009f06d4;
                                                                                    text_6 = frame.out_2;
                                                                                    goto L1820_l;
                                                                                case 4:
                                                                                    empty_text_7 = g_009f06c8;
                                                                                    text_6 = frame.out_2;
                                                                                    goto L1820_l;
                                                                                case 0:
                                                                                    goto L1302_l;
                                                                                default:
                                                                                    goto L1808_l;
                                                                                }
                                                                            }
                                                                            if (strcmp((char *)(s8 *)prefix_form, g_009f06c4) == 0) {
                                                                                switch (gender) {
                                                                                case 1:
                                                                                case 3:
                                                                                    goto L1206_l;
                                                                                case 2:
                                                                                    goto L1207_l;
                                                                                case 4:
                                                                                    goto L1208_l;
                                                                                case 0:
                                                                                    empty_text_7 = g_009f06bc;
                                                                                    text_6 = frame.out_2;
                                                                                    goto L1820_l;
                                                                                default:
                                                                                    goto L1808_l;
                                                                                }
                                                                            }
                                                                            if (strcmp((char *)(s8 *)prefix_form, g_009f06b8) == 0) {
                                                                                switch (gender) {
                                                                                case 0:
                                                                                    empty_text_7 = g_009f06b0;
                                                                                    text_6 = frame.out_2;
                                                                                    goto L1820_l;
                                                                                case 2:
                                                                                    empty_text_7 = g_009f06a4;
                                                                                    text_6 = frame.out_2;
                                                                                    goto L1820_l;
                                                                                case 1:
                                                                                case 3:
                                                                                    empty_text_7 = g_009f0698;
                                                                                    text_6 = frame.out_2;
                                                                                    goto L1820_l;
                                                                                case 4:
                                                                                    empty_text_7 = g_009f068c;
                                                                                    text_6 = frame.out_2;
                                                                                    goto L1820_l;
                                                                                default:
                                                                                    goto L1808_l;
                                                                                }
                                                                            }
                                                                            if (strcmp((char *)(s8 *)prefix_form, g_009f0688) == 0) {
                                                                                switch (gender) {
                                                                                case 0:
                                                                                    empty_text_7 = g_009f0680;
                                                                                    text_6 = frame.out_2;
                                                                                    goto L1820_l;
                                                                                case 2:
                                                                                    empty_text_7 = g_009f0674;
                                                                                    text_6 = frame.out_2;
                                                                                    goto L1820_l;
                                                                                case 1:
                                                                                case 3:
                                                                                    empty_text_7 = g_009f0668;
                                                                                    text_6 = frame.out_2;
                                                                                    goto L1820_l;
                                                                                case 4:
                                                                                    empty_text_7 = g_009f065c;
                                                                                    text_6 = frame.out_2;
                                                                                    goto L1820_l;
                                                                                default:
                                                                                    goto L1808_l;
                                                                                }
                                                                            }
                                                                            if (strcmp((char *)(s8 *)prefix_form, g_009f064c) == 0) {
                                                                                switch (gender) {
                                                                                case 1:
                                                                                case 3:
                                                                                    empty_text_7 = g_009f063c;
                                                                                    text_6 = frame.out_2;
                                                                                    goto L1820_l;
                                                                                case 2:
                                                                                case 4:
                                                                                    empty_text_7 = g_009f062c;
                                                                                    text_6 = frame.out_2;
                                                                                    goto L1820_l;
                                                                                case 0:
                                                                                    goto L1302_l;
                                                                                default:
                                                                                    goto L1808_l;
                                                                                }
                                                                            }
                                                                            if (strcmp((char *)(s8 *)prefix_form, g_009f0624) == 0) {
                                                                                switch (gender) {
                                                                                case 0:
                                                                                case 1:
                                                                                case 3:
                                                                                    empty_text_7 = g_009f061c;
                                                                                    text_6 = frame.out_2;
                                                                                    goto L1820_l;
                                                                                case 2:
                                                                                case 4:
                                                                                    empty_text_7 = g_009f0614;
                                                                                    text_6 = frame.out_2;
                                                                                    goto L1820_l;
                                                                                default:
                                                                                    goto L1808_l;
                                                                                }
                                                                            }
                                                                            if (strcmp((char *)(s8 *)prefix_form, g_009f0610) == 0) {
                                                                                switch (gender) {
                                                                                case 1:
                                                                                    goto L1200_l;
                                                                                case 2:
                                                                                    goto L1249_l;
                                                                                case 4:
                                                                                    goto L1251_l;
                                                                                case 0:
                                                                                    goto L1302_l;
                                                                                case 3:
                                                                                    break;
                                                                                default:
                                                                                    goto L1808_l;
                                                                                }
                                                                            } else {
                                                                                if (strcmp((char *)(s8 *)prefix_form, g_009f060c) == 0) {
                                                                                    switch (gender) {
                                                                                    case 2:
                                                                                        goto L1171_l;
                                                                                    case 4:
                                                                                        goto L1193_l;
                                                                                    case 1:
                                                                                    case 3:
                                                                                        empty_text_7 = g_009f0604;
                                                                                        text_6 = frame.out_2;
                                                                                        goto L1820_l;
                                                                                    default:
                                                                                        goto L1808_l;
                                                                                    case 0:
                                                                                        goto L1819_l;
                                                                                    }
                                                                                }
                                                                                if (strcmp((char *)(s8 *)prefix_form, g_009f0600) == 0) {
                                                                                    switch (gender) {
                                                                                    case 2:
                                                                                        empty_text_7 = g_009f05f8;
                                                                                        text_6 = frame.out_2;
                                                                                        goto L1820_l;
                                                                                    case 1:
                                                                                    case 3:
                                                                                        empty_text_7 = g_009f05f4;
                                                                                        text_6 = frame.out_2;
                                                                                        goto L1820_l;
                                                                                    case 4:
                                                                                        break;
                                                                                    case 0:
                                                                                        goto L1388_l;
                                                                                    default:
                                                                                        goto L1808_l;
                                                                                    }
                                                                                } else if (strcmp((char *)(s8 *)prefix_form, g_009f15dc) == 0) {
                                                                                    switch (gender) {
                                                                                    case 1:
                                                                                        break;
                                                                                    case 3:
                                                                                        empty_text_7 = g_009f05e4;
                                                                                        text_6 = frame.out_2;
                                                                                        goto L1820_l;
                                                                                    case 2:
                                                                                    case 4:
                                                                                        empty_text_7 = g_009f05dc;
                                                                                        text_6 = frame.out_2;
                                                                                        goto L1820_l;
                                                                                    case 0:
                                                                                        goto L1388_l;
                                                                                    default:
                                                                                        goto L1808_l;
                                                                                    }
                                                                                } else {
                                                                                    if (strcmp((char *)(s8 *)prefix_form, g_009f05d4) == 0) {
                                                                                        switch (gender) {
                                                                                        case 1:
                                                                                            goto L1200_l;
                                                                                        case 2:
                                                                                        case 4:
                                                                                            goto L1249_l;
                                                                                        case 0:
                                                                                            empty_text_7 = g_009f05cc;
                                                                                            text_6 = frame.out_2;
                                                                                            goto L1820_l;
                                                                                        case 3:
                                                                                            goto L1330_l;
                                                                                        default:
                                                                                            goto L1808_l;
                                                                                        }
                                                                                    }
                                                                                    if (strcmp((char *)(s8 *)prefix_form, g_009f05c0) == 0) {
                                                                                        switch (gender) {
                                                                                        case 0:
                                                                                        case 1:
                                                                                        case 3:
                                                                                            break;
                                                                                        case 2:
                                                                                            goto L1337_l;
                                                                                        default:
                                                                                            goto L1808_l;
                                                                                        case 4:
                                                                                            goto L1819_l;
                                                                                        }
                                                                                    } else {
                                                                                        if (strcmp((char *)(s8 *)prefix_form, g_009f05ac) == 0) {
                                                                                            switch (gender) {
                                                                                            case 0:
                                                                                            case 1:
                                                                                            case 3:
                                                                                                break;
                                                                                            case 2:
                                                                                                goto L1344_l;
                                                                                            case 4:
                                                                                                strcpy(frame.out_2, empty_text);
                                                                                                goto L1346_l;
                                                                                            default:
                                                                                                goto L1808_l;
                                                                                            }
                                                                                        } else {
                                                                                            if (strcmp((char *)(s8 *)prefix_form, g_009f0588) == 0) {
                                                                                                switch (gender) {
                                                                                                case 2:
                                                                                                case 4:
                                                                                                    goto L1181_l;
                                                                                                case 0:
                                                                                                    empty_text_7 = g_009f0580;
                                                                                                    text_6 = frame.out_2;
                                                                                                    goto L1820_l;
                                                                                                case 1:
                                                                                                case 3:
                                                                                                    goto L1356_l;
                                                                                                default:
                                                                                                    goto L1808_l;
                                                                                                }
                                                                                            }
                                                                                            if (strcmp((char *)(s8 *)prefix_form, g_009f0574) == 0) {
                                                                                                switch (gender) {
                                                                                                case 2:
                                                                                                case 4:
                                                                                                    goto L1173_l;
                                                                                                case 1:
                                                                                                case 3:
                                                                                                    goto L1193_l;
                                                                                                case 0:
                                                                                                    empty_text_7 = g_009f056c;
                                                                                                    text_6 = frame.out_2;
                                                                                                    goto L1820_l;
                                                                                                default:
                                                                                                    goto L1808_l;
                                                                                                }
                                                                                            }
                                                                                            if (strcmp((char *)(s8 *)prefix_form, g_009f0568) == 0) {
                                                                                                switch (gender) {
                                                                                                case 2:
                                                                                                    goto L1199_l;
                                                                                                case 4:
                                                                                                    goto L1200_l;
                                                                                                case 0:
                                                                                                case 1:
                                                                                                case 3:
                                                                                                    goto L1227_l;
                                                                                                default:
                                                                                                    goto L1808_l;
                                                                                                }
                                                                                            }
                                                                                            if (strcmp((char *)(s8 *)prefix_form, g_009f0564) == 0) {
                                                                                                switch (gender) {
                                                                                                case 0:
                                                                                                    goto L1248_l;
                                                                                                case 1:
                                                                                                case 3:
                                                                                                    goto L1250_l;
                                                                                                case 4:
                                                                                                    goto L1251_l;
                                                                                                case 2:
                                                                                                    empty_text_7 = g_009f055c;
                                                                                                    text_6 = frame.out_2;
                                                                                                    goto L1820_l;
                                                                                                default:
                                                                                                    goto L1808_l;
                                                                                                }
                                                                                            }
                                                                                            if (strcmp((char *)(s8 *)prefix_form, g_009f0554) == 0) {
                                                                                                switch (gender) {
                                                                                                case 0:
                                                                                                    break;
                                                                                                case 2:
                                                                                                    goto L1380_l;
                                                                                                case 1:
                                                                                                case 3:
                                                                                                    goto L1381_l;
                                                                                                case 4:
                                                                                                    empty_text_7 = g_009f053c;
                                                                                                    text_6 = frame.out_2;
                                                                                                    goto L1820_l;
                                                                                                default:
                                                                                                    goto L1808_l;
                                                                                                }
                                                                                            } else {
                                                                                                if (strcmp((char *)(s8 *)prefix_form, g_009f052c) == 0) {
                                                                                                    switch (gender) {
                                                                                                    case 0:
                                                                                                        goto L1388_l;
                                                                                                    case 2:
                                                                                                        empty_text_7 = g_009f0518;
                                                                                                        text_6 = frame.out_2;
                                                                                                        goto L1820_l;
                                                                                                    case 1:
                                                                                                    case 3:
                                                                                                        empty_text_7 = g_009f0508;
                                                                                                        text_6 = frame.out_2;
                                                                                                        goto L1820_l;
                                                                                                    case 4:
                                                                                                        empty_text_7 = g_009f04f4;
                                                                                                        text_6 = frame.out_2;
                                                                                                        goto L1820_l;
                                                                                                    default:
                                                                                                        goto L1808_l;
                                                                                                    }
                                                                                                }
                                                                                                if (strcmp((char *)(s8 *)prefix_form, g_009f04e4) == 0) {
                                                                                                    switch (gender) {
                                                                                                    case 1:
                                                                                                    case 3:
                                                                                                        empty_text_7 = g_009f04d4;
                                                                                                        text_6 = frame.out_2;
                                                                                                        goto L1820_l;
                                                                                                    case 2:
                                                                                                        empty_text_7 = g_009f04c4;
                                                                                                        text_6 = frame.out_2;
                                                                                                        goto L1820_l;
                                                                                                    case 4:
                                                                                                        empty_text_7 = g_009f04b4;
                                                                                                        text_6 = frame.out_2;
                                                                                                        goto L1820_l;
                                                                                                    default:
                                                                                                        goto L1808_l;
                                                                                                    case 0:
                                                                                                        goto L1819_l;
                                                                                                    }
                                                                                                }
                                                                                                if (strcmp((char *)(s8 *)prefix_form, g_009f04ac) == 0) {
                                                                                                    switch (gender) {
                                                                                                    case 0:
                                                                                                    case 1:
                                                                                                    case 2:
                                                                                                    case 3:
                                                                                                        empty_text_7 = g_009f04a4;
                                                                                                        text_6 = frame.out_2;
                                                                                                        goto L1820_l;
                                                                                                    case 4:
                                                                                                        empty_text_7 = g_009f049c;
                                                                                                        text_6 = frame.out_2;
                                                                                                        goto L1820_l;
                                                                                                    default:
                                                                                                        goto L1808_l;
                                                                                                    }
                                                                                                }
                                                                                                if (strcmp((char *)(s8 *)prefix_form, g_009f0494) == 0) {
                                                                                                    switch (gender) {
                                                                                                    case 0:
                                                                                                        empty_text_7 = g_009f048c;
                                                                                                        text_6 = frame.out_2;
                                                                                                        goto L1820_l;
                                                                                                    case 1:
                                                                                                        empty_text_7 = g_009f0480;
                                                                                                        text_6 = frame.out_2;
                                                                                                        goto L1820_l;
                                                                                                    case 3:
                                                                                                        empty_text_7 = g_009f0474;
                                                                                                        text_6 = frame.out_2;
                                                                                                        goto L1820_l;
                                                                                                    case 2:
                                                                                                        empty_text_7 = g_009f0468;
                                                                                                        text_6 = frame.out_2;
                                                                                                        goto L1820_l;
                                                                                                    case 4:
                                                                                                        empty_text_7 = g_009f045c;
                                                                                                        text_6 = frame.out_2;
                                                                                                        goto L1820_l;
                                                                                                    default:
                                                                                                        goto L1808_l;
                                                                                                    }
                                                                                                }
                                                                                                if (strcmp((char *)(s8 *)prefix_form, g_009f044c) == 0) {
                                                                                                    switch (gender) {
                                                                                                    case 0:
                                                                                                        empty_text_7 = g_009f0440;
                                                                                                        text_6 = frame.out_2;
                                                                                                        goto L1820_l;
                                                                                                    case 1:
                                                                                                        empty_text_7 = g_009f0430;
                                                                                                        text_6 = frame.out_2;
                                                                                                        goto L1820_l;
                                                                                                    case 3:
                                                                                                        empty_text_7 = g_009f0420;
                                                                                                        text_6 = frame.out_2;
                                                                                                        goto L1820_l;
                                                                                                    case 2:
                                                                                                        empty_text_7 = g_009f0410;
                                                                                                        text_6 = frame.out_2;
                                                                                                        goto L1820_l;
                                                                                                    case 4:
                                                                                                        empty_text_7 = g_009f0400;
                                                                                                        text_6 = frame.out_2;
                                                                                                        goto L1820_l;
                                                                                                    default:
                                                                                                        goto L1808_l;
                                                                                                    }
                                                                                                }
                                                                                                if (strcmp((char *)(s8 *)prefix_form, g_009f03f4) == 0) {
                                                                                                    if (gender >= 0) {
                                                                                                        if (gender > 3) {
                                                                                                            if (gender == 4) {
                                                                                                                empty_text_7 = g_009f03e8;
                                                                                                                text_6 = frame.out_2;
                                                                                                                goto L1820_l;
                                                                                                            }
                                                                                                        } else {
                                                                                                            empty_text_7 = g_009f03dc;
                                                                                                            text_6 = frame.out_2;
                                                                                                            goto L1820_l;
                                                                                                        }
                                                                                                    }
                                                                                                    goto L1808_l;
                                                                                                }
                                                                                                if (strcmp((char *)(s8 *)prefix_form, g_009f03d0) == 0) {
                                                                                                    if (gender >= 0) {
                                                                                                        if (gender > 3) {
                                                                                                            if (gender == 4) {
                                                                                                                empty_text_7 = g_009f03c4;
                                                                                                                text_6 = frame.out_2;
                                                                                                                goto L1820_l;
                                                                                                            }
                                                                                                        } else {
                                                                                                            empty_text_7 = g_009f03b8;
                                                                                                            text_6 = frame.out_2;
                                                                                                            goto L1820_l;
                                                                                                        }
                                                                                                    }
                                                                                                    goto L1808_l;
                                                                                                }
                                                                                                if (strcmp((char *)(s8 *)prefix_form, g_009f03a8) == 0) {
                                                                                                    switch (gender) {
                                                                                                    case 0:
                                                                                                        empty_text_7 = g_009f039c;
                                                                                                        text_6 = frame.out_2;
                                                                                                        goto L1820_l;
                                                                                                    case 1:
                                                                                                        empty_text_7 = g_009f038c;
                                                                                                        text_6 = frame.out_2;
                                                                                                        goto L1820_l;
                                                                                                    case 3:
                                                                                                        empty_text_7 = g_009f037c;
                                                                                                        text_6 = frame.out_2;
                                                                                                        goto L1820_l;
                                                                                                    case 2:
                                                                                                    case 4:
                                                                                                        empty_text_7 = g_009f036c;
                                                                                                        text_6 = frame.out_2;
                                                                                                        goto L1820_l;
                                                                                                    default:
                                                                                                        goto L1808_l;
                                                                                                    }
                                                                                                }
                                                                                                if (strcmp((char *)(s8 *)prefix_form, g_009f0364) == 0) {
                                                                                                    if (gender >= 0) {
                                                                                                        if (gender > 3) {
                                                                                                            if (gender == 4) {
                                                                                                                empty_text_7 = g_009f035c;
                                                                                                                text_6 = frame.out_2;
                                                                                                                goto L1820_l;
                                                                                                            }
                                                                                                        } else {
                                                                                                            empty_text_7 = g_009f0354;
                                                                                                            text_6 = frame.out_2;
                                                                                                            goto L1820_l;
                                                                                                        }
                                                                                                    }
                                                                                                    goto L1808_l;
                                                                                                }
                                                                                                if (strcmp((char *)(s8 *)prefix_form, g_009f0350) == 0) {
                                                                                                    switch (gender) {
                                                                                                    case 2:
                                                                                                        goto L1199_l;
                                                                                                    case 4:
                                                                                                        goto L1208_l;
                                                                                                    case 1:
                                                                                                    case 3:
                                                                                                        goto L1227_l;
                                                                                                    case 0:
                                                                                                        goto L1302_l;
                                                                                                    default:
                                                                                                        goto L1808_l;
                                                                                                    }
                                                                                                }
                                                                                                if (strcmp((char *)(s8 *)prefix_form, g_009f034c) == 0) {
                                                                                                    switch (gender) {
                                                                                                    case 0:
                                                                                                        break;
                                                                                                    case 2:
                                                                                                        goto L1380_l;
                                                                                                    case 1:
                                                                                                    case 3:
                                                                                                        goto L1381_l;
                                                                                                    case 4:
                                                                                                        empty_text_7 = g_009f0340;
                                                                                                        text_6 = frame.out_2;
                                                                                                        goto L1820_l;
                                                                                                    default:
                                                                                                        goto L1808_l;
                                                                                                    }
                                                                                                } else {
                                                                                                    if (strcmp((char *)(s8 *)prefix_form, g_009f0338) == 0) {
                                                                                                        switch (gender) {
                                                                                                        case 0:
                                                                                                        case 3:
                                                                                                            goto L1343_l;
                                                                                                        case 2:
                                                                                                            goto L1344_l;
                                                                                                        case 1:
                                                                                                            empty_text_7 = g_009f0330;
                                                                                                            text_6 = frame.out_2;
                                                                                                            goto L1820_l;
                                                                                                        default:
                                                                                                            goto L1808_l;
                                                                                                        case 4:
                                                                                                            goto L1819_l;
                                                                                                        }
                                                                                                    }
                                                                                                    if (strcmp((char *)(s8 *)prefix_form, g_009f0328) == 0) {
                                                                                                        switch (gender) {
                                                                                                        case 0:
                                                                                                        case 3:
                                                                                                            goto L1336_l;
                                                                                                        case 2:
                                                                                                            goto L1337_l;
                                                                                                        case 1:
                                                                                                            empty_text_7 = g_009f0320;
                                                                                                            text_6 = frame.out_2;
                                                                                                            goto L1820_l;
                                                                                                        default:
                                                                                                            goto L1808_l;
                                                                                                        case 4:
                                                                                                            goto L1819_l;
                                                                                                        }
                                                                                                    }
                                                                                                    if (strcmp((char *)(s8 *)prefix_form, g_009f0318) == 0) {
                                                                                                        switch (gender) {
                                                                                                        case 1:
                                                                                                        case 3:
                                                                                                            break;
                                                                                                        case 2:
                                                                                                            goto L1489_l;
                                                                                                        default:
                                                                                                            goto L1808_l;
                                                                                                        case 0:
                                                                                                        case 4:
                                                                                                            goto L1819_l;
                                                                                                        }
                                                                                                    } else if (strcmp((char *)(s8 *)prefix_form, g_009f0300) == 0) {
                                                                                                        switch (gender) {
                                                                                                        case 1:
                                                                                                            break;
                                                                                                        case 2:
                                                                                                            goto L1489_l;
                                                                                                        default:
                                                                                                            goto L1808_l;
                                                                                                        case 0:
                                                                                                        case 3:
                                                                                                        case 4:
                                                                                                            goto L1819_l;
                                                                                                        }
                                                                                                    } else {
                                                                                                        if (strcmp((char *)(s8 *)prefix_form, g_009f02f8) == 0) {
                                                                                                            if (gender >= 0) {
                                                                                                                if (gender > 3) {
                                                                                                                    if (gender == 4) {
                                                                                                                        text_4 = g_009f02f0;
                                                                                                                        text_5 = frame.out_2;
                                                                                                                        goto L1823_l;
                                                                                                                    }
                                                                                                                } else {
                                                                                                                    text_4 = g_009f02e8;
                                                                                                                    text_5 = frame.out_2;
                                                                                                                    goto L1823_l;
                                                                                                                }
                                                                                                            }
                                                                                                            goto L1808_l;
                                                                                                        }
                                                                                                        if (strcmp((char *)(s8 *)prefix_form, g_009f02dc) == 0) {
                                                                                                            if (gender >= 0) {
                                                                                                                if (gender > 3) {
                                                                                                                    if (gender == 4) {
                                                                                                                        text_4 = g_009f02d0;
                                                                                                                        text_5 = frame.out_2;
                                                                                                                        goto L1823_l;
                                                                                                                    }
                                                                                                                } else {
                                                                                                                    text_4 = g_009f02c4;
                                                                                                                    text_5 = frame.out_2;
                                                                                                                    goto L1823_l;
                                                                                                                }
                                                                                                            }
                                                                                                            goto L1808_l;
                                                                                                        }
                                                                                                        if (strcmp((char *)(s8 *)prefix_form, g_009f02bc) == 0) {
                                                                                                            if (gender >= 0) {
                                                                                                                if (gender > 3) {
                                                                                                                    if (gender == 4) {
                                                                                                                        text_4 = g_009f02b0;
                                                                                                                        text_5 = frame.out_2;
                                                                                                                        goto L1823_l;
                                                                                                                    }
                                                                                                                } else {
                                                                                                                    text_4 = g_009f02a4;
                                                                                                                    text_5 = frame.out_2;
                                                                                                                    goto L1823_l;
                                                                                                                }
                                                                                                            }
                                                                                                            goto L1808_l;
                                                                                                        }
                                                                                                        if (strcmp((char *)(s8 *)prefix_form, g_009f029c) == 0) {
                                                                                                            if (gender >= 0) {
                                                                                                                if (gender > 3) {
                                                                                                                    if (gender == 4) {
                                                                                                                        text_4 = g_009f0290;
                                                                                                                        text_5 = frame.out_2;
                                                                                                                        goto L1823_l;
                                                                                                                    }
                                                                                                                } else {
                                                                                                                    text_4 = g_009f0288;
                                                                                                                    text_5 = frame.out_2;
                                                                                                                    goto L1823_l;
                                                                                                                }
                                                                                                            }
                                                                                                            goto L1808_l;
                                                                                                        }
                                                                                                        if (strcmp((char *)(s8 *)prefix_form, g_009f027c) == 0) {
                                                                                                            if (gender >= 0) {
                                                                                                                if (gender > 3) {
                                                                                                                    if (gender == 4) {
                                                                                                                        text_4 = g_009f0270;
                                                                                                                        text_5 = frame.out_2;
                                                                                                                        goto L1823_l;
                                                                                                                    }
                                                                                                                } else {
                                                                                                                    text_4 = g_009f0264;
                                                                                                                    text_5 = frame.out_2;
                                                                                                                    goto L1823_l;
                                                                                                                }
                                                                                                            }
                                                                                                            goto L1808_l;
                                                                                                        }
                                                                                                        if (strcmp((char *)(s8 *)prefix_form, g_009f0258) == 0) {
                                                                                                            if (gender >= 0) {
                                                                                                                if (gender > 3) {
                                                                                                                    if (gender == 4) {
                                                                                                                        text_4 = g_009f024c;
                                                                                                                        text_5 = frame.out_2;
                                                                                                                        goto L1823_l;
                                                                                                                    }
                                                                                                                } else {
                                                                                                                    text_4 = g_009f0240;
                                                                                                                    text_5 = frame.out_2;
                                                                                                                    goto L1823_l;
                                                                                                                }
                                                                                                            }
                                                                                                            goto L1808_l;
                                                                                                        }
                                                                                                        if (strcmp((char *)(s8 *)prefix_form, g_009f0238) == 0) {
                                                                                                            if (gender >= 0) {
                                                                                                                if (gender > 3) {
                                                                                                                    if (gender == 4) {
                                                                                                                        text_4 = g_009f022c;
                                                                                                                        text_5 = frame.out_2;
                                                                                                                        goto L1823_l;
                                                                                                                    }
                                                                                                                } else {
                                                                                                                    text_4 = g_009f0220;
                                                                                                                    text_5 = frame.out_2;
                                                                                                                    goto L1823_l;
                                                                                                                }
                                                                                                            }
                                                                                                            goto L1808_l;
                                                                                                        }
                                                                                                        if (strcmp((char *)(s8 *)prefix_form, g_009f0218) == 0) {
                                                                                                            if (gender >= 0) {
                                                                                                                if (gender > 3) {
                                                                                                                    if (gender == 4) {
                                                                                                                        text_4 = g_009f020c;
                                                                                                                        text_5 = frame.out_2;
                                                                                                                        goto L1823_l;
                                                                                                                    }
                                                                                                                } else {
                                                                                                                    text_4 = g_009f0204;
                                                                                                                    text_5 = frame.out_2;
                                                                                                                    goto L1823_l;
                                                                                                                }
                                                                                                            }
                                                                                                            goto L1808_l;
                                                                                                        }
                                                                                                        if (strcmp((char *)(s8 *)prefix_form, g_009f01fc) == 0) {
                                                                                                            if (gender >= 0) {
                                                                                                                if (gender > 3) {
                                                                                                                    if (gender == 4) {
                                                                                                                        text_4 = g_009f01f0;
                                                                                                                        text_5 = frame.out_2;
                                                                                                                        goto L1823_l;
                                                                                                                    }
                                                                                                                } else {
                                                                                                                    text_4 = g_009f01e8;
                                                                                                                    text_5 = frame.out_2;
                                                                                                                    goto L1823_l;
                                                                                                                }
                                                                                                            }
                                                                                                            goto L1808_l;
                                                                                                        }
                                                                                                        if (strcmp((char *)(s8 *)prefix_form, g_009f01e0) == 0) {
                                                                                                            if (gender >= 0) {
                                                                                                                if (gender > 3) {
                                                                                                                    if (gender == 4) {
                                                                                                                        text_4 = g_009f01d4;
                                                                                                                        text_5 = frame.out_2;
                                                                                                                        goto L1823_l;
                                                                                                                    }
                                                                                                                } else {
                                                                                                                    text_4 = g_009f01c8;
                                                                                                                    text_5 = frame.out_2;
                                                                                                                    goto L1823_l;
                                                                                                                }
                                                                                                            }
                                                                                                            goto L1808_l;
                                                                                                        }
                                                                                                        if (strcmp((char *)(s8 *)prefix_form, g_009f01bc) == 0) {
                                                                                                            if (gender >= 0) {
                                                                                                                if (gender > 3) {
                                                                                                                    if (gender == 4) {
                                                                                                                        text_4 = g_009f01b0;
                                                                                                                        text_5 = frame.out_2;
                                                                                                                        goto L1823_l;
                                                                                                                    }
                                                                                                                } else {
                                                                                                                    text_4 = g_009f01a4;
                                                                                                                    text_5 = frame.out_2;
                                                                                                                    goto L1823_l;
                                                                                                                }
                                                                                                            }
                                                                                                            goto L1808_l;
                                                                                                        }
                                                                                                        if (strcmp((char *)(s8 *)prefix_form, g_009f019c) == 0) {
                                                                                                            if (gender >= 0) {
                                                                                                                if (gender > 3) {
                                                                                                                    if (gender == 4) {
                                                                                                                        text_4 = g_009f0194;
                                                                                                                        text_5 = frame.out_2;
                                                                                                                        goto L1823_l;
                                                                                                                    }
                                                                                                                } else {
                                                                                                                    text_4 = g_009f018c;
                                                                                                                    text_5 = frame.out_2;
                                                                                                                    goto L1823_l;
                                                                                                                }
                                                                                                            }
                                                                                                            goto L1808_l;
                                                                                                        }
                                                                                                        if (strcmp((char *)(s8 *)prefix_form, g_009f0180) == 0) {
                                                                                                            if (gender >= 0) {
                                                                                                                if (gender > 3) {
                                                                                                                    if (gender == 4) {
                                                                                                                        text_4 = g_009f0174;
                                                                                                                        text_5 = frame.out_2;
                                                                                                                        goto L1823_l;
                                                                                                                    }
                                                                                                                } else {
                                                                                                                    text_4 = g_009f0168;
                                                                                                                    text_5 = frame.out_2;
                                                                                                                    goto L1823_l;
                                                                                                                }
                                                                                                            }
                                                                                                            goto L1808_l;
                                                                                                        }
                                                                                                        if (strcmp((char *)(s8 *)prefix_form, g_009f0160) == 0) {
                                                                                                            if (gender >= 0) {
                                                                                                                if (gender > 3) {
                                                                                                                    if (gender == 4) {
                                                                                                                        text_4 = g_009f0154;
                                                                                                                        text_5 = frame.out_2;
                                                                                                                        goto L1823_l;
                                                                                                                    }
                                                                                                                } else {
                                                                                                                    text_4 = g_009f0148;
                                                                                                                    text_5 = frame.out_2;
                                                                                                                    goto L1823_l;
                                                                                                                }
                                                                                                            }
                                                                                                            goto L1808_l;
                                                                                                        }
                                                                                                        if (strcmp((char *)(s8 *)prefix_form, g_009f013c) == 0) {
                                                                                                            if (gender >= 0) {
                                                                                                                if (gender > 3) {
                                                                                                                    if (gender == 4) {
                                                                                                                        text_4 = g_009f0130;
                                                                                                                        text_5 = frame.out_2;
                                                                                                                        goto L1823_l;
                                                                                                                    }
                                                                                                                } else {
                                                                                                                    text_4 = g_009f0440;
                                                                                                                    text_5 = frame.out_2;
                                                                                                                    goto L1823_l;
                                                                                                                }
                                                                                                            }
                                                                                                            goto L1808_l;
                                                                                                        }
                                                                                                        if (strcmp((char *)(s8 *)prefix_form, g_009f039c) == 0) {
                                                                                                            if (gender >= 0) {
                                                                                                                if (gender > 3) {
                                                                                                                    if (gender == 4) {
                                                                                                                        text_4 = g_009f0124;
                                                                                                                        text_5 = frame.out_2;
                                                                                                                        goto L1823_l;
                                                                                                                    }
                                                                                                                    goto L1808_l;
                                                                                                                }
                                                                                                            } else {
                                                                                                                goto L1808_l;
                                                                                                            }
                                                                                                        } else {
                                                                                                            if (strcmp((char *)(s8 *)prefix_form, g_009f011c) == 0) {
                                                                                                                if (gender >= 0) {
                                                                                                                    if (gender > 3) {
                                                                                                                        if (gender == 4) {
                                                                                                                            text_4 = g_009f0114;
                                                                                                                            text_5 = frame.out_2;
                                                                                                                            goto L1823_l;
                                                                                                                        }
                                                                                                                    } else {
                                                                                                                        text_4 = g_009f010c;
                                                                                                                        text_5 = frame.out_2;
                                                                                                                        goto L1823_l;
                                                                                                                    }
                                                                                                                }
                                                                                                                goto L1808_l;
                                                                                                            }
                                                                                                            if (strcmp((char *)(s8 *)prefix_form, g_009f0104) == 0) {
                                                                                                                if (gender >= 0) {
                                                                                                                    if (gender > 3) {
                                                                                                                        if (gender == 4) {
                                                                                                                            text_4 = g_009f00fc;
                                                                                                                            text_5 = frame.out_2;
                                                                                                                            goto L1823_l;
                                                                                                                        }
                                                                                                                    } else {
                                                                                                                        text_4 = g_009f00f4;
                                                                                                                        text_5 = frame.out_2;
                                                                                                                        goto L1823_l;
                                                                                                                    }
                                                                                                                }
                                                                                                                goto L1808_l;
                                                                                                            }
                                                                                                            if (strcmp((char *)(s8 *)prefix_form, g_009f00f0) == 0) {
                                                                                                                if (gender >= 0) {
                                                                                                                    if (gender > 3) {
                                                                                                                        if (gender == 4) {
                                                                                                                            text_4 = g_009f00e8;
                                                                                                                            text_5 = frame.out_2;
                                                                                                                            goto L1823_l;
                                                                                                                        }
                                                                                                                    } else {
                                                                                                                        text_4 = g_009f00e0;
                                                                                                                        text_5 = frame.out_2;
                                                                                                                        goto L1823_l;
                                                                                                                    }
                                                                                                                }
                                                                                                                goto L1808_l;
                                                                                                            }
                                                                                                            if (strcmp((char *)(s8 *)prefix_form, g_009f00d8) == 0) {
                                                                                                                if (gender >= 0) {
                                                                                                                    if (gender > 3) {
                                                                                                                        if (gender == 4) {
                                                                                                                            text_4 = g_009f00cc;
                                                                                                                            text_5 = frame.out_2;
                                                                                                                            goto L1823_l;
                                                                                                                        }
                                                                                                                    } else {
                                                                                                                        text_4 = g_009f00c4;
                                                                                                                        text_5 = frame.out_2;
                                                                                                                        goto L1823_l;
                                                                                                                    }
                                                                                                                }
                                                                                                                goto L1808_l;
                                                                                                            }
                                                                                                            if (strcmp((char *)(s8 *)prefix_form, g_009f00bc) == 0) {
                                                                                                                if (gender >= 0) {
                                                                                                                    if (gender > 3) {
                                                                                                                        if (gender == 4) {
                                                                                                                            text_4 = g_009f00b0;
                                                                                                                            text_5 = frame.out_2;
                                                                                                                            goto L1823_l;
                                                                                                                        }
                                                                                                                    } else {
                                                                                                                        text_4 = g_009f00a8;
                                                                                                                        text_5 = frame.out_2;
                                                                                                                        goto L1823_l;
                                                                                                                    }
                                                                                                                }
                                                                                                                goto L1808_l;
                                                                                                            }
                                                                                                            if (strcmp((char *)(s8 *)prefix_form, g_009f00a0) == 0) {
                                                                                                                if (gender >= 0) {
                                                                                                                    if (gender > 3) {
                                                                                                                        if (gender == 4) {
                                                                                                                            text_4 = g_009f0098;
                                                                                                                            text_5 = frame.out_2;
                                                                                                                            goto L1823_l;
                                                                                                                        }
                                                                                                                    } else {
                                                                                                                        text_4 = g_009f0090;
                                                                                                                        text_5 = frame.out_2;
                                                                                                                        goto L1823_l;
                                                                                                                    }
                                                                                                                }
                                                                                                                goto L1808_l;
                                                                                                            }
                                                                                                            if (strcmp((char *)(s8 *)prefix_form, g_009f0088) == 0) {
                                                                                                                if (gender >= 0) {
                                                                                                                    if (gender > 3) {
                                                                                                                        if (gender == 4) {
                                                                                                                            text_4 = g_009f007c;
                                                                                                                            text_5 = frame.out_2;
                                                                                                                            goto L1823_l;
                                                                                                                        }
                                                                                                                    } else {
                                                                                                                        text_4 = g_009f0070;
                                                                                                                        text_5 = frame.out_2;
                                                                                                                        goto L1823_l;
                                                                                                                    }
                                                                                                                }
                                                                                                                goto L1808_l;
                                                                                                            }
                                                                                                            if (strcmp((char *)(s8 *)prefix_form, g_009f0068) == 0) {
                                                                                                                if (gender >= 0) {
                                                                                                                    if (gender > 3) {
                                                                                                                        if (gender == 4) {
                                                                                                                            text_4 = g_009f005c;
                                                                                                                            text_5 = frame.out_2;
                                                                                                                            goto L1823_l;
                                                                                                                        }
                                                                                                                    } else {
                                                                                                                        text_4 = g_009f0054;
                                                                                                                        text_5 = frame.out_2;
                                                                                                                        goto L1823_l;
                                                                                                                    }
                                                                                                                }
                                                                                                                goto L1808_l;
                                                                                                            }
                                                                                                            if (strcmp((char *)(s8 *)prefix_form, g_009f004c) == 0) {
                                                                                                                if (gender >= 0) {
                                                                                                                    if (gender > 3) {
                                                                                                                        if (gender == 4) {
                                                                                                                            text_4 = g_009f0040;
                                                                                                                            text_5 = frame.out_2;
                                                                                                                            goto L1823_l;
                                                                                                                        }
                                                                                                                    } else {
                                                                                                                        text_4 = g_009f0038;
                                                                                                                        text_5 = frame.out_2;
                                                                                                                        goto L1823_l;
                                                                                                                    }
                                                                                                                }
                                                                                                                goto L1808_l;
                                                                                                            }
                                                                                                            if (strcmp((char *)(s8 *)prefix_form, g_009f0030) == 0) {
                                                                                                                if (gender >= 0) {
                                                                                                                    if (gender > 3) {
                                                                                                                        if (gender == 4) {
                                                                                                                            text_4 = g_009f0028;
                                                                                                                            text_5 = frame.out_2;
                                                                                                                            goto L1823_l;
                                                                                                                        }
                                                                                                                    } else {
                                                                                                                        text_4 = g_009f0020;
                                                                                                                        text_5 = frame.out_2;
                                                                                                                        goto L1823_l;
                                                                                                                    }
                                                                                                                }
                                                                                                                goto L1808_l;
                                                                                                            }
                                                                                                            if (strcmp((char *)(s8 *)prefix_form, g_009f0018) == 0) {
                                                                                                                if (gender >= 0) {
                                                                                                                    if (gender > 3) {
                                                                                                                        if (gender == 4) {
                                                                                                                            text_4 = g_009f000c;
                                                                                                                            text_5 = frame.out_2;
                                                                                                                            goto L1823_l;
                                                                                                                        }
                                                                                                                    } else {
                                                                                                                        text_4 = g_009f0000;
                                                                                                                        text_5 = frame.out_2;
                                                                                                                        goto L1823_l;
                                                                                                                    }
                                                                                                                }
                                                                                                                goto L1808_l;
                                                                                                            }
                                                                                                            if (strcmp((char *)(s8 *)prefix_form, g_009efff8) == 0) {
                                                                                                                if (gender >= 0) {
                                                                                                                    if (gender > 3) {
                                                                                                                        if (gender == 4) {
                                                                                                                            text_4 = g_009efff0;
                                                                                                                            text_5 = frame.out_2;
                                                                                                                            goto L1823_l;
                                                                                                                        }
                                                                                                                    } else {
                                                                                                                        text_4 = g_009effe8;
                                                                                                                        text_5 = frame.out_2;
                                                                                                                        goto L1823_l;
                                                                                                                    }
                                                                                                                }
                                                                                                                goto L1808_l;
                                                                                                            }
                                                                                                            if (strcmp((char *)(s8 *)prefix_form, g_009effe0) == 0) {
                                                                                                                if (gender >= 0) {
                                                                                                                    if (gender > 3) {
                                                                                                                        if (gender == 4) {
                                                                                                                            text_4 = g_009effd4;
                                                                                                                            text_5 = frame.out_2;
                                                                                                                            goto L1823_l;
                                                                                                                        }
                                                                                                                    } else {
                                                                                                                        text_4 = g_009effcc;
                                                                                                                        text_5 = frame.out_2;
                                                                                                                        goto L1823_l;
                                                                                                                    }
                                                                                                                }
                                                                                                                goto L1808_l;
                                                                                                            }
                                                                                                            if (strcmp((char *)(s8 *)prefix_form, g_009effc0) == 0) {
                                                                                                                if (gender >= 0) {
                                                                                                                    if (gender > 3) {
                                                                                                                        if (gender == 4) {
                                                                                                                            text_4 = g_009effb4;
                                                                                                                            text_5 = frame.out_2;
                                                                                                                            goto L1823_l;
                                                                                                                        }
                                                                                                                    } else {
                                                                                                                        text_4 = g_009effa8;
                                                                                                                        text_5 = frame.out_2;
                                                                                                                        goto L1823_l;
                                                                                                                    }
                                                                                                                }
                                                                                                                goto L1808_l;
                                                                                                            }
                                                                                                            if (strcmp((char *)(s8 *)prefix_form, g_009effa0) == 0) {
                                                                                                                if (gender >= 0) {
                                                                                                                    if (gender > 3) {
                                                                                                                        if (gender == 4) {
                                                                                                                            text_4 = g_009eff94;
                                                                                                                            text_5 = frame.out_2;
                                                                                                                            goto L1823_l;
                                                                                                                        }
                                                                                                                    } else {
                                                                                                                        text_4 = g_009eff88;
                                                                                                                        text_5 = frame.out_2;
                                                                                                                        goto L1823_l;
                                                                                                                    }
                                                                                                                }
                                                                                                                goto L1808_l;
                                                                                                            }
                                                                                                            if (strcmp((char *)(s8 *)prefix_form, g_009eff7c) == 0) {
                                                                                                                if (gender >= 0) {
                                                                                                                    if (gender > 3) {
                                                                                                                        if (gender == 4) {
                                                                                                                            text_4 = g_009eff6c;
                                                                                                                            text_5 = frame.out_2;
                                                                                                                            goto L1823_l;
                                                                                                                        }
                                                                                                                    } else {
                                                                                                                        text_4 = g_009eff60;
                                                                                                                        text_5 = frame.out_2;
                                                                                                                        goto L1823_l;
                                                                                                                    }
                                                                                                                }
                                                                                                                goto L1808_l;
                                                                                                            }
                                                                                                            if (strcmp((char *)(s8 *)prefix_form, g_009eff54) == 0) {
                                                                                                                if (gender >= 0) {
                                                                                                                    if (gender > 3) {
                                                                                                                        if (gender == 4) {
                                                                                                                            text_4 = g_009eff44;
                                                                                                                            text_5 = frame.out_2;
                                                                                                                            goto L1823_l;
                                                                                                                        }
                                                                                                                    } else {
                                                                                                                        text_4 = g_009eff38;
                                                                                                                        text_5 = frame.out_2;
                                                                                                                        goto L1823_l;
                                                                                                                    }
                                                                                                                }
                                                                                                                goto L1808_l;
                                                                                                            }
                                                                                                            if (strcmp((char *)(s8 *)prefix_form, g_009eff30) == 0) {
                                                                                                                if (gender >= 0) {
                                                                                                                    if (gender > 3) {
                                                                                                                        if (gender == 4) {
                                                                                                                            text_4 = g_009eff24;
                                                                                                                            text_5 = frame.out_2;
                                                                                                                            goto L1823_l;
                                                                                                                        }
                                                                                                                    } else {
                                                                                                                        text_4 = g_009eff1c;
                                                                                                                        text_5 = frame.out_2;
                                                                                                                        goto L1823_l;
                                                                                                                    }
                                                                                                                }
                                                                                                                goto L1808_l;
                                                                                                            }
                                                                                                            if (strcmp((char *)(s8 *)prefix_form, g_009eff14) == 0) {
                                                                                                                if (gender >= 0) {
                                                                                                                    if (gender > 3) {
                                                                                                                        if (gender == 4) {
                                                                                                                            text_4 = g_009eff08;
                                                                                                                            text_5 = frame.out_2;
                                                                                                                            goto L1823_l;
                                                                                                                        }
                                                                                                                    } else {
                                                                                                                        text_4 = g_009eff00;
                                                                                                                        text_5 = frame.out_2;
                                                                                                                        goto L1823_l;
                                                                                                                    }
                                                                                                                }
                                                                                                                goto L1808_l;
                                                                                                            }
                                                                                                            if (strcmp((char *)(s8 *)prefix_form, g_009efef8) == 0) {
                                                                                                                if (gender >= 0) {
                                                                                                                    if (gender > 3) {
                                                                                                                        if (gender == 4) {
                                                                                                                            text_4 = g_009eff08;
                                                                                                                            text_5 = frame.out_2;
                                                                                                                            goto L1823_l;
                                                                                                                        }
                                                                                                                    } else {
                                                                                                                        text_4 = g_009efef0;
                                                                                                                        text_5 = frame.out_2;
                                                                                                                        goto L1823_l;
                                                                                                                    }
                                                                                                                }
                                                                                                                goto L1808_l;
                                                                                                            }
                                                                                                            if (strcmp((char *)(s8 *)prefix_form, g_009efee4) == 0) {
                                                                                                                if (gender >= 0) {
                                                                                                                    if (gender > 3) {
                                                                                                                        if (gender == 4) {
                                                                                                                            text_4 = g_009efed4;
                                                                                                                            text_5 = frame.out_2;
                                                                                                                            goto L1823_l;
                                                                                                                        }
                                                                                                                    } else {
                                                                                                                        text_4 = g_009efec8;
                                                                                                                        text_5 = frame.out_2;
                                                                                                                        goto L1823_l;
                                                                                                                    }
                                                                                                                }
                                                                                                                goto L1808_l;
                                                                                                            }
                                                                                                            if (strcmp((char *)(s8 *)prefix_form, g_009efebc) == 0) {
                                                                                                                if (gender >= 0) {
                                                                                                                    if (gender > 3) {
                                                                                                                        if (gender == 4) {
                                                                                                                            text_4 = g_009efeac;
                                                                                                                            text_5 = frame.out_2;
                                                                                                                            goto L1823_l;
                                                                                                                        }
                                                                                                                    } else {
                                                                                                                        text_4 = g_009efea0;
                                                                                                                        text_5 = frame.out_2;
                                                                                                                        goto L1823_l;
                                                                                                                    }
                                                                                                                }
                                                                                                                goto L1808_l;
                                                                                                            }
                                                                                                            if (strcmp((char *)(s8 *)prefix_form, g_009f03a8) == 0) {
                                                                                                                switch (gender) {
                                                                                                                case 0:
                                                                                                                    break;
                                                                                                                case 1:
                                                                                                                    text_4 = g_009f038c;
                                                                                                                    text_5 = frame.out_2;
                                                                                                                    goto L1823_l;
                                                                                                                case 2:
                                                                                                                    text_4 = g_009f036c;
                                                                                                                    text_5 = frame.out_2;
                                                                                                                    goto L1823_l;
                                                                                                                case 3:
                                                                                                                    text_4 = g_009f037c;
                                                                                                                    text_5 = frame.out_2;
                                                                                                                    goto L1823_l;
                                                                                                                case 4:
                                                                                                                    text_4 = g_009efe84;
                                                                                                                    text_5 = frame.out_2;
                                                                                                                    goto L1823_l;
                                                                                                                default:
                                                                                                                    goto L1808_l;
                                                                                                                }
                                                                                                            } else {
                                                                                                                if (*(s8 *)prefix_form != 0) {
                                                                                                                    strcpy((char *)(s8 *)prefix_form, empty_text);
                                                                                                                }
                                                                                                                goto L1348_l;
                                                                                                            }
                                                                                                        }
                                                                                                        text_4 = g_009efe94;
                                                                                                        text_5 = frame.out_2;
                                                                                                        goto L1823_l;
                                                                                                    }
                                                                                                    empty_text_7 = g_009f0310;
                                                                                                    text_6 = frame.out_2;
                                                                                                    goto L1820_l;
                                                                                                L1489_l:;
                                                                                                    ;
                                                                                                    empty_text_7 = g_009f0308;
                                                                                                    text_6 = frame.out_2;
                                                                                                    goto L1820_l;
                                                                                                }
                                                                                            }
                                                                                            empty_text_7 = g_009f0550;
                                                                                            text_6 = frame.out_2;
                                                                                            goto L1820_l;
                                                                                        L1380_l:;
                                                                                            ;
                                                                                            empty_text_7 = g_009f0548;
                                                                                            text_6 = frame.out_2;
                                                                                            goto L1820_l;
                                                                                        L1381_l:;
                                                                                            ;
                                                                                            empty_text_7 = g_009f0544;
                                                                                            text_6 = frame.out_2;
                                                                                            goto L1820_l;
                                                                                        }
                                                                                    L1343_l:;
                                                                                        ;
                                                                                        empty_text_7 = g_009f05a4;
                                                                                        text_6 = frame.out_2;
                                                                                        goto L1820_l;
                                                                                    L1344_l:;
                                                                                        ;
                                                                                        empty_text_7 = g_009f059c;
                                                                                        text_6 = frame.out_2;
                                                                                        goto L1820_l;
                                                                                    }
                                                                                L1336_l:;
                                                                                    ;
                                                                                    empty_text_7 = g_009f05b8;
                                                                                    text_6 = frame.out_2;
                                                                                    goto L1820_l;
                                                                                L1337_l:;
                                                                                    ;
                                                                                    empty_text_7 = g_009f05b0;
                                                                                    text_6 = frame.out_2;
                                                                                    goto L1820_l;
                                                                                }
                                                                                empty_text_7 = g_009f05ec;
                                                                                text_6 = frame.out_2;
                                                                                goto L1820_l;
                                                                            L1388_l:;
                                                                                ;
                                                                                empty_text_7 = g_009f15d8;
                                                                                text_6 = frame.out_2;
                                                                                goto L1820_l;
                                                                            }
                                                                        L1330_l:;
                                                                            ;
                                                                            empty_text_7 = g_009f05c4;
                                                                            text_6 = frame.out_2;
                                                                            goto L1820_l;
                                                                        }
                                                                    L1248_l:;
                                                                        ;
                                                                        empty_text_7 = g_009f06f8;
                                                                        text_6 = frame.out_2;
                                                                        goto L1820_l;
                                                                    L1249_l:;
                                                                        ;
                                                                        empty_text_7 = g_009f06f0;
                                                                        text_6 = frame.out_2;
                                                                        goto L1820_l;
                                                                    L1250_l:;
                                                                        ;
                                                                        empty_text_7 = g_009f06e8;
                                                                        text_6 = frame.out_2;
                                                                        goto L1820_l;
                                                                    L1251_l:;
                                                                        ;
                                                                        empty_text_7 = g_009f06e0;
                                                                        text_6 = frame.out_2;
                                                                        goto L1820_l;
                                                                    }
                                                                }
                                                                switch (gender) {
                                                                default:
                                                                    goto L1808_l;
                                                                case 0:
                                                                    text_4 = g_009f073c;
                                                                    text_5 = frame.out_2;
                                                                    goto L1823_l;
                                                                case 2:
                                                                    text_4 = g_009efe78;
                                                                    text_5 = frame.out_2;
                                                                    goto L1823_l;
                                                                case 1:
                                                                case 3:
                                                                    text_4 = g_009efe70;
                                                                    text_5 = frame.out_2;
                                                                    goto L1823_l;
                                                                case 4:
                                                                    text_4 = g_009f065c;
                                                                    text_5 = frame.out_2;
                                                                    goto L1823_l;
                                                                }
                                                            }
                                                        L1356_l:;
                                                            ;
                                                            empty_text_7 = g_009f0578;
                                                            text_6 = frame.out_2;
                                                            goto L1820_l;
                                                        }
                                                    L1206_l:;
                                                        ;
                                                        empty_text_7 = g_009f076c;
                                                        text_6 = frame.out_2;
                                                        goto L1820_l;
                                                    L1207_l:;
                                                        ;
                                                        empty_text_7 = g_009f0760;
                                                        text_6 = frame.out_2;
                                                        goto L1820_l;
                                                    L1208_l:;
                                                        ;
                                                        empty_text_7 = g_009f0754;
                                                        text_6 = frame.out_2;
                                                        goto L1820_l;
                                                    }
                                                L1199_l:;
                                                    ;
                                                    empty_text_7 = g_009f0784;
                                                    text_6 = frame.out_2;
                                                    goto L1820_l;
                                                L1200_l:;
                                                    ;
                                                    empty_text_7 = g_009f077c;
                                                    text_6 = frame.out_2;
                                                    goto L1820_l;
                                                L1227_l:;
                                                    ;
                                                    empty_text_7 = g_009f0734;
                                                    text_6 = frame.out_2;
                                                    goto L1820_l;
                                                L1302_l:;
                                                    ;
                                                    empty_text_7 = g_009f0e14;
                                                    text_6 = frame.out_2;
                                                    goto L1820_l;
                                                }
                                            L1193_l:;
                                                ;
                                                empty_text_7 = g_009f0794;
                                                text_6 = frame.out_2;
                                                goto L1820_l;
                                            }
                                        }
                                        switch (gender) {
                                        default:
                                            goto L1808_l;
                                        case 0:
                                            goto L1819_l;
                                        case 1:
                                            strcpy(frame.out_2, g_009f0578);
                                            goto L1348_l;
                                        case 2:
                                        case 4:
                                            text_4 = g_009f07a8;
                                            text_5 = frame.out_2;
                                            break;
                                        case 3:
                                            strcpy(frame.out_2, g_009f07b0);
                                            goto L1348_l;
                                        }
                                    L1823_l:;
                                        ;
                                        strcpy(text_5, text_4);
                                        goto L1348_l;
                                    }
                                L1179_l:;
                                    ;
                                    empty_text_7 = g_009f07b8;
                                    text_6 = frame.out_2;
                                    goto L1820_l;
                                L1181_l:;
                                    ;
                                    empty_text_7 = g_009f07a8;
                                    text_6 = frame.out_2;
                                    goto L1820_l;
                                }
                            L1171_l:;
                                ;
                                empty_text_7 = g_009f07d4;
                                text_6 = frame.out_2;
                                goto L1820_l;
                            L1172_l:;
                                ;
                                empty_text_7 = g_009f07cc;
                                text_6 = frame.out_2;
                                goto L1820_l;
                            L1173_l:;
                                ;
                                empty_text_7 = g_009f07c4;
                                text_6 = frame.out_2;
                                goto L1820_l;
                            L1808_l:;
                                ;
                                empty_text_7 = g_009f1308;
                                text_6 = frame.out_2;
                                goto L1820_l;
                            L1819_l:;
                                ;
                                empty_text_7 = empty_text;
                                text_6 = frame.out_2;
                            L1820_l:;
                                ;
                                strcpy(text_6, empty_text_7);
                            }
                            goto L1348_l;
                        }
                        goto L1347_l;
                    }
                }
            L1346_l:;
                ;
                value_25 = fn_009471cd(frame.word_2[0]);
            L1347_l:;
                ;
                frame.word_2[0] = value_25;
            L1348_l:;
                ;
                if (strcmp((char *)(s8 *)suffix_form, g_009f058c) == 0) {
                    value_18 = 1;
                    switch (value) {
                    case 0:
                        value_19 = strlen(g_009efe64) + 1;
                        text_3 = g_009efe64;
                        grammar_text_2 = grammar_text;
                        break;
                    case 1:
                        value_19 = strlen(g_009efe54) + 1;
                        memcpy((s32 *)grammar_text, (s32 *)g_009efe54, (value_19 >> 2) * 4);
                        value_20 = (u32)g_009efe54 + (value_19 >> 2) * 4;
                        value_21 = (u32)grammar_text + (value_19 >> 2) * 4;
                        goto L2659_l;
                    case 2:
                        value_19 = strlen(g_009efe48) + 1;
                        text_3 = g_009efe48;
                        grammar_text_2 = grammar_text;
                        break;
                    case 3:
                        value_19 = strlen(g_009efe3c) + 1;
                        memcpy((s32 *)grammar_text, (s32 *)g_009efe3c, (value_19 >> 2) * 4);
                        value_20 = (u32)g_009efe3c + (value_19 >> 2) * 4;
                        value_21 = (u32)grammar_text + (value_19 >> 2) * 4;
                        goto L2659_l;
                    case 4:
                        value_19 = strlen(g_009efe2c) + 1;
                        text_3 = g_009efe2c;
                        grammar_text_2 = grammar_text;
                        break;
                    case 5:
                        value_19 = strlen(g_009efe18) + 1;
                        memcpy((s32 *)grammar_text, (s32 *)g_009efe18, (value_19 >> 2) * 4);
                        value_20 = (u32)g_009efe18 + (value_19 >> 2) * 4;
                        value_21 = (u32)grammar_text + (value_19 >> 2) * 4;
                        goto L2659_l;
                    case 6:
                        value_19 = strlen(g_009efe04) + 1;
                        text_3 = g_009efe04;
                        grammar_text_2 = grammar_text;
                        break;
                    case 7:
                        value_19 = strlen(g_009efdf8) + 1;
                        memcpy((s32 *)grammar_text, (s32 *)g_009efdf8, (value_19 >> 2) * 4);
                        value_20 = (u32)g_009efdf8 + (value_19 >> 2) * 4;
                        value_21 = (u32)grammar_text + (value_19 >> 2) * 4;
                        goto L2659_l;
                    case 8:
                        value_19 = strlen(g_009efdf0) + 1;
                        text_3 = g_009efdf0;
                        grammar_text_2 = grammar_text;
                        break;
                    case 9:
                        value_19 = strlen(g_009efde8) + 1;
                        memcpy((s32 *)grammar_text, (s32 *)g_009efde8, (value_19 >> 2) * 4);
                        value_20 = (u32)g_009efde8 + (value_19 >> 2) * 4;
                        value_21 = (u32)grammar_text + (value_19 >> 2) * 4;
                        goto L2659_l;
                    default:
                        goto L2660_l;
                    }
                } else if (strcmp((char *)(s8 *)suffix_form, g_0099c360) == 0) {
                    value_18 = 1;
                    switch (value) {
                    case 0:
                        value_19 = strlen(g_009efdd4) + 1;
                        text_3 = g_009efdd4;
                        grammar_text_2 = grammar_text;
                        break;
                    case 1:
                        value_19 = strlen(g_009efdbc) + 1;
                        memcpy((s32 *)grammar_text, (s32 *)g_009efdbc, (value_19 >> 2) * 4);
                        value_20 = (u32)g_009efdbc + (value_19 >> 2) * 4;
                        value_21 = (u32)grammar_text + (value_19 >> 2) * 4;
                        goto L2659_l;
                    case 2:
                        value_19 = strlen(g_009efda8) + 1;
                        text_3 = g_009efda8;
                        grammar_text_2 = grammar_text;
                        break;
                    case 3:
                        value_19 = strlen(g_009efd94) + 1;
                        memcpy((s32 *)grammar_text, (s32 *)g_009efd94, (value_19 >> 2) * 4);
                        value_20 = (u32)g_009efd94 + (value_19 >> 2) * 4;
                        value_21 = (u32)grammar_text + (value_19 >> 2) * 4;
                        goto L2659_l;
                    case 4:
                        value_19 = strlen(g_009efd80) + 1;
                        text_3 = g_009efd80;
                        grammar_text_2 = grammar_text;
                        break;
                    case 5:
                        value_19 = strlen(g_009efd64) + 1;
                        memcpy((s32 *)grammar_text, (s32 *)g_009efd64, (value_19 >> 2) * 4);
                        value_20 = (u32)g_009efd64 + (value_19 >> 2) * 4;
                        value_21 = (u32)grammar_text + (value_19 >> 2) * 4;
                        goto L2659_l;
                    case 6:
                        value_19 = strlen(g_009efd4c) + 1;
                        text_3 = g_009efd4c;
                        grammar_text_2 = grammar_text;
                        break;
                    case 7:
                        value_19 = strlen(g_009efd38) + 1;
                        memcpy((s32 *)grammar_text, (s32 *)g_009efd38, (value_19 >> 2) * 4);
                        value_20 = (u32)g_009efd38 + (value_19 >> 2) * 4;
                        value_21 = (u32)grammar_text + (value_19 >> 2) * 4;
                        goto L2659_l;
                    case 8:
                        value_19 = strlen(g_009efd2c) + 1;
                        text_3 = g_009efd2c;
                        grammar_text_2 = grammar_text;
                        break;
                    case 9:
                        value_19 = strlen(g_009efd20) + 1;
                        memcpy((s32 *)grammar_text, (s32 *)g_009efd20, (value_19 >> 2) * 4);
                        value_20 = (u32)g_009efd20 + (value_19 >> 2) * 4;
                        value_21 = (u32)grammar_text + (value_19 >> 2) * 4;
                        goto L2659_l;
                    default:
                        goto L2660_l;
                    }
                } else if (strcmp((char *)(s8 *)suffix_form, g_009efd1c) == 0) {
                    value_18 = 1;
                    switch (value) {
                    case 0:
                        value_19 = strlen(g_009efd08) + 1;
                        text_3 = g_009efd08;
                        grammar_text_2 = grammar_text;
                        break;
                    case 1:
                        value_19 = strlen(g_009efcf0) + 1;
                        memcpy((s32 *)grammar_text, (s32 *)g_009efcf0, (value_19 >> 2) * 4);
                        value_20 = (u32)g_009efcf0 + (value_19 >> 2) * 4;
                        value_21 = (u32)grammar_text + (value_19 >> 2) * 4;
                        goto L2659_l;
                    case 2:
                        value_19 = strlen(g_009efcdc) + 1;
                        text_3 = g_009efcdc;
                        grammar_text_2 = grammar_text;
                        break;
                    case 3:
                        value_19 = strlen(g_009efcc8) + 1;
                        memcpy((s32 *)grammar_text, (s32 *)g_009efcc8, (value_19 >> 2) * 4);
                        value_20 = (u32)g_009efcc8 + (value_19 >> 2) * 4;
                        value_21 = (u32)grammar_text + (value_19 >> 2) * 4;
                        goto L2659_l;
                    case 4:
                        value_19 = strlen(g_009efcb4) + 1;
                        text_3 = g_009efcb4;
                        grammar_text_2 = grammar_text;
                        break;
                    case 5:
                        value_19 = strlen(g_009efc98) + 1;
                        memcpy((s32 *)grammar_text, (s32 *)g_009efc98, (value_19 >> 2) * 4);
                        value_20 = (u32)g_009efc98 + (value_19 >> 2) * 4;
                        value_21 = (u32)grammar_text + (value_19 >> 2) * 4;
                        goto L2659_l;
                    case 6:
                        value_19 = strlen(g_009efc80) + 1;
                        text_3 = g_009efc80;
                        grammar_text_2 = grammar_text;
                        break;
                    case 7:
                        value_19 = strlen(g_009efc6c) + 1;
                        memcpy((s32 *)grammar_text, (s32 *)g_009efc6c, (value_19 >> 2) * 4);
                        value_20 = (u32)g_009efc6c + (value_19 >> 2) * 4;
                        value_21 = (u32)grammar_text + (value_19 >> 2) * 4;
                        goto L2659_l;
                    case 8:
                        value_19 = strlen(g_009efc60) + 1;
                        text_3 = g_009efc60;
                        grammar_text_2 = grammar_text;
                        break;
                    case 9:
                        value_19 = strlen(g_009efc54) + 1;
                        memcpy((s32 *)grammar_text, (s32 *)g_009efc54, (value_19 >> 2) * 4);
                        value_20 = (u32)g_009efc54 + (value_19 >> 2) * 4;
                        value_21 = (u32)grammar_text + (value_19 >> 2) * 4;
                        goto L2659_l;
                    default:
                        goto L2660_l;
                    }
                } else if (strcmp((char *)(s8 *)suffix_form, g_009f1558) == 0) {
                    value_18 = 1;
                    switch (value) {
                    case 0:
                        value_19 = strlen(g_009efc3c) + 1;
                        text_3 = g_009efc3c;
                        grammar_text_2 = grammar_text;
                        break;
                    case 1:
                        value_19 = strlen(g_009efc20) + 1;
                        memcpy((s32 *)grammar_text, (s32 *)g_009efc20, (value_19 >> 2) * 4);
                        value_20 = (u32)g_009efc20 + (value_19 >> 2) * 4;
                        value_21 = (u32)grammar_text + (value_19 >> 2) * 4;
                        goto L2659_l;
                    case 2:
                        value_19 = strlen(g_009efc08) + 1;
                        text_3 = g_009efc08;
                        grammar_text_2 = grammar_text;
                        break;
                    case 3:
                        value_19 = strlen(g_009efbf0) + 1;
                        memcpy((s32 *)grammar_text, (s32 *)g_009efbf0, (value_19 >> 2) * 4);
                        value_20 = (u32)g_009efbf0 + (value_19 >> 2) * 4;
                        value_21 = (u32)grammar_text + (value_19 >> 2) * 4;
                        goto L2659_l;
                    case 4:
                        value_19 = strlen(g_009efbd4) + 1;
                        text_3 = g_009efbd4;
                        grammar_text_2 = grammar_text;
                        break;
                    case 5:
                        value_19 = strlen(g_009efbb4) + 1;
                        memcpy((s32 *)grammar_text, (s32 *)g_009efbb4, (value_19 >> 2) * 4);
                        value_20 = (u32)g_009efbb4 + (value_19 >> 2) * 4;
                        value_21 = (u32)grammar_text + (value_19 >> 2) * 4;
                        goto L2659_l;
                    case 6:
                        value_19 = strlen(g_009efb94) + 1;
                        text_3 = g_009efb94;
                        grammar_text_2 = grammar_text;
                        break;
                    case 7:
                        value_19 = strlen(g_009efb7c) + 1;
                        memcpy((s32 *)grammar_text, (s32 *)g_009efb7c, (value_19 >> 2) * 4);
                        value_20 = (u32)g_009efb7c + (value_19 >> 2) * 4;
                        value_21 = (u32)grammar_text + (value_19 >> 2) * 4;
                        goto L2659_l;
                    case 8:
                        value_19 = strlen(g_009efb6c) + 1;
                        text_3 = g_009efb6c;
                        grammar_text_2 = grammar_text;
                        break;
                    case 9:
                        value_19 = strlen(g_009efb5c) + 1;
                        memcpy((s32 *)grammar_text, (s32 *)g_009efb5c, (value_19 >> 2) * 4);
                        value_20 = (u32)g_009efb5c + (value_19 >> 2) * 4;
                        value_21 = (u32)grammar_text + (value_19 >> 2) * 4;
                        goto L2659_l;
                    default:
                        goto L2660_l;
                    }
                } else if (strcmp((char *)(s8 *)suffix_form, g_009efb58) == 0) {
                    value_18 = 1;
                    switch (value) {
                    case 0:
                        value_19 = strlen(g_009efb44) + 1;
                        text_3 = g_009efb44;
                        grammar_text_2 = grammar_text;
                        break;
                    case 1:
                        value_19 = strlen(g_009efb2c) + 1;
                        memcpy((s32 *)grammar_text, (s32 *)g_009efb2c, (value_19 >> 2) * 4);
                        value_20 = (u32)g_009efb2c + (value_19 >> 2) * 4;
                        value_21 = (u32)grammar_text + (value_19 >> 2) * 4;
                        goto L2659_l;
                    case 2:
                        value_19 = strlen(g_009efb14) + 1;
                        text_3 = g_009efb14;
                        grammar_text_2 = grammar_text;
                        break;
                    case 3:
                        value_19 = strlen(g_009efb00) + 1;
                        memcpy((s32 *)grammar_text, (s32 *)g_009efb00, (value_19 >> 2) * 4);
                        value_20 = (u32)g_009efb00 + (value_19 >> 2) * 4;
                        value_21 = (u32)grammar_text + (value_19 >> 2) * 4;
                        goto L2659_l;
                    case 4:
                        value_19 = strlen(g_009efae8) + 1;
                        text_3 = g_009efae8;
                        grammar_text_2 = grammar_text;
                        break;
                    case 5:
                        value_19 = strlen(g_009efacc) + 1;
                        memcpy((s32 *)grammar_text, (s32 *)g_009efacc, (value_19 >> 2) * 4);
                        value_20 = (u32)g_009efacc + (value_19 >> 2) * 4;
                        value_21 = (u32)grammar_text + (value_19 >> 2) * 4;
                        goto L2659_l;
                    case 6:
                        value_19 = strlen(g_009efab0) + 1;
                        text_3 = g_009efab0;
                        grammar_text_2 = grammar_text;
                        break;
                    case 7:
                        value_19 = strlen(g_009efa9c) + 1;
                        memcpy((s32 *)grammar_text, (s32 *)g_009efa9c, (value_19 >> 2) * 4);
                        value_20 = (u32)g_009efa9c + (value_19 >> 2) * 4;
                        value_21 = (u32)grammar_text + (value_19 >> 2) * 4;
                        goto L2659_l;
                    case 8:
                        value_19 = strlen(g_009efa90) + 1;
                        text_3 = g_009efa90;
                        grammar_text_2 = grammar_text;
                        break;
                    case 9:
                        value_19 = strlen(g_009efa80) + 1;
                        memcpy((s32 *)grammar_text, (s32 *)g_009efa80, (value_19 >> 2) * 4);
                        value_20 = (u32)g_009efa80 + (value_19 >> 2) * 4;
                        value_21 = (u32)grammar_text + (value_19 >> 2) * 4;
                        goto L2659_l;
                    default:
                        goto L2660_l;
                    }
                } else {
                    if (strcmp((char *)(s8 *)suffix_form, g_009f03f4) == 0) {
                        if (value >= 0) {
                            if (value > 3) {
                                if (value == 4) {
                                    empty_text_6 = g_009efa74;
                                    grammar_text_2 = frame.out;
                                    goto L2657_l;
                                }
                            } else {
                                empty_text_6 = g_009efa68;
                                grammar_text_2 = frame.out;
                                goto L2657_l;
                            }
                        }
                    } else if (strcmp((char *)(s8 *)suffix_form, g_009efa60) == 0) {
                        if (value >= 0) {
                            if (value > 3) {
                                if (value == 4) {
                                    empty_text_6 = g_009efa58;
                                    grammar_text_2 = frame.out;
                                    goto L2657_l;
                                }
                            } else {
                                empty_text_6 = g_009efa50;
                                grammar_text_2 = frame.out;
                                goto L2657_l;
                            }
                        }
                    } else if (strcmp((char *)(s8 *)suffix_form, g_009efa4c) == 0) {
                        if (value >= 0) {
                            if (value > 3) {
                                if (value == 4) {
                                    empty_text_6 = g_009efa44;
                                    grammar_text_2 = frame.out;
                                    goto L2657_l;
                                }
                            } else {
                                empty_text_6 = g_009efa3c;
                                grammar_text_2 = frame.out;
                                goto L2657_l;
                            }
                        }
                    } else if (strcmp((char *)(s8 *)suffix_form, g_009efa38) == 0) {
                        if (value >= 0) {
                            if (value > 3) {
                                if (value == 4) {
                                    empty_text_6 = g_009efa30;
                                    grammar_text_2 = frame.out;
                                    goto L2657_l;
                                }
                            } else {
                                empty_text_6 = g_009efa28;
                                grammar_text_2 = frame.out;
                                goto L2657_l;
                            }
                        }
                    } else {
                        if (strcmp((char *)(s8 *)suffix_form, g_009efa20) == 0) {
                            if (value >= 0) {
                                if (value > 3) {
                                    if (value == 4) {
                                        empty_text_6 = g_009efa18;
                                        grammar_text_2 = frame.out;
                                        goto L2657_l;
                                    }
                                    goto L2656_l;
                                }
                            } else {
                                goto L2656_l;
                            }
                        } else {
                            if (strcmp((char *)(s8 *)suffix_form, g_009efa10) == 0) {
                                if (value >= 0) {
                                    if (value > 3) {
                                        if (value == 4) {
                                            empty_text_6 = g_009efa08;
                                            grammar_text_2 = frame.out;
                                            goto L2657_l;
                                        }
                                    } else {
                                        empty_text_6 = g_009efa00;
                                        grammar_text_2 = frame.out;
                                        goto L2657_l;
                                    }
                                }
                                goto L2656_l;
                            }
                            if (strcmp((char *)(s8 *)suffix_form, g_009ef9f8) == 0) {
                                if (value >= 0) {
                                    if (value > 3) {
                                        if (value == 4) {
                                            empty_text_6 = g_009ef9ec;
                                            grammar_text_2 = frame.out;
                                            goto L2657_l;
                                        }
                                    } else {
                                        empty_text_6 = g_009ef9e0;
                                        grammar_text_2 = frame.out;
                                        goto L2657_l;
                                    }
                                }
                                goto L2656_l;
                            }
                            if (strcmp((char *)(s8 *)suffix_form, g_009ef9d8) == 0) {
                                if (value >= 0) {
                                    if (value > 3) {
                                        if (value == 4) {
                                            empty_text_6 = g_009ef9cc;
                                            grammar_text_2 = frame.out;
                                            goto L2657_l;
                                        }
                                    } else {
                                        empty_text_6 = g_009ef9c4;
                                        grammar_text_2 = frame.out;
                                        goto L2657_l;
                                    }
                                }
                                goto L2656_l;
                            }
                            if (strcmp((char *)(s8 *)suffix_form, g_009ef9b8) != 0) {
                                if (strcmp((char *)(s8 *)suffix_form, g_009ef9ac) != 0) {
                                    if (strcmp((char *)(s8 *)suffix_form, g_009ef9a0) == 0) {
                                        if (value >= 0) {
                                            if (value > 3) {
                                                if (value == 4) {
                                                    empty_text_6 = g_009ef994;
                                                    grammar_text_2 = frame.out;
                                                    goto L2657_l;
                                                }
                                            } else {
                                                empty_text_6 = g_009ef988;
                                                grammar_text_2 = frame.out;
                                                goto L2657_l;
                                            }
                                        }
                                        goto L2656_l;
                                    }
                                    if (strcmp((char *)(s8 *)suffix_form, g_009ef980) == 0) {
                                        if (value >= 0) {
                                            if (value > 3) {
                                                if (value == 4) {
                                                    empty_text_6 = g_009ef974;
                                                    grammar_text_2 = frame.out;
                                                    goto L2657_l;
                                                }
                                            } else {
                                                empty_text_6 = g_009ef96c;
                                                grammar_text_2 = frame.out;
                                                goto L2657_l;
                                            }
                                        }
                                        goto L2656_l;
                                    }
                                    if (strcmp((char *)(s8 *)suffix_form, g_009ef964) == 0) {
                                        if (value >= 0) {
                                            if (value > 3) {
                                                if (value == 4) {
                                                    empty_text_6 = g_009ef95c;
                                                    grammar_text_2 = frame.out;
                                                    goto L2657_l;
                                                }
                                            } else {
                                                empty_text_6 = g_009ef954;
                                                grammar_text_2 = frame.out;
                                                goto L2657_l;
                                            }
                                        }
                                        goto L2656_l;
                                    }
                                    if (strcmp((char *)(s8 *)suffix_form, g_009ef948) == 0) {
                                        if (value >= 0) {
                                            if (value > 3) {
                                                if (value == 4) {
                                                    empty_text_6 = g_009ef93c;
                                                    grammar_text_2 = frame.out;
                                                    goto L2657_l;
                                                }
                                            } else {
                                                empty_text_6 = g_009ef930;
                                                grammar_text_2 = frame.out;
                                                goto L2657_l;
                                            }
                                        }
                                        goto L2656_l;
                                    }
                                    if (strcmp((char *)(s8 *)suffix_form, g_0099c368) == 0) {
                                        switch (value) {
                                        case 0:
                                        case 1:
                                        case 3:
                                            empty_text_6 = g_0099c368;
                                            grammar_text_2 = frame.out;
                                            goto L2657_l;
                                        case 2:
                                        case 4:
                                            empty_text_6 = empty_text;
                                            grammar_text_2 = frame.out;
                                            goto L2657_l;
                                        case 100:
                                            value_24 = 0;
                                            if (frame.word_2[0] != 0) {
                                                while (1) {
                                                    value_23 = value_24 + 1;
                                                    if (*(s8 *)((u32)&frame.word_2[1] + value_24) == 0) {
                                                        break;
                                                    }
                                                    value_24 = value_23;
                                                }
                                                if (value_23 != 0) {
                                                    value_22 = *(s8 *)((u32)&frame.part_fff + value_23);
                                                    if (value_22 != 83 && value_22 != 115) {
                                                        print_to_text(frame.out, g_0099c368);
                                                        value_18 = 1;
                                                        goto L2660_l;
                                                    }
                                                    print_to_text(frame.out, empty_text);
                                                    value_18 = 1;
                                                    goto L2660_l;
                                                }
                                            }
                                            return 0;
                                        default:
                                            goto L2656_l;
                                        }
                                    }
                                    if (strcmp((char *)(s8 *)suffix_form, g_009ef920) == 0) {
                                        switch (value) {
                                        case 0:
                                        case 1:
                                        case 3:
                                            empty_text_6 = g_009ef910;
                                            grammar_text_2 = frame.out;
                                            goto L2657_l;
                                        case 2:
                                        case 4:
                                            empty_text_6 = g_009ef900;
                                            grammar_text_2 = frame.out;
                                            goto L2657_l;
                                        default:
                                            goto L2656_l;
                                        }
                                    }
                                    if (strcmp((char *)(s8 *)suffix_form, g_009ef8f8) == 0) {
                                        switch (value) {
                                        case 0:
                                        case 1:
                                        case 3:
                                            break;
                                        case 2:
                                        case 4:
                                            goto L2578_l;
                                        default:
                                            goto L2656_l;
                                        }
                                    } else {
                                        if (strcmp((char *)(s8 *)suffix_form, g_009ef8e4) == 0) {
                                            switch (value) {
                                            case 0:
                                            case 1:
                                            case 3:
                                                empty_text_6 = g_009ef8d8;
                                                grammar_text_2 = frame.out;
                                                goto L2657_l;
                                            case 2:
                                            case 4:
                                                empty_text_6 = g_009ef8cc;
                                                grammar_text_2 = frame.out;
                                                goto L2657_l;
                                            default:
                                                goto L2656_l;
                                            }
                                        }
                                        if (strcmp((char *)(s8 *)suffix_form, g_009ef8c4) == 0) {
                                            switch (value) {
                                            case 0:
                                            case 1:
                                            case 3:
                                                empty_text_6 = g_009ef8bc;
                                                grammar_text_2 = frame.out;
                                                goto L2657_l;
                                            case 2:
                                            case 4:
                                                empty_text_6 = g_009ef8b0;
                                                grammar_text_2 = frame.out;
                                                goto L2657_l;
                                            default:
                                                goto L2656_l;
                                            }
                                        }
                                        if (strcmp((char *)(s8 *)suffix_form, g_009ef8a4) == 0) {
                                            switch (value) {
                                            case 0:
                                            case 1:
                                            case 3:
                                                empty_text_6 = g_009ef898;
                                                grammar_text_2 = frame.out;
                                                goto L2657_l;
                                            case 2:
                                            case 4:
                                                empty_text_6 = g_009ef888;
                                                grammar_text_2 = frame.out;
                                                goto L2657_l;
                                            default:
                                                goto L2656_l;
                                            }
                                        }
                                        if (strcmp((char *)(s8 *)suffix_form, g_009ef878) == 0) {
                                            switch (value) {
                                            case 0:
                                            case 1:
                                            case 3:
                                                empty_text_6 = g_009ef868;
                                                grammar_text_2 = frame.out;
                                                goto L2657_l;
                                            case 2:
                                            case 4:
                                                empty_text_6 = g_009ef858;
                                                grammar_text_2 = frame.out;
                                                goto L2657_l;
                                            default:
                                                goto L2656_l;
                                            }
                                        }
                                        if (strcmp((char *)(s8 *)suffix_form, g_009ef84c) == 0) {
                                            switch (value) {
                                            case 0:
                                            case 1:
                                            case 3:
                                                empty_text_6 = g_009ef840;
                                                grammar_text_2 = frame.out;
                                                goto L2657_l;
                                            case 2:
                                            case 4:
                                                empty_text_6 = g_009ef834;
                                                grammar_text_2 = frame.out;
                                                goto L2657_l;
                                            default:
                                                goto L2656_l;
                                            }
                                        }
                                        if (strcmp((char *)(s8 *)suffix_form, g_009ef828) == 0) {
                                            switch (value) {
                                            case 0:
                                            case 1:
                                            case 3:
                                                empty_text_6 = g_009ef81c;
                                                grammar_text_2 = frame.out;
                                                goto L2657_l;
                                            case 2:
                                            case 4:
                                                empty_text_6 = g_009ef80c;
                                                grammar_text_2 = frame.out;
                                                goto L2657_l;
                                            default:
                                                goto L2656_l;
                                            }
                                        }
                                        if (strcmp((char *)(s8 *)suffix_form, g_009ef804) == 0) {
                                            switch (value) {
                                            case 0:
                                            case 1:
                                            case 3:
                                                empty_text_6 = g_009ef7fc;
                                                grammar_text_2 = frame.out;
                                                goto L2657_l;
                                            case 2:
                                            case 4:
                                                empty_text_6 = g_009ef7f4;
                                                grammar_text_2 = frame.out;
                                                goto L2657_l;
                                            default:
                                                goto L2656_l;
                                            }
                                        }
                                        if (strcmp((char *)(s8 *)suffix_form, g_009ef7ec) == 0) {
                                            switch (value) {
                                            case 0:
                                            case 1:
                                            case 3:
                                                empty_text_6 = g_009ef7e4;
                                                grammar_text_2 = frame.out;
                                                goto L2657_l;
                                            case 2:
                                            case 4:
                                                empty_text_6 = g_009ef7dc;
                                                grammar_text_2 = frame.out;
                                                goto L2657_l;
                                            default:
                                                goto L2656_l;
                                            }
                                        }
                                        if (strcmp((char *)(s8 *)suffix_form, g_009ef7d8) == 0) {
                                            switch (value) {
                                            case 0:
                                            case 1:
                                            case 3:
                                                empty_text_6 = g_009ef7d0;
                                                grammar_text_2 = frame.out;
                                                goto L2657_l;
                                            case 2:
                                            case 4:
                                                empty_text_6 = g_009ef7c8;
                                                grammar_text_2 = frame.out;
                                                goto L2657_l;
                                            default:
                                                goto L2656_l;
                                            }
                                        }
                                        if (strcmp((char *)(s8 *)suffix_form, g_009ef7c0) == 0) {
                                            switch (value) {
                                            case 0:
                                            case 1:
                                            case 3:
                                                empty_text_6 = g_009ef7b8;
                                                grammar_text_2 = frame.out;
                                                goto L2657_l;
                                            case 2:
                                            case 4:
                                                empty_text_6 = g_009ef7b0;
                                                grammar_text_2 = frame.out;
                                                goto L2657_l;
                                            default:
                                                goto L2656_l;
                                            }
                                        }
                                        if (strcmp((char *)(s8 *)suffix_form, g_009ef7a8) == 0) {
                                            switch (value) {
                                            case 0:
                                            case 1:
                                            case 3:
                                                empty_text_6 = g_009ef7a0;
                                                grammar_text_2 = frame.out;
                                                goto L2657_l;
                                            case 2:
                                            case 4:
                                                empty_text_6 = g_009ef798;
                                                grammar_text_2 = frame.out;
                                                goto L2657_l;
                                            default:
                                                goto L2656_l;
                                            }
                                        }
                                        if (strcmp((char *)(s8 *)suffix_form, g_009ef790) == 0) {
                                            switch (value) {
                                            case 0:
                                            case 1:
                                            case 3:
                                                break;
                                            case 2:
                                            case 4:
                                                goto L2555_l;
                                            default:
                                                goto L2656_l;
                                            }
                                        } else {
                                            if (strcmp((char *)(s8 *)suffix_form, g_009ef77c) == 0) {
                                                switch (value) {
                                                case 0:
                                                case 1:
                                                case 3:
                                                    empty_text_6 = g_009ef774;
                                                    grammar_text_2 = frame.out;
                                                    goto L2657_l;
                                                case 2:
                                                case 4:
                                                    empty_text_6 = g_009ef76c;
                                                    grammar_text_2 = frame.out;
                                                    goto L2657_l;
                                                default:
                                                    goto L2656_l;
                                                }
                                            }
                                            if (strcmp((char *)(s8 *)suffix_form, g_009ef768) == 0) {
                                                switch (value) {
                                                case 0:
                                                case 1:
                                                case 2:
                                                case 3:
                                                case 4:
                                                    empty_text_6 = g_009ef768;
                                                    grammar_text_2 = frame.out;
                                                    goto L2657_l;
                                                default:
                                                    goto L2656_l;
                                                }
                                            }
                                            if (strcmp((char *)(s8 *)suffix_form, g_009ef760) == 0) {
                                                switch (value) {
                                                case 0:
                                                case 1:
                                                case 2:
                                                case 3:
                                                    empty_text_6 = g_009ef758;
                                                    grammar_text_2 = frame.out;
                                                    goto L2657_l;
                                                case 4:
                                                    empty_text_6 = g_009ef74c;
                                                    grammar_text_2 = frame.out;
                                                    goto L2657_l;
                                                default:
                                                    goto L2656_l;
                                                }
                                            }
                                            if (strcmp((char *)(s8 *)suffix_form, g_009ef740) == 0) {
                                                switch (value) {
                                                case 0:
                                                case 1:
                                                case 2:
                                                case 3:
                                                    empty_text_6 = g_009ef734;
                                                    grammar_text_2 = frame.out;
                                                    goto L2657_l;
                                                case 4:
                                                    empty_text_6 = g_009ef728;
                                                    grammar_text_2 = frame.out;
                                                    goto L2657_l;
                                                default:
                                                    goto L2656_l;
                                                }
                                            }
                                            if (strcmp((char *)(s8 *)suffix_form, g_009ef720) == 0) {
                                                switch (value) {
                                                case 0:
                                                case 1:
                                                case 2:
                                                case 3:
                                                    empty_text_6 = g_009ef718;
                                                    grammar_text_2 = frame.out;
                                                    goto L2657_l;
                                                case 4:
                                                    empty_text_6 = g_009ef710;
                                                    grammar_text_2 = frame.out;
                                                    goto L2657_l;
                                                default:
                                                    goto L2656_l;
                                                }
                                            }
                                            if (strcmp((char *)(s8 *)suffix_form, g_009ef704) == 0) {
                                                switch (value) {
                                                case 0:
                                                    goto L2149_l;
                                                case 1:
                                                    empty_text_6 = g_009ef6f0;
                                                    grammar_text_2 = frame.out;
                                                    goto L2657_l;
                                                case 3:
                                                    empty_text_6 = g_009ef6e4;
                                                    grammar_text_2 = frame.out;
                                                    goto L2657_l;
                                                case 2:
                                                    empty_text_6 = g_009ef6d8;
                                                    grammar_text_2 = frame.out;
                                                    goto L2657_l;
                                                case 4:
                                                    empty_text_6 = g_009ef6cc;
                                                    grammar_text_2 = frame.out;
                                                    goto L2657_l;
                                                default:
                                                    goto L2656_l;
                                                }
                                            }
                                            if (strcmp((char *)(s8 *)suffix_form, g_009ef6c4) == 0) {
                                                switch (value) {
                                                case 0:
                                                case 1:
                                                case 2:
                                                case 3:
                                                    empty_text_6 = g_009ef6bc;
                                                    grammar_text_2 = frame.out;
                                                    goto L2657_l;
                                                case 4:
                                                    empty_text_6 = g_009ef6b0;
                                                    grammar_text_2 = frame.out;
                                                    goto L2657_l;
                                                default:
                                                    goto L2656_l;
                                                }
                                            }
                                            if (strcmp((char *)(s8 *)suffix_form, g_009ef6a8) == 0) {
                                                switch (value) {
                                                case 0:
                                                case 1:
                                                case 2:
                                                case 3:
                                                    empty_text_6 = g_009ef6a0;
                                                    grammar_text_2 = frame.out;
                                                    goto L2657_l;
                                                case 4:
                                                    empty_text_6 = g_009ef694;
                                                    grammar_text_2 = frame.out;
                                                    goto L2657_l;
                                                default:
                                                    goto L2656_l;
                                                }
                                            }
                                            if (strcmp((char *)(s8 *)suffix_form, g_009ef68c) == 0) {
                                                switch (value) {
                                                case 0:
                                                case 1:
                                                case 2:
                                                case 3:
                                                    break;
                                                case 4:
                                                    goto L2375_l;
                                                default:
                                                    goto L2656_l;
                                                }
                                            } else {
                                                if (strcmp((char *)(s8 *)suffix_form, g_009ef67c) == 0) {
                                                    switch (value) {
                                                    case 0:
                                                    case 1:
                                                    case 2:
                                                    case 3:
                                                        empty_text_6 = g_009ef674;
                                                        grammar_text_2 = frame.out;
                                                        goto L2657_l;
                                                    case 4:
                                                        empty_text_6 = g_009ef66c;
                                                        grammar_text_2 = frame.out;
                                                        goto L2657_l;
                                                    default:
                                                        goto L2656_l;
                                                    }
                                                }
                                                if (strcmp((char *)(s8 *)suffix_form, g_009ef664) == 0) {
                                                    switch (value) {
                                                    case 0:
                                                    case 1:
                                                    case 2:
                                                    case 3:
                                                        empty_text_6 = g_009ef65c;
                                                        grammar_text_2 = frame.out;
                                                        goto L2657_l;
                                                    case 4:
                                                        empty_text_6 = g_009ef654;
                                                        grammar_text_2 = frame.out;
                                                        goto L2657_l;
                                                    default:
                                                        goto L2656_l;
                                                    }
                                                }
                                                if (strcmp((char *)(s8 *)suffix_form, g_009ef648) == 0) {
                                                    switch (value) {
                                                    case 0:
                                                    case 1:
                                                    case 2:
                                                    case 3:
                                                        empty_text_6 = g_009ef63c;
                                                        grammar_text_2 = frame.out;
                                                        goto L2657_l;
                                                    case 4:
                                                        empty_text_6 = g_009ef62c;
                                                        grammar_text_2 = frame.out;
                                                        goto L2657_l;
                                                    default:
                                                        goto L2656_l;
                                                    }
                                                }
                                                if (strcmp((char *)(s8 *)suffix_form, g_009ef624) == 0) {
                                                    switch (value) {
                                                    case 0:
                                                    case 1:
                                                    case 2:
                                                    case 3:
                                                        break;
                                                    case 4:
                                                        goto L2501_l;
                                                    default:
                                                        goto L2656_l;
                                                    }
                                                } else {
                                                    if (strcmp((char *)(s8 *)suffix_form, g_009ef614) == 0) {
                                                        switch (value) {
                                                        case 0:
                                                        case 1:
                                                        case 2:
                                                        case 3:
                                                            empty_text_6 = g_009ef60c;
                                                            grammar_text_2 = frame.out;
                                                            goto L2657_l;
                                                        case 4:
                                                            empty_text_6 = g_009ef604;
                                                            grammar_text_2 = frame.out;
                                                            goto L2657_l;
                                                        default:
                                                            goto L2656_l;
                                                        }
                                                    }
                                                    if (strcmp((char *)(s8 *)suffix_form, g_009ef5f8) == 0) {
                                                        switch (value) {
                                                        case 0:
                                                        case 1:
                                                        case 2:
                                                        case 3:
                                                            empty_text_6 = g_009ef5e8;
                                                            grammar_text_2 = frame.out;
                                                            goto L2657_l;
                                                        case 4:
                                                            empty_text_6 = g_009ef5d8;
                                                            grammar_text_2 = frame.out;
                                                            goto L2657_l;
                                                        default:
                                                            goto L2656_l;
                                                        }
                                                    }
                                                    if (strcmp((char *)(s8 *)suffix_form, g_009ef5d0) == 0) {
                                                        switch (value) {
                                                        case 0:
                                                        case 1:
                                                        case 2:
                                                        case 3:
                                                            empty_text_6 = g_009ef5c8;
                                                            grammar_text_2 = frame.out;
                                                            goto L2657_l;
                                                        case 4:
                                                            empty_text_6 = g_009ef5c0;
                                                            grammar_text_2 = frame.out;
                                                            goto L2657_l;
                                                        default:
                                                            goto L2656_l;
                                                        }
                                                    }
                                                    if (strcmp((char *)(s8 *)suffix_form, g_009ef5b4) == 0) {
                                                        switch (value) {
                                                        case 0:
                                                        case 1:
                                                        case 2:
                                                        case 3:
                                                            empty_text_6 = g_009ef5a8;
                                                            grammar_text_2 = frame.out;
                                                            goto L2657_l;
                                                        case 4:
                                                            empty_text_6 = g_009ef59c;
                                                            grammar_text_2 = frame.out;
                                                            goto L2657_l;
                                                        default:
                                                            goto L2656_l;
                                                        }
                                                    }
                                                    if (strcmp((char *)(s8 *)suffix_form, g_009ef58c) == 0) {
                                                        switch (value) {
                                                        case 0:
                                                        case 1:
                                                        case 2:
                                                        case 3:
                                                            empty_text_6 = g_009ef57c;
                                                            grammar_text_2 = frame.out;
                                                            goto L2657_l;
                                                        case 4:
                                                            empty_text_6 = g_009ef56c;
                                                            grammar_text_2 = frame.out;
                                                            goto L2657_l;
                                                        default:
                                                            goto L2656_l;
                                                        }
                                                    }
                                                    if (strcmp((char *)(s8 *)suffix_form, g_009ef560) == 0) {
                                                        switch (value) {
                                                        case 0:
                                                        case 1:
                                                        case 2:
                                                        case 3:
                                                            break;
                                                        case 4:
                                                            goto L2360_l;
                                                        default:
                                                            goto L2656_l;
                                                        }
                                                    } else {
                                                        if (strcmp((char *)(s8 *)suffix_form, g_009ef548) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 3:
                                                                empty_text_6 = g_009ef53c;
                                                                grammar_text_2 = frame.out;
                                                                goto L2657_l;
                                                            case 4:
                                                                empty_text_6 = g_009ef530;
                                                                grammar_text_2 = frame.out;
                                                                goto L2657_l;
                                                            default:
                                                                goto L2656_l;
                                                            }
                                                        }
                                                        if (strcmp((char *)(s8 *)suffix_form, g_009ef528) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 3:
                                                                empty_text_6 = g_009ef520;
                                                                grammar_text_2 = frame.out;
                                                                goto L2657_l;
                                                            case 4:
                                                                empty_text_6 = g_009ef518;
                                                                grammar_text_2 = frame.out;
                                                                goto L2657_l;
                                                            default:
                                                                goto L2656_l;
                                                            }
                                                        }
                                                        if (strcmp((char *)(s8 *)suffix_form, g_009ef510) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 3:
                                                                empty_text_6 = g_009ef504;
                                                                grammar_text_2 = frame.out;
                                                                goto L2657_l;
                                                            case 4:
                                                                empty_text_6 = g_009ef4f8;
                                                                grammar_text_2 = frame.out;
                                                                goto L2657_l;
                                                            default:
                                                                goto L2656_l;
                                                            }
                                                        }
                                                        if (strcmp((char *)(s8 *)suffix_form, g_009ef4f0) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 3:
                                                                break;
                                                            case 4:
                                                                goto L2516_l;
                                                            default:
                                                                goto L2656_l;
                                                            }
                                                        } else {
                                                            if (strcmp((char *)(s8 *)suffix_form, g_009ef4e0) == 0) {
                                                                switch (value) {
                                                                case 0:
                                                                case 1:
                                                                case 2:
                                                                case 3:
                                                                    empty_text_6 = g_009ef4d8;
                                                                    grammar_text_2 = frame.out;
                                                                    goto L2657_l;
                                                                case 4:
                                                                    empty_text_6 = g_009ef4d0;
                                                                    grammar_text_2 = frame.out;
                                                                    goto L2657_l;
                                                                default:
                                                                    goto L2656_l;
                                                                }
                                                            }
                                                            if (strcmp((char *)(s8 *)suffix_form, g_009ef4c4) == 0) {
                                                                switch (value) {
                                                                case 0:
                                                                case 1:
                                                                case 2:
                                                                case 3:
                                                                    empty_text_6 = g_009ef4b8;
                                                                    grammar_text_2 = frame.out;
                                                                    goto L2657_l;
                                                                case 4:
                                                                    empty_text_6 = g_009ef4ac;
                                                                    grammar_text_2 = frame.out;
                                                                    goto L2657_l;
                                                                default:
                                                                    goto L2656_l;
                                                                }
                                                            }
                                                            if (strcmp((char *)(s8 *)suffix_form, g_009ef4a4) == 0) {
                                                                switch (value) {
                                                                case 0:
                                                                case 1:
                                                                case 2:
                                                                case 3:
                                                                    empty_text_6 = g_009ef49c;
                                                                    grammar_text_2 = frame.out;
                                                                    goto L2657_l;
                                                                case 4:
                                                                    empty_text_6 = g_009ef494;
                                                                    grammar_text_2 = frame.out;
                                                                    goto L2657_l;
                                                                default:
                                                                    goto L2656_l;
                                                                }
                                                            }
                                                            if (strcmp((char *)(s8 *)suffix_form, g_009ef48c) == 0) {
                                                                switch (value) {
                                                                case 0:
                                                                case 1:
                                                                case 2:
                                                                case 3:
                                                                    empty_text_6 = g_009ef484;
                                                                    grammar_text_2 = frame.out;
                                                                    goto L2657_l;
                                                                case 4:
                                                                    empty_text_6 = g_009ef47c;
                                                                    grammar_text_2 = frame.out;
                                                                    goto L2657_l;
                                                                default:
                                                                    goto L2656_l;
                                                                }
                                                            }
                                                            if (strcmp((char *)(s8 *)suffix_form, g_009ef474) == 0) {
                                                                switch (value) {
                                                                case 0:
                                                                case 1:
                                                                case 2:
                                                                case 3:
                                                                    empty_text_6 = g_009ef46c;
                                                                    grammar_text_2 = frame.out;
                                                                    goto L2657_l;
                                                                case 4:
                                                                    empty_text_6 = g_009ef460;
                                                                    grammar_text_2 = frame.out;
                                                                    goto L2657_l;
                                                                default:
                                                                    goto L2656_l;
                                                                }
                                                            }
                                                            if (strcmp((char *)(s8 *)suffix_form, g_009ef458) == 0) {
                                                                switch (value) {
                                                                case 0:
                                                                case 1:
                                                                case 2:
                                                                case 3:
                                                                    empty_text_6 = g_009ef450;
                                                                    grammar_text_2 = frame.out;
                                                                    goto L2657_l;
                                                                case 4:
                                                                    empty_text_6 = g_009ef444;
                                                                    grammar_text_2 = frame.out;
                                                                    goto L2657_l;
                                                                default:
                                                                    goto L2656_l;
                                                                }
                                                            }
                                                            if (strcmp((char *)(s8 *)suffix_form, g_009ef43c) == 0) {
                                                                switch (value) {
                                                                case 0:
                                                                case 1:
                                                                case 2:
                                                                case 3:
                                                                    empty_text_6 = g_009ef434;
                                                                    grammar_text_2 = frame.out;
                                                                    goto L2657_l;
                                                                case 4:
                                                                    empty_text_6 = g_009ef42c;
                                                                    grammar_text_2 = frame.out;
                                                                    goto L2657_l;
                                                                default:
                                                                    goto L2656_l;
                                                                }
                                                            }
                                                            if (strcmp((char *)(s8 *)suffix_form, g_009ef424) == 0) {
                                                                switch (value) {
                                                                case 0:
                                                                case 1:
                                                                case 2:
                                                                case 3:
                                                                    empty_text_6 = g_009ef41c;
                                                                    grammar_text_2 = frame.out;
                                                                    goto L2657_l;
                                                                case 4:
                                                                    empty_text_6 = g_009ef414;
                                                                    grammar_text_2 = frame.out;
                                                                    goto L2657_l;
                                                                default:
                                                                    goto L2656_l;
                                                                }
                                                            }
                                                            if (strcmp((char *)(s8 *)suffix_form, g_009ef408) == 0) {
                                                                switch (value) {
                                                                case 0:
                                                                case 1:
                                                                case 2:
                                                                case 3:
                                                                    empty_text_6 = g_009ef3fc;
                                                                    grammar_text_2 = frame.out;
                                                                    goto L2657_l;
                                                                case 4:
                                                                    empty_text_6 = g_009ef3f0;
                                                                    grammar_text_2 = frame.out;
                                                                    goto L2657_l;
                                                                default:
                                                                    goto L2656_l;
                                                                }
                                                            }
                                                            if (strcmp((char *)(s8 *)suffix_form, g_009ef3d8) == 0) {
                                                                switch (value) {
                                                                case 0:
                                                                case 1:
                                                                case 2:
                                                                case 3:
                                                                    empty_text_6 = g_009ef3bc;
                                                                    grammar_text_2 = frame.out;
                                                                    goto L2657_l;
                                                                case 4:
                                                                    empty_text_6 = g_009ef3a0;
                                                                    grammar_text_2 = frame.out;
                                                                    goto L2657_l;
                                                                default:
                                                                    goto L2656_l;
                                                                }
                                                            }
                                                            if (strcmp((char *)(s8 *)suffix_form, g_009ef38c) == 0) {
                                                                switch (value) {
                                                                case 0:
                                                                case 1:
                                                                case 2:
                                                                case 3:
                                                                    empty_text_6 = g_009ef378;
                                                                    grammar_text_2 = frame.out;
                                                                    goto L2657_l;
                                                                case 4:
                                                                    empty_text_6 = g_009ef360;
                                                                    grammar_text_2 = frame.out;
                                                                    goto L2657_l;
                                                                default:
                                                                    goto L2656_l;
                                                                }
                                                            }
                                                            if (strcmp((char *)(s8 *)suffix_form, g_009f019c) == 0) {
                                                                if (value >= 0) {
                                                                    if (value > 3) {
                                                                        if (value == 4) {
                                                                            empty_text_6 = g_009ef358;
                                                                            grammar_text_2 = frame.out;
                                                                            goto L2657_l;
                                                                        }
                                                                    } else {
                                                                        empty_text_6 = g_009ef350;
                                                                        grammar_text_2 = frame.out;
                                                                        goto L2657_l;
                                                                    }
                                                                }
                                                                goto L2656_l;
                                                            }
                                                            if (strcmp((char *)(s8 *)suffix_form, g_009ef560) == 0) {
                                                                if (value >= 0) {
                                                                    if (value > 3) {
                                                                        if (value == 4) {
                                                                            goto L2360_l;
                                                                        }
                                                                    } else {
                                                                        goto L2241_l;
                                                                    }
                                                                }
                                                                goto L2656_l;
                                                            }
                                                            if (strcmp((char *)(s8 *)suffix_form, g_009f0180) == 0) {
                                                                if (value >= 0) {
                                                                    if (value > 3) {
                                                                        if (value == 4) {
                                                                            empty_text_6 = g_009f0174;
                                                                            grammar_text_2 = frame.out;
                                                                            goto L2657_l;
                                                                        }
                                                                    } else {
                                                                        empty_text_6 = g_009ef338;
                                                                        grammar_text_2 = frame.out;
                                                                        goto L2657_l;
                                                                    }
                                                                }
                                                                goto L2656_l;
                                                            }
                                                            if (strcmp((char *)(s8 *)suffix_form, g_009ef68c) == 0) {
                                                                if (value >= 0) {
                                                                    if (value > 3) {
                                                                        if (value == 4) {
                                                                            goto L2375_l;
                                                                        }
                                                                    } else {
                                                                        goto L2173_l;
                                                                    }
                                                                }
                                                                goto L2656_l;
                                                            }
                                                            if (strcmp((char *)(s8 *)suffix_form, g_009f0160) == 0) {
                                                                if (value >= 0) {
                                                                    if (value > 3) {
                                                                        if (value == 4) {
                                                                            empty_text_6 = g_009ef320;
                                                                            grammar_text_2 = frame.out;
                                                                            goto L2657_l;
                                                                        }
                                                                    } else {
                                                                        empty_text_6 = g_009ef314;
                                                                        grammar_text_2 = frame.out;
                                                                        goto L2657_l;
                                                                    }
                                                                }
                                                                goto L2656_l;
                                                            }
                                                            if (strcmp((char *)(s8 *)suffix_form, g_009f013c) == 0) {
                                                                if (value >= 0) {
                                                                    if (value > 3) {
                                                                        if (value == 4) {
                                                                            empty_text_6 = g_009ef308;
                                                                            grammar_text_2 = frame.out;
                                                                            goto L2657_l;
                                                                        }
                                                                    } else {
                                                                        empty_text_6 = g_009ef2fc;
                                                                        grammar_text_2 = frame.out;
                                                                        goto L2657_l;
                                                                    }
                                                                }
                                                                goto L2656_l;
                                                            }
                                                            if (strcmp((char *)(s8 *)suffix_form, g_009f039c) == 0) {
                                                                if (value >= 0) {
                                                                    if (value > 3) {
                                                                        if (value == 4) {
                                                                            empty_text_6 = g_009ef2f0;
                                                                            grammar_text_2 = frame.out;
                                                                            goto L2657_l;
                                                                        }
                                                                    } else {
                                                                        empty_text_6 = g_009ef2e4;
                                                                        grammar_text_2 = frame.out;
                                                                        goto L2657_l;
                                                                    }
                                                                }
                                                                goto L2656_l;
                                                            }
                                                            if (strcmp((char *)(s8 *)suffix_form, g_009f011c) == 0) {
                                                                if (value >= 0) {
                                                                    if (value > 3) {
                                                                        if (value == 4) {
                                                                            empty_text_6 = g_009ef2dc;
                                                                            grammar_text_2 = frame.out;
                                                                            goto L2657_l;
                                                                        }
                                                                    } else {
                                                                        empty_text_6 = g_009ef2d4;
                                                                        grammar_text_2 = frame.out;
                                                                        goto L2657_l;
                                                                    }
                                                                }
                                                                goto L2656_l;
                                                            }
                                                            if (strcmp((char *)(s8 *)suffix_form, g_009f0104) == 0) {
                                                                if (value >= 0) {
                                                                    if (value > 3) {
                                                                        if (value == 4) {
                                                                            empty_text_6 = g_009ef2cc;
                                                                            grammar_text_2 = frame.out;
                                                                            goto L2657_l;
                                                                        }
                                                                    } else {
                                                                        empty_text_6 = g_009ef2c4;
                                                                        grammar_text_2 = frame.out;
                                                                        goto L2657_l;
                                                                    }
                                                                }
                                                                goto L2656_l;
                                                            }
                                                            if (strcmp((char *)(s8 *)suffix_form, g_009f00f0) == 0) {
                                                                if (value >= 0) {
                                                                    if (value > 3) {
                                                                        if (value == 4) {
                                                                            empty_text_6 = g_009ef2bc;
                                                                            grammar_text_2 = frame.out;
                                                                            goto L2657_l;
                                                                        }
                                                                    } else {
                                                                        empty_text_6 = g_009ef2b4;
                                                                        grammar_text_2 = frame.out;
                                                                        goto L2657_l;
                                                                    }
                                                                }
                                                                goto L2656_l;
                                                            }
                                                            if (strcmp((char *)(s8 *)suffix_form, g_009f0364) == 0) {
                                                                if (value >= 0) {
                                                                    if (value > 3) {
                                                                        if (value == 4) {
                                                                            empty_text_6 = g_009ef2ac;
                                                                            grammar_text_2 = frame.out;
                                                                            goto L2657_l;
                                                                        }
                                                                        goto L2656_l;
                                                                    }
                                                                } else {
                                                                    goto L2656_l;
                                                                }
                                                            } else {
                                                                if (strcmp((char *)(s8 *)suffix_form, g_009f00d8) == 0) {
                                                                    if (value >= 0) {
                                                                        if (value > 3) {
                                                                            if (value == 4) {
                                                                                empty_text_6 = g_009ef2a0;
                                                                                grammar_text_2 = frame.out;
                                                                                goto L2657_l;
                                                                            }
                                                                        } else {
                                                                            empty_text_6 = g_009ef298;
                                                                            grammar_text_2 = frame.out;
                                                                            goto L2657_l;
                                                                        }
                                                                    }
                                                                    goto L2656_l;
                                                                }
                                                                if (strcmp((char *)(s8 *)suffix_form, g_009f0238) == 0) {
                                                                    if (value >= 0) {
                                                                        if (value > 3) {
                                                                            if (value == 4) {
                                                                                empty_text_6 = g_009ef28c;
                                                                                grammar_text_2 = frame.out;
                                                                                goto L2657_l;
                                                                            }
                                                                        } else {
                                                                            empty_text_6 = g_009ef280;
                                                                            grammar_text_2 = frame.out;
                                                                            goto L2657_l;
                                                                        }
                                                                    }
                                                                    goto L2656_l;
                                                                }
                                                                if (strcmp((char *)(s8 *)suffix_form, g_009f0218) == 0) {
                                                                    if (value >= 0) {
                                                                        if (value > 3) {
                                                                            if (value == 4) {
                                                                                empty_text_6 = g_009ef274;
                                                                                grammar_text_2 = frame.out;
                                                                                goto L2657_l;
                                                                            }
                                                                        } else {
                                                                            empty_text_6 = g_009ef26c;
                                                                            grammar_text_2 = frame.out;
                                                                            goto L2657_l;
                                                                        }
                                                                    }
                                                                    goto L2656_l;
                                                                }
                                                                if (strcmp((char *)(s8 *)suffix_form, g_009f00bc) == 0) {
                                                                    if (value >= 0) {
                                                                        if (value > 3) {
                                                                            if (value == 4) {
                                                                                empty_text_6 = g_009ef260;
                                                                                grammar_text_2 = frame.out;
                                                                                goto L2657_l;
                                                                            }
                                                                        } else {
                                                                            empty_text_6 = g_009ef258;
                                                                            grammar_text_2 = frame.out;
                                                                            goto L2657_l;
                                                                        }
                                                                    }
                                                                    goto L2656_l;
                                                                }
                                                                if (strcmp((char *)(s8 *)suffix_form, g_009f00a0) == 0) {
                                                                    if (value >= 0) {
                                                                        if (value > 3) {
                                                                            if (value == 4) {
                                                                                empty_text_6 = g_009ef250;
                                                                                grammar_text_2 = frame.out;
                                                                                goto L2657_l;
                                                                            }
                                                                        } else {
                                                                            empty_text_6 = g_009ef248;
                                                                            grammar_text_2 = frame.out;
                                                                            goto L2657_l;
                                                                        }
                                                                    }
                                                                    goto L2656_l;
                                                                }
                                                                if (strcmp((char *)(s8 *)suffix_form, g_009f0364) == 0) {
                                                                    if (value >= 0) {
                                                                        if (value > 3) {
                                                                            if (value == 4) {
                                                                                empty_text_6 = g_009ef2ac;
                                                                                grammar_text_2 = frame.out;
                                                                                goto L2657_l;
                                                                            }
                                                                            goto L2656_l;
                                                                        }
                                                                    } else {
                                                                        goto L2656_l;
                                                                    }
                                                                } else {
                                                                    if (strcmp((char *)(s8 *)suffix_form, g_009ef238) == 0) {
                                                                        if (value >= 0) {
                                                                            if (value > 3) {
                                                                                if (value == 4) {
                                                                                    empty_text_6 = g_009ef22c;
                                                                                    grammar_text_2 = frame.out;
                                                                                    goto L2657_l;
                                                                                }
                                                                            } else {
                                                                                empty_text_6 = g_009ef224;
                                                                                grammar_text_2 = frame.out;
                                                                                goto L2657_l;
                                                                            }
                                                                        }
                                                                        goto L2656_l;
                                                                    }
                                                                    if (strcmp((char *)(s8 *)suffix_form, g_009f03d0) == 0) {
                                                                        if (value >= 0) {
                                                                            if (value > 3) {
                                                                                if (value == 4) {
                                                                                    empty_text_6 = g_009ef218;
                                                                                    grammar_text_2 = frame.out;
                                                                                    goto L2657_l;
                                                                                }
                                                                            } else {
                                                                                empty_text_6 = g_009ef20c;
                                                                                grammar_text_2 = frame.out;
                                                                                goto L2657_l;
                                                                            }
                                                                        }
                                                                        goto L2656_l;
                                                                    }
                                                                    if (strcmp((char *)(s8 *)suffix_form, g_009ef624) == 0) {
                                                                        if (value >= 0) {
                                                                            if (value > 3) {
                                                                                if (value == 4) {
                                                                                    goto L2501_l;
                                                                                }
                                                                            } else {
                                                                                goto L2200_l;
                                                                            }
                                                                        }
                                                                        goto L2656_l;
                                                                    }
                                                                    if (strcmp((char *)(s8 *)suffix_form, g_009f01fc) == 0) {
                                                                        if (value >= 0) {
                                                                            if (value > 3) {
                                                                                if (value == 4) {
                                                                                    empty_text_6 = g_009ef1f8;
                                                                                    grammar_text_2 = frame.out;
                                                                                    goto L2657_l;
                                                                                }
                                                                            } else {
                                                                                empty_text_6 = g_009ef1f0;
                                                                                grammar_text_2 = frame.out;
                                                                                goto L2657_l;
                                                                            }
                                                                        }
                                                                        goto L2656_l;
                                                                    }
                                                                    if (strcmp((char *)(s8 *)suffix_form, g_009ef4f0) == 0) {
                                                                        if (value >= 0) {
                                                                            if (value > 3) {
                                                                                if (value == 4) {
                                                                                    goto L2516_l;
                                                                                }
                                                                            } else {
                                                                                goto L2268_l;
                                                                            }
                                                                        }
                                                                        goto L2656_l;
                                                                    }
                                                                    if (strcmp((char *)(s8 *)suffix_form, g_009f0088) == 0) {
                                                                        if (value >= 0) {
                                                                            if (value > 3) {
                                                                                if (value == 4) {
                                                                                    empty_text_6 = g_009ef1d8;
                                                                                    grammar_text_2 = frame.out;
                                                                                    goto L2657_l;
                                                                                }
                                                                            } else {
                                                                                empty_text_6 = g_009ef1cc;
                                                                                grammar_text_2 = frame.out;
                                                                                goto L2657_l;
                                                                            }
                                                                        }
                                                                        goto L2656_l;
                                                                    }
                                                                    if (strcmp((char *)(s8 *)suffix_form, g_009effe0) == 0) {
                                                                        if (value >= 0) {
                                                                            if (value > 3) {
                                                                                if (value == 4) {
                                                                                    empty_text_6 = g_009ef1c0;
                                                                                    grammar_text_2 = frame.out;
                                                                                    goto L2657_l;
                                                                                }
                                                                            } else {
                                                                                empty_text_6 = g_009ef1b8;
                                                                                grammar_text_2 = frame.out;
                                                                                goto L2657_l;
                                                                            }
                                                                        }
                                                                        goto L2656_l;
                                                                    }
                                                                    if (strcmp((char *)(s8 *)suffix_form, g_009efff8) == 0) {
                                                                        if (value >= 0) {
                                                                            if (value > 3) {
                                                                                if (value == 4) {
                                                                                    empty_text_6 = g_009ef1b0;
                                                                                    grammar_text_2 = frame.out;
                                                                                    goto L2657_l;
                                                                                }
                                                                            } else {
                                                                                empty_text_6 = g_009ef1a8;
                                                                                grammar_text_2 = frame.out;
                                                                                goto L2657_l;
                                                                            }
                                                                        }
                                                                        goto L2656_l;
                                                                    }
                                                                    if (strcmp((char *)(s8 *)suffix_form, g_009ef1a0) == 0) {
                                                                        if (value >= 0) {
                                                                            if (value > 3) {
                                                                                if (value == 4) {
                                                                                    empty_text_6 = g_009ef194;
                                                                                    grammar_text_2 = frame.out;
                                                                                    goto L2657_l;
                                                                                }
                                                                            } else {
                                                                                empty_text_6 = g_009ef18c;
                                                                                grammar_text_2 = frame.out;
                                                                                goto L2657_l;
                                                                            }
                                                                        }
                                                                        goto L2656_l;
                                                                    }
                                                                    if (strcmp((char *)(s8 *)suffix_form, g_009ef790) == 0) {
                                                                        if (value >= 0) {
                                                                            if (value > 3) {
                                                                                if (value == 4) {
                                                                                    goto L2555_l;
                                                                                }
                                                                            } else {
                                                                                goto L2109_l;
                                                                            }
                                                                        }
                                                                        goto L2656_l;
                                                                    }
                                                                    if (strcmp((char *)(s8 *)suffix_form, g_009ef174) == 0) {
                                                                        if (value >= 0) {
                                                                            if (value > 3) {
                                                                                if (value == 4) {
                                                                                    empty_text_6 = g_009ef168;
                                                                                    grammar_text_2 = frame.out;
                                                                                    goto L2657_l;
                                                                                }
                                                                            } else {
                                                                                empty_text_6 = g_009ef15c;
                                                                                grammar_text_2 = frame.out;
                                                                                goto L2657_l;
                                                                            }
                                                                        }
                                                                        goto L2656_l;
                                                                    }
                                                                    if (strcmp((char *)(s8 *)suffix_form, g_009effa0) == 0) {
                                                                        if (value >= 0) {
                                                                            if (value > 3) {
                                                                                if (value == 4) {
                                                                                    empty_text_6 = g_009ef150;
                                                                                    grammar_text_2 = frame.out;
                                                                                    goto L2657_l;
                                                                                }
                                                                            } else {
                                                                                empty_text_6 = g_009ef144;
                                                                                grammar_text_2 = frame.out;
                                                                                goto L2657_l;
                                                                            }
                                                                        }
                                                                        goto L2656_l;
                                                                    }
                                                                    if (strcmp((char *)(s8 *)suffix_form, g_009ef8f8) == 0) {
                                                                        if (value >= 0) {
                                                                            if (value > 3) {
                                                                                if (value == 4) {
                                                                                    goto L2578_l;
                                                                                }
                                                                            } else {
                                                                                goto L2026_l;
                                                                            }
                                                                        }
                                                                        goto L2656_l;
                                                                    }
                                                                    if (strcmp((char *)(s8 *)suffix_form, g_009eff30) == 0) {
                                                                        if (value >= 0) {
                                                                            if (value > 3) {
                                                                                if (value == 4) {
                                                                                    empty_text_6 = g_009ef130;
                                                                                    grammar_text_2 = frame.out;
                                                                                    goto L2657_l;
                                                                                }
                                                                            } else {
                                                                                empty_text_6 = g_009ef128;
                                                                                grammar_text_2 = frame.out;
                                                                                goto L2657_l;
                                                                            }
                                                                        }
                                                                        goto L2656_l;
                                                                    }
                                                                    if (strcmp((char *)(s8 *)suffix_form, g_009ef110) == 0) {
                                                                        if (value >= 0) {
                                                                            if (value > 3) {
                                                                                if (value == 4) {
                                                                                    empty_text_6 = g_009ef0f0;
                                                                                    grammar_text_2 = frame.out;
                                                                                    goto L2657_l;
                                                                                }
                                                                            } else {
                                                                                empty_text_6 = g_009ef0d4;
                                                                                grammar_text_2 = frame.out;
                                                                                goto L2657_l;
                                                                            }
                                                                        }
                                                                        goto L2656_l;
                                                                    }
                                                                    if (strcmp((char *)(s8 *)suffix_form, g_009ef0ac) == 0) {
                                                                        if (value >= 0) {
                                                                            if (value > 3) {
                                                                                if (value == 4) {
                                                                                    empty_text_6 = g_009ef080;
                                                                                    grammar_text_2 = frame.out;
                                                                                    goto L2657_l;
                                                                                }
                                                                            } else {
                                                                                empty_text_6 = g_009ef058;
                                                                                grammar_text_2 = frame.out;
                                                                                goto L2657_l;
                                                                            }
                                                                        }
                                                                        goto L2656_l;
                                                                    }
                                                                    if (strcmp((char *)(s8 *)suffix_form, g_009eff7c) == 0) {
                                                                        if (value >= 0) {
                                                                            if (value > 3) {
                                                                                if (value == 4) {
                                                                                    empty_text_6 = g_009ef048;
                                                                                    grammar_text_2 = frame.out;
                                                                                    goto L2657_l;
                                                                                }
                                                                            } else {
                                                                                empty_text_6 = g_009ef03c;
                                                                                grammar_text_2 = frame.out;
                                                                                goto L2657_l;
                                                                            }
                                                                        }
                                                                        goto L2656_l;
                                                                    }
                                                                    if (strcmp((char *)(s8 *)suffix_form, g_009eff54) == 0) {
                                                                        if (value >= 0 && (value <= 3 || value == 4)) {
                                                                            empty_text_6 = g_009ef030;
                                                                            grammar_text_2 = frame.out;
                                                                            goto L2657_l;
                                                                        }
                                                                        goto L2656_l;
                                                                    }
                                                                    if (strcmp((char *)(s8 *)suffix_form, g_009ef024) == 0) {
                                                                        switch (value) {
                                                                        case 0:
                                                                        case 3:
                                                                            empty_text_6 = g_009ef018;
                                                                            grammar_text_2 = frame.out;
                                                                            goto L2657_l;
                                                                        case 2:
                                                                        case 4:
                                                                            empty_text_6 = g_009ef024;
                                                                            grammar_text_2 = frame.out;
                                                                            goto L2657_l;
                                                                        case 1:
                                                                            empty_text_6 = g_009ef00c;
                                                                            grammar_text_2 = frame.out;
                                                                            goto L2657_l;
                                                                        default:
                                                                            goto L2656_l;
                                                                        }
                                                                    }
                                                                    if (strcmp((char *)(s8 *)suffix_form, g_009f02f8) == 0) {
                                                                        if (value >= 0) {
                                                                            if (value > 3) {
                                                                                if (value == 4) {
                                                                                    empty_text_6 = g_009ef004;
                                                                                    grammar_text_2 = frame.out;
                                                                                    goto L2657_l;
                                                                                }
                                                                            } else {
                                                                                empty_text_6 = g_009eeffc;
                                                                                grammar_text_2 = frame.out;
                                                                                goto L2657_l;
                                                                            }
                                                                        }
                                                                        goto L2656_l;
                                                                    }
                                                                    if (strcmp((char *)(s8 *)suffix_form, g_009f02dc) == 0) {
                                                                        if (value >= 0) {
                                                                            if (value > 3) {
                                                                                if (value == 4) {
                                                                                    empty_text_6 = g_009eeff0;
                                                                                    grammar_text_2 = frame.out;
                                                                                    goto L2657_l;
                                                                                }
                                                                            } else {
                                                                                empty_text_6 = g_009eefe4;
                                                                                grammar_text_2 = frame.out;
                                                                                goto L2657_l;
                                                                            }
                                                                        }
                                                                        goto L2656_l;
                                                                    }
                                                                    if (strcmp((char *)(s8 *)suffix_form, g_009f02bc) == 0) {
                                                                        if (value >= 0) {
                                                                            if (value > 3) {
                                                                                if (value == 4) {
                                                                                    empty_text_6 = g_009eefd8;
                                                                                    grammar_text_2 = frame.out;
                                                                                    goto L2657_l;
                                                                                }
                                                                            } else {
                                                                                empty_text_6 = g_009eefcc;
                                                                                grammar_text_2 = frame.out;
                                                                                goto L2657_l;
                                                                            }
                                                                        }
                                                                        goto L2656_l;
                                                                    }
                                                                    value_18 = 0;
                                                                    goto L2660_l;
                                                                }
                                                            }
                                                            empty_text_6 = g_009ef240;
                                                            grammar_text_2 = frame.out;
                                                            goto L2657_l;
                                                        }
                                                    L2268_l:;
                                                        ;
                                                        empty_text_6 = g_009ef4e8;
                                                        grammar_text_2 = frame.out;
                                                        goto L2657_l;
                                                    L2516_l:;
                                                        ;
                                                        empty_text_6 = g_009ef1e4;
                                                        grammar_text_2 = frame.out;
                                                        goto L2657_l;
                                                    }
                                                L2241_l:;
                                                    ;
                                                    empty_text_6 = g_009ef554;
                                                    grammar_text_2 = frame.out;
                                                    goto L2657_l;
                                                L2360_l:;
                                                    ;
                                                    empty_text_6 = g_009ef344;
                                                    grammar_text_2 = frame.out;
                                                    goto L2657_l;
                                                }
                                            L2200_l:;
                                                ;
                                                empty_text_6 = g_009ef61c;
                                                grammar_text_2 = frame.out;
                                                goto L2657_l;
                                            L2501_l:;
                                                ;
                                                empty_text_6 = g_009ef204;
                                                grammar_text_2 = frame.out;
                                                goto L2657_l;
                                            }
                                        L2173_l:;
                                            ;
                                            empty_text_6 = g_009ef684;
                                            grammar_text_2 = frame.out;
                                            goto L2657_l;
                                        L2375_l:;
                                            ;
                                            empty_text_6 = g_009ef32c;
                                            grammar_text_2 = frame.out;
                                            goto L2657_l;
                                        }
                                    L2109_l:;
                                        ;
                                        empty_text_6 = g_009ef784;
                                        grammar_text_2 = frame.out;
                                        goto L2657_l;
                                    L2555_l:;
                                        ;
                                        empty_text_6 = g_009ef180;
                                        grammar_text_2 = frame.out;
                                        goto L2657_l;
                                    }
                                L2026_l:;
                                    ;
                                    empty_text_6 = g_009ef8f0;
                                    grammar_text_2 = frame.out;
                                    goto L2657_l;
                                L2578_l:;
                                    ;
                                    empty_text_6 = g_009ef13c;
                                    grammar_text_2 = frame.out;
                                    goto L2657_l;
                                }
                            }
                            if (value >= 0) {
                                if (value > 3) {
                                    if (value == 4) {
                                        empty_text_6 = g_009eefc0;
                                        grammar_text_2 = frame.out;
                                        goto L2657_l;
                                    }
                                } else {
                                    empty_text_6 = g_009eefb4;
                                    grammar_text_2 = frame.out;
                                    goto L2657_l;
                                }
                            }
                            goto L2656_l;
                        }
                    L2149_l:;
                        ;
                        empty_text_6 = g_009ef6fc;
                        grammar_text_2 = frame.out;
                        goto L2657_l;
                    }
                L2656_l:;
                    ;
                    empty_text_6 = g_009f1308;
                    grammar_text_2 = frame.out;
                L2657_l:;
                    ;
                    value_19 = strlen(empty_text_6) + 1;
                    text_3 = empty_text_6;
                }
                memcpy((s32 *)grammar_text_2, (s32 *)text_3, (value_19 >> 2) * 4);
                value_20 = (s32)text_3 + (value_19 >> 2) * 4;
                value_21 = (s32)grammar_text_2 + (value_19 >> 2) * 4;
            L2659_l:;
                ;
                memcpy((s32 *)value_21, (s32 *)value_20, value_19 & 3);
                value_18 = 1;
            L2660_l:;
                ;
                if (strcmp((char *)(s8 *)suffix_form, g_009f029c) == 0) {
                    if (value >= 0) {
                        if (value > 3) {
                            if (value == 4) {
                                empty_text_2 = g_009eefa8;
                                value_5 = (u32)frame.out;
                                goto L4203_l;
                            }
                        } else {
                            text = g_009eefa0;
                            value_6 = (u32)frame.out;
                            goto L4201_l;
                        }
                    }
                    goto L4202_l;
                }
                if (strcmp((char *)(s8 *)suffix_form, g_009f027c) == 0) {
                    if (value >= 0) {
                        if (value > 3) {
                            if (value == 4) {
                                empty_text_2 = g_009eef94;
                                value_5 = (u32)frame.out;
                                goto L4203_l;
                            }
                        } else {
                            text = g_009eef88;
                            value_6 = (u32)frame.out;
                            goto L4201_l;
                        }
                    }
                    goto L4202_l;
                }
                if (strcmp((char *)(s8 *)suffix_form, g_009f0258) == 0) {
                    if (value >= 0) {
                        if (value > 3) {
                            if (value == 4) {
                                empty_text_2 = g_009eef7c;
                                value_5 = (u32)frame.out;
                                goto L4203_l;
                            }
                        } else {
                            text = g_009eef70;
                            value_6 = (u32)frame.out;
                            goto L4201_l;
                        }
                    }
                    goto L4202_l;
                }
                if (strcmp((char *)(s8 *)suffix_form, g_009f0238) == 0) {
                    if (value >= 0) {
                        if (value > 3) {
                            if (value == 4) {
                                empty_text_2 = g_009ef28c;
                                value_5 = (u32)frame.out;
                                goto L4203_l;
                            }
                        } else {
                            text = g_009ef280;
                            value_6 = (u32)frame.out;
                            goto L4201_l;
                        }
                    }
                    goto L4202_l;
                }
                if (strcmp((char *)(s8 *)suffix_form, g_009f0218) == 0) {
                    if (value >= 0) {
                        if (value > 3) {
                            if (value == 4) {
                                empty_text_2 = g_009ef274;
                                value_5 = (u32)frame.out;
                                goto L4203_l;
                            }
                        } else {
                            text = g_009ef26c;
                            value_6 = (u32)frame.out;
                            goto L4201_l;
                        }
                    }
                    goto L4202_l;
                }
                if (strcmp((char *)(s8 *)suffix_form, g_009f01fc) == 0) {
                    if (value >= 0) {
                        if (value > 3) {
                            if (value == 4) {
                                empty_text_2 = g_009ef1f8;
                                value_5 = (u32)frame.out;
                                goto L4203_l;
                            }
                        } else {
                            text = g_009eef68;
                            value_6 = (u32)frame.out;
                            goto L4201_l;
                        }
                    }
                    goto L4202_l;
                }
                if (strcmp((char *)(s8 *)suffix_form, g_009f01e0) == 0) {
                    if (value >= 0) {
                        if (value > 3) {
                            if (value == 4) {
                                empty_text_2 = g_009eef5c;
                                value_5 = (u32)frame.out;
                                goto L4203_l;
                            }
                        } else {
                            text = g_009eef50;
                            value_6 = (u32)frame.out;
                            goto L4201_l;
                        }
                    }
                    goto L4202_l;
                }
                if (strcmp((char *)(s8 *)suffix_form, g_009f01bc) == 0) {
                    if (value >= 0) {
                        if (value > 3) {
                            if (value == 4) {
                                empty_text_2 = g_009eef44;
                                value_5 = (u32)frame.out;
                                goto L4203_l;
                            }
                        } else {
                            text = g_009eef38;
                            value_6 = (u32)frame.out;
                            goto L4201_l;
                        }
                    }
                    goto L4202_l;
                }
                if (strcmp((char *)(s8 *)suffix_form, g_009f019c) == 0) {
                    if (value >= 0) {
                        if (value > 3) {
                            if (value == 4) {
                                empty_text_2 = g_009ef358;
                                value_5 = (u32)frame.out;
                                goto L4203_l;
                            }
                        } else {
                            text = g_009ef350;
                            value_6 = (u32)frame.out;
                            goto L4201_l;
                        }
                    }
                    goto L4202_l;
                }
                if (strcmp((char *)(s8 *)suffix_form, g_009f0180) == 0) {
                    if (value >= 0) {
                        if (value > 3) {
                            if (value == 4) {
                                empty_text_2 = g_009eef2c;
                                value_5 = (u32)frame.out;
                                goto L4203_l;
                            }
                        } else {
                            text = g_009ef338;
                            value_6 = (u32)frame.out;
                            goto L4201_l;
                        }
                    }
                    goto L4202_l;
                }
                if (strcmp((char *)(s8 *)suffix_form, g_009f013c) == 0) {
                    if (value >= 0) {
                        if (value > 3) {
                            if (value == 4) {
                                empty_text_2 = g_009ef308;
                                value_5 = (u32)frame.out;
                                goto L4203_l;
                            }
                        } else {
                            text = g_009ef2fc;
                            value_6 = (u32)frame.out;
                            goto L4201_l;
                        }
                    }
                    goto L4202_l;
                }
                if (strcmp((char *)(s8 *)suffix_form, g_009f0160) == 0) {
                    if (value >= 0) {
                        if (value > 3) {
                            if (value == 4) {
                                empty_text_2 = g_009ef320;
                                value_5 = (u32)frame.out;
                                goto L4203_l;
                            }
                        } else {
                            text = g_009ef314;
                            value_6 = (u32)frame.out;
                            goto L4201_l;
                        }
                    }
                    goto L4202_l;
                }
                if (strcmp((char *)(s8 *)suffix_form, g_009f039c) == 0) {
                    if (value >= 0) {
                        if (value > 3) {
                            if (value == 4) {
                                empty_text_2 = g_009ef2f0;
                                value_5 = (u32)frame.out;
                                goto L4203_l;
                            }
                        } else {
                            text = g_009ef2e4;
                            value_6 = (u32)frame.out;
                            goto L4201_l;
                        }
                    }
                    goto L4202_l;
                }
                if (strcmp((char *)(s8 *)suffix_form, g_009f011c) == 0) {
                    if (value >= 0) {
                        if (value > 3) {
                            if (value == 4) {
                                empty_text_2 = g_009ef2dc;
                                value_5 = (u32)frame.out;
                                goto L4203_l;
                            }
                        } else {
                            text = g_009ef2d4;
                            value_6 = (u32)frame.out;
                            goto L4201_l;
                        }
                    }
                    goto L4202_l;
                }
                if (strcmp((char *)(s8 *)suffix_form, g_009f0104) == 0) {
                    if (value >= 0) {
                        if (value > 3) {
                            if (value == 4) {
                                empty_text_2 = g_009ef2cc;
                                value_5 = (u32)frame.out;
                                goto L4203_l;
                            }
                        } else {
                            text = g_009ef2c4;
                            value_6 = (u32)frame.out;
                            goto L4201_l;
                        }
                    }
                    goto L4202_l;
                }
                if (strcmp((char *)(s8 *)suffix_form, g_009f00f0) == 0) {
                    if (value >= 0) {
                        if (value > 3) {
                            if (value == 4) {
                                empty_text_2 = g_009ef2bc;
                                value_5 = (u32)frame.out;
                                goto L4203_l;
                            }
                        } else {
                            text = g_009ef2b4;
                            value_6 = (u32)frame.out;
                            goto L4201_l;
                        }
                    }
                    goto L4202_l;
                }
                if (strcmp((char *)(s8 *)suffix_form, g_009f00d8) == 0) {
                    if (value >= 0) {
                        if (value > 3) {
                            if (value == 4) {
                                empty_text_2 = g_009ef2a0;
                                value_5 = (u32)frame.out;
                                goto L4203_l;
                            }
                        } else {
                            text = g_009ef298;
                            value_6 = (u32)frame.out;
                            goto L4201_l;
                        }
                    }
                    goto L4202_l;
                }
                if (strcmp((char *)(s8 *)suffix_form, g_009f00bc) == 0) {
                    if (value >= 0) {
                        if (value > 3) {
                            if (value == 4) {
                                empty_text_2 = g_009eef20;
                                value_5 = (u32)frame.out;
                                goto L4203_l;
                            }
                        } else {
                            text = g_009ef258;
                            value_6 = (u32)frame.out;
                            goto L4201_l;
                        }
                    }
                    goto L4202_l;
                }
                if (strcmp((char *)(s8 *)suffix_form, g_009f00a0) == 0) {
                    if (value >= 0) {
                        if (value > 3) {
                            if (value == 4) {
                                empty_text_2 = g_009ef250;
                                value_5 = (u32)frame.out;
                                goto L4203_l;
                            }
                        } else {
                            text = g_009ef248;
                            value_6 = (u32)frame.out;
                            goto L4201_l;
                        }
                    }
                    goto L4202_l;
                }
                if (strcmp((char *)(s8 *)suffix_form, g_009f0088) == 0) {
                    if (value >= 0) {
                        if (value > 3) {
                            if (value == 4) {
                                empty_text_2 = g_009ef1d8;
                                value_5 = (u32)frame.out;
                                goto L4203_l;
                            }
                        } else {
                            text = g_009ef1cc;
                            value_6 = (u32)frame.out;
                            goto L4201_l;
                        }
                    }
                    goto L4202_l;
                }
                if (strcmp((char *)(s8 *)suffix_form, g_009f0068) == 0) {
                    if (value >= 0) {
                        if (value > 3) {
                            if (value == 4) {
                                empty_text_2 = g_009eef14;
                                value_5 = (u32)frame.out;
                                goto L4203_l;
                            }
                        } else {
                            text = g_009eef0c;
                            value_6 = (u32)frame.out;
                            goto L4201_l;
                        }
                    }
                    goto L4202_l;
                }
                if (strcmp((char *)(s8 *)suffix_form, g_009f004c) == 0) {
                    if (value >= 0) {
                        if (value > 3) {
                            if (value == 4) {
                                empty_text_2 = g_009eef00;
                                value_5 = (u32)frame.out;
                                goto L4203_l;
                            }
                        } else {
                            text = g_009eeef8;
                            value_6 = (u32)frame.out;
                            goto L4201_l;
                        }
                    }
                    goto L4202_l;
                }
                if (strcmp((char *)(s8 *)suffix_form, g_009f0030) == 0) {
                    if (value >= 0) {
                        if (value > 3) {
                            if (value == 4) {
                                empty_text_2 = g_009eeef0;
                                value_5 = (u32)frame.out;
                                goto L4203_l;
                            }
                        } else {
                            text = g_009eeee8;
                            value_6 = (u32)frame.out;
                            goto L4201_l;
                        }
                    }
                    goto L4202_l;
                }
                if (strcmp((char *)(s8 *)suffix_form, g_009f0018) == 0) {
                    if (value >= 0) {
                        if (value > 3) {
                            if (value == 4) {
                                empty_text_2 = g_009eeedc;
                                value_5 = (u32)frame.out;
                                goto L4203_l;
                            }
                        } else {
                            text = g_009eeed0;
                            value_6 = (u32)frame.out;
                            goto L4201_l;
                        }
                    }
                    goto L4202_l;
                }
                if (strcmp((char *)(s8 *)suffix_form, g_009efff8) == 0) {
                    if (value >= 0) {
                        if (value > 3) {
                            if (value == 4) {
                                empty_text_2 = g_009ef1b0;
                                value_5 = (u32)frame.out;
                                goto L4203_l;
                            }
                        } else {
                            text = g_009ef1a8;
                            value_6 = (u32)frame.out;
                            goto L4201_l;
                        }
                    }
                    goto L4202_l;
                }
                if (strcmp((char *)(s8 *)suffix_form, g_009effe0) == 0) {
                    if (value >= 0) {
                        if (value > 3) {
                            if (value == 4) {
                                empty_text_2 = g_009ef1c0;
                                value_5 = (u32)frame.out;
                                goto L4203_l;
                            }
                        } else {
                            text = g_009ef1b8;
                            value_6 = (u32)frame.out;
                            goto L4201_l;
                        }
                    }
                    goto L4202_l;
                }
                if (strcmp((char *)(s8 *)suffix_form, g_009effc0) == 0) {
                    if (value >= 0) {
                        if (value > 3) {
                            if (value == 4) {
                                empty_text_2 = g_009eeec4;
                                value_5 = (u32)frame.out;
                                goto L4203_l;
                            }
                        } else {
                            text = g_009eeeb8;
                            value_6 = (u32)frame.out;
                            goto L4201_l;
                        }
                    }
                    goto L4202_l;
                }
                if (strcmp((char *)(s8 *)suffix_form, g_009effa0) == 0) {
                    if (value >= 0) {
                        if (value > 3) {
                            if (value == 4) {
                                empty_text_2 = g_009ef150;
                                value_5 = (u32)frame.out;
                                goto L4203_l;
                            }
                        } else {
                            text = g_009ef144;
                            value_6 = (u32)frame.out;
                            goto L4201_l;
                        }
                    }
                    goto L4202_l;
                }
                if (strcmp((char *)(s8 *)suffix_form, g_009eff7c) == 0) {
                    if (value >= 0) {
                        if (value > 3) {
                            if (value == 4) {
                                empty_text_2 = g_009ef048;
                                value_5 = (u32)frame.out;
                                goto L4203_l;
                            }
                        } else {
                            text = g_009ef03c;
                            value_6 = (u32)frame.out;
                            goto L4201_l;
                        }
                    }
                    goto L4202_l;
                }
                if (strcmp((char *)(s8 *)suffix_form, g_009eff54) == 0) {
                    if (value >= 0) {
                        if (value > 3) {
                            if (value == 4) {
                                empty_text_2 = g_009eeea8;
                                value_5 = (u32)frame.out;
                                goto L4203_l;
                            }
                        } else {
                            text = g_009ef030;
                            value_6 = (u32)frame.out;
                            goto L4201_l;
                        }
                    }
                    goto L4202_l;
                }
                if (strcmp((char *)(s8 *)suffix_form, g_009eff30) == 0) {
                    if (value >= 0) {
                        if (value > 3) {
                            if (value == 4) {
                                empty_text_2 = g_009ef130;
                                value_5 = (u32)frame.out;
                                goto L4203_l;
                            }
                        } else {
                            text = g_009ef128;
                            value_6 = (u32)frame.out;
                            goto L4201_l;
                        }
                    }
                    goto L4202_l;
                }
                if (strcmp((char *)(s8 *)suffix_form, g_009eff14) == 0) {
                    if (value >= 0) {
                        if (value <= 3) {
                            text = g_009eee94;
                            value_6 = (u32)frame.out;
                            goto L4201_l;
                        }
                    } else {
                        goto L4202_l;
                    }
                } else if (strcmp((char *)(s8 *)suffix_form, g_009efef8) == 0) {
                    if (value >= 0) {
                        if (value <= 3) {
                            text = g_009eee8c;
                            value_6 = (u32)frame.out;
                            goto L4201_l;
                        }
                    } else {
                        goto L4202_l;
                    }
                } else {
                    if (strcmp((char *)(s8 *)suffix_form, g_009efee4) == 0) {
                        if (value >= 0) {
                            if (value > 3) {
                                if (value == 4) {
                                    empty_text_2 = g_009eee7c;
                                    value_5 = (u32)frame.out;
                                    goto L4203_l;
                                }
                            } else {
                                text = g_009eee70;
                                value_6 = (u32)frame.out;
                                goto L4201_l;
                            }
                        }
                        goto L4202_l;
                    }
                    if (strcmp((char *)(s8 *)suffix_form, g_009efebc) == 0) {
                        if (value >= 0) {
                            if (value > 3) {
                                if (value == 4) {
                                    empty_text_2 = g_009eee60;
                                    value_5 = (u32)frame.out;
                                    goto L4203_l;
                                }
                            } else {
                                text = g_009eee54;
                                value_6 = (u32)frame.out;
                                goto L4201_l;
                            }
                        }
                        goto L4202_l;
                    }
                    if (strcmp((char *)(s8 *)suffix_form, g_009f03a8) == 0) {
                        switch (value) {
                        case 0:
                            empty_text_2 = g_009ef2e4;
                            value_5 = (u32)frame.out;
                            goto L4203_l;
                        case 1:
                            empty_text_2 = g_009eee44;
                            value_5 = (u32)frame.out;
                            goto L4203_l;
                        case 2:
                            empty_text_2 = g_009eee34;
                            value_5 = (u32)frame.out;
                            goto L4203_l;
                        case 3:
                            empty_text_2 = g_009eee24;
                            value_5 = (u32)frame.out;
                            goto L4203_l;
                        case 4:
                            text = g_009eee14;
                            value_6 = (u32)frame.out;
                            goto L4201_l;
                        default:
                            goto L4202_l;
                        }
                    }
                    if (*(s8 *)suffix_form != 0 && value_18 == 0) {
                        goto L4206_l;
                    }
                    goto L4208_l;
                }
                if (value == 4) {
                    empty_text_2 = g_009eee9c;
                    value_5 = (u32)frame.out;
                    goto L4203_l;
                }
                goto L4202_l;
            }
            if (current_language_2_2 == 9) {
                if (strcmp((char *)(s8 *)prefix_form, g_009f15ec) == 0) {
                    frame.word_2[0] = fn_009471cd(frame.word_2[0]);
                } else if (strcmp((char *)(s8 *)prefix_form, g_009f15c0) == 0) {
                    value_17 = frame.word_2[0];
                    if (value_17 != 0) {
                        count_2 = (s8 *)frame.word_2;
                        do {
                            *count_2 = fn_009465fc(value_17);
                            value_17 = count_2[1];
                            count_2++;
                        } while (value_17 != 0);
                    }
                } else {
                    if (strcmp((char *)(s8 *)prefix_form, g_009eee10) == 0) {
                        switch (gender) {
                        case 4:
                            empty_text_5 = g_009eee0c;
                            value_16 = (u32)frame.out_2;
                            goto L3091_l;
                        case 0:
                            empty_text_5 = g_009eee08;
                            value_16 = (u32)frame.out_2;
                            goto L3091_l;
                        case 1:
                            empty_text_5 = g_009eee04;
                            value_16 = (u32)frame.out_2;
                            goto L3091_l;
                        case 2:
                            empty_text_5 = g_009eedfc;
                            value_16 = (u32)frame.out_2;
                            goto L3091_l;
                        case 3:
                            empty_text_5 = g_009eedf4;
                            value_16 = (u32)frame.out_2;
                            goto L3091_l;
                        }
                    } else if (strcmp((char *)(s8 *)prefix_form, g_0098e8cc) == 0) {
                        switch (gender) {
                        case 4:
                            empty_text_5 = g_009eedf0;
                            value_16 = (u32)frame.out_2;
                            goto L3091_l;
                        case 0:
                            empty_text_5 = g_009eedec;
                            value_16 = (u32)frame.out_2;
                            goto L3091_l;
                        case 1:
                            empty_text_5 = g_009eede8;
                            value_16 = (u32)frame.out_2;
                            goto L3091_l;
                        case 2:
                            empty_text_5 = g_009eede0;
                            value_16 = (u32)frame.out_2;
                            goto L3091_l;
                        case 3:
                            empty_text_5 = g_009eedd8;
                            value_16 = (u32)frame.out_2;
                            goto L3091_l;
                        }
                    } else {
                        if (strcmp((char *)(s8 *)prefix_form, g_009eedd4) != 0) {
                            if (strcmp((char *)(s8 *)prefix_form, g_0099c35c) != 0) {
                                if (strcmp((char *)(s8 *)prefix_form, g_009eedd0) == 0) {
                                    switch (gender) {
                                    case 0:
                                        empty_text_5 = g_009eedcc;
                                        value_16 = (u32)frame.out_2;
                                        goto L3091_l;
                                    case 1:
                                        empty_text_5 = g_009f15c8;
                                        value_16 = (u32)frame.out_2;
                                        goto L3091_l;
                                    case 2:
                                        empty_text_5 = g_009eedc8;
                                        value_16 = (u32)frame.out_2;
                                        goto L3091_l;
                                    case 3:
                                        empty_text_5 = g_009eedc4;
                                        value_16 = (u32)frame.out_2;
                                        goto L3091_l;
                                    case 4:
                                        goto L3086_l;
                                    default:
                                        goto L3090_l;
                                    }
                                }
                                if (strcmp((char *)(s8 *)prefix_form, g_009eedc0) != 0) {
                                    if (strcmp((char *)(s8 *)prefix_form, g_009eedbc) != 0) {
                                        if (strcmp((char *)(s8 *)prefix_form, g_009eedb8) == 0) {
                                            switch (gender) {
                                            case 4:
                                                empty_text_5 = g_009eedb4;
                                                value_16 = (u32)frame.out_2;
                                                goto L3091_l;
                                            case 0:
                                                empty_text_5 = g_009eedb0;
                                                value_16 = (u32)frame.out_2;
                                                goto L3091_l;
                                            case 1:
                                                empty_text_5 = g_009eedac;
                                                value_16 = (u32)frame.out_2;
                                                goto L3091_l;
                                            case 2:
                                                empty_text_5 = g_009eeda4;
                                                value_16 = (u32)frame.out_2;
                                                goto L3091_l;
                                            case 3:
                                                empty_text_5 = g_009f07cc;
                                                value_16 = (u32)frame.out_2;
                                                goto L3091_l;
                                            default:
                                                goto L3090_l;
                                            }
                                        }
                                        if (strcmp((char *)(s8 *)prefix_form, g_009eeda0) == 0) {
                                            switch (gender) {
                                            case 4:
                                                empty_text_5 = g_009eed9c;
                                                value_16 = (u32)frame.out_2;
                                                goto L3091_l;
                                            case 0:
                                                empty_text_5 = g_009eed98;
                                                value_16 = (u32)frame.out_2;
                                                goto L3091_l;
                                            case 1:
                                                empty_text_5 = g_009eed94;
                                                value_16 = (u32)frame.out_2;
                                                goto L3091_l;
                                            case 2:
                                                empty_text_5 = g_009eed8c;
                                                value_16 = (u32)frame.out_2;
                                                goto L3091_l;
                                            case 3:
                                                empty_text_5 = g_009eed84;
                                                value_16 = (u32)frame.out_2;
                                                goto L3091_l;
                                            default:
                                                goto L3090_l;
                                            }
                                        }
                                        if (strcmp((char *)(s8 *)prefix_form, g_009eed80) == 0) {
                                            switch (gender) {
                                            case 4:
                                                goto L3029_l;
                                            case 0:
                                                empty_text_5 = g_009eed7c;
                                                value_16 = (u32)frame.out_2;
                                                goto L3091_l;
                                            case 1:
                                                empty_text_5 = g_009f1360;
                                                value_16 = (u32)frame.out_2;
                                                goto L3091_l;
                                            case 2:
                                                empty_text_5 = g_009eed74;
                                                value_16 = (u32)frame.out_2;
                                                goto L3091_l;
                                            case 3:
                                                empty_text_5 = g_009eed70;
                                                value_16 = (u32)frame.out_2;
                                                goto L3091_l;
                                            default:
                                                goto L3090_l;
                                            }
                                        }
                                        if (strcmp((char *)(s8 *)prefix_form, g_009eed68) == 0) {
                                            switch (gender) {
                                            case 4:
                                                empty_text_5 = g_009eed60;
                                                value_16 = (u32)frame.out_2;
                                                goto L3091_l;
                                            case 0:
                                                empty_text_5 = g_009eed58;
                                                value_16 = (u32)frame.out_2;
                                                goto L3091_l;
                                            case 1:
                                                empty_text_5 = g_009eed50;
                                                value_16 = (u32)frame.out_2;
                                                goto L3091_l;
                                            case 2:
                                                empty_text_5 = g_009eed48;
                                                value_16 = (u32)frame.out_2;
                                                goto L3091_l;
                                            case 3:
                                                empty_text_5 = g_009eed40;
                                                value_16 = (u32)frame.out_2;
                                                goto L3091_l;
                                            default:
                                                goto L3090_l;
                                            }
                                        }
                                        if (strcmp((char *)(s8 *)prefix_form, g_009eed3c) == 0) {
                                            switch (gender) {
                                            case 0:
                                                empty_text_5 = g_009eed38;
                                                value_16 = (u32)frame.out_2;
                                                goto L3091_l;
                                            case 1:
                                                empty_text_5 = g_009eed30;
                                                value_16 = (u32)frame.out_2;
                                                goto L3091_l;
                                            case 2:
                                                empty_text_5 = g_009eed28;
                                                value_16 = (u32)frame.out_2;
                                                goto L3091_l;
                                            case 3:
                                                empty_text_5 = g_009eed20;
                                                value_16 = (u32)frame.out_2;
                                                goto L3091_l;
                                            case 4:
                                                goto L3086_l;
                                            default:
                                                goto L3090_l;
                                            }
                                        }
                                        if (strcmp((char *)(s8 *)prefix_form, g_009eed1c) != 0) {
                                            if (strcmp((char *)(s8 *)prefix_form, g_009eed18) != 0) {
                                                if (strcmp((char *)(s8 *)prefix_form, g_009eed10) == 0) {
                                                    switch (gender) {
                                                    case 3:
                                                    case 4:
                                                        empty_text_5 = g_009eed08;
                                                        value_16 = (u32)frame.out_2;
                                                        goto L3091_l;
                                                    case 0:
                                                        empty_text_5 = g_009eed00;
                                                        value_16 = (u32)frame.out_2;
                                                        goto L3091_l;
                                                    case 1:
                                                        empty_text_5 = g_009eecf8;
                                                        value_16 = (u32)frame.out_2;
                                                        goto L3091_l;
                                                    case 2:
                                                        empty_text_5 = g_009eecf0;
                                                        value_16 = (u32)frame.out_2;
                                                        goto L3091_l;
                                                    default:
                                                        goto L3090_l;
                                                    }
                                                }
                                                if (*(s8 *)prefix_form != 0) {
                                                    value_13 = strlen(empty_text) + 1;
                                                    memcpy((s32 *)prefix_form, (s32 *)empty_text, (value_13 >> 2) * 4);
                                                    value_14 = (u32)empty_text + (value_13 >> 2) * 4;
                                                    value_15 = prefix_form + (value_13 >> 2) * 4;
                                                    goto L3092_l;
                                                }
                                                goto L3093_l;
                                            }
                                        }
                                        switch (gender) {
                                        case 0:
                                            empty_text_5 = g_009eecec;
                                            value_16 = (u32)frame.out_2;
                                            goto L3091_l;
                                        case 1:
                                            empty_text_5 = g_009eece4;
                                            value_16 = (u32)frame.out_2;
                                            goto L3091_l;
                                        case 2:
                                            empty_text_5 = g_009eecdc;
                                            value_16 = (u32)frame.out_2;
                                            goto L3091_l;
                                        case 3:
                                            empty_text_5 = g_009eecd4;
                                            value_16 = (u32)frame.out_2;
                                            goto L3091_l;
                                        case 4:
                                            goto L3086_l;
                                        default:
                                            goto L3090_l;
                                        }
                                    }
                                }
                                switch (gender) {
                                case 4:
                                    empty_text_5 = g_009f14c0;
                                    value_16 = (u32)frame.out_2;
                                    goto L3091_l;
                                case 0:
                                    empty_text_5 = g_009eecd0;
                                    value_16 = (u32)frame.out_2;
                                    goto L3091_l;
                                case 1:
                                    empty_text_5 = g_009f0e58;
                                    value_16 = (u32)frame.out_2;
                                    goto L3091_l;
                                case 2:
                                    empty_text_5 = g_009eecc8;
                                    value_16 = (u32)frame.out_2;
                                    goto L3091_l;
                                case 3:
                                    empty_text_5 = g_009f07b0;
                                    value_16 = (u32)frame.out_2;
                                    goto L3091_l;
                                case 100:
                                    frame.out_2[0] = 0;
                                    goto L3093_l;
                                default:
                                    goto L3090_l;
                                }
                            }
                        }
                        goto L3084_l;
                    L3029_l:;
                        ;
                        empty_text_5 = g_009f15d4;
                        value_16 = (u32)frame.out_2;
                        goto L3091_l;
                    L3084_l:;
                        ;
                        switch (gender) {
                        case 1:
                            goto L3029_l;
                        case 4:
                            break;
                        case 0:
                            empty_text_5 = g_009eecc4;
                            value_16 = (u32)frame.out_2;
                            goto L3091_l;
                        case 2:
                            empty_text_5 = g_009eecc0;
                            value_16 = (u32)frame.out_2;
                            goto L3091_l;
                        case 3:
                            empty_text_5 = g_009eecbc;
                            value_16 = (u32)frame.out_2;
                            goto L3091_l;
                        default:
                            goto L3090_l;
                        }
                    L3086_l:;
                        ;
                        empty_text_5 = empty_text;
                        value_16 = (u32)frame.out_2;
                        goto L3091_l;
                    }
                L3090_l:;
                    ;
                    empty_text_5 = g_009f1308;
                    value_16 = (u32)frame.out_2;
                L3091_l:;
                    ;
                    value_13 = strlen(empty_text_5) + 1;
                    memcpy((s32 *)value_16, (s32 *)empty_text_5, (value_13 >> 2) * 4);
                    value_14 = (s32)empty_text_5 + (value_13 >> 2) * 4;
                    value_15 = value_16 + (value_13 >> 2) * 4;
                L3092_l:;
                    ;
                    memcpy((s32 *)value_15, (s32 *)value_14, value_13 & 3);
                }
            L3093_l:;
                ;
                if (strcmp((char *)(s8 *)suffix_form, g_0099c368) == 0) {
                    empty_text_2 = empty_text;
                    value_5 = (u32)frame.out;
                    goto L4203_l;
                }
                if (strcmp((char *)(s8 *)suffix_form, g_009eecb0) == 0) {
                    switch (value) {
                    case 0:
                    case 4:
                        empty_text_2 = g_009eeca4;
                        value_5 = (u32)frame.out;
                        goto L4203_l;
                    case 1:
                        empty_text_2 = g_009eec98;
                        value_5 = (u32)frame.out;
                        goto L4203_l;
                    case 2:
                        empty_text_2 = g_009eec8c;
                        value_5 = (u32)frame.out;
                        goto L4203_l;
                    case 3:
                        text = g_009eec80;
                        value_6 = (u32)frame.out;
                        goto L4201_l;
                    default:
                        goto L4202_l;
                    }
                }
                if (strcmp((char *)(s8 *)suffix_form, g_009eec74) == 0) {
                    switch (value) {
                    case 0:
                    case 4:
                        empty_text_2 = g_009eec68;
                        value_5 = (u32)frame.out;
                        goto L4203_l;
                    case 1:
                        empty_text_2 = g_009eec5c;
                        value_5 = (u32)frame.out;
                        goto L4203_l;
                    case 2:
                        empty_text_2 = g_009eec50;
                        value_5 = (u32)frame.out;
                        goto L4203_l;
                    case 3:
                        text = g_009eec44;
                        value_6 = (u32)frame.out;
                        goto L4201_l;
                    default:
                        goto L4202_l;
                    }
                }
                if (strcmp((char *)(s8 *)suffix_form, g_009eec34) == 0) {
                    switch (value) {
                    case 0:
                    case 4:
                        empty_text_2 = g_009eec24;
                        value_5 = (u32)frame.out;
                        goto L4203_l;
                    case 1:
                        empty_text_2 = g_009eec14;
                        value_5 = (u32)frame.out;
                        goto L4203_l;
                    case 2:
                        empty_text_2 = g_009eec00;
                        value_5 = (u32)frame.out;
                        goto L4203_l;
                    case 3:
                        text = g_009eebec;
                        value_6 = (u32)frame.out;
                        goto L4201_l;
                    default:
                        goto L4202_l;
                    }
                }
                if (strcmp((char *)(s8 *)suffix_form, g_009eebdc) == 0) {
                    switch (value) {
                    case 0:
                    case 4:
                        empty_text_2 = g_009eebcc;
                        value_5 = (u32)frame.out;
                        goto L4203_l;
                    case 1:
                        empty_text_2 = g_009eebbc;
                        value_5 = (u32)frame.out;
                        goto L4203_l;
                    case 2:
                        empty_text_2 = g_009eebac;
                        value_5 = (u32)frame.out;
                        goto L4203_l;
                    case 3:
                        text = g_009eeb9c;
                        value_6 = (u32)frame.out;
                        goto L4201_l;
                    default:
                        goto L4202_l;
                    }
                }
                if (strcmp((char *)(s8 *)suffix_form, g_009eeb90) == 0) {
                    switch (value) {
                    case 0:
                    case 4:
                        empty_text_2 = g_009eeb84;
                        value_5 = (u32)frame.out;
                        goto L4203_l;
                    case 1:
                        empty_text_2 = g_009eeb78;
                        value_5 = (u32)frame.out;
                        goto L4203_l;
                    case 2:
                        empty_text_2 = g_009eeb6c;
                        value_5 = (u32)frame.out;
                        goto L4203_l;
                    case 3:
                        text = g_009eeb60;
                        value_6 = (u32)frame.out;
                        goto L4201_l;
                    default:
                        goto L4202_l;
                    }
                }
                if (strcmp((char *)(s8 *)suffix_form, g_009eeb4c) == 0) {
                    switch (value) {
                    case 0:
                    case 4:
                        empty_text_2 = g_009eeb38;
                        value_5 = (u32)frame.out;
                        goto L4203_l;
                    case 1:
                        empty_text_2 = g_009eeb24;
                        value_5 = (u32)frame.out;
                        goto L4203_l;
                    case 2:
                        empty_text_2 = g_009eeb0c;
                        value_5 = (u32)frame.out;
                        goto L4203_l;
                    case 3:
                        text = g_009eeaf4;
                        value_6 = (u32)frame.out;
                        goto L4201_l;
                    default:
                        goto L4202_l;
                    }
                }
                if (strcmp((char *)(s8 *)suffix_form, g_009eeae4) == 0) {
                    switch (value) {
                    case 0:
                    case 4:
                        empty_text_2 = g_009eead4;
                        value_5 = (u32)frame.out;
                        goto L4203_l;
                    case 1:
                        empty_text_2 = g_009eeac4;
                        value_5 = (u32)frame.out;
                        goto L4203_l;
                    case 2:
                        empty_text_2 = g_009eeab0;
                        value_5 = (u32)frame.out;
                        goto L4203_l;
                    case 3:
                        text = g_009eea9c;
                        value_6 = (u32)frame.out;
                        goto L4201_l;
                    default:
                        goto L4202_l;
                    }
                }
                if (strcmp((char *)(s8 *)suffix_form, g_009eea88) == 0) {
                    switch (value) {
                    case 0:
                    case 4:
                        empty_text_2 = g_009eea74;
                        value_5 = (u32)frame.out;
                        goto L4203_l;
                    case 1:
                        empty_text_2 = g_009eea60;
                        value_5 = (u32)frame.out;
                        goto L4203_l;
                    case 2:
                        empty_text_2 = g_009eea4c;
                        value_5 = (u32)frame.out;
                        goto L4203_l;
                    case 3:
                        text = g_009eea38;
                        value_6 = (u32)frame.out;
                        goto L4201_l;
                    default:
                        goto L4202_l;
                    }
                }
            } else {
                if (current_language_2_2 != 5) {
                    goto L107_l;
                }
                if (strcmp((char *)(s8 *)prefix_form, g_009f15ec) == 0) {
                    frame.word_2[0] = fn_009471cd(frame.word_2[0]);
                } else if (strcmp((char *)(s8 *)prefix_form, g_009f15c0) == 0) {
                    value_12 = frame.word_2[0];
                    if (value_12 != 0) {
                        count = (s8 *)frame.word_2;
                        do {
                            *count = fn_009465fc(value_12);
                            value_12 = count[1];
                            count++;
                        } while (value_12 != 0);
                    }
                } else {
                    if (strcmp((char *)(s8 *)prefix_form, g_009eea34) != 0) {
                        if (strcmp((char *)(s8 *)prefix_form, g_009eea30) != 0) {
                            if (strcmp((char *)(s8 *)prefix_form, g_009eea2c) != 0) {
                                if (strcmp((char *)(s8 *)prefix_form, g_009f14bc) != 0) {
                                    if (strcmp((char *)(s8 *)prefix_form, g_009eea28) != 0) {
                                        if (strcmp((char *)(s8 *)prefix_form, g_009f145c) != 0) {
                                            if (strcmp((char *)(s8 *)prefix_form, g_009eea24) == 0) {
                                                switch (gender) {
                                                case 0:
                                                case 5:
                                                    empty_text_4 = g_009eed9c;
                                                    value_11 = (u32)frame.out_2;
                                                    goto L3262_l;
                                                case 1:
                                                    empty_text_4 = g_009eea1c;
                                                    value_11 = (u32)frame.out_2;
                                                    goto L3262_l;
                                                case 2:
                                                    empty_text_4 = g_009eea14;
                                                    value_11 = (u32)frame.out_2;
                                                    goto L3262_l;
                                                case 3:
                                                    empty_text_4 = g_009eea0c;
                                                    value_11 = (u32)frame.out_2;
                                                    goto L3262_l;
                                                case 4:
                                                    empty_text_4 = g_009eea04;
                                                    value_11 = (u32)frame.out_2;
                                                    goto L3262_l;
                                                default:
                                                    goto L3261_l;
                                                }
                                            }
                                            if (strcmp((char *)(s8 *)prefix_form, g_009eea00) == 0) {
                                                switch (gender) {
                                                case 0:
                                                case 5:
                                                    empty_text_4 = g_009f15d4;
                                                    value_11 = (u32)frame.out_2;
                                                    goto L3262_l;
                                                case 1:
                                                    empty_text_4 = g_009f0cec;
                                                    value_11 = (u32)frame.out_2;
                                                    goto L3262_l;
                                                case 2:
                                                    empty_text_4 = g_009ee9f8;
                                                    value_11 = (u32)frame.out_2;
                                                    goto L3262_l;
                                                case 3:
                                                    empty_text_4 = g_009ee9f0;
                                                    value_11 = (u32)frame.out_2;
                                                    goto L3262_l;
                                                case 4:
                                                    empty_text_4 = g_009ee9e8;
                                                    value_11 = (u32)frame.out_2;
                                                    goto L3262_l;
                                                default:
                                                    goto L3261_l;
                                                }
                                            }
                                            if (strcmp((char *)(s8 *)prefix_form, g_009ee9e4) == 0) {
                                                switch (gender) {
                                                case 0:
                                                case 1:
                                                case 5:
                                                    empty_text_4 = g_009f0d20;
                                                    value_11 = (u32)frame.out_2;
                                                    goto L3262_l;
                                                case 2:
                                                    empty_text_4 = g_009f0d10;
                                                    value_11 = (u32)frame.out_2;
                                                    goto L3262_l;
                                                case 3:
                                                    empty_text_4 = g_009ee9dc;
                                                    value_11 = (u32)frame.out_2;
                                                    goto L3262_l;
                                                case 4:
                                                    empty_text_4 = g_009ee9d4;
                                                    value_11 = (u32)frame.out_2;
                                                    goto L3262_l;
                                                default:
                                                    goto L3261_l;
                                                }
                                            }
                                            if (strcmp((char *)(s8 *)prefix_form, g_009ee9d0) == 0) {
                                                switch (gender) {
                                                case 0:
                                                case 1:
                                                case 5:
                                                    empty_text_4 = g_009f0d04;
                                                    value_11 = (u32)frame.out_2;
                                                    goto L3262_l;
                                                case 2:
                                                    empty_text_4 = g_009f0cf4;
                                                    value_11 = (u32)frame.out_2;
                                                    goto L3262_l;
                                                case 3:
                                                    empty_text_4 = g_009ee9c8;
                                                    value_11 = (u32)frame.out_2;
                                                    goto L3262_l;
                                                case 4:
                                                    empty_text_4 = g_009ee9c0;
                                                    value_11 = (u32)frame.out_2;
                                                    goto L3262_l;
                                                default:
                                                    goto L3261_l;
                                                }
                                            }
                                            if (*(s8 *)prefix_form != 0) {
                                                value_8 = strlen(empty_text) + 1;
                                                memcpy((s32 *)prefix_form, (s32 *)empty_text, (value_8 >> 2) * 4);
                                                value_9 = (u32)empty_text + (value_8 >> 2) * 4;
                                                value_10 = prefix_form + (value_8 >> 2) * 4;
                                                goto L3263_l;
                                            }
                                            goto L3264_l;
                                        }
                                    }
                                    switch (gender) {
                                    case 0:
                                    case 5:
                                        empty_text_4 = g_009f14c0;
                                        value_11 = (u32)frame.out_2;
                                        goto L3262_l;
                                    case 1:
                                        empty_text_4 = g_009f0cb4;
                                        value_11 = (u32)frame.out_2;
                                        goto L3262_l;
                                    case 2:
                                        empty_text_4 = g_009f1454;
                                        value_11 = (u32)frame.out_2;
                                        goto L3262_l;
                                    case 3:
                                        empty_text_4 = g_009ee9b8;
                                        value_11 = (u32)frame.out_2;
                                        goto L3262_l;
                                    case 4:
                                        empty_text_4 = g_009ee9b0;
                                        value_11 = (u32)frame.out_2;
                                        goto L3262_l;
                                    case 100:
                                        goto L3256_l;
                                    default:
                                        goto L3261_l;
                                    }
                                }
                            }
                            switch (gender) {
                            case 1:
                                empty_text_4 = g_009ee9ac;
                                value_11 = (u32)frame.out_2;
                                goto L3262_l;
                            case 2:
                                empty_text_4 = g_009f130c;
                                value_11 = (u32)frame.out_2;
                                goto L3262_l;
                            case 3:
                                empty_text_4 = g_009ee9a4;
                                value_11 = (u32)frame.out_2;
                                goto L3262_l;
                            case 4:
                                empty_text_4 = g_009ee99c;
                                value_11 = (u32)frame.out_2;
                                goto L3262_l;
                            case 0:
                            case 5:
                                goto L3256_l;
                            default:
                                goto L3261_l;
                            }
                        }
                    }
                    switch (gender) {
                    case 0:
                    case 5:
                        break;
                    case 1:
                        empty_text_4 = g_009ee998;
                        value_11 = (u32)frame.out_2;
                        goto L3262_l;
                    case 2:
                        empty_text_4 = g_009f14b0;
                        value_11 = (u32)frame.out_2;
                        goto L3262_l;
                    case 3:
                        empty_text_4 = g_009ee990;
                        value_11 = (u32)frame.out_2;
                        goto L3262_l;
                    case 4:
                        empty_text_4 = g_009ee988;
                        value_11 = (u32)frame.out_2;
                        goto L3262_l;
                    default:
                        goto L3261_l;
                    }
                L3256_l:;
                    ;
                    empty_text_4 = empty_text;
                    value_11 = (u32)frame.out_2;
                    goto L3262_l;
                L3261_l:;
                    ;
                    empty_text_4 = g_009f1308;
                    value_11 = (u32)frame.out_2;
                L3262_l:;
                    ;
                    value_8 = strlen(empty_text_4) + 1;
                    memcpy((s32 *)value_11, (s32 *)empty_text_4, (value_8 >> 2) * 4);
                    value_9 = (s32)empty_text_4 + (value_8 >> 2) * 4;
                    value_10 = value_11 + (value_8 >> 2) * 4;
                L3263_l:;
                    ;
                    memcpy((s32 *)value_10, (s32 *)value_9, value_8 & 3);
                }
            L3264_l:;
                ;
                if (strcmp((char *)(s8 *)suffix_form, g_0099c368) == 0) {
                    empty_text_3 = empty_text;
                    text_2 = frame.out;
                } else {
                    if (strcmp((char *)(s8 *)suffix_form, g_009ee974) == 0) {
                        switch (value) {
                        case 0:
                        case 1:
                        case 2:
                        case 5:
                            empty_text_3 = g_009ee960;
                            text_2 = frame.out;
                            goto L4051_l;
                        case 3:
                        case 4:
                            empty_text_3 = g_009ee94c;
                            text_2 = frame.out;
                            goto L4051_l;
                        }
                    } else if (strcmp((char *)(s8 *)suffix_form, g_009ee93c) == 0) {
                        switch (value) {
                        case 0:
                        case 1:
                        case 2:
                        case 5:
                            empty_text_3 = g_009ee92c;
                            text_2 = frame.out;
                            goto L4051_l;
                        case 3:
                        case 4:
                            empty_text_3 = g_009ee91c;
                            text_2 = frame.out;
                            goto L4051_l;
                        }
                    } else if (strcmp((char *)(s8 *)suffix_form, g_009ee914) == 0) {
                        switch (value) {
                        case 0:
                        case 1:
                        case 2:
                        case 5:
                            empty_text_3 = g_009ee90c;
                            text_2 = frame.out;
                            goto L4051_l;
                        case 3:
                        case 4:
                            empty_text_3 = g_009ee904;
                            text_2 = frame.out;
                            goto L4051_l;
                        }
                    } else if (strcmp((char *)(s8 *)suffix_form, g_009ee8fc) == 0) {
                        switch (value) {
                        case 0:
                        case 1:
                        case 2:
                        case 5:
                            empty_text_3 = g_009ee8f4;
                            text_2 = frame.out;
                            goto L4051_l;
                        case 3:
                        case 4:
                            empty_text_3 = g_009ee8e8;
                            text_2 = frame.out;
                            goto L4051_l;
                        }
                    } else if (strcmp((char *)(s8 *)suffix_form, g_009ee8e0) == 0) {
                        switch (value) {
                        case 0:
                        case 1:
                        case 2:
                        case 5:
                            empty_text_3 = g_009ee8d8;
                            text_2 = frame.out;
                            goto L4051_l;
                        case 3:
                        case 4:
                            empty_text_3 = g_009ee8d0;
                            text_2 = frame.out;
                            goto L4051_l;
                        }
                    } else {
                        if (strcmp((char *)(s8 *)suffix_form, g_009ee8c8) == 0) {
                            switch (value) {
                            case 0:
                            case 1:
                            case 2:
                            case 5:
                                break;
                            case 3:
                            case 4:
                                goto L3391_l;
                            default:
                                goto L4050_l;
                            }
                        } else {
                            if (strcmp((char *)(s8 *)suffix_form, g_009efd1c) == 0) {
                                switch (value) {
                                case 0:
                                case 1:
                                case 2:
                                case 5:
                                    empty_text_3 = g_009ee8c4;
                                    text_2 = frame.out;
                                    goto L4051_l;
                                case 3:
                                case 4:
                                    empty_text_3 = g_009ee8bc;
                                    text_2 = frame.out;
                                    goto L4051_l;
                                default:
                                    goto L4050_l;
                                }
                            }
                            if (strcmp((char *)(s8 *)suffix_form, g_009ee8b0) == 0) {
                                switch (value) {
                                case 0:
                                case 1:
                                case 2:
                                case 5:
                                    empty_text_3 = g_009ee8a4;
                                    text_2 = frame.out;
                                    goto L4051_l;
                                case 3:
                                case 4:
                                    empty_text_3 = g_009ee898;
                                    text_2 = frame.out;
                                    goto L4051_l;
                                default:
                                    goto L4050_l;
                                }
                            }
                            if (strcmp((char *)(s8 *)suffix_form, g_009ee88c) == 0) {
                                switch (value) {
                                case 0:
                                case 1:
                                case 2:
                                case 5:
                                    empty_text_3 = g_009ee880;
                                    text_2 = frame.out;
                                    goto L4051_l;
                                case 3:
                                case 4:
                                    empty_text_3 = g_009ee874;
                                    text_2 = frame.out;
                                    goto L4051_l;
                                default:
                                    goto L4050_l;
                                }
                            }
                            if (strcmp((char *)(s8 *)suffix_form, g_009ee868) == 0) {
                                switch (value) {
                                case 0:
                                case 1:
                                case 2:
                                case 5:
                                    empty_text_3 = g_009ee85c;
                                    text_2 = frame.out;
                                    goto L4051_l;
                                case 3:
                                case 4:
                                    empty_text_3 = g_009ee850;
                                    text_2 = frame.out;
                                    goto L4051_l;
                                default:
                                    goto L4050_l;
                                }
                            }
                            if (strcmp((char *)(s8 *)suffix_form, g_009ee844) == 0) {
                                switch (value) {
                                case 0:
                                case 1:
                                case 2:
                                case 5:
                                    empty_text_3 = g_009ee838;
                                    text_2 = frame.out;
                                    goto L4051_l;
                                case 3:
                                case 4:
                                    empty_text_3 = g_009ee82c;
                                    text_2 = frame.out;
                                    goto L4051_l;
                                default:
                                    goto L4050_l;
                                }
                            }
                            if (strcmp((char *)(s8 *)suffix_form, g_009ee820) == 0) {
                                switch (value) {
                                case 0:
                                case 1:
                                case 2:
                                case 5:
                                    empty_text_3 = g_009ee814;
                                    text_2 = frame.out;
                                    goto L4051_l;
                                case 3:
                                case 4:
                                    empty_text_3 = g_009ee808;
                                    text_2 = frame.out;
                                    goto L4051_l;
                                default:
                                    goto L4050_l;
                                }
                            }
                            if (strcmp((char *)(s8 *)suffix_form, g_009ee800) == 0) {
                                switch (value) {
                                case 0:
                                case 1:
                                case 2:
                                case 5:
                                    empty_text_3 = g_009ee7f8;
                                    text_2 = frame.out;
                                    goto L4051_l;
                                case 3:
                                case 4:
                                    empty_text_3 = g_009ee7ec;
                                    text_2 = frame.out;
                                    goto L4051_l;
                                default:
                                    goto L4050_l;
                                }
                            }
                            if (strcmp((char *)(s8 *)suffix_form, g_009ee7e4) == 0) {
                                switch (value) {
                                case 0:
                                case 1:
                                case 2:
                                case 5:
                                    empty_text_3 = g_009ee7dc;
                                    text_2 = frame.out;
                                    goto L4051_l;
                                case 3:
                                case 4:
                                    empty_text_3 = g_009ee7d0;
                                    text_2 = frame.out;
                                    goto L4051_l;
                                default:
                                    goto L4050_l;
                                }
                            }
                            if (strcmp((char *)(s8 *)suffix_form, g_009ee7c8) == 0) {
                                switch (value) {
                                case 0:
                                case 1:
                                case 2:
                                case 5:
                                    empty_text_3 = g_009ee7c0;
                                    text_2 = frame.out;
                                    goto L4051_l;
                                case 3:
                                case 4:
                                    empty_text_3 = g_009ee7b8;
                                    text_2 = frame.out;
                                    goto L4051_l;
                                default:
                                    goto L4050_l;
                                }
                            }
                            if (strcmp((char *)(s8 *)suffix_form, g_009ee7b0) == 0) {
                                switch (value) {
                                case 0:
                                case 1:
                                case 2:
                                case 5:
                                    empty_text_3 = g_009ee7a8;
                                    text_2 = frame.out;
                                    goto L4051_l;
                                case 3:
                                case 4:
                                    empty_text_3 = g_009ee7a0;
                                    text_2 = frame.out;
                                    goto L4051_l;
                                default:
                                    goto L4050_l;
                                }
                            }
                            if (strcmp((char *)(s8 *)suffix_form, g_009ee798) == 0) {
                                switch (value) {
                                case 0:
                                case 1:
                                case 2:
                                case 5:
                                    empty_text_3 = g_009ee790;
                                    text_2 = frame.out;
                                    goto L4051_l;
                                case 3:
                                case 4:
                                    empty_text_3 = g_009ee788;
                                    text_2 = frame.out;
                                    goto L4051_l;
                                default:
                                    goto L4050_l;
                                }
                            }
                            if (strcmp((char *)(s8 *)suffix_form, g_009ee8c8) == 0) {
                                switch (value) {
                                case 0:
                                case 1:
                                case 2:
                                case 5:
                                    break;
                                case 3:
                                case 4:
                                    goto L3391_l;
                                default:
                                    goto L4050_l;
                                }
                            } else {
                                if (strcmp((char *)(s8 *)suffix_form, g_009ee76c) == 0) {
                                    switch (value) {
                                    case 0:
                                    case 1:
                                    case 2:
                                    case 5:
                                        empty_text_3 = g_009ee75c;
                                        text_2 = frame.out;
                                        goto L4051_l;
                                    case 3:
                                    case 4:
                                        empty_text_3 = g_009ee74c;
                                        text_2 = frame.out;
                                        goto L4051_l;
                                    default:
                                        goto L4050_l;
                                    }
                                }
                                if (strcmp((char *)(s8 *)suffix_form, g_009ee740) == 0) {
                                    switch (value) {
                                    case 0:
                                    case 1:
                                    case 2:
                                    case 5:
                                        empty_text_3 = g_009ee734;
                                        text_2 = frame.out;
                                        goto L4051_l;
                                    case 3:
                                    case 4:
                                        empty_text_3 = g_009ee728;
                                        text_2 = frame.out;
                                        goto L4051_l;
                                    default:
                                        goto L4050_l;
                                    }
                                }
                                if (strcmp((char *)(s8 *)suffix_form, g_009ee720) == 0) {
                                    switch (value) {
                                    case 0:
                                    case 1:
                                    case 2:
                                    case 5:
                                        empty_text_3 = g_009ee714;
                                        text_2 = frame.out;
                                        goto L4051_l;
                                    case 3:
                                    case 4:
                                        empty_text_3 = g_009ee708;
                                        text_2 = frame.out;
                                        goto L4051_l;
                                    default:
                                        goto L4050_l;
                                    }
                                }
                                if (strcmp((char *)(s8 *)suffix_form, g_009ee700) == 0) {
                                    switch (value) {
                                    case 0:
                                    case 1:
                                    case 2:
                                    case 5:
                                        empty_text_3 = g_009ee6f8;
                                        text_2 = frame.out;
                                        goto L4051_l;
                                    case 3:
                                    case 4:
                                        empty_text_3 = g_009ee6ec;
                                        text_2 = frame.out;
                                        goto L4051_l;
                                    default:
                                        goto L4050_l;
                                    }
                                }
                                if (strcmp((char *)(s8 *)suffix_form, g_009ee6e0) == 0) {
                                    switch (value) {
                                    case 0:
                                    case 1:
                                    case 2:
                                    case 5:
                                        empty_text_3 = g_009ee6d4;
                                        text_2 = frame.out;
                                        goto L4051_l;
                                    case 3:
                                    case 4:
                                        empty_text_3 = g_009ee6c8;
                                        text_2 = frame.out;
                                        goto L4051_l;
                                    default:
                                        goto L4050_l;
                                    }
                                }
                                if (strcmp((char *)(s8 *)suffix_form, g_009ee6bc) == 0) {
                                    switch (value) {
                                    case 0:
                                    case 1:
                                    case 2:
                                    case 5:
                                        empty_text_3 = g_009ee6b0;
                                        text_2 = frame.out;
                                        goto L4051_l;
                                    case 3:
                                    case 4:
                                        empty_text_3 = g_009ee6a0;
                                        text_2 = frame.out;
                                        goto L4051_l;
                                    default:
                                        goto L4050_l;
                                    }
                                }
                                if (strcmp((char *)(s8 *)suffix_form, g_009ee698) == 0) {
                                    switch (value) {
                                    case 0:
                                    case 1:
                                    case 2:
                                    case 5:
                                        empty_text_3 = g_009ee68c;
                                        text_2 = frame.out;
                                        goto L4051_l;
                                    case 3:
                                    case 4:
                                        empty_text_3 = g_009ee680;
                                        text_2 = frame.out;
                                        goto L4051_l;
                                    default:
                                        goto L4050_l;
                                    }
                                }
                                if (strcmp((char *)(s8 *)suffix_form, g_009ee678) == 0) {
                                    switch (value) {
                                    case 0:
                                    case 1:
                                    case 2:
                                    case 5:
                                        empty_text_3 = g_009ee66c;
                                        text_2 = frame.out;
                                        goto L4051_l;
                                    case 3:
                                    case 4:
                                        empty_text_3 = g_009ee660;
                                        text_2 = frame.out;
                                        goto L4051_l;
                                    default:
                                        goto L4050_l;
                                    }
                                }
                                if (strcmp((char *)(s8 *)suffix_form, g_009ee658) == 0) {
                                    switch (value) {
                                    case 0:
                                    case 1:
                                    case 2:
                                    case 5:
                                        empty_text_3 = g_009ee650;
                                        text_2 = frame.out;
                                        goto L4051_l;
                                    case 3:
                                    case 4:
                                        empty_text_3 = g_009ee648;
                                        text_2 = frame.out;
                                        goto L4051_l;
                                    default:
                                        goto L4050_l;
                                    }
                                }
                                if (strcmp((char *)(s8 *)suffix_form, g_009ee63c) == 0) {
                                    switch (value) {
                                    case 0:
                                    case 1:
                                    case 2:
                                    case 5:
                                        break;
                                    case 3:
                                    case 4:
                                        goto L3981_l;
                                    default:
                                        goto L4050_l;
                                    }
                                } else {
                                    if (strcmp((char *)(s8 *)suffix_form, g_009ee634) == 0) {
                                        switch (value) {
                                        case 0:
                                        case 1:
                                        case 2:
                                        case 5:
                                            empty_text_3 = g_009ee62c;
                                            text_2 = frame.out;
                                            goto L4051_l;
                                        case 3:
                                        case 4:
                                            empty_text_3 = g_009ee624;
                                            text_2 = frame.out;
                                            goto L4051_l;
                                        default:
                                            goto L4050_l;
                                        }
                                    }
                                    if (strcmp((char *)(s8 *)suffix_form, g_009ee61c) == 0) {
                                        switch (value) {
                                        case 0:
                                        case 1:
                                        case 2:
                                        case 5:
                                            empty_text_3 = g_009ee614;
                                            text_2 = frame.out;
                                            goto L4051_l;
                                        case 3:
                                        case 4:
                                            empty_text_3 = g_009ee608;
                                            text_2 = frame.out;
                                            goto L4051_l;
                                        default:
                                            goto L4050_l;
                                        }
                                    }
                                    if (strcmp((char *)(s8 *)suffix_form, g_009ee5fc) == 0) {
                                        switch (value) {
                                        case 0:
                                        case 1:
                                        case 2:
                                        case 5:
                                            empty_text_3 = g_009ee5f0;
                                            text_2 = frame.out;
                                            goto L4051_l;
                                        case 3:
                                        case 4:
                                            empty_text_3 = g_009ee5e0;
                                            text_2 = frame.out;
                                            goto L4051_l;
                                        default:
                                            goto L4050_l;
                                        }
                                    }
                                    if (strcmp((char *)(s8 *)suffix_form, g_009ee5d4) == 0) {
                                        switch (value) {
                                        case 0:
                                        case 1:
                                        case 2:
                                        case 5:
                                            empty_text_3 = g_009ee5c8;
                                            text_2 = frame.out;
                                            goto L4051_l;
                                        case 3:
                                        case 4:
                                            empty_text_3 = g_009ee5bc;
                                            text_2 = frame.out;
                                            goto L4051_l;
                                        default:
                                            goto L4050_l;
                                        }
                                    }
                                    if (strcmp((char *)(s8 *)suffix_form, g_009ee5b4) == 0) {
                                        switch (value) {
                                        case 0:
                                        case 1:
                                        case 2:
                                        case 5:
                                            empty_text_3 = g_009ee5ac;
                                            text_2 = frame.out;
                                            goto L4051_l;
                                        case 3:
                                        case 4:
                                            empty_text_3 = g_009ee5a4;
                                            text_2 = frame.out;
                                            goto L4051_l;
                                        default:
                                            goto L4050_l;
                                        }
                                    }
                                    if (strcmp((char *)(s8 *)suffix_form, g_009ee598) == 0) {
                                        switch (value) {
                                        case 0:
                                        case 1:
                                        case 2:
                                        case 5:
                                            empty_text_3 = g_009ee58c;
                                            text_2 = frame.out;
                                            goto L4051_l;
                                        case 3:
                                        case 4:
                                            empty_text_3 = g_009ee57c;
                                            text_2 = frame.out;
                                            goto L4051_l;
                                        default:
                                            goto L4050_l;
                                        }
                                    }
                                    if (strcmp((char *)(s8 *)suffix_form, g_009ee568) == 0) {
                                        switch (value) {
                                        case 0:
                                        case 1:
                                            empty_text_3 = g_009ee554;
                                            text_2 = frame.out;
                                            goto L4051_l;
                                        case 2:
                                        case 5:
                                            empty_text_3 = g_009ee540;
                                            text_2 = frame.out;
                                            goto L4051_l;
                                        case 3:
                                            empty_text_3 = g_009ee528;
                                            text_2 = frame.out;
                                            goto L4051_l;
                                        case 4:
                                            empty_text_3 = g_009ee510;
                                            text_2 = frame.out;
                                            goto L4051_l;
                                        default:
                                            goto L4050_l;
                                        }
                                    }
                                    if (strcmp((char *)(s8 *)suffix_form, g_009ee504) == 0) {
                                        switch (value) {
                                        case 0:
                                        case 1:
                                        case 2:
                                        case 5:
                                            empty_text_3 = g_009ee4f8;
                                            text_2 = frame.out;
                                            goto L4051_l;
                                        case 3:
                                        case 4:
                                            empty_text_3 = g_009ee4ec;
                                            text_2 = frame.out;
                                            goto L4051_l;
                                        default:
                                            goto L4050_l;
                                        }
                                    }
                                    if (strcmp((char *)(s8 *)suffix_form, g_009ee4e8) == 0) {
                                        switch (value) {
                                        case 0:
                                        case 1:
                                        case 2:
                                        case 5:
                                            empty_text_3 = g_009ee4e4;
                                            text_2 = frame.out;
                                            goto L4051_l;
                                        case 3:
                                        case 4:
                                            empty_text_3 = g_009ee4dc;
                                            text_2 = frame.out;
                                            goto L4051_l;
                                        default:
                                            goto L4050_l;
                                        }
                                    }
                                    if (strcmp((char *)(s8 *)suffix_form, g_009ee4d0) == 0) {
                                        switch (value) {
                                        case 0:
                                        case 1:
                                        case 2:
                                        case 5:
                                            empty_text_3 = g_009ee4c4;
                                            text_2 = frame.out;
                                            goto L4051_l;
                                        case 3:
                                        case 4:
                                            empty_text_3 = g_009ee4b8;
                                            text_2 = frame.out;
                                            goto L4051_l;
                                        default:
                                            goto L4050_l;
                                        }
                                    }
                                    if (strcmp((char *)(s8 *)suffix_form, g_009ee4b0) == 0) {
                                        switch (value) {
                                        case 0:
                                        case 1:
                                        case 2:
                                        case 5:
                                            empty_text_3 = g_009ee4a4;
                                            text_2 = frame.out;
                                            goto L4051_l;
                                        case 3:
                                        case 4:
                                            empty_text_3 = g_009ee498;
                                            text_2 = frame.out;
                                            goto L4051_l;
                                        default:
                                            goto L4050_l;
                                        }
                                    }
                                    if (strcmp((char *)(s8 *)suffix_form, g_009ee490) == 0) {
                                        switch (value) {
                                        case 0:
                                        case 1:
                                        case 2:
                                        case 5:
                                            empty_text_3 = g_009ee484;
                                            text_2 = frame.out;
                                            goto L4051_l;
                                        case 3:
                                        case 4:
                                            empty_text_3 = g_009ee478;
                                            text_2 = frame.out;
                                            goto L4051_l;
                                        default:
                                            goto L4050_l;
                                        }
                                    }
                                    if (strcmp((char *)(s8 *)suffix_form, g_009ee470) == 0) {
                                        switch (value) {
                                        case 0:
                                        case 1:
                                        case 2:
                                        case 5:
                                            empty_text_3 = g_009ee468;
                                            text_2 = frame.out;
                                            goto L4051_l;
                                        case 3:
                                        case 4:
                                            empty_text_3 = g_009ee45c;
                                            text_2 = frame.out;
                                            goto L4051_l;
                                        default:
                                            goto L4050_l;
                                        }
                                    }
                                    if (strcmp((char *)(s8 *)suffix_form, g_009ee454) != 0) {
                                        if (strcmp((char *)(s8 *)suffix_form, g_009ee44c) != 0) {
                                            if (strcmp((char *)(s8 *)suffix_form, g_009ee444) == 0) {
                                                switch (value) {
                                                case 0:
                                                case 1:
                                                case 2:
                                                case 5:
                                                    empty_text_3 = g_009ee43c;
                                                    text_2 = frame.out;
                                                    goto L4051_l;
                                                case 3:
                                                case 4:
                                                    empty_text_3 = g_009ee434;
                                                    text_2 = frame.out;
                                                    goto L4051_l;
                                                default:
                                                    goto L4050_l;
                                                }
                                            }
                                            if (strcmp((char *)(s8 *)suffix_form, g_009ee428) == 0) {
                                                switch (value) {
                                                case 0:
                                                case 1:
                                                case 2:
                                                case 5:
                                                    empty_text_3 = g_009ee41c;
                                                    text_2 = frame.out;
                                                    goto L4051_l;
                                                case 3:
                                                case 4:
                                                    empty_text_3 = g_009ee410;
                                                    text_2 = frame.out;
                                                    goto L4051_l;
                                                default:
                                                    goto L4050_l;
                                                }
                                            }
                                            if (strcmp((char *)(s8 *)suffix_form, g_009ee408) == 0) {
                                                switch (value) {
                                                case 0:
                                                case 1:
                                                case 2:
                                                case 5:
                                                    empty_text_3 = g_009ee400;
                                                    text_2 = frame.out;
                                                    goto L4051_l;
                                                case 3:
                                                case 4:
                                                    empty_text_3 = g_009ee3f8;
                                                    text_2 = frame.out;
                                                    goto L4051_l;
                                                default:
                                                    goto L4050_l;
                                                }
                                            }
                                            if (strcmp((char *)(s8 *)suffix_form, g_009ee3ec) == 0) {
                                                switch (value) {
                                                case 0:
                                                case 1:
                                                case 2:
                                                case 5:
                                                    empty_text_3 = g_009ee3e0;
                                                    text_2 = frame.out;
                                                    goto L4051_l;
                                                case 3:
                                                case 4:
                                                    empty_text_3 = g_009ee3d4;
                                                    text_2 = frame.out;
                                                    goto L4051_l;
                                                default:
                                                    goto L4050_l;
                                                }
                                            }
                                            if (strcmp((char *)(s8 *)suffix_form, g_009ee3cc) == 0) {
                                                switch (value) {
                                                case 0:
                                                case 1:
                                                case 2:
                                                case 5:
                                                    empty_text_3 = g_009ee3c4;
                                                    text_2 = frame.out;
                                                    goto L4051_l;
                                                case 3:
                                                case 4:
                                                    empty_text_3 = g_009ee3bc;
                                                    text_2 = frame.out;
                                                    goto L4051_l;
                                                default:
                                                    goto L4050_l;
                                                }
                                            }
                                            if (strcmp((char *)(s8 *)suffix_form, g_009ee3b4) == 0) {
                                                switch (value) {
                                                case 0:
                                                case 1:
                                                case 2:
                                                case 5:
                                                    break;
                                                case 3:
                                                case 4:
                                                    goto L3730_l;
                                                default:
                                                    goto L4050_l;
                                                }
                                            } else {
                                                if (strcmp((char *)(s8 *)suffix_form, g_009ee3ac) == 0) {
                                                    switch (value) {
                                                    case 0:
                                                    case 1:
                                                    case 2:
                                                    case 5:
                                                        empty_text_3 = g_009ee3a4;
                                                        text_2 = frame.out;
                                                        goto L4051_l;
                                                    case 3:
                                                    case 4:
                                                        empty_text_3 = g_009ee39c;
                                                        text_2 = frame.out;
                                                        goto L4051_l;
                                                    default:
                                                        goto L4050_l;
                                                    }
                                                }
                                                if (strcmp((char *)(s8 *)suffix_form, g_009ee390) == 0) {
                                                    switch (value) {
                                                    case 0:
                                                    case 1:
                                                        empty_text_3 = g_009ee380;
                                                        text_2 = frame.out;
                                                        goto L4051_l;
                                                    case 2:
                                                    case 5:
                                                        empty_text_3 = g_009ee370;
                                                        text_2 = frame.out;
                                                        goto L4051_l;
                                                    case 3:
                                                        empty_text_3 = g_009ee360;
                                                        text_2 = frame.out;
                                                        goto L4051_l;
                                                    case 4:
                                                        empty_text_3 = g_009ee350;
                                                        text_2 = frame.out;
                                                        goto L4051_l;
                                                    default:
                                                        goto L4050_l;
                                                    }
                                                }
                                                if (strcmp((char *)(s8 *)suffix_form, g_009ee344) == 0) {
                                                    switch (value) {
                                                    case 0:
                                                    case 1:
                                                    case 2:
                                                    case 5:
                                                        empty_text_3 = g_009ee338;
                                                        text_2 = frame.out;
                                                        goto L4051_l;
                                                    case 3:
                                                    case 4:
                                                        empty_text_3 = g_009ee32c;
                                                        text_2 = frame.out;
                                                        goto L4051_l;
                                                    default:
                                                        goto L4050_l;
                                                    }
                                                }
                                                if (strcmp((char *)(s8 *)suffix_form, g_009ee320) == 0) {
                                                    switch (value) {
                                                    case 0:
                                                    case 1:
                                                    case 2:
                                                    case 5:
                                                        empty_text_3 = g_009ee314;
                                                        text_2 = frame.out;
                                                        goto L4051_l;
                                                    case 3:
                                                    case 4:
                                                        empty_text_3 = g_009ee308;
                                                        text_2 = frame.out;
                                                        goto L4051_l;
                                                    default:
                                                        goto L4050_l;
                                                    }
                                                }
                                                if (strcmp((char *)(s8 *)suffix_form, g_009ee2f4) == 0) {
                                                    switch (value) {
                                                    case 0:
                                                    case 1:
                                                        empty_text_3 = g_009ee2e0;
                                                        text_2 = frame.out;
                                                        goto L4051_l;
                                                    case 2:
                                                    case 5:
                                                        empty_text_3 = g_009ee2cc;
                                                        text_2 = frame.out;
                                                        goto L4051_l;
                                                    case 3:
                                                        empty_text_3 = g_009ee2b4;
                                                        text_2 = frame.out;
                                                        goto L4051_l;
                                                    case 4:
                                                        empty_text_3 = g_009ee29c;
                                                        text_2 = frame.out;
                                                        goto L4051_l;
                                                    default:
                                                        goto L4050_l;
                                                    }
                                                }
                                                if (strcmp((char *)(s8 *)suffix_form, g_009eeb90) == 0) {
                                                    switch (value) {
                                                    case 0:
                                                    case 1:
                                                        empty_text_3 = g_009eeb84;
                                                        text_2 = frame.out;
                                                        goto L4051_l;
                                                    case 2:
                                                    case 5:
                                                        empty_text_3 = g_009eeb78;
                                                        text_2 = frame.out;
                                                        goto L4051_l;
                                                    case 3:
                                                        empty_text_3 = g_009eeb6c;
                                                        text_2 = frame.out;
                                                        goto L4051_l;
                                                    case 4:
                                                        empty_text_3 = g_009eeb60;
                                                        text_2 = frame.out;
                                                        goto L4051_l;
                                                    default:
                                                        goto L4050_l;
                                                    }
                                                }
                                                if (strcmp((char *)(s8 *)suffix_form, g_009ee294) == 0) {
                                                    switch (value) {
                                                    case 0:
                                                    case 1:
                                                    case 2:
                                                    case 5:
                                                        empty_text_3 = g_009ee28c;
                                                        text_2 = frame.out;
                                                        goto L4051_l;
                                                    case 3:
                                                    case 4:
                                                        empty_text_3 = g_009ee284;
                                                        text_2 = frame.out;
                                                        goto L4051_l;
                                                    default:
                                                        goto L4050_l;
                                                    }
                                                }
                                                if (strcmp((char *)(s8 *)suffix_form, g_009ee27c) == 0) {
                                                    switch (value) {
                                                    case 0:
                                                    case 1:
                                                    case 2:
                                                    case 5:
                                                        empty_text_3 = g_009ee270;
                                                        text_2 = frame.out;
                                                        goto L4051_l;
                                                    case 3:
                                                    case 4:
                                                        empty_text_3 = g_009ee264;
                                                        text_2 = frame.out;
                                                        goto L4051_l;
                                                    default:
                                                        goto L4050_l;
                                                    }
                                                }
                                                if (strcmp((char *)(s8 *)suffix_form, g_009ee258) == 0) {
                                                    switch (value) {
                                                    case 0:
                                                    case 1:
                                                    case 2:
                                                    case 5:
                                                        empty_text_3 = g_009ee24c;
                                                        text_2 = frame.out;
                                                        goto L4051_l;
                                                    case 3:
                                                    case 4:
                                                        empty_text_3 = g_009ee240;
                                                        text_2 = frame.out;
                                                        goto L4051_l;
                                                    default:
                                                        goto L4050_l;
                                                    }
                                                }
                                                if (strcmp((char *)(s8 *)suffix_form, g_009ee234) == 0) {
                                                    switch (value) {
                                                    case 0:
                                                    case 1:
                                                        empty_text_3 = g_009ee228;
                                                        text_2 = frame.out;
                                                        goto L4051_l;
                                                    case 2:
                                                    case 5:
                                                        empty_text_3 = g_009ee21c;
                                                        text_2 = frame.out;
                                                        goto L4051_l;
                                                    case 3:
                                                        empty_text_3 = g_009ee20c;
                                                        text_2 = frame.out;
                                                        goto L4051_l;
                                                    case 4:
                                                        empty_text_3 = g_009ee1fc;
                                                        text_2 = frame.out;
                                                        goto L4051_l;
                                                    default:
                                                        goto L4050_l;
                                                    }
                                                }
                                                if (strcmp((char *)(s8 *)suffix_form, g_009ee1f0) == 0) {
                                                    switch (value) {
                                                    case 0:
                                                    case 1:
                                                        break;
                                                    case 2:
                                                    case 5:
                                                        goto L3744_l;
                                                    case 3:
                                                        goto L3745_l;
                                                    case 4:
                                                        goto L3746_l;
                                                    default:
                                                        goto L4050_l;
                                                    }
                                                } else {
                                                    if (strcmp((char *)(s8 *)suffix_form, g_009ee1e8) == 0) {
                                                        switch (value) {
                                                        case 0:
                                                        case 1:
                                                        case 2:
                                                        case 5:
                                                            empty_text_3 = g_009ee1e0;
                                                            text_2 = frame.out;
                                                            goto L4051_l;
                                                        case 3:
                                                        case 4:
                                                            empty_text_3 = g_009ee1d8;
                                                            text_2 = frame.out;
                                                            goto L4051_l;
                                                        default:
                                                            goto L4050_l;
                                                        }
                                                    }
                                                    if (strcmp((char *)(s8 *)suffix_form, g_009ee1d0) == 0) {
                                                        switch (value) {
                                                        case 0:
                                                        case 1:
                                                        case 2:
                                                        case 5:
                                                            empty_text_3 = g_009ee1c8;
                                                            text_2 = frame.out;
                                                            goto L4051_l;
                                                        case 3:
                                                        case 4:
                                                            empty_text_3 = g_009ee1c0;
                                                            text_2 = frame.out;
                                                            goto L4051_l;
                                                        default:
                                                            goto L4050_l;
                                                        }
                                                    }
                                                    if (strcmp((char *)(s8 *)suffix_form, g_009ee1b4) == 0) {
                                                        switch (value) {
                                                        case 0:
                                                        case 1:
                                                        case 2:
                                                        case 5:
                                                            empty_text_3 = g_009ee1a8;
                                                            text_2 = frame.out;
                                                            goto L4051_l;
                                                        case 3:
                                                        case 4:
                                                            empty_text_3 = g_009ee19c;
                                                            text_2 = frame.out;
                                                            goto L4051_l;
                                                        default:
                                                            goto L4050_l;
                                                        }
                                                    }
                                                    if (strcmp((char *)(s8 *)suffix_form, g_009ee194) == 0) {
                                                        switch (value) {
                                                        case 0:
                                                        case 1:
                                                        case 2:
                                                        case 5:
                                                            empty_text_3 = g_009ee18c;
                                                            text_2 = frame.out;
                                                            goto L4051_l;
                                                        case 3:
                                                        case 4:
                                                            empty_text_3 = g_009ee180;
                                                            text_2 = frame.out;
                                                            goto L4051_l;
                                                        default:
                                                            goto L4050_l;
                                                        }
                                                    }
                                                    if (strcmp((char *)(s8 *)suffix_form, g_009ee178) == 0) {
                                                        switch (value) {
                                                        case 0:
                                                        case 1:
                                                        case 2:
                                                        case 5:
                                                            empty_text_3 = g_009ee170;
                                                            text_2 = frame.out;
                                                            goto L4051_l;
                                                        case 3:
                                                        case 4:
                                                            empty_text_3 = g_009ee164;
                                                            text_2 = frame.out;
                                                            goto L4051_l;
                                                        default:
                                                            goto L4050_l;
                                                        }
                                                    }
                                                    if (strcmp((char *)(s8 *)suffix_form, g_009ee15c) == 0) {
                                                        switch (value) {
                                                        case 0:
                                                        case 1:
                                                        case 2:
                                                        case 5:
                                                            empty_text_3 = g_009ee154;
                                                            text_2 = frame.out;
                                                            goto L4051_l;
                                                        case 3:
                                                        case 4:
                                                            empty_text_3 = g_009ee148;
                                                            text_2 = frame.out;
                                                            goto L4051_l;
                                                        default:
                                                            goto L4050_l;
                                                        }
                                                    }
                                                    if (strcmp((char *)(s8 *)suffix_form, g_009ee3b4) == 0) {
                                                        switch (value) {
                                                        case 0:
                                                        case 1:
                                                        case 2:
                                                        case 5:
                                                            goto L3729_l;
                                                        case 3:
                                                        case 4:
                                                            goto L3730_l;
                                                        default:
                                                            goto L4050_l;
                                                        }
                                                    }
                                                    if (strcmp((char *)(s8 *)suffix_form, g_009ee128) == 0) {
                                                        switch (value) {
                                                        case 0:
                                                        case 1:
                                                        case 2:
                                                        case 5:
                                                            empty_text_3 = g_009ee11c;
                                                            text_2 = frame.out;
                                                            goto L4051_l;
                                                        case 3:
                                                        case 4:
                                                            empty_text_3 = g_009ee10c;
                                                            text_2 = frame.out;
                                                            goto L4051_l;
                                                        default:
                                                            goto L4050_l;
                                                        }
                                                    }
                                                    if (strcmp((char *)(s8 *)suffix_form, g_009ee1f0) == 0) {
                                                        switch (value) {
                                                        case 0:
                                                        case 1:
                                                            break;
                                                        case 2:
                                                        case 5:
                                                            goto L3744_l;
                                                        case 3:
                                                            goto L3745_l;
                                                        case 4:
                                                            goto L3746_l;
                                                        default:
                                                            goto L4050_l;
                                                        }
                                                    } else {
                                                        if (strcmp((char *)(s8 *)suffix_form, g_009ee0d0) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = g_009ee0c4;
                                                                text_2 = frame.out;
                                                                goto L4051_l;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = g_009ee0b8;
                                                                text_2 = frame.out;
                                                                goto L4051_l;
                                                            default:
                                                                goto L4050_l;
                                                            }
                                                        }
                                                        if (strcmp((char *)(s8 *)suffix_form, g_009ee0b0) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = g_009ee0a8;
                                                                text_2 = frame.out;
                                                                goto L4051_l;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = g_009ee09c;
                                                                text_2 = frame.out;
                                                                goto L4051_l;
                                                            default:
                                                                goto L4050_l;
                                                            }
                                                        }
                                                        if (strcmp((char *)(s8 *)suffix_form, g_009ee094) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = g_009ee08c;
                                                                text_2 = frame.out;
                                                                goto L4051_l;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = g_009ee080;
                                                                text_2 = frame.out;
                                                                goto L4051_l;
                                                            default:
                                                                goto L4050_l;
                                                            }
                                                        }
                                                        if (strcmp((char *)(s8 *)suffix_form, g_009ee078) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = g_009ee070;
                                                                text_2 = frame.out;
                                                                goto L4051_l;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = g_009ee068;
                                                                text_2 = frame.out;
                                                                goto L4051_l;
                                                            default:
                                                                goto L4050_l;
                                                            }
                                                        }
                                                        if (strcmp((char *)(s8 *)suffix_form, g_009ee05c) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = g_009ee050;
                                                                text_2 = frame.out;
                                                                goto L4051_l;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = g_009ee044;
                                                                text_2 = frame.out;
                                                                goto L4051_l;
                                                            default:
                                                                goto L4050_l;
                                                            }
                                                        }
                                                        if (strcmp((char *)(s8 *)suffix_form, g_009ee03c) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = g_009ee034;
                                                                text_2 = frame.out;
                                                                goto L4051_l;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = g_009ee028;
                                                                text_2 = frame.out;
                                                                goto L4051_l;
                                                            default:
                                                                goto L4050_l;
                                                            }
                                                        }
                                                        if (strcmp((char *)(s8 *)suffix_form, g_009ee020) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = g_009ee018;
                                                                text_2 = frame.out;
                                                                goto L4051_l;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = g_009ee010;
                                                                text_2 = frame.out;
                                                                goto L4051_l;
                                                            default:
                                                                goto L4050_l;
                                                            }
                                                        }
                                                        if (strcmp((char *)(s8 *)suffix_form, g_009ee008) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = g_009ee000;
                                                                text_2 = frame.out;
                                                                goto L4051_l;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = g_009edff4;
                                                                text_2 = frame.out;
                                                                goto L4051_l;
                                                            default:
                                                                goto L4050_l;
                                                            }
                                                        }
                                                        if (strcmp((char *)(s8 *)suffix_form, g_009edfec) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = g_009edfe4;
                                                                text_2 = frame.out;
                                                                goto L4051_l;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = g_009edfd8;
                                                                text_2 = frame.out;
                                                                goto L4051_l;
                                                            default:
                                                                goto L4050_l;
                                                            }
                                                        }
                                                        if (strcmp((char *)(s8 *)suffix_form, g_009edfd0) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = g_009edfc8;
                                                                text_2 = frame.out;
                                                                goto L4051_l;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = g_009edfc0;
                                                                text_2 = frame.out;
                                                                goto L4051_l;
                                                            default:
                                                                goto L4050_l;
                                                            }
                                                        }
                                                        if (strcmp((char *)(s8 *)suffix_form, g_009edfb8) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = g_009edfb0;
                                                                text_2 = frame.out;
                                                                goto L4051_l;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = g_009edfa4;
                                                                text_2 = frame.out;
                                                                goto L4051_l;
                                                            default:
                                                                goto L4050_l;
                                                            }
                                                        }
                                                        if (strcmp((char *)(s8 *)suffix_form, g_009edf98) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = g_009edf8c;
                                                                text_2 = frame.out;
                                                                goto L4051_l;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = g_009edf80;
                                                                text_2 = frame.out;
                                                                goto L4051_l;
                                                            default:
                                                                goto L4050_l;
                                                            }
                                                        }
                                                        if (strcmp((char *)(s8 *)suffix_form, g_009edf78) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = g_009edf6c;
                                                                text_2 = frame.out;
                                                                goto L4051_l;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = g_009edf60;
                                                                text_2 = frame.out;
                                                                goto L4051_l;
                                                            default:
                                                                goto L4050_l;
                                                            }
                                                        }
                                                        if (strcmp((char *)(s8 *)suffix_form, g_009edf50) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 5:
                                                                empty_text_3 = g_009edf40;
                                                                text_2 = frame.out;
                                                                goto L4051_l;
                                                            case 2:
                                                                empty_text_3 = g_009edf30;
                                                                text_2 = frame.out;
                                                                goto L4051_l;
                                                            case 3:
                                                                empty_text_3 = g_009edf1c;
                                                                text_2 = frame.out;
                                                                goto L4051_l;
                                                            case 4:
                                                                empty_text_3 = g_009edf08;
                                                                text_2 = frame.out;
                                                                goto L4051_l;
                                                            default:
                                                                goto L4050_l;
                                                            }
                                                        }
                                                        if (strcmp((char *)(s8 *)suffix_form, g_009edf00) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = g_009edef8;
                                                                text_2 = frame.out;
                                                                goto L4051_l;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = g_009edef0;
                                                                text_2 = frame.out;
                                                                goto L4051_l;
                                                            default:
                                                                goto L4050_l;
                                                            }
                                                        }
                                                        if (strcmp((char *)(s8 *)suffix_form, g_009edee8) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = g_009edee0;
                                                                text_2 = frame.out;
                                                                goto L4051_l;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = g_009eded4;
                                                                text_2 = frame.out;
                                                                goto L4051_l;
                                                            default:
                                                                goto L4050_l;
                                                            }
                                                        }
                                                        if (strcmp((char *)(s8 *)suffix_form, g_009f11fc) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = g_009f11f8;
                                                                text_2 = frame.out;
                                                                goto L4051_l;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = g_009edecc;
                                                                text_2 = frame.out;
                                                                goto L4051_l;
                                                            default:
                                                                goto L4050_l;
                                                            }
                                                        }
                                                        if (strcmp((char *)(s8 *)suffix_form, g_009edec8) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = g_009edec0;
                                                                text_2 = frame.out;
                                                                goto L4051_l;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = g_009edeb8;
                                                                text_2 = frame.out;
                                                                goto L4051_l;
                                                            default:
                                                                goto L4050_l;
                                                            }
                                                        }
                                                        if (strcmp((char *)(s8 *)suffix_form, g_009edeac) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = g_009edea0;
                                                                text_2 = frame.out;
                                                                goto L4051_l;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = g_009ede90;
                                                                text_2 = frame.out;
                                                                goto L4051_l;
                                                            default:
                                                                goto L4050_l;
                                                            }
                                                        }
                                                        if (strcmp((char *)(s8 *)suffix_form, g_009ede88) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = g_009ede7c;
                                                                text_2 = frame.out;
                                                                goto L4051_l;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = g_009ede70;
                                                                text_2 = frame.out;
                                                                goto L4051_l;
                                                            default:
                                                                goto L4050_l;
                                                            }
                                                        }
                                                        if (strcmp((char *)(s8 *)suffix_form, g_009ede68) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = g_009ede5c;
                                                                text_2 = frame.out;
                                                                goto L4051_l;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = g_009ede50;
                                                                text_2 = frame.out;
                                                                goto L4051_l;
                                                            default:
                                                                goto L4050_l;
                                                            }
                                                        }
                                                        if (strcmp((char *)(s8 *)suffix_form, g_009ede48) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = g_009ede40;
                                                                text_2 = frame.out;
                                                                goto L4051_l;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = g_009ede34;
                                                                text_2 = frame.out;
                                                                goto L4051_l;
                                                            default:
                                                                goto L4050_l;
                                                            }
                                                        }
                                                        if (strcmp((char *)(s8 *)suffix_form, g_009ede2c) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = g_009ede24;
                                                                text_2 = frame.out;
                                                                goto L4051_l;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = g_009ede18;
                                                                text_2 = frame.out;
                                                                goto L4051_l;
                                                            default:
                                                                goto L4050_l;
                                                            }
                                                        }
                                                        if (strcmp((char *)(s8 *)suffix_form, g_009ede10) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = g_009ede08;
                                                                text_2 = frame.out;
                                                                goto L4051_l;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = g_009eddfc;
                                                                text_2 = frame.out;
                                                                goto L4051_l;
                                                            default:
                                                                goto L4050_l;
                                                            }
                                                        }
                                                        if (strcmp((char *)(s8 *)suffix_form, g_009eddf0) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                                empty_text_3 = g_009edde4;
                                                                text_2 = frame.out;
                                                                goto L4051_l;
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = g_009eddd8;
                                                                text_2 = frame.out;
                                                                goto L4051_l;
                                                            case 3:
                                                                empty_text_3 = g_009eddcc;
                                                                text_2 = frame.out;
                                                                goto L4051_l;
                                                            case 4:
                                                                empty_text_3 = g_009eddc0;
                                                                text_2 = frame.out;
                                                                goto L4051_l;
                                                            default:
                                                                goto L4050_l;
                                                            }
                                                        }
                                                        if (strcmp((char *)(s8 *)suffix_form, g_009eddb8) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = g_009eddb0;
                                                                text_2 = frame.out;
                                                                goto L4051_l;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = g_009edda4;
                                                                text_2 = frame.out;
                                                                goto L4051_l;
                                                            default:
                                                                goto L4050_l;
                                                            }
                                                        }
                                                        if (strcmp((char *)(s8 *)suffix_form, g_009edd9c) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = g_009edd94;
                                                                text_2 = frame.out;
                                                                goto L4051_l;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = g_009edd88;
                                                                text_2 = frame.out;
                                                                goto L4051_l;
                                                            default:
                                                                goto L4050_l;
                                                            }
                                                        }
                                                        if (strcmp((char *)(s8 *)suffix_form, g_009edd80) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = g_009edd78;
                                                                text_2 = frame.out;
                                                                goto L4051_l;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = g_009edd70;
                                                                text_2 = frame.out;
                                                                goto L4051_l;
                                                            default:
                                                                goto L4050_l;
                                                            }
                                                        }
                                                        if (strcmp((char *)(s8 *)suffix_form, g_009edd68) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = g_009edd60;
                                                                text_2 = frame.out;
                                                                goto L4051_l;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = g_009edd54;
                                                                text_2 = frame.out;
                                                                goto L4051_l;
                                                            default:
                                                                goto L4050_l;
                                                            }
                                                        }
                                                        if (strcmp((char *)(s8 *)suffix_form, g_009edd4c) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = g_009edd44;
                                                                text_2 = frame.out;
                                                                goto L4051_l;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = g_009edd38;
                                                                text_2 = frame.out;
                                                                goto L4051_l;
                                                            default:
                                                                goto L4050_l;
                                                            }
                                                        }
                                                        if (strcmp((char *)(s8 *)suffix_form, g_009edd30) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = g_009edd28;
                                                                text_2 = frame.out;
                                                                goto L4051_l;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = g_009edd20;
                                                                text_2 = frame.out;
                                                                goto L4051_l;
                                                            default:
                                                                goto L4050_l;
                                                            }
                                                        }
                                                        if (strcmp((char *)(s8 *)suffix_form, g_009edd18) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = g_009edd10;
                                                                text_2 = frame.out;
                                                                goto L4051_l;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = g_009edd08;
                                                                text_2 = frame.out;
                                                                goto L4051_l;
                                                            default:
                                                                goto L4050_l;
                                                            }
                                                        }
                                                        if (strcmp((char *)(s8 *)suffix_form, g_009ee63c) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                goto L3980_l;
                                                            case 3:
                                                            case 4:
                                                                goto L3981_l;
                                                            default:
                                                                goto L4050_l;
                                                            }
                                                        }
                                                        if (strcmp((char *)(s8 *)suffix_form, g_009edce8) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = g_009edce0;
                                                                text_2 = frame.out;
                                                                goto L4051_l;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = g_009edcd4;
                                                                text_2 = frame.out;
                                                                goto L4051_l;
                                                            default:
                                                                goto L4050_l;
                                                            }
                                                        }
                                                        if (strcmp((char *)(s8 *)suffix_form, g_009edccc) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = g_009edcc4;
                                                                text_2 = frame.out;
                                                                goto L4051_l;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = g_009edcb8;
                                                                text_2 = frame.out;
                                                                goto L4051_l;
                                                            default:
                                                                goto L4050_l;
                                                            }
                                                        }
                                                        if (strcmp((char *)(s8 *)suffix_form, g_009edcb0) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = g_009edca8;
                                                                text_2 = frame.out;
                                                                goto L4051_l;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = g_009edc9c;
                                                                text_2 = frame.out;
                                                                goto L4051_l;
                                                            default:
                                                                goto L4050_l;
                                                            }
                                                        }
                                                        if (strcmp((char *)(s8 *)suffix_form, g_009edc94) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = g_009edc8c;
                                                                text_2 = frame.out;
                                                                goto L4051_l;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = g_009edc80;
                                                                text_2 = frame.out;
                                                                goto L4051_l;
                                                            default:
                                                                goto L4050_l;
                                                            }
                                                        }
                                                        if (strcmp((char *)(s8 *)suffix_form, g_009edc78) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = g_009edc70;
                                                                text_2 = frame.out;
                                                                goto L4051_l;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = g_009edc64;
                                                                text_2 = frame.out;
                                                                goto L4051_l;
                                                            default:
                                                                goto L4050_l;
                                                            }
                                                        }
                                                        if (strcmp((char *)(s8 *)suffix_form, g_009edc5c) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = g_009edc50;
                                                                text_2 = frame.out;
                                                                goto L4051_l;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = g_009edc44;
                                                                text_2 = frame.out;
                                                                goto L4051_l;
                                                            default:
                                                                goto L4050_l;
                                                            }
                                                        }
                                                        if (strcmp((char *)(s8 *)suffix_form, g_009edc38) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = g_009edc2c;
                                                                text_2 = frame.out;
                                                                goto L4051_l;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = g_009edc20;
                                                                text_2 = frame.out;
                                                                goto L4051_l;
                                                            default:
                                                                goto L4050_l;
                                                            }
                                                        }
                                                        if (strcmp((char *)(s8 *)suffix_form, g_009edc18) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = g_009edc10;
                                                                text_2 = frame.out;
                                                                goto L4051_l;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = g_009edc04;
                                                                text_2 = frame.out;
                                                                goto L4051_l;
                                                            default:
                                                                goto L4050_l;
                                                            }
                                                        }
                                                        if (strcmp((char *)(s8 *)suffix_form, g_009edbfc) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = g_009edbf4;
                                                                text_2 = frame.out;
                                                                goto L4051_l;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = g_009edbec;
                                                                text_2 = frame.out;
                                                                goto L4051_l;
                                                            default:
                                                                goto L4050_l;
                                                            }
                                                        }
                                                        value_7 = 0;
                                                        goto L4052_l;
                                                    }
                                                }
                                                empty_text_3 = g_009ee100;
                                                text_2 = frame.out;
                                                goto L4051_l;
                                            L3744_l:;
                                                ;
                                                empty_text_3 = g_009ee0f4;
                                                text_2 = frame.out;
                                                goto L4051_l;
                                            L3745_l:;
                                                ;
                                                empty_text_3 = g_009ee0e8;
                                                text_2 = frame.out;
                                                goto L4051_l;
                                            L3746_l:;
                                                ;
                                                empty_text_3 = g_009ee0dc;
                                                text_2 = frame.out;
                                                goto L4051_l;
                                            }
                                        L3729_l:;
                                            ;
                                            empty_text_3 = g_009ee140;
                                            text_2 = frame.out;
                                            goto L4051_l;
                                        L3730_l:;
                                            ;
                                            empty_text_3 = g_009ee134;
                                            text_2 = frame.out;
                                            goto L4051_l;
                                        }
                                    }
                                    switch (value) {
                                    case 0:
                                    case 1:
                                    case 2:
                                    case 5:
                                        empty_text_3 = g_009edbe4;
                                        text_2 = frame.out;
                                        goto L4051_l;
                                    case 3:
                                    case 4:
                                        empty_text_3 = g_009edbdc;
                                        text_2 = frame.out;
                                        goto L4051_l;
                                    default:
                                        goto L4050_l;
                                    }
                                }
                            L3980_l:;
                                ;
                                empty_text_3 = g_009edcfc;
                                text_2 = frame.out;
                                goto L4051_l;
                            L3981_l:;
                                ;
                                empty_text_3 = g_009edcf0;
                                text_2 = frame.out;
                                goto L4051_l;
                            }
                        }
                        empty_text_3 = g_009ee780;
                        text_2 = frame.out;
                        goto L4051_l;
                    L3391_l:;
                        ;
                        empty_text_3 = g_009ee778;
                        text_2 = frame.out;
                        goto L4051_l;
                    }
                L4050_l:;
                    ;
                    empty_text_3 = g_009f1308;
                    text_2 = frame.out;
                }
            L4051_l:;
                ;
                strcpy(text_2, empty_text_3);
                value_7 = 1;
            L4052_l:;
                ;
                if (strcmp((char *)(s8 *)suffix_form, g_009edbd0) == 0) {
                    switch (value) {
                    case 0:
                    case 1:
                    case 2:
                    case 5:
                        empty_text_2 = g_009edbc0;
                        value_5 = (u32)frame.out;
                        goto L4203_l;
                    case 3:
                    case 4:
                        text = g_009edbb0;
                        value_6 = (u32)frame.out;
                        goto L4201_l;
                    default:
                        goto L4202_l;
                    }
                }
                if (strcmp((char *)(s8 *)suffix_form, g_009edba8) == 0) {
                    switch (value) {
                    case 0:
                    case 1:
                    case 2:
                    case 5:
                        empty_text_2 = g_009edb9c;
                        value_5 = (u32)frame.out;
                        goto L4203_l;
                    case 3:
                    case 4:
                        text = g_009edb90;
                        value_6 = (u32)frame.out;
                        goto L4201_l;
                    default:
                        goto L4202_l;
                    }
                }
                if (strcmp((char *)(s8 *)suffix_form, g_009edb88) == 0) {
                    switch (value) {
                    case 0:
                    case 1:
                    case 2:
                    case 5:
                        empty_text_2 = g_009edb80;
                        value_5 = (u32)frame.out;
                        goto L4203_l;
                    case 3:
                    case 4:
                        text = g_009edb74;
                        value_6 = (u32)frame.out;
                        goto L4201_l;
                    default:
                        goto L4202_l;
                    }
                }
                if (strcmp((char *)(s8 *)suffix_form, g_009edb6c) == 0) {
                    switch (value) {
                    case 0:
                    case 1:
                    case 2:
                    case 5:
                        empty_text_2 = g_009edb60;
                        value_5 = (u32)frame.out;
                        goto L4203_l;
                    case 3:
                    case 4:
                        text = g_009edb54;
                        value_6 = (u32)frame.out;
                        goto L4201_l;
                    default:
                        goto L4202_l;
                    }
                }
                if (strcmp((char *)(s8 *)suffix_form, g_009edb4c) == 0) {
                    switch (value) {
                    case 0:
                    case 1:
                    case 2:
                    case 5:
                        empty_text_2 = g_009edb44;
                        value_5 = (u32)frame.out;
                        goto L4203_l;
                    case 3:
                    case 4:
                        text = g_009edb3c;
                        value_6 = (u32)frame.out;
                        goto L4201_l;
                    default:
                        goto L4202_l;
                    }
                }
                if (strcmp((char *)(s8 *)suffix_form, g_009edb34) == 0) {
                    switch (value) {
                    case 0:
                    case 1:
                    case 2:
                    case 5:
                        empty_text_2 = g_009edb2c;
                        value_5 = (u32)frame.out;
                        goto L4203_l;
                    case 3:
                    case 4:
                        text = g_009edb20;
                        value_6 = (u32)frame.out;
                        goto L4201_l;
                    default:
                        goto L4202_l;
                    }
                }
                if (strcmp((char *)(s8 *)suffix_form, g_009edb18) == 0) {
                    switch (value) {
                    case 0:
                    case 1:
                    case 2:
                    case 5:
                        empty_text_2 = g_009edb0c;
                        value_5 = (u32)frame.out;
                        goto L4203_l;
                    case 3:
                    case 4:
                        text = g_009edb00;
                        value_6 = (u32)frame.out;
                        goto L4201_l;
                    default:
                        goto L4202_l;
                    }
                }
                if (strcmp((char *)(s8 *)suffix_form, g_009edaf8) == 0) {
                    switch (value) {
                    case 0:
                    case 1:
                    case 2:
                    case 5:
                        empty_text_2 = g_009edaec;
                        value_5 = (u32)frame.out;
                        goto L4203_l;
                    case 3:
                    case 4:
                        text = g_009edae0;
                        value_6 = (u32)frame.out;
                        goto L4201_l;
                    default:
                        goto L4202_l;
                    }
                }
                if (strcmp((char *)(s8 *)suffix_form, g_009edad4) == 0) {
                    switch (value) {
                    case 0:
                    case 1:
                    case 2:
                    case 5:
                        empty_text_2 = g_009edac8;
                        value_5 = (u32)frame.out;
                        goto L4203_l;
                    case 3:
                    case 4:
                        text = g_009edabc;
                        value_6 = (u32)frame.out;
                        goto L4201_l;
                    default:
                        goto L4202_l;
                    }
                }
                if (strcmp((char *)(s8 *)suffix_form, g_009edab4) == 0) {
                    switch (value) {
                    case 0:
                    case 1:
                    case 2:
                    case 5:
                        empty_text_2 = g_009edaac;
                        value_5 = (u32)frame.out;
                        goto L4203_l;
                    case 3:
                    case 4:
                        text = g_009edaa4;
                        value_6 = (u32)frame.out;
                        goto L4201_l;
                    default:
                        goto L4202_l;
                    }
                }
                if (strcmp((char *)(s8 *)suffix_form, g_009eda9c) == 0) {
                    switch (value) {
                    case 0:
                    case 1:
                    case 2:
                    case 5:
                        empty_text_2 = g_009eda90;
                        value_5 = (u32)frame.out;
                        goto L4203_l;
                    case 3:
                    case 4:
                        text = g_009eda84;
                        value_6 = (u32)frame.out;
                        goto L4201_l;
                    default:
                        goto L4202_l;
                    }
                }
                if (strcmp((char *)(s8 *)suffix_form, g_009eda80) == 0) {
                    switch (value) {
                    case 0:
                    case 1:
                    case 2:
                    case 5:
                        empty_text_2 = g_009eda78;
                        value_5 = (u32)frame.out;
                        goto L4203_l;
                    case 3:
                    case 4:
                        text = g_009eda70;
                        value_6 = (u32)frame.out;
                        goto L4201_l;
                    default:
                        goto L4202_l;
                    }
                }
                if (strcmp((char *)(s8 *)suffix_form, g_009eda68) == 0) {
                    switch (value) {
                    case 0:
                    case 1:
                    case 2:
                    case 5:
                        empty_text_2 = g_009eda60;
                        value_5 = (u32)frame.out;
                        goto L4203_l;
                    case 3:
                    case 4:
                        text = g_009eda58;
                        value_6 = (u32)frame.out;
                        goto L4201_l;
                    default:
                        goto L4202_l;
                    }
                }
                if (strcmp((char *)(s8 *)suffix_form, g_009eda4c) == 0) {
                    switch (value) {
                    case 0:
                    case 1:
                    case 5:
                        empty_text_2 = g_009eda40;
                        value_5 = (u32)frame.out;
                        goto L4203_l;
                    case 2:
                        empty_text_2 = g_009eda34;
                        value_5 = (u32)frame.out;
                        goto L4203_l;
                    case 3:
                        empty_text_2 = g_009eda28;
                        value_5 = (u32)frame.out;
                        goto L4203_l;
                    case 4:
                        text = g_009eda1c;
                        value_6 = (u32)frame.out;
                        goto L4201_l;
                    default:
                        goto L4202_l;
                    }
                }
                if (strcmp((char *)(s8 *)suffix_form, g_009eda14) == 0) {
                    switch (value) {
                    case 0:
                    case 1:
                    case 2:
                    case 5:
                        empty_text_2 = g_009eda0c;
                        value_5 = (u32)frame.out;
                        goto L4203_l;
                    case 3:
                    case 4:
                        text = g_009eda04;
                        value_6 = (u32)frame.out;
                        goto L4201_l;
                    default:
                        goto L4202_l;
                    }
                }
                if (strcmp((char *)(s8 *)suffix_form, g_009ed9fc) == 0) {
                    switch (value) {
                    case 0:
                    case 1:
                    case 2:
                    case 5:
                        empty_text_2 = g_009ed9f4;
                        value_5 = (u32)frame.out;
                        goto L4203_l;
                    case 3:
                    case 4:
                        text = g_009ed9e8;
                        value_6 = (u32)frame.out;
                        goto L4201_l;
                    default:
                        goto L4202_l;
                    }
                }
                if (strcmp((char *)(s8 *)suffix_form, g_009ed9e0) == 0) {
                    switch (value) {
                    case 0:
                    case 1:
                    case 2:
                    case 5:
                        empty_text_2 = g_009ed9d8;
                        value_5 = (u32)frame.out;
                        goto L4203_l;
                    case 3:
                    case 4:
                        text = g_009ed9cc;
                        value_6 = (u32)frame.out;
                        goto L4201_l;
                    default:
                        goto L4202_l;
                    }
                }
                if (strcmp((char *)(s8 *)suffix_form, g_009ed9c0) == 0) {
                    switch (value) {
                    case 0:
                    case 1:
                    case 2:
                    case 5:
                        empty_text_2 = g_009ed9b4;
                        value_5 = (u32)frame.out;
                        goto L4203_l;
                    case 3:
                    case 4:
                        text = g_009ed9a8;
                        value_6 = (u32)frame.out;
                        goto L4201_l;
                    default:
                        goto L4202_l;
                    }
                }
                if (strcmp((char *)(s8 *)suffix_form, g_009ed9a0) == 0) {
                    switch (value) {
                    case 0:
                    case 1:
                    case 2:
                    case 5:
                        empty_text_2 = g_009ed998;
                        value_5 = (u32)frame.out;
                        goto L4203_l;
                    case 3:
                    case 4:
                        text = g_009ed990;
                        value_6 = (u32)frame.out;
                        goto L4201_l;
                    default:
                        goto L4202_l;
                    }
                }
                if (strcmp((char *)(s8 *)suffix_form, g_009ed97c) == 0) {
                    switch (value) {
                    case 0:
                    case 1:
                    case 2:
                    case 5:
                        empty_text_2 = g_009ed968;
                        value_5 = (u32)frame.out;
                        goto L4203_l;
                    case 3:
                    case 4:
                        empty_text_2 = g_009ed954;
                        value_5 = (u32)frame.out;
                        goto L4203_l;
                    default:
                        goto L4202_l;
                    }
                }
                if (strcmp((char *)(s8 *)suffix_form, g_009ed944) == 0) {
                    switch (value) {
                    case 0:
                    case 1:
                    case 2:
                    case 5:
                        value_2 = strlen(g_009ed930) + 1;
                        memcpy((s32 *)frame.out, (s32 *)g_009ed930, (value_2 >> 2) * 4);
                        value_3 = (u32)g_009ed930 + (value_2 >> 2) * 4;
                        value_4 = (u32)frame.out + (value_2 >> 2) * 4;
                        goto L4207_l;
                    case 3:
                    case 4:
                        text = g_009ed91c;
                        value_6 = (u32)frame.out;
                        goto L4201_l;
                    default:
                        goto L4202_l;
                    }
                }
                if (*(s8 *)suffix_form != 0 && value_7 == 0) {
                    goto L4206_l;
                }
                goto L4208_l;
            }
        }
    L3169_l:;
        ;
        if (*(s8 *)suffix_form != 0) {
            goto L4206_l;
        }
        goto L4208_l;
    L4201_l:;
        ;
        value_2 = strlen(text) + 1;
        memcpy((s32 *)value_6, (s32 *)text, (value_2 >> 2) * 4);
        value_3 = (s32)text + (value_2 >> 2) * 4;
        value_4 = value_6 + (value_2 >> 2) * 4;
        goto L4207_l;
    L4202_l:;
        ;
        empty_text_2 = g_009f1308;
        value_5 = (u32)frame.out;
        goto L4203_l;
    L4206_l:;
        ;
        value_2 = strlen(empty_text) + 1;
        memcpy((s32 *)suffix_form, (s32 *)empty_text, (value_2 >> 2) * 4);
        value_3 = (u32)empty_text + (value_2 >> 2) * 4;
        value_4 = suffix_form + (value_2 >> 2) * 4;
        goto L4207_l;
    L4203_l:;
        ;
        value_2 = strlen(empty_text_2) + 1;
        memcpy((s32 *)value_5, (s32 *)empty_text_2, (value_2 >> 2) * 4);
        value_3 = (s32)empty_text_2 + (value_2 >> 2) * 4;
        value_4 = value_5 + (value_2 >> 2) * 4;
    L4207_l:;
        ;
        memcpy((s32 *)value_4, (s32 *)value_3, value_2 & 3);
        goto L4208_l;
    }
L106_l:;
    ;
    strcpy(text_20, text_19);
    goto L107_l;
L324_l:;
    ;
    frame.word_2[0] = fn_009471cd(frame.word_2[0]);
    goto L4208_l;
L376_l:;
    ;
    print_to_text(grammar_text, string_format, frame.word_2);
    return (u32)grammar_text;
L377_l:;
    ;
    print_to_text(grammar_text, g_009f1584, frame.out_3, suffix_form, text_11);
    return (u32)grammar_text;
L384_l:;
    ;
    print_to_text(grammar_text, string_format, frame.word_2);
    return (u32)grammar_text;
L387_l:;
    ;
    print_to_text(grammar_text, g_0099ec04, frame.word_2, suffix_form);
    return (u32)grammar_text;
L107_l:;
    ;
    print_to_text(grammar_text, g_009f1584, frame.out_2, frame.word_2, frame.out);
L108_l:;
    ;
    if (current_language_2 == 2) {
        value_69 = 3;
        text_18 = (char *)here::fn_00945a60((u32)grammar_text, (u32)g_009f157c);
        if (text_18 == 0) {
            text_18 = (char *)here::fn_00945a60((u32)grammar_text, (u32)g_009f1574);
            value_69 = 3;
            if (text_18 == 0) {
                text_18 = (char *)here::fn_00945a60((u32)grammar_text, (u32)g_009f156c);
                if (text_18 == 0) {
                    text_18 = (char *)here::fn_00945a60((u32)grammar_text, (u32)g_009f1564);
                    if (text_18 == 0) {
                        return (u32)grammar_text;
                    }
                }
                *text_18 = 97;
                value_69 = 2;
            }
        }
        text_18[1] = 117;
        value_68 = *(s8 *)(value_69 + (s32)text_18 + 2);
        count_13 = 2;
        do {
            *(s8 *)(count_13 + (s32)text_18) = value_68;
            value_68 = *(s8 *)(value_69 + (s32)text_18 + count_13 + 1);
            count_13++;
        } while (value_68 != 0);
        *(s8 *)(count_13 + (s32)text_18) = value_68;
    }
    return (u32)grammar_text;
L4208_l:;
    ;
    if (grammar_text[0] != 0) {
        print_to_text(frame.out_4, g_009f1584, frame.out_2, grammar_text, frame.out);
        strcpy(grammar_text, frame.out_4);
        goto L108_l;
    }
    goto L107_l;
}
