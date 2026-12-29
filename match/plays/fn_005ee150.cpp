#include "game.h"

u32 GuiUtils::setup_widget(s32 value, s32 value_2, s16 value_3, s32 value_4, u32 value_5, u32 value_6, u32 value_7, u32 value_8, u32 value_9, u32 value_10, u32 value_11, u32 value_12, u32 value_13, u32 value_14, u32 value_15, u32 value_16, char *text, u32 value_17, u32 value_18, u32 value_19, u32 value_20)
{
    GuiUtils *self = this;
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
    value_53 = value_5;
    value_51 = *(s32 *)(&value_8 + 3);
    self->field_0 = value;
    value_52 = value_7;
    self->field_4 = value_2;
    self->field_184 = 0;
    if (value_53 > value_52 && ((value_51 & 1024) == 0 || (value_51 & 0x4000) != 0)) {
        copy_page_row((u32)&value_5, (u32)&value_7, 4);
    }
    if ((s32)value_6 > (s32)value_8 && ((value_51 & 1024) == 0 || (value_51 & 0x4000) != 0)) {
        copy_page_row((u32)&value_6, (u32)&value_8, 4);
    }
    value_5 = (s32)value_5 > 0 ? (s32)value_5 : 0;
    value_40 = (s32)value_6 > 0 ? (s32)value_6 : 0;
    value_6 = value_40;
    if ((s32)value_7 >= 799) {
        value_7 = 799;
    }
    if ((s32)value_8 >= 599) {
        value_8 = 599;
    }
    value_27 = *(s16 *)(&value_8 + 13);
    if (value_27 != -1) {
        value_26 = value_27 * 3057;
        if (*(s16 *)(value_26 + self->field_0 + 526) != -1) {
            empty_text_3 = (char *)*(s32 *)(&value_8 + 9);
            if (empty_text_3 == 0) {
                empty_text_3 = empty_text;
            }
            out = (char *)((s32)self + 128);
            print_to_text(out, g_009cdc58, empty_text_3);
            font = *(s32 *)(&value_8 + 7);
            if (get_text_width(font, out) + 15 > 125) {
                value_48 = get_text_width(font, out) + 15;
            } else {
                value_48 = 125;
            }
            value_50 = self->field_0;
            value_49 = value_26 + value_50 + 8;
            if (value_48 > *(s32 *)(value_26 + value_50 + 8)) {
                *(s32 *)value_49 = value_48;
            }
            value_43 = self->field_0;
            value_42 = value_26 + value_43;
            if (*(s8 *)(value_26 + value_43 + 2987) == 1) {
                *(s32 *)(&value_8 + 1) = 0;
            } else {
                value_47 = self->field_4;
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
            value_25 = self->field_0;
            value_24 = *(u8 *)(value_26 + value_25 + 2988);
            value_23 = value_24;
            value_41 = *(s32 *)(value_26 + value_25 + 12);
            *(s32 *)(value_26 + self->field_0 + 12) = get_font_height(*(s32 *)(&value_8 + 7)) + value_41 + 6;
            if (value_23 % 2 != 0) {
                self->field_184 = 1;
            }
            *(s8 *)(value_26 + self->field_0 + 2988) = value_24 + 1;
            value_40 = value_6;
            goto L34_l;
        }
    }
    empty_text_2 = (char *)*(s32 *)(&value_8 + 9);
    if (empty_text_2 == 0) {
        empty_text_2 = empty_text;
    }
    value_23 = *(s32 *)(&value_8 + 2);
    strcpy((char *)((s32)self + 128), empty_text_2);
L34_l:;
    ;
    self->field_70 = value_3;
    value_39 = value_5;
    self->field_14 = value_40;
    self->field_30 = value_40;
    value_38 = *(s16 *)(&value_8 + 4);
    self->field_c = value_4;
    value_37 = value_8;
    self->field_10 = value_39;
    self->field_28 = value_39;
    value_36 = *(s32 *)(&value_8 + 3);
    self->field_72 = value_38;
    value_35 = *(s16 *)(&value_8 + 7);
    value_22 = value_7;
    value_28 = *(s32 *)(&value_8 + 1);
    self->field_1c = value_37;
    self->field_34 = value_37;
    value_34 = *(s16 *)(&value_8 + 5);
    self->field_38 = value_36;
    value_33 = *(s32 *)(&value_8 + 6);
    self->field_76 = value_35;
    value_32 = *(s32 *)(&value_8 + 11);
    self->field_74 = value_34;
    value_31 = *(s16 *)(&value_8 + 8);
    self->field_3c = value_33;
    value_30 = *(s32 *)(&value_8 + 10);
    self->field_8 = value_32;
    value_29 = *(s32 *)(&value_8 + 12);
    self->field_78 = value_31;
    self->field_40 = value_30;
    self->field_48 = value_29;
    value_21 = *(s16 *)(&value_8 + 13);
    self->field_18 = value_22;
    self->field_20 = value_28;
    self->field_24 = value_23;
    self->field_2c = value_22;
    text_2 = (char *)*(s32 *)(&value_8 + 9);
    self->field_44 = -1;
    self->field_180 = 0;
    self->field_4c = 0;
    self->field_7a = value_21;
    self->field_7c = -1;
    self->field_188 = 0;
    self->field_50 = current_tick_count;
    self->field_7e = -1;
    self->field_5c = 0;
    if (text_2 != 0 && (s8)(value_4 & 8) != 0) {
        self->field_54 = text_2;
    } else {
        self->field_54 = 0;
    }
    if ((s8)(value_4 & 8) != 0) {
        if ((s8)(value_4 & 16) != 0) {
            self->field_44 = strlen((char *)((s32)self + 128));
        }
    }
    return 0;
}
