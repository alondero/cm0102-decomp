#include "game.h"
struct OwnDate {
    u8 b[8];
};
struct OwnMoney {
    u8 b[4];
};
struct OwnMessage {
    u8 b[224];
};
struct OwnList {
    u8 b[14];
};
struct OwnText {
    u8 b[8];
};
struct OwnSearch {
    u8 b[79];
};
namespace here {
    s32 fn_00945a60(s32, s32) throw();
}

char *format_text(char *out, char *format, s32 arguments)
{
    u8 whole_frame[1384];
    char *frame[13];
    char *result;
    s32 count;
    char *text;
    char *text_2;
    char *text_3;
    s32 count_2;
    s32 count_3;
    s32 count_4;
    s32 count_5;
    s32 count_6;
    s32 count_7;
    s8 value;
    char *result_2;
    s32 count_8;
    s8 value_2;
    s8 value_3;
    s32 count_9;
    s8 value_4;
    s32 count_10;
    s8 value_5;
    s8 value_6;
    char *result_3;
    s32 count_11;
    s8 value_7;
    s8 *count_12;
    s8 value_8;
    s32 count_13;
    s8 value_9;
    s8 value_10;
    s8 value_11;
    s32 value_12;
    s32 value_13;
    s32 count_14;
    s32 value_14;
    s32 count_15;
    s32 key_text;
    s8 value_15;
    s8 value_16;
    s8 value_17;
    s32 value_18;
    s8 value_19;
    s8 value_20;
    s8 value_21;
    s32 count_16;
    s32 value_22;
    s32 count_17;
    s32 count_18;
    s32 value_23;
    u8 value_24;
    s32 value_25;
    s8 value_26;
    char *result_4;
    s32 value_27;
    s32 *count_19;
    s8 gender;
    s32 count_20;
    s8 value_28;
    s32 count_21;
    s8 value_29;
    char *translation_buffer_2;
    char *text_4;
    s32 *count_22;
    s32 value_30;
    s32 value_31;
    s32 value_32;
    s32 count_23;
    s32 left;
    s32 value_33;
    s8 value_34;
    s32 count_24;
    s8 *whole_frame_2;
    s32 count_25;
    s32 left_2;
    s8 *pointer;
    s32 current_language_2_2;
    char *count_26;
    count = 0;
    count_25 = 0;
    value_18 = 0;
    frame[0] = 0;
    frame[1] = 0;
    frame[2] = 0;
    value_25 = 32;
    count = 0;
    if (*format == 32) {
        count_26 = format;
        do {
            *(s8 *)((s32)out + (s32)count_26 - (s32)format) = 32;
            count++;
            count_26++;
        } while (*count_26 == 32);
    }
    key_text = count + (s32)format;
    result = (char *)(count + (s32)out);
    current_language_2_2 = current_language_2;
    if (current_language_2_2 != -1 && current_language_2_2 != 0 && find_translation((u32)frame, key_text, 0) != 0 && *frame[2] != 0) {
        value_33 = g_00b679f4;
        value_30 = (u32)&arguments;
        if (value_33 != 0) {
            value_30 = 0;
        }
        pointer = (s8 *)(u32)*(u8 (*)[19])(s32)&whole_frame[1];
        for (left_2 = 10; left_2 != 0; left_2--) {
            pointer[-1] = -1;
            *pointer = -1;
            pointer += 2;
        }
        value_34 = *(s8 *)key_text;
        count_24 = 0;
        if (value_34 != 0) {
            whole_frame_2 = (s8 *)whole_frame;
            do {
                if (value_34 == 60) {
                    count_25++;
                    whole_frame_2 += 2;
                } else if (value_34 == 123) {
                    goto L17_l;
                }
                if (value_34 != 91) {
                    goto L26_l;
                }
            L17_l:;
                ;
                if (count_24 > 0 && *(s8 *)(key_text + count_24 - 1) == 62 && count_25 > 0) {
                    if (value_33 != 0) {
                        whole_frame_2[-1] = 0;
                    } else {
                        value_32 = value_30 + 4;
                        whole_frame_2[-1] = *(s8 *)value_30;
                        value_30 = value_32;
                    }
                } else if (value_33 != 0) {
                    *whole_frame_2 = 0;
                } else {
                    value_31 = value_30 + 4;
                    *whole_frame_2 = *(s8 *)value_30;
                    value_30 = value_31;
                }
            L26_l:;
                ;
                value_34 = *(s8 *)(key_text + count_24 + 1);
                count_24++;
            } while (value_34 != 0);
        }
        if (value_33 != 0) {
            count_23 = 0;
            for (left = 10; left != 0; left--) {
                *(s8 *)((u32)translation_buffer + count_23) = 32;
                count_23++;
                *(s8 *)((u32)translation_buffer + count_23) = 126;
                count_23++;
            }
            *(s8 *)((u32)translation_buffer + count_23) = 0;
        } else {
            fn_009470ce(translation_buffer, frame[1], value_30);
        }
        *(s32 *)g_00b66174 = (u32)translation_buffer;
        if (translation_buffer[0] != 0) {
            translation_buffer_2 = translation_buffer;
            count_22 = (s32 *)g_00b66178;
            while (1) {
                if (*translation_buffer_2 == 126) {
                    *translation_buffer_2 = 0;
                    *count_22 = (s32)(translation_buffer_2 + 1);
                    count_22++;
                }
                text_4 = translation_buffer_2 + 1;
                if (translation_buffer_2[1] == 0) {
                    break;
                }
                translation_buffer_2 = text_4;
            }
        }
        value_23 = (s32)frame[2];
        g_00b669c4[0] = 0;
        count_17 = 0;
        count_16 = 0;
        if (*(s8 *)value_23 != 0) {
            count_16 = 0;
            count_19 = (s32 *)&frame[3];
            do {
                if (*(s8 *)(value_23 + count_17) == 32) {
                    g_00b669c4[0] = 0;
                }
                if (*(s8 *)(value_23 + count_17) == 123) {
                    value_29 = *(s8 *)(value_23 + count_17 + 1);
                    count_18 = count_17 + 1;
                    if (value_29 != 125) {
                        count_21 = 0;
                        do {
                            if (value_29 == 0) {
                                break;
                            }
                            *(s8 *)((u32)g_00b669c4 + count_21) = value_29;
                            value_29 = *(s8 *)(value_23 + count_18 + 1);
                            count_21++;
                            count_18++;
                        } while (value_29 != 125);
                    } else {
                        count_21 = 0;
                    }
                    *(s8 *)((u32)g_00b669c4 + count_21) = 0;
                    count_17 = count_18 + 1;
                }
                value_22 = count_17;
                if (*(s8 *)(value_23 + count_17) == 8) {
                    value_27 = *count_19;
                    gender = *(s8 *)((u32)whole_frame + value_27 * 2);
                    if (gender == -1 && *(s8 *)((u32)*(u8 (*)[19])(s32)&whole_frame[1] + value_27 * 2) == gender) {
                        result_4 = (char *)((s32 *)g_00b66174)[value_27];
                    } else {
                        g_00b671ec[0] = 0;
                        count_20 = 0;
                        if (*(s8 *)(value_23 + count_17 + 1) == 123) {
                            value_28 = *(s8 *)(value_23 + count_17 + 2);
                            count_17 += 2;
                            if (value_28 != 125) {
                                do {
                                    if (value_28 == 0) {
                                        break;
                                    }
                                    *(s8 *)((u32)g_00b671ec + count_20) = value_28;
                                    value_28 = *(s8 *)(value_23 + count_17 + 1);
                                    count_20++;
                                    count_17++;
                                } while (value_28 != 125);
                            }
                            *(s8 *)((u32)g_00b671ec + count_20) = 0;
                        }
                        result_4 = apply_word_grammar((char *)((s32 *)g_00b66174)[value_27], g_00b669c4, g_00b671ec, gender, *(s8 *)((u32)*(u8 (*)[19])(s32)&whole_frame[1] + value_27 * 2));
                        value_23 = (s32)frame[2];
                    }
                    value_26 = *result_4;
                    if (value_26 != 0) {
                        do {
                            count_16++;
                            result_4++;
                            *(s8 *)((s32)result + count_16 - 1) = value_26;
                            value_26 = *result_4;
                        } while (value_26 != 0);
                    }
                    count_19++;
                    value_22 = count_17 + 1;
                    if (*(s8 *)(value_23 + count_17 + 1) == 32) {
                        g_00b669c4[0] = 0;
                    }
                }
                value_24 = *(u8 *)(value_23 + value_22);
                if (value_24 == 0) {
                    break;
                }
                if (value_24 == 37 && (s8)value_25 == (s8)value_24) {
                    value_25 = 32;
                } else {
                    value_25 = value_24;
                    *(s8 *)((s32)result + count_16) = value_24;
                    count_16++;
                }
                count_17 = value_22 + 1;
            } while (*(s8 *)(value_23 + value_22 + 1) != 0);
        }
        *(s8 *)((s32)result + count_16) = 0;
    } else {
        value_13 = g_00b679f4;
        value_12 = 0;
        if (value_13 == 0) {
            value_12 = (u32)&arguments;
        }
        count_15 = 0;
        if (*(s8 *)key_text != 0) {
            count_14 = 0;
            do {
                value_19 = *(s8 *)(key_text + count_15);
                if (value_19 == 123 || value_19 == 91) {
                    if (value_13 == 0) {
                        value_12 += 4;
                    }
                    value_21 = *(s8 *)(key_text + count_15 + 1);
                    value_14 = count_15;
                    if (value_21 != 125) {
                        value_14 = count_15;
                        if (value_21 == 93) {
                            goto L102_l;
                        }
                    } else {
                        goto L102_l;
                    }
                }
                if (value_19 == 125 || value_19 == 93) {
                    value_14 = count_15;
                    if (count_15 != 0) {
                        value_20 = *(s8 *)(key_text + count_15 - 1);
                        value_14 = count_15;
                        if (value_20 != 123) {
                            value_14 = count_15;
                            if (value_20 == 91) {
                                goto L102_l;
                            }
                        } else {
                            goto L102_l;
                        }
                    } else {
                        goto L102_l;
                    }
                }
                if (value_19 == 60) {
                    do {
                        if (value_19 == 0) {
                            break;
                        }
                        value_19 = *(s8 *)(key_text + count_15 + 1);
                        count_15++;
                    } while (value_19 != 37);
                    value_18 = 1;
                }
                value_15 = *(s8 *)(key_text + count_15);
                if (value_15 == 32 && value_18 != 0) {
                    do {
                        if (value_15 == 0) {
                            break;
                        }
                        value_15 = *(s8 *)(key_text + count_15 + 1);
                        count_15++;
                    } while (value_15 != 62);
                    value_15 = *(s8 *)(key_text + count_15 + 1);
                    value_18 = 0;
                    count_15++;
                    if (value_15 == 123 || value_15 == 91) {
                        if (value_13 == 0) {
                            value_12 += 4;
                        }
                        value_17 = *(s8 *)(key_text + count_15 + 1);
                        value_14 = count_15;
                        if (value_17 != 125) {
                            value_14 = count_15;
                            if (value_17 == 93) {
                                goto L102_l;
                            }
                        } else {
                            goto L102_l;
                        }
                    }
                    if (value_15 == 125 || value_15 == 93) {
                        value_14 = count_15;
                        if (count_15 != 0) {
                            value_16 = *(s8 *)(key_text + count_15 - 1);
                            value_14 = count_15;
                            if (value_16 != 123) {
                                value_14 = count_15;
                                if (value_16 == 91) {
                                    goto L102_l;
                                }
                            } else {
                                goto L102_l;
                            }
                        } else {
                            goto L102_l;
                        }
                    }
                }
                *(s8 *)((u32)translation_buffer + count_14) = value_15;
                count_14++;
                value_14 = count_15;
                if (*(s8 *)(key_text + count_15) == 0) {
                    break;
                }
            L102_l:;
                ;
                count_15 = value_14 + 1;
            } while (*(s8 *)(key_text + value_14 + 1) != 0);
        } else {
            count_14 = 0;
        }
        *(s8 *)((u32)translation_buffer + count_14) = 0;
        if (value_13 == 0) {
            fn_009470ce(result, translation_buffer, value_12);
            if ((here::fn_00945a60((s32)result, (u32)g_009ed914) != 0 || here::fn_00945a60((s32)result, (u32)g_009ed910) != 0) && strlen(result) < 1000) {
                strcpy((char *)&whole_frame[372], result);
                count_3 = 0;
                if (*(s8 *)&whole_frame[372] != 0) {
                    count_2 = 0;
                    do {
                        value_11 = *(s8 *)((u32)&whole_frame[372] + count_3);
                        if (value_11 != 123 && value_11 != 91) {
                            *(s8 *)(count_2 + (s32)result) = value_11;
                            count_2++;
                            count_3++;
                        } else {
                            *(s8 *)*(u8 (*)[99])(s32)&whole_frame[272] = 0;
                            *(s8 *)*(u8 (*)[100])(s32)&whole_frame[72] = 0;
                            if (count_3 != 0) {
                                value_10 = *(s8 *)((u32)&whole_frame[371] + count_3);
                                if (value_10 != 32 && value_10 != 10) {
                                    count_7 = count_3 + 1;
                                    value_9 = *(s8 *)((u32)&whole_frame[372] + count_7);
                                    if (value_9 != 125) {
                                        count_6 = count_7;
                                        count_13 = 0;
                                        do {
                                            *(s8 *)((u32)*(u8 (*)[100])(s32)&whole_frame[72] + count_13) = value_9;
                                            value_9 = *(s8 *)((u32)*(u8 (*)[999])(s32)&whole_frame[373] + count_6);
                                            count_13++;
                                            count_6++;
                                        } while (value_9 != 125);
                                    } else {
                                        count_6 = count_7;
                                        count_13 = 0;
                                    }
                                    count_3 = count_6 + 1;
                                    *(s8 *)((u32)*(u8 (*)[100])(s32)&whole_frame[72] + count_13) = 0;
                                    if (count_7 != 0) {
                                        while (1) {
                                            if (count_2 != 0) {
                                                value_8 = *(s8 *)((u32)&whole_frame[372] + count_7);
                                                if (value_8 != 32 && value_8 != 10) {
                                                    count_7--;
                                                    count_2--;
                                                    if (count_7 == 0) {
                                                        break;
                                                    }
                                                } else {
                                                    break;
                                                }
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                    value_7 = *(s8 *)((u32)&whole_frame[371] + count_7);
                                    count_12 = (s8 *)((u32)&whole_frame[371] + count_7);
                                    if (value_7 != 123) {
                                        count_11 = 0;
                                        do {
                                            if (value_7 == 91) {
                                                break;
                                            }
                                            *(s8 *)((u32)*(u8 (*)[100])(s32)&whole_frame[172] + count_11) = *count_12;
                                            value_7 = count_12[1];
                                            count_11++;
                                            count_12++;
                                        } while (value_7 != 123);
                                    } else {
                                        count_11 = 0;
                                    }
                                    *(s8 *)((u32)*(u8 (*)[100])(s32)&whole_frame[172] + count_11) = 0;
                                    result_3 = apply_word_grammar((char *)(u32)*(u8 (*)[100])(s32)&whole_frame[172], (char *)(u32)*(u8 (*)[99])(s32)&whole_frame[272], (char *)(u32)*(u8 (*)[100])(s32)&whole_frame[72], 100, 100);
                                    value_6 = *result_3;
                                    if (value_6 != 0) {
                                        do {
                                            *(s8 *)(count_2 + (s32)result) = value_6;
                                            value_6 = result_3[1];
                                            count_2++;
                                            result_3++;
                                        } while (value_6 != 0);
                                        continue;
                                    }
                                    continue;
                                }
                            }
                            value_5 = *(s8 *)((u32)*(u8 (*)[999])(s32)&whole_frame[373] + count_3);
                            count_5 = count_3 + 1;
                            if (value_5 != 125) {
                                count_10 = 0;
                                do {
                                    *(s8 *)((u32)*(u8 (*)[99])(s32)&whole_frame[272] + count_10) = value_5;
                                    value_5 = *(s8 *)((u32)*(u8 (*)[999])(s32)&whole_frame[373] + count_5);
                                    count_10++;
                                    count_5++;
                                } while (value_5 != 125);
                            } else {
                                count_10 = 0;
                            }
                            value_4 = *(s8 *)((u32)*(u8 (*)[999])(s32)&whole_frame[373] + count_5);
                            count_3 = count_5 + 1;
                            *(s8 *)((u32)*(u8 (*)[99])(s32)&whole_frame[272] + count_10) = 0;
                            if (value_4 != 0) {
                                count_9 = 0;
                                do {
                                    if (value_4 == 32 || value_4 == 123 || value_4 == 91) {
                                        break;
                                    }
                                    count_3++;
                                    *(s8 *)((u32)*(u8 (*)[100])(s32)&whole_frame[172] + count_9) = value_4;
                                    count_9++;
                                    value_4 = *(s8 *)((u32)&whole_frame[372] + count_3);
                                } while (value_4 != 0);
                            } else {
                                count_9 = 0;
                            }
                            value_3 = *(s8 *)((u32)&whole_frame[372] + count_3);
                            *(s8 *)((u32)*(u8 (*)[100])(s32)&whole_frame[172] + count_9) = 0;
                            if (value_3 == 123 || value_3 == 91) {
                                value_2 = *(s8 *)((u32)*(u8 (*)[999])(s32)&whole_frame[373] + count_3);
                                count_4 = count_3 + 1;
                                if (value_2 != 125) {
                                    count_8 = 0;
                                    do {
                                        *(s8 *)((u32)*(u8 (*)[100])(s32)&whole_frame[72] + count_8) = value_2;
                                        value_2 = *(s8 *)((u32)*(u8 (*)[999])(s32)&whole_frame[373] + count_4);
                                        count_8++;
                                        count_4++;
                                    } while (value_2 != 125);
                                } else {
                                    count_8 = 0;
                                }
                                count_3 = count_4 + 1;
                                *(s8 *)((u32)*(u8 (*)[100])(s32)&whole_frame[72] + count_8) = 0;
                            }
                            result_2 = apply_word_grammar((char *)(u32)*(u8 (*)[100])(s32)&whole_frame[172], (char *)(u32)*(u8 (*)[99])(s32)&whole_frame[272], (char *)(u32)*(u8 (*)[100])(s32)&whole_frame[72], 100, 100);
                            value = *result_2;
                            if (value != 0) {
                                do {
                                    *(s8 *)(count_2 + (s32)result) = value;
                                    value = result_2[1];
                                    count_2++;
                                    result_2++;
                                } while (value != 0);
                            }
                        }
                    } while (*(s8 *)((u32)&whole_frame[372] + count_3) != 0);
                } else {
                    count_2 = 0;
                }
                *(s8 *)(count_2 + (s32)result) = 0;
            }
        }
    }
    text_3 = frame[0];
    if (text_3 != 0) {
        delete_object((s32)text_3);
    }
    text_2 = frame[1];
    if (text_2 != 0) {
        delete_object((s32)text_2);
    }
    text = frame[2];
    if (text != 0) {
        delete_object((s32)text);
    }
    return result;
}
