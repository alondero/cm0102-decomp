#include "game.h"
struct Bits0_1 {
    u8 field : 1;
};
extern "C" s32 *memset(s32 *, s32, u32);
SLOT(16, V40_0, void, (s32, s32, s8, s32, s32));
SLOT(26, V68_1, void, (s32, s8, s8, s8, s8));
#pragma pack(1)
namespace here {
    s8 fn_009452ca(s32) throw();
}

s8 League::update_table_status()
{
    struct Frame {
        u8 unused[6];
        s8 value;
        s8 value_2;
        s32 value_3;
        u8 unused_2[524];
    } frame;
    s32 self = (s32)this;
    s32 result;
    s32 place_flags;
    s16 value_4;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    s32 value_8;
    char *text;
    s8 value_9;
    s8 value_10;
    Competition *competition;
    Continent *continent;
    Nation *nation;
    s8 value_11;
    char *text_2;
    s8 *pointer;
    char *text_3;
    s32 value_12;
    s8 value_13;
    s16 count;
    s8 value_14;
    s32 value_15;
    s32 value_16;
    s8 value_17;
    s8 value_18;
    s32 value_19;
    char *text_4;
    s8 value_20;
    s8 value_21;
    s32 value_22;
    s8 value_23;
    s16 value_24;
    s8 value_25;
    s32 value_26;
    s16 value_27;
    s16 value_28;
    s32 count_2;
    s16 count_3;
    s8 value_29;
    s32 value_30;
    s32 count_4;
    char *text_5;
    s32 value_31;
    NewsObject2 *news_object2;
    s32 value_32;
    s8 value_33;
    s16 value_34;
    char *text_6;
    s32 value_35;
    s32 value_36;
    s32 value_37;
    char *text_7;
    s16 value_38;
    s8 *pointer_2;
    s16 value_39;
    s16 count_5;
    s8 value_40;
    s32 value_41;
    s8 value_42;
    s8 value_43;
    s16 value_44;
    s16 count_6;
    s8 value_45;
    s32 value_46;
    s8 value_47;
    s8 value_48;
    s16 value_49;
    s16 i;
    s16 value_50;
    s8 value_51;
    s32 unused_3;
    s8 result_2;
    s16 value_52;
    frame.value_2 = -1;
    if (*(s16 *)(self + 167) == -1) {
        value_52 = *(s16 *)(self + 62);
        if (value_52 > 0 && *(s32 *)(self + 69) != 0) {
            *(s16 *)(self + 167) = (value_52 - 1) * *(s16 *)(self + 60);
        }
    }
    result = *(s32 *)(self + 221);
    if (result == 0) {
        ((League *)self)->clear_table(0);
        place_flags = allocate(*(s16 *)(self + 62));
        if (place_flags == 0) {
            {
                char file_name[256];
                char file_type[256];
                split_path(league_source, (char *)place_flags, (char *)place_flags, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 1993);
                result_2 = show_message(error_title, message_text, place_flags);
                left_button_down = place_flags;
            }
            return result_2;
        }
        memset((s32 *)place_flags, -1, *(s16 *)(self + 62));
        frame.value_3 = *(s32 *)(self + 190);
        if (((Bits0_1 *)(self + 217))->field != 0) {
            value_50 = *(s16 *)(self + 62);
            for (i = 0; i < value_50; i++) {
                value_51 = *(s8 *)(i * 59 + *(s32 *)(self + 177) + 55);
                if (value_51 != -2 && value_51 != -4 && value_51 != 3) {
                    frame.value_2 = i;
                    break;
                }
            }
        }
        count_6 = 0;
        value_45 = 0;
        value_49 = *(s16 *)(self + 62);
        frame.value = 0;
        if (value_49 > 0) {
            do {
                if (value_45 > 1) {
                    break;
                }
                value_46 = (u32)&frame.value_3 + value_45;
                if (*(s8 *)((u32)&frame.value_3 + value_45) != 0) {
                    do {
                        if (count_6 >= *(s16 *)(self + 62)) {
                            break;
                        }
                        value_48 = *(s8 *)(count_6 * 59 + *(s32 *)(self + 177) + 55);
                        if (value_48 != -2 && value_48 != -4 && value_48 != 3) {
                            value_47 = *(s8 *)((u32)&frame.value_3 + value_45) - 1;
                            *(s8 *)(count_6 + place_flags) = frame.value;
                            *(s8 *)value_46 = value_47;
                        }
                        count_6++;
                    } while (*(s8 *)value_46 != 0);
                }
                value_45 = frame.value + 1;
                value_44 = *(s16 *)(self + 62);
                frame.value = value_45;
            } while (count_6 < value_44);
        }
        count_5 = *(s16 *)(self + 62) - 1;
        value_40 = 3;
        frame.value = 3;
        if (count_5 >= 0) {
            do {
                if (value_40 < 2) {
                    break;
                }
                value_41 = (u32)&frame.value_3 + value_40;
                if (*(s8 *)((u32)&frame.value_3 + value_40) != 0) {
                    do {
                        if (count_5 < 0) {
                            break;
                        }
                        value_43 = *(s8 *)(count_5 * 59 + *(s32 *)(self + 177) + 55);
                        if (value_43 != 0 && value_43 != 1 && value_43 != 5) {
                            value_42 = *(s8 *)((u32)&frame.value_3 + value_40) - 1;
                            *(s8 *)(count_5 + place_flags) = frame.value;
                            *(s8 *)value_41 = value_42;
                        }
                        count_5--;
                    } while (*(s8 *)value_41 != 0);
                }
                value_40 = frame.value -= 1;
            } while (count_5 >= 0);
        }
        count_2 = 0;
        value_39 = *(s16 *)(self + 62);
        frame.value_3 = 0;
        if (value_39 > 0) {
            do {
                count_4 = (s16)count_2;
                value_30 = count_4 * 59;
                pointer_2 = (s8 *)(*(s32 *)(self + 177) + value_30);
                if (pointer_2[57] != pointer_2[58]) {
                    value_29 = count_2 + 1;
                    pointer_2[57] = value_29;
                    text_7 = (char *)*(s32 *)(self + 177);
                    frame.value = value_29;
                    value_37 = (*(s16 *)(self + 167) - *(s8 *)(value_30 + (s32)text_7 + 17)) * *(s8 *)(self + 194) + *(s16 *)(value_30 + (s32)text_7 + 25);
                    if (*(s16 *)&frame.value_3 > 0) {
                        value_36 = 0;
                        do {
                            text_6 = (char *)*(s32 *)(self + 177);
                            value_38 = *(s16 *)(self + 167);
                            if (*(s8 *)((s32)text_6 + value_30 + 17) < value_38 && *(s8 *)((s32)text_6 + value_36 + 17) < value_38) {
                                if (value_37 >= *(s16 *)((s32)text_6 + value_36 + 25)) {
                                } else {
                                    goto L53_l;
                                }
                            } else if (*(s8 *)((s32)text_6 + value_36 + 17) < value_38) {
                                if (value_37 == *(s16 *)((s32)text_6 + value_36 + 25)) {
                                } else {
                                    goto L53_l;
                                }
                            } else {
                                value_35 = *(s16 *)((s32)text_6 + value_36 + 25);
                                if (*(s8 *)((s32)text_6 + value_30 + 17) < value_38) {
                                    if (value_37 >= value_35) {
                                    } else {
                                        goto L53_l;
                                    }
                                } else if (value_37 != value_35 || *(s32 *)(self + 230) == 0) {
                                    goto L53_l;
                                }
                            }
                            *(s8 *)((s32)text_6 + value_30 + 57) -= 1;
                        L53_l:;
                            ;
                            value_36 += 59;
                            count_4--;
                        } while (count_4 != 0);
                        value_29 = frame.value;
                    }
                    *(s8 *)(value_30 + *(s32 *)(self + 177) + 58) = value_29;
                    count_3 = value_29;
                    if (count_3 < *(s16 *)(self + 62)) {
                        do {
                            text_5 = (char *)*(s32 *)(self + 177);
                            value_34 = *(s16 *)(self + 167);
                            news_object2 = (NewsObject2 *)(count_3 * 59 + (s32)text_5);
                            value_33 = news_object2->field_11;
                            value_31 = news_object2->field_19;
                            value_32 = (value_34 - value_33) * *(s8 *)(self + 194) + value_31;
                            if (*(s8 *)((s32)text_5 + value_30 + 17) < value_34 && value_33 < value_34) {
                                if (value_32 >= *(s16 *)((s32)text_5 + value_30 + 25)) {
                                } else {
                                    goto L69_l;
                                }
                            } else if (value_33 < value_34) {
                                if (value_32 >= *(s16 *)((s32)text_5 + value_30 + 25)) {
                                } else {
                                    goto L69_l;
                                }
                            } else if (*(s8 *)((s32)text_5 + value_30 + 17) < value_34) {
                                if (value_32 == *(s16 *)((s32)text_5 + value_30 + 25)) {
                                } else {
                                    goto L69_l;
                                }
                            } else if (value_32 != value_31 || *(s32 *)(self + 230) == 0) {
                                goto L69_l;
                            }
                            *(s8 *)((s32)text_5 + value_30 + 58) += 1;
                        L69_l:;
                            ;
                            count_3++;
                        } while (count_3 < *(s16 *)(self + 62));
                    }
                    count_2 = frame.value_3;
                }
                count_2++;
                value_28 = *(s16 *)(self + 62);
                frame.value_3 = count_2;
            } while ((s16)count_2 < value_28);
        }
        value_5 = 0;
        value_27 = *(s16 *)(self + 62);
        frame.value_3 = 0;
        if (value_27 > 0) {
            value_26 = frame.value_2 + 1;
            do {
                value_7 = (s16)value_5 * 59;
                value_16 = *(s32 *)(self + 177) + value_7;
                value_22 = *(s8 *)(value_16 + 58);
                if (value_22 == value_26) {
                    value_25 = *(s8 *)(value_16 + 55);
                    if (value_25 != 3 && value_25 != -2 && value_25 != -4 && value_25 != 5) {
                        *(s8 *)(value_16 + 55) = 5;
                        ((V40_0 *)self)->call(*(s32 *)(value_7 + *(s32 *)(self + 177)), 5, *(s8 *)(self + 68), 0, 0);
                    }
                } else {
                    value_21 = *(s8 *)(value_22 + place_flags - 1);
                    if (value_21 == 0) {
                        value_23 = *(s8 *)(value_16 + 55);
                        if ((value_23 == -1 || value_23 == 1) && value_23 != -4 && value_23 != -2) {
                            value_24 = *(s16 *)(self + 217);
                            if ((s8)(value_24 & 2) != 0) {
                                if (value_23 != 0) {
                                    *(s8 *)(value_16 + 55) = 0;
                                    ((V40_0 *)self)->call(*(s32 *)(value_7 + *(s32 *)(self + 177)), 0, *(s8 *)(self + 68), 0, 0);
                                }
                            } else if ((s8)(value_24 & 4) != 0) {
                                if (value_23 != 7) {
                                    *(s8 *)(value_16 + 55) = 7;
                                    ((V40_0 *)self)->call(*(s32 *)(value_7 + *(s32 *)(self + 177)), 7, *(s8 *)(self + 68), 0, 0);
                                }
                            } else if ((s8)(value_24 & 8) != 0 && value_23 != 6) {
                                *(s8 *)(value_16 + 55) = 6;
                                ((V40_0 *)self)->call(*(s32 *)(value_7 + *(s32 *)(self + 177)), 6, *(s8 *)(self + 68), 0, 0);
                            }
                        }
                    } else if (value_21 == 1) {
                        if (*(s8 *)(value_16 + 55) == -1) {
                            *(s8 *)(value_16 + 55) = 1;
                            ((V40_0 *)self)->call(*(s32 *)(value_7 + *(s32 *)(self + 177)), 1, *(s8 *)(self + 68), 0, 0);
                        }
                    } else {
                        value_18 = *(s8 *)(*(s8 *)(value_16 + 57) + place_flags - 1);
                        if (value_18 == 3) {
                            contract_manager_2->review_loan_listings((Club *)*(s32 *)value_16, (Competition *)*(s32 *)(self + 4));
                            text_4 = (char *)*(s32 *)(self + 177);
                            value_20 = *(s8 *)(value_7 + (s32)text_4 + 55);
                            value_19 = value_7 + (s32)text_4 + 55;
                            if (value_20 == -1 || value_20 == 2 || value_20 == -4) {
                                *(s8 *)value_19 = 3;
                                ((V40_0 *)self)->call(*(s32 *)(value_7 + *(s32 *)(self + 177)), 3, *(s8 *)(self + 68), 0, 0);
                            }
                        } else if (value_18 == 2) {
                            value_17 = *(s8 *)(value_16 + 55);
                            if (value_17 == -1 || value_17 == -2) {
                                *(s8 *)(value_16 + 55) = 2;
                                ((V40_0 *)self)->call(*(s32 *)(value_7 + *(s32 *)(self + 177)), 2, *(s8 *)(self + 68), 0, 0);
                            }
                        }
                    }
                }
                if ((s8)(*(s8 *)(self + 217) & 32) != 0) {
                    text_3 = (char *)*(s32 *)(self + 177);
                    value_15 = *(s8 *)(self + 192);
                    value_14 = *(s8 *)((s32)text_3 + value_7 + 57);
                    pointer = (s8 *)((s32)text_3 + value_7);
                    if (value_14 > *(s8 *)(self + 190) + value_15) {
                        value_13 = pointer[58];
                        if (value_13 <= *(s16 *)(self + 62) - *(s8 *)(self + 193) - value_15) {
                            count = value_14 - 1;
                            value_12 = 1;
                            if (count < value_13) {
                                do {
                                    if (value_12 == 0) {
                                        goto L124_l;
                                    }
                                    if (*(s8 *)(count + place_flags) != -1) {
                                        value_12 = 0;
                                    }
                                    count++;
                                } while (count < value_13);
                                if (value_12 == 0) {
                                    goto L124_l;
                                }
                            }
                            if (pointer[55] == -1) {
                                pointer[55] = -2;
                                ((V40_0 *)self)->call(*(s32 *)(value_7 + *(s32 *)(self + 177)), -2, *(s8 *)(self + 68), 0, 0);
                            }
                        }
                    }
                }
            L124_l:;
                ;
                text_2 = (char *)*(s32 *)(self + 177);
                value_11 = *(s8 *)(value_7 + (s32)text_2 + 57);
                if (value_11 == *(s8 *)(value_7 + (s32)text_2 + 58) && value_11 < 9 && *(s8 *)(self + 68) == -1 && has_club_league_table(*(s32 *)*(s32 *)(self + 4)) != 0 && *(s32 *)(self + 28) == -1 && *(s32 *)((s32)g_00ae2d14 + *(s32 *)*(s32 *)(value_7 + *(s32 *)(self + 177)) * 6) == -1) {
                    competition = (Competition *)*(s32 *)(self + 4);
                    nation = competition->nation;
                    if (nation != 0 && *(s32 *)nation != SCOTLAND) {
                        continent = nation->continent;
                        if (continent != 0 && *(s32 *)continent == EUROPE) {
                            g_00de1f58->get_nation_places(competition->nation, (u32)&frame.value_2, (u32)&frame.value);
                            text = (char *)*(s32 *)(self + 177);
                            value_10 = *(s8 *)(value_7 + (s32)text + 57);
                            value_8 = value_7 + (s32)text;
                            value_9 = frame.value_2;
                            if (value_10 <= value_9) {
                                *(s32 *)((s32)g_00ae2d14 + *(s32 *)*(s32 *)value_8 * 6) = EUROPEAN_CHAMPIONS_CUP;
                            } else if (value_10 <= value_9 + frame.value - 1) {
                                *(s32 *)((s32)g_00ae2d14 + *(s32 *)*(s32 *)value_8 * 6) = UEFA_CUP;
                            }
                        }
                    }
                }
                value_6 = frame.value_3;
                ((V68_1 *)self)->call(*(s32 *)(value_7 + *(s32 *)(self + 177)), *(s8 *)(self + 68), (s8)(value_6 + 1), *(s8 *)(value_7 + *(s32 *)(self + 177) + 57), *(s8 *)(value_7 + *(s32 *)(self + 177) + 58));
                value_5 = value_6 + 1;
                value_4 = *(s16 *)(self + 62);
                frame.value_3 = value_5;
            } while ((s16)value_5 < value_4);
        }
        return here::fn_009452ca(place_flags);
    }
    return result;
}
