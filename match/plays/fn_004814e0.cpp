#include "game.h"
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
void before() {}

s32 click_player_signup(s32 item)
{
    u8 frame[7];
    s32 result;
    Person *person;
    s16 unused;
    s16 value;
    s16 unused_2;
    s32 value_2;
    s32 page_value;
    s32 value_3;
    s32 value_4;
    LinkedList *value_5;
    s32 unused_3;
    s32 value_6;
    s16 value_7;
    s16 unused_4;
    s32 value_8;
    s32 value_9;
    s16 value_10;
    s16 unused_5;
    s32 value_11;
    s16 value_12;
    s16 unused_6;
    s32 value_13;
    s32 value_14;
    s32 value_15;
    u32 page_value_2;
    s8 page_value_3;
    s32 value_16;
    s16 value_17;
    s16 unused_7;
    s32 value_18;
    s32 value_19;
    s32 value_20;
    s8 page_value_4;
    s32 value_21;
    s16 value_22;
    s16 unused_8;
    s32 value_23;
    s32 value_24;
    s32 value_25;
    s32 value_26;
    s16 value_27;
    s16 unused_9;
    s32 value_28;
    s32 value_29;
    s8 page_value_5;
    s32 value_30;
    s16 value_31;
    s16 unused_10;
    s32 value_32;
    u32 value_33;
    s32 page_value_6;
    u32 value_34;
    s32 value_35;
    s16 unused_11;
    s32 unused_12;
    u32 value_36;
    s32 page_value_7;
    u32 value_37;
    s32 value_38;
    s32 unused_13;
    page_value_7 = screens.get_page_value(4);
    page_value_2 = screens.get_page_value(5);
    page_value_5 = screens.get_page_value(6);
    page_value_6 = screens.get_page_value(9);
    page_value_4 = screens.get_page_value(7);
    page_value_3 = screens.get_page_value(8);
    if ((s16)item != -1) {
        screens.set_page_value(1, screens.get_selected_row(screens.get_page_value(2)), 0);
    }
    value_38 = row_first_or_usual((u32)&screens, (s16)item);
    if (value_38 == 4) {
        value_36 = row_second((u32)&screens, (s16)item);
        if ((page_value_7 & value_36) == 0) {
            if (value_36 <= 64) {
                if (value_36 != 64) {
                    value_37 = value_36 - 1;
                    switch ((s32)value_37) {
                    case 0:
                    case 1:
                    case 3:
                    case 7:
                    case 15:
                    case 31:
                        break;
                    default:
                        goto L25_l;
                    }
                } else {
                    goto L22_l;
                }
            } else {
                if (value_36 <= 512) {
                    if (value_36 != 512 && value_36 != 128 && value_36 != 256) {
                        return -11;
                    }
                    goto L22_l;
                }
                if (value_36 != 1024) {
                    if (value_36 != 0x1000) {
                        goto L25_l;
                    }
                } else {
                    goto L22_l;
                }
            }
            screens.set_page_value(4, page_value_7 & 0xffffefc0u | value_36, 0);
            goto L25_l;
        L22_l:;
            ;
            screens.set_page_value(4, page_value_7 & 0xfffff83fu | value_36, 0);
        L25_l:;
            ;
            return -11;
        }
    }
    value_35 = row_first_or_usual((u32)&screens, (s16)item);
    if (value_35 == 9) {
        value_33 = row_second((u32)&screens, (s16)item);
        if ((page_value_6 & value_33) == 0) {
            if (value_33 <= 2048) {
                if (value_33 != 2048) {
                    if (value_33 <= 64) {
                        if (value_33 != 64) {
                            value_34 = value_33 - 1;
                            switch ((s32)value_34) {
                            case 0:
                            case 1:
                            case 3:
                            case 7:
                            case 15:
                                screens.set_page_value(9, page_value_6 & 0xffffffe0u | value_33, 0);
                                goto L77_l;
                            case 31:
                                break;
                            default:
                                goto L77_l;
                            }
                        }
                    } else {
                        if (value_33 <= 512) {
                            if (value_33 != 512) {
                                if (value_33 != 128 && value_33 != 256) {
                                    goto L77_l;
                                }
                                goto L47_l;
                            }
                        } else if (value_33 != 1024) {
                            goto L77_l;
                        }
                        screens.set_page_value(9, page_value_6 & 0xfffff9ffu | value_33, 0);
                        goto L77_l;
                    }
                L47_l:;
                    ;
                    screens.set_page_value(9, page_value_6 & 0xfffffe1fu | value_33, 0);
                    goto L77_l;
                }
            } else {
                if (value_33 <= 0x20000) {
                    if (value_33 != 0x20000) {
                        if (value_33 <= 0x4000) {
                            if (value_33 != 0x4000) {
                                if (value_33 != 0x1000 && value_33 != 0x2000) {
                                    goto L77_l;
                                }
                                goto L56_l;
                            }
                        } else if (value_33 != 0x8000) {
                            if (value_33 != 0x10000) {
                                return -11;
                            }
                            goto L61_l;
                        }
                        screens.set_page_value(9, page_value_6 & 0xffff3fffu | value_33, 0);
                        goto L77_l;
                    }
                L61_l:;
                    ;
                    screens.set_page_value(9, page_value_6 & 0xfffcffffu | value_33, 0);
                    goto L77_l;
                }
                if (value_33 <= 0x100000) {
                    if (value_33 != 0x100000) {
                        if (value_33 != 0x40000 && value_33 != 0x80000) {
                            goto L77_l;
                        }
                        screens.set_page_value(9, page_value_6 & 0xfff3ffffu | value_33, 0);
                        goto L77_l;
                    }
                } else if (value_33 != 0x200000) {
                    goto L77_l;
                }
                screens.set_page_value(9, page_value_6 & 0xffcfffffu | value_33, 0);
                goto L77_l;
            }
        L56_l:;
            ;
            screens.set_page_value(9, page_value_6 & 0xffffc7ffu | value_33, 0);
        L77_l:;
            ;
            return -11;
        }
    }
    value_32 = row_first((u32)&screens, (s16)item);
    value_31 = value_32;
    if ((s16)value_32 == 0) {
        value_31 = g_00dd6bde;
    }
    if (value_31 == 5) {
        value_30 = row_second((u32)&screens, (s16)item);
        if ((s8)value_30 != page_value_5) {
            value_29 = row_second((u32)&screens, (s16)item);
            screens.set_page_value(6, value_29, 0);
            return -11;
        }
    }
    value_28 = row_first((u32)&screens, (s16)item);
    value_27 = value_28;
    if ((s16)value_28 == 0) {
        value_27 = g_00dd6bde;
    }
    if (value_27 == 6) {
        value_26 = row_second((u32)&screens, (s16)item);
        if ((page_value_2 & value_26) != 0 && (page_value_2 & 0x1000000) == 0) {
            value_24 = page_value_2 | 0x1000000;
        } else {
            value_24 = page_value_2 & 0xfeffffffu;
        }
        value_25 = row_second((u32)&screens, (s16)item);
        screens.set_page_value(5, value_25 | value_24 & 0xc1000000u, 0);
        return -11;
    }
    value_23 = row_first((u32)&screens, (s16)item);
    value_22 = value_23;
    if ((s16)value_23 == 0) {
        value_22 = g_00dd6bde;
    }
    if (value_22 == 7) {
        if ((page_value_2 & 1024) != 0) {
            value_21 = row_second((u32)&screens, (s16)item);
            if ((s8)value_21 == page_value_4 && (page_value_2 & 0x1000000) == 0) {
                value_20 = page_value_2 | 0x1000000;
                goto L124_l;
            }
        }
        value_20 = page_value_2 & 0xfeffffffu;
    L124_l:;
        ;
        screens.set_page_value(5, value_20 & 0xc1000400u | 1024, 0);
        value_19 = row_second((u32)&screens, (s16)item);
        screens.set_page_value(7, value_19, 0);
        return -11;
    }
    value_18 = row_first((u32)&screens, (s16)item);
    value_17 = value_18;
    if ((s16)value_18 == 0) {
        value_17 = g_00dd6bde;
    }
    if (value_17 == 8) {
        if ((s8)(value_17 & page_value_2 >> 8) != 0) {
            value_16 = row_second((u32)&screens, (s16)item);
            if ((s8)value_16 == page_value_3 && (page_value_2 & 0x1000000) == 0) {
                value_15 = page_value_2 | 0x1000000;
                goto L142_l;
            }
        }
        value_15 = page_value_2 & 0xfeffffffu;
    L142_l:;
        ;
        screens.set_page_value(5, value_15 & 0xc1000800u | 2048, 0);
        value_14 = row_second((u32)&screens, (s16)item);
        screens.set_page_value(8, value_14, 0);
        return -11;
    }
    value_13 = row_first((u32)&screens, (s16)item);
    value_12 = value_13;
    if ((s16)value_13 == 0) {
        value_12 = g_00dd6bde;
    }
    if (value_12 == 3) {
        return -9;
    }
    value_11 = row_first((u32)&screens, (s16)item);
    value_10 = value_11;
    if ((s16)value_11 == 0) {
        value_10 = g_00dd6bde;
    }
    if (value_10 == 1) {
        value_9 = row_second((u32)&screens, (s16)item);
        screens.set_page_value(3, value_9, 0);
        return -11;
    }
    value_8 = row_first((u32)&screens, (s16)item);
    value_7 = value_8;
    if ((s16)value_8 == 0) {
        value_7 = g_00dd6bde;
    }
    if (value_7 == 2) {
        page_value = screens.get_page_value(0);
        value_4 = row_second((u32)&screens, (s16)item);
        value_6 = *(s32 *)value_4;
        *(s8 *)&frame[4] = 0;
        *(s32 *)frame = value_6;
        *(s8 *)&frame[5] = 2;
        if (*(s32 *)(page_value + 4) == 0) {
            value_5 = (LinkedList *)new fn_0068d020();
            *(s32 *)(page_value + 4) = (s32)value_5;
        }
        ((LinkedList *)*(s32 *)(page_value + 4))->append_item((u32)frame, 7);
        value_3 = *(s32 *)(page_value + 27) -= *(s32 *)(value_4 + 82);
        if (value_3 < 0) {
            *(s32 *)(page_value + 27) = 0;
        }
        return -9;
    }
    value_2 = row_first((u32)&screens, (s16)item);
    value = value_2;
    if ((s16)value_2 == 0) {
        value = g_00dd6bde;
    }
    if (value == 10) {
        person = (Person *)row_second((u32)&screens, (s16)item);
        open_status_screen(person, 0, -1, 0);
        return -4;
    }
    result = run_menubar_action(item);
    if (result == 0) {
        result = follow_screen_link(item);
    }
    return result;
}
