#include "game.h"

u32 Formation::draw_text_line(s32 bounds, s32 value, s32 value_2, s32 flags, s32 font_size, u32 colour, s32 value_3, s32 clip_fn)
{
    s32 self = (s32)this;
    s32 *pointer;
    s32 value_4;
    Discipline *glyph;
    s16 value_5;
    s16 value_6;
    u8 value_7;
    u8 value_8;
    s16 value_9;
    u8 value_10;
    u8 value_11;
    u8 value_12;
    u8 value_13;
    u8 value_14;
    s16 value_15;
    u8 value_16;
    u8 value_17;
    u8 value_18;
    s16 value_19;
    u8 value_20;
    u8 value_21;
    u8 value_22;
    s16 value_23;
    u8 value_24;
    u8 value_25;
    pointer = (s32 *)*(s32 *)self;
    if (*pointer == 0) {
        return 0;
    }
    if ((s8)(flags & 128) != 0) {
        flags = flags & 0xff7f;
        ((Formation *)self)->draw_text_line(bounds, value, value_2, flags | 80, font_size, 0, value_3, 0);
    } else {
        ((Formation *)self)->update_text_style(flags, font_size);
    }
    s32 value_26 = (s16)value_2 * 0x10000;
    s32 value_27 = *(s32 *)(pointer[5] + 56) + *(s32 *)(pointer[5] + 48) + value_26;
    s32 value_28 = (s16)value * 0x10000;
    s8 direction = (flags & 256) != 0 ? -1 : 1;
    if (display_green_mask == 2016) {
        value_8 = colour * 8;
        value_11 = colour >> 3 & 252;
        value_13 = colour >> 8 & 248;
    } else {
        value_8 = colour * 8;
        value_11 = colour >> 2 & 248;
        value_13 = colour >> 7 & 248;
    }
    s16 count = 0;
    s16 value_29 = *(s16 *)value_3;
    s32 char_code = (u16)value_29;
    if (value_29 != 0) {
        do {
            if ((u16)char_code < 32) {
                glyph = 0;
            } else {
                if ((flags & 512) != 0 && (s16)char_code == 124) {
                    char_code = 32;
                }
                glyph = ((Formation *)self)->get_glyph_record(flags, font_size, char_code);
                if (clip_fn == 0 || ((s32 (*)(s32, s32, s32, s32))clip_fn)(value_28 + 0x8000 >> 16, *(s32 *)(pointer[5] + 56) + value_26 + 0x8000 >> 16, glyph->field_18 + value_28 + 0x8000 >> 16, *(s32 *)(pointer[5] + 48) + value_26 + 0x8000 >> 16) == 0) {
                    s16 value_30 = *(s32 *)glyph * 1024 + value_28 + 0x8000 >> 16;
                    s16 value_31 = *(s16 *)(bounds + 8);
                    s16 value_32 = value_27 - (s32)glyph->ban_records * 1024 + 0x8000 >> 16;
                    s16 value_33 = glyph->ban_capacity + value_30 - 1;
                    s16 value_34 = glyph->field_10 + value_32 - 1;
                    if (value_30 < value_31 && value_33 >= 0) {
                        s16 value_35 = *(s16 *)(bounds + 10);
                        if (value_32 < value_35 && value_34 >= 0) {
                            s16 value_36 = value_30;
                            if (value_30 < 0) {
                                value_36 = 0;
                            }
                            s16 count_2 = value_32;
                            if (value_32 < 0) {
                                count_2 = 0;
                            }
                            if (value_33 >= value_31) {
                                value_33 = value_31 - 1;
                            }
                            if (value_34 >= value_35) {
                                value_34 = value_35 - 1;
                            }
                            if (direction > 0) {
                                value_6 = value_36;
                            } else {
                                value_6 = value_33;
                            }
                            s32 value_37 = (count_2 - value_32) * (s32)glyph->ban_keys + (s32)glyph->person_records + value_6 - value_30;
                            s32 value_38 = value_36;
                            s32 value_39 = *(s32 *)bounds + count_2 * *(s32 *)(bounds + 4) * 2 + value_38 * 2;
                            if ((s8)(flags & 32) != 0) {
                                if (count_2 <= value_34) {
                                    s32 value_40 = direction;
                                    s16 value_41 = value_34;
                                    s16 value_42 = value_33;
                                    do {
                                        if (value_36 <= value_42) {
                                            s16 count_3 = value_36;
                                            do {
                                                u8 value_43 = *(u8 *)value_37;
                                                if (value_43 != 0) {
                                                    if (display_green_mask == 2016) {
                                                        value_22 = *(s8 *)value_39 * 8;
                                                        u16 value_44 = *(u16 *)value_39;
                                                        value_24 = value_44 >> 3 & 252;
                                                        value_25 = value_44 >> 8 & 248;
                                                    } else {
                                                        value_22 = *(s8 *)value_39 * 8;
                                                        u32 value_45 = (u16)*(s16 *)value_39;
                                                        value_24 = value_45 >> 2 & 248;
                                                        value_25 = value_45 >> 7 & 248;
                                                    }
                                                    s32 value_46 = value_25 * 7 / 5;
                                                    if (value_46 >= 255) {
                                                        value_46 = 255;
                                                    }
                                                    s32 value_47 = -value_43 + 126;
                                                    s8 value_48 = (value_47 * value_25 + value_43 * value_46) / 126;
                                                    s32 value_49 = value_24 * 7 / 5;
                                                    if (value_49 >= 255) {
                                                        value_49 = 255;
                                                    }
                                                    s8 value_50 = (value_47 * value_24 + value_43 * value_49) / 126;
                                                    s32 value_51 = value_22 * 7 / 5;
                                                    if (value_51 >= 255) {
                                                        value_51 = 255;
                                                    }
                                                    s32 value_52 = value_47 * value_22 + value_43 * value_51;
                                                    if (display_green_mask == 2016) {
                                                        value_23 = ((u8)(value_48 & 248) * 32 | (u8)(value_50 & 252)) * 8;
                                                    } else {
                                                        value_23 = ((u8)(value_48 & 248) * 32 | (u8)(value_50 & 248)) * 4;
                                                    }
                                                    *(s16 *)value_39 = value_23 | (u8)((u8)(value_52 / 126) >> 3);
                                                    if (count_3 != 0 && count_2 != 0) {
                                                        s32 value_53 = value_39 - *(s32 *)(bounds + 4) * 2 - 2;
                                                        if (display_green_mask == 2016) {
                                                            u16 value_54 = *(u16 *)value_53;
                                                            value_18 = *(s8 *)value_53 * 8;
                                                            value_20 = value_54 >> 3 & 252;
                                                            value_21 = value_54 >> 8 & 248;
                                                        } else {
                                                            u32 value_55 = (u16)*(s16 *)value_53;
                                                            value_18 = *(s8 *)value_53 * 8;
                                                            value_20 = value_55 >> 2 & 248;
                                                            value_21 = value_55 >> 7 & 248;
                                                        }
                                                        s8 value_56 = (value_21 * 3 / 5 * value_43 + value_47 * value_21) / 126;
                                                        s8 value_57 = (value_20 * 3 / 5 * value_43 + value_47 * value_20) / 126;
                                                        s32 value_58 = value_18 * 3 / 5 * value_43 + value_47 * value_18;
                                                        if (display_green_mask == 2016) {
                                                            value_19 = ((u8)(value_56 & 248) * 32 | (u8)(value_57 & 252)) * 8;
                                                        } else {
                                                            value_19 = ((u8)(value_56 & 248) * 32 | (u8)(value_57 & 248)) * 4;
                                                        }
                                                        *(s16 *)value_53 = value_19 | (u8)((u8)(value_58 / 126) >> 3);
                                                        value_39 = value_53 + *(s32 *)(bounds + 4) * 2 + 2;
                                                    }
                                                }
                                                value_37 += value_40;
                                                count_3++;
                                                value_39 += 2;
                                            } while (count_3 <= value_33);
                                            value_41 = value_34;
                                            value_42 = value_33;
                                        }
                                        count_2++;
                                        value_39 = value_39 + value_36 * 2 + *(s32 *)(bounds + 4) * 2 - value_42 * 2 - 2;
                                        value_37 = value_37 + (s32)glyph->ban_keys - (value_42 - value_36 + 1) * value_40;
                                    } while (count_2 <= value_41);
                                }
                            } else if ((s8)(flags & 64) != 0) {
                                if (count_2 <= value_34) {
                                    s32 value_59 = direction;
                                    s32 count_4 = value_34 - count_2 + 1;
                                    s16 value_60 = value_33;
                                    do {
                                        if (value_36 <= value_60) {
                                            s32 count_5 = value_60 - value_38 + 1;
                                            do {
                                                u8 value_61 = *(u8 *)value_37;
                                                if (value_61 != 0) {
                                                    if (display_green_mask == 2016) {
                                                        u16 value_62 = *(u16 *)value_39;
                                                        value_14 = *(s8 *)value_39 * 8;
                                                        value_16 = value_62 >> 3 & 252;
                                                        value_17 = value_62 >> 8 & 248;
                                                    } else {
                                                        u32 value_63 = (u16)*(s16 *)value_39;
                                                        value_14 = *(s8 *)value_39 * 8;
                                                        value_16 = value_63 >> 2 & 248;
                                                        value_17 = value_63 >> 7 & 248;
                                                    }
                                                    s32 value_64 = -value_61 + 126;
                                                    s8 value_65 = ((value_13 + value_17 >> 1) * value_61 + value_64 * value_17) / 126;
                                                    s8 value_66 = ((value_11 + value_16 >> 1) * value_61 + value_64 * value_16) / 126;
                                                    s32 value_67 = (value_8 + value_14 >> 1) * value_61 + value_64 * value_14;
                                                    if (display_green_mask == 2016) {
                                                        value_15 = ((u8)(value_65 & 248) * 32 | (u8)(value_66 & 252)) * 8;
                                                    } else {
                                                        value_15 = ((u8)(value_65 & 248) * 32 | (u8)(value_66 & 248)) * 4;
                                                    }
                                                    *(s16 *)value_39 = value_15 | (u8)((u8)(value_67 / 126) >> 3);
                                                    value_60 = value_33;
                                                }
                                                value_39 += 2;
                                                value_37 += value_59;
                                                count_5--;
                                            } while (count_5 != 0);
                                        }
                                        value_38 = value_36;
                                        value_39 = value_39 + value_38 * 2 + *(s32 *)(bounds + 4) * 2 - value_60 * 2 - 2;
                                        value_37 = value_37 + (s32)glyph->ban_keys - (value_60 - value_38 + 1) * value_59;
                                        count_4--;
                                    } while (count_4 != 0);
                                }
                            } else if (count_2 <= value_34) {
                                s32 value_68 = direction;
                                s32 count_6 = value_34 - count_2 + 1;
                                s16 value_69 = value_33;
                                do {
                                    if (value_36 <= value_69) {
                                        s32 count_7 = value_69 - value_38 + 1;
                                        do {
                                            u8 value_70 = *(u8 *)value_37;
                                            if (value_70 != 0) {
                                                if (display_green_mask == 2016) {
                                                    u16 value_71 = *(u16 *)value_39;
                                                    value_7 = *(s8 *)value_39 * 8;
                                                    value_10 = value_71 >> 3 & 252;
                                                    value_12 = value_71 >> 8 & 248;
                                                } else {
                                                    u32 value_72 = (u16)*(s16 *)value_39;
                                                    value_7 = *(s8 *)value_39 * 8;
                                                    value_10 = value_72 >> 2 & 248;
                                                    value_12 = value_72 >> 7 & 248;
                                                }
                                                s32 value_73 = -value_70 + 126;
                                                s8 value_74 = (value_13 * value_70 + value_12 * value_73) / 126;
                                                s8 value_75 = (value_11 * value_70 + value_10 * value_73) / 126;
                                                s32 value_76 = value_8 * value_70 + value_7 * value_73;
                                                if (display_green_mask == 2016) {
                                                    value_9 = ((u8)(value_74 & 248) * 32 | (u8)(value_75 & 252)) * 8;
                                                } else {
                                                    value_9 = ((u8)(value_74 & 248) * 32 | (u8)(value_75 & 248)) * 4;
                                                }
                                                *(s16 *)value_39 = value_9 | (u8)((u8)(value_76 / 126) >> 3);
                                                value_69 = value_33;
                                            }
                                            value_39 += 2;
                                            value_37 += value_68;
                                            count_7--;
                                        } while (count_7 != 0);
                                    }
                                    value_38 = value_36;
                                    value_39 = value_39 + value_38 * 2 + *(s32 *)(bounds + 4) * 2 - value_69 * 2 - 2;
                                    value_37 = value_37 + (s32)glyph->ban_keys - (value_69 - value_38 + 1) * value_68;
                                    count_6--;
                                } while (count_6 != 0);
                            }
                        }
                    }
                }
            }
            count++;
            if (glyph != 0) {
                value_4 = glyph->field_18;
            } else {
                value_4 = 0;
            }
            value_28 += value_4;
            value_5 = ((s16 *)value_3)[count];
            char_code = (u16)value_5;
        } while (value_5 != 0);
    }
    if (clip_fn != 0) {
        ((void (*)(s32, s32, s32, s32))clip_fn)(value_28 + 0x8000 >> 16, *(s32 *)(pointer[5] + 56) + value_26 + 0x8000 >> 16, value_28 + 0x8000 >> 16, *(s32 *)(pointer[5] + 48) + value_26 + 0x8000 >> 16);
    }
    return 1;
}
