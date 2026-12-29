#include "game.h"

u32 GuiUtils::setup_widget(s32 value, s32 value_2, s16 value_3, s32 value_4, u32 value_5, u32 value_6, u32 value_7, u32 value_8, u32 value_9, u32 value_10, u32 value_11, u32 value_12, u32 value_13, u32 value_14, u32 value_15, u32 value_16, char *text, u32 value_17, u32 value_18, u32 value_19, u32 value_20)
{
    s32 self = (s32)this;
    char *text_2;
    s16 value_21;
    s32 value_22;
    s32 value_23;
    u8 value_24;
    s32 value_25;
    s32 value_26;
    s16 value_27;
    s32 value_28;
    s32 value_29;
    s32 value_30;
    s16 value_31;
    s32 value_32;
    s32 value_33;
    s16 value_34;
    s16 value_35;
    s32 value_36;
    s32 value_37;
    s16 value_38;
    s32 value_39;
    s32 value_40;
    char *empty_text_2;
    s32 value_41;
    s32 value_42;
    s32 value_43;
    s32 value_44;
    s16 value_45;
    s16 value_46;
    s32 value_47;
    s32 value_48;
    s32 value_49;
    s32 value_50;
    char *out;
    s32 font;
    char *empty_text_3;
    s32 value_51;
    s32 value_52;
    s32 value_53;
    value_53 = *(s32 *)&value_5;
    value_51 = *(s32 *)(&value_8 + 3);
    *(s32 *)self = value;
    value_52 = *(s32 *)&value_7;
    *(s32 *)(self + 4) = value_2;
    *(s32 *)(self + 388) = 0;
    if (value_53 > value_52 && ((value_51 & 1024) == 0 || (value_51 & 0x4000) != 0)) {
        copy_page_row((u32)&value_5, (u32)&value_7, 4);
    }
    if (*(s32 *)&value_6 > *(s32 *)&value_8 && ((value_51 & 1024) == 0 || (value_51 & 0x4000) != 0)) {
        copy_page_row((u32)&value_6, (u32)&value_8, 4);
    }
    *(s32 *)&value_5 = *(s32 *)&value_5 > 0 ? *(s32 *)&value_5 : 0;
    value_40 = *(s32 *)&value_6 > 0 ? *(s32 *)&value_6 : 0;
    *(s32 *)&value_6 = value_40;
    if (*(s32 *)&value_7 >= 799) {
        *(s32 *)&value_7 = 799;
    }
    if (*(s32 *)&value_8 >= 599) {
        *(s32 *)&value_8 = 599;
    }
    value_27 = *(s16 *)(&value_8 + 13);
    if (value_27 != -1) {
        value_26 = value_27 * 3057;
        if (*(s16 *)(value_26 + *(s32 *)self + 526) != -1) {
            empty_text_3 = (char *)*(s32 *)(&value_8 + 9);
            if (empty_text_3 == 0) {
                empty_text_3 = empty_text;
            }
            out = (char *)(self + 128);
            print_to_text(out, g_009cdc58, empty_text_3);
            font = *(s32 *)(&value_8 + 7);
            if (get_text_width(font, out) + 15 > 125) {
                value_48 = get_text_width(font, out) + 15;
            } else {
                value_48 = 125;
            }
            value_50 = *(s32 *)self;
            value_49 = value_26 + value_50 + 8;
            if (value_48 > *(s32 *)(value_26 + value_50 + 8)) {
                *(s32 *)value_49 = value_48;
            }
            value_43 = *(s32 *)self;
            value_42 = value_26 + value_43;
            if (*(s8 *)(value_26 + value_43 + 2987) == 1) {
                *(s32 *)(&value_8 + 1) = 0;
            } else {
                value_47 = *(s32 *)(self + 4);
                value_44 = 0;
                *(s16 *)(value_42 + 2936) = 0;
                while (1) {
                    value_46 = *(s16 *)(value_42 + 2936);
                    if (value_46 < *(s16 *)(value_42 + 2932)) {
                        value_45 = ((s16 *)value_42)[value_46 + 265];
                        *(s16 *)(value_42 + 2936) = value_46 + 1;
                        if (value_45 != -1) {
                            value_44 = *(s32 *)(value_47 + value_45 * 396 + 32);
                        } else {
                            break;
                        }
                    } else {
                        break;
                    }
                }
                *(s32 *)(&value_8 + 1) = (value_44 + 1) % *(u8 *)(value_42 + 2987);
            }
            value_25 = *(s32 *)self;
            value_24 = *(u8 *)(value_26 + value_25 + 2988);
            value_23 = value_24;
            value_41 = *(s32 *)(value_26 + value_25 + 12);
            *(s32 *)(value_26 + *(s32 *)self + 12) = get_font_height(*(s32 *)(&value_8 + 7)) + value_41 + 6;
            if (value_23 % 2 != 0) {
                *(s32 *)(self + 388) = 1;
            }
            *(s8 *)(value_26 + *(s32 *)self + 2988) = value_24 + 1;
            value_40 = *(s32 *)&value_6;
            goto L34_l;
        }
    }
    empty_text_2 = (char *)*(s32 *)(&value_8 + 9);
    if (empty_text_2 == 0) {
        empty_text_2 = empty_text;
    }
    value_23 = *(s32 *)(&value_8 + 2);
    strcpy((char *)(s8 *)(self + 128), empty_text_2);
L34_l:;
    ;
    *(s16 *)(self + 112) = value_3;
    value_39 = *(s32 *)&value_5;
    *(s32 *)(self + 20) = value_40;
    *(s32 *)(self + 48) = value_40;
    value_38 = *(s16 *)(&value_8 + 4);
    *(s32 *)(self + 12) = value_4;
    value_37 = *(s32 *)&value_8;
    *(s32 *)(self + 16) = value_39;
    *(s32 *)(self + 40) = value_39;
    value_36 = *(s32 *)(&value_8 + 3);
    *(s16 *)(self + 114) = value_38;
    value_35 = *(s16 *)(&value_8 + 7);
    value_22 = *(s32 *)&value_7;
    value_28 = *(s32 *)(&value_8 + 1);
    *(s32 *)(self + 28) = value_37;
    *(s32 *)(self + 52) = value_37;
    value_34 = *(s16 *)(&value_8 + 5);
    *(s32 *)(self + 56) = value_36;
    value_33 = *(s32 *)(&value_8 + 6);
    *(s16 *)(self + 118) = value_35;
    value_32 = *(s32 *)(&value_8 + 11);
    *(s16 *)(self + 116) = value_34;
    value_31 = *(s16 *)(&value_8 + 8);
    *(s32 *)(self + 60) = value_33;
    value_30 = *(s32 *)(&value_8 + 10);
    *(s32 *)(self + 8) = value_32;
    value_29 = *(s32 *)(&value_8 + 12);
    *(s16 *)(self + 120) = value_31;
    *(s32 *)(self + 64) = value_30;
    *(s32 *)(self + 72) = value_29;
    value_21 = *(s16 *)(&value_8 + 13);
    *(s32 *)(self + 24) = value_22;
    *(s32 *)(self + 32) = value_28;
    *(s32 *)(self + 36) = value_23;
    *(s32 *)(self + 44) = value_22;
    text_2 = (char *)*(s32 *)(&value_8 + 9);
    *(s32 *)(self + 68) = -1;
    *(s32 *)(self + 384) = 0;
    *(s32 *)(self + 76) = 0;
    *(s16 *)(self + 122) = value_21;
    *(s16 *)(self + 124) = -1;
    *(s32 *)(self + 392) = 0;
    *(s32 *)(self + 80) = current_tick_count;
    *(s16 *)(self + 126) = -1;
    *(s32 *)(self + 92) = 0;
    if (text_2 != 0 && (s8)(value_4 & 8) != 0) {
        *(s32 *)(self + 84) = (s32)text_2;
    } else {
        *(s32 *)(self + 84) = 0;
    }
    if ((s8)(value_4 & 8) != 0) {
        if ((s8)(value_4 & 16) != 0) {
            *(s32 *)(self + 68) = strlen((char *)(s8 *)(self + 128));
        }
    }
    return 0;
}
