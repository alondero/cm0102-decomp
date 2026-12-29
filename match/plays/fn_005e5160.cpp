#include "match.h"

struct Date {
    u8 b[8];
};
struct Money {
    u8 b[4];
};
struct Message {
    u8 b[224];
};
struct List {
    u8 b[14];
};
struct Text {
    u8 b[8];
};
struct Search {
    u8 b[79];
};
extern "C" s32 current_font;  // g_009cc2c4
extern "C" u8 font_table[];  // g_00ae1dac
extern "C" s32 display_blue_mask;  // g_00ae3168
extern "C" s32 display_green_mask;  // g_00ae316c
extern "C" s32 g_00ae3170;
extern "C" s32 g_00ae3178;
extern "C" s32 g_00ae3188;
extern "C" u8 screen_height[];  // g_00aebdd0
extern "C" s32 g_00aebde0;
extern "C" s32 screen_surface;  // g_00aebde4
extern "C" u8 g_00aebdf4[];
extern "C" u8 small_text_renderer[];  // g_00aebdf8
extern "C" u8 text_renderer[];  // g_00aebdfc
extern "C" u8 large_text_renderer[];  // g_00aebe00
extern "C" u8 screen_width[];  // g_00aebe08
extern "C" s32 is_display_disabled;  // g_00aebe0c
s32 clip_rect_to_screen(s32, s32, s32, s32, s32);  // fn_005e3680
void draw_line(s32, s32, s32, s32, s32, s32);  // fn_005e3730
void expand_to_wide_text(s32, s32);  // fn_005e5060
s32 get_kerning_offset(s32, s32, s32);  // fn_005e5d60
void note_marked_position();  // fn_005e5aa0
struct T {
    void draw_text_line(s32, s32, s32, s32, s32, s32, s32, s32);  // fn_005b0d80
};

void fn_005e5160(s32 value, s32 value_2, s16 font, s32 colour, s32 value_3, s32 marked_index)
{
    u8 whole_frame[8456];

    u8 frame[12];




    s32 value_4;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    s32 value_8;
    u16 value_9;
    s32 value_10;
    s32 value_11;
    s32 value_12;
    s32 value_13;
    s32 value_14;
    s32 count;
    s32 value_15;
    s32 count_2;
    s32 count_3;
    s32 value_16;
    u16 value_17;
    s32 value_18;
    s32 value_19;
    u8 value_20;
    s32 value_21;
    s32 value_22;
    u8 value_23;
    u16 value_24;
    s32 value_25;
    s32 value_26;
    s32 value_27;
    u32 value_28;
    s32 value_29;
    s16 value_30;
    u8 value_31;
    u8 value_32;
    s32 value_33;
    s32 value_34;
    u32 value_35;
    u8 value_36;
    u8 value_37;
    s32 value_38;
    s32 value_39;
    u32 value_40;
    s32 value_41;
    s32 value_42;
    s32 y2;
    s32 value_43;
    s32 clip_fn;
    s16 value_44;
    s32 value_45;
    s32 value_46;
    expand_to_wide_text((u32)(*(u8 (*)[8192])(whole_frame + 252)), value_3);
    value_14 = -1;
    if (current_font != -1) {
        if (is_display_disabled == 0) {
            value_45 = screen_surface;
            if (value_45 != 0 && font != -1 && (u32)(*(u8 (*)[8192])(whole_frame + 252)) != 0) {
                value_46 = *(s32 *)screen_height - 1;
                *(s32 *)((*(u8 (*)[16])(whole_frame + 4)) + 8) = *(s32 *)screen_width - 1;
                *(s32 *)((*(u8 (*)[16])(whole_frame + 4)) + 4) = 0;
                *(s32 *)(*(u8 (*)[16])(whole_frame + 4)) = 0;
                *(s32 *)((*(u8 (*)[16])(whole_frame + 4)) + 12) = value_46;
                *(s32 *)(*(u8 (*)[108])(whole_frame + 36)) = 108;
                if (((s32 (__stdcall *)(s32, s32, s32, s32, s32))*(s32 *)(*(s32 *)value_45 + 100))(value_45, (u32)(*(u8 (*)[16])(whole_frame + 4)), (u32)(*(u8 (*)[108])(whole_frame + 36)), 33, 0) == 0) {
                    value_44 = *(s16 *)screen_width;
                    *(s32 *)(frame + 0) = *(s32 *)((*(u8 (*)[108])(whole_frame + 36)) + 36);
                    *(s16 *)(frame + 8) = value_44;
                    *(s16 *)(frame + 10) = *(s16 *)screen_height;
                    *(s32 *)(frame + 4) = (s16)(*(s32 *)((*(u8 (*)[108])(whole_frame + 36)) + 16) / 2);
                    if (marked_index > -1) {
                        clip_fn = (u32)note_marked_position;
                        g_00aebde0 = marked_index;
                        g_00ae3178 = 0;
                        g_00ae3188 = -1;
                    } else {
                        clip_fn = 0;
                    }
                    switch (font) {
                    case 0:
                        ((T *)(u32)g_00aebdf4)->draw_text_line((u32)(frame + 0), value, value_2 + 3, 512, 9, colour, (u32)(*(u8 (*)[8192])(whole_frame + 252)), clip_fn);
                        break;
                    case 1:
                        ((T *)(u32)small_text_renderer)->draw_text_line((u32)(frame + 0), value, value_2 + 3, 512, 9, colour, (u32)(*(u8 (*)[8192])(whole_frame + 252)), clip_fn);
                        break;
                    case 2:
                        ((T *)(u32)small_text_renderer)->draw_text_line((u32)(frame + 0), value, value_2 + 4, 512, 10, colour, (u32)(*(u8 (*)[8192])(whole_frame + 252)), clip_fn);
                        break;
                    case 3:
                        ((T *)(u32)text_renderer)->draw_text_line((u32)(frame + 0), value, value_2 + 4, 512, 14, colour, (u32)(*(u8 (*)[8192])(whole_frame + 252)), clip_fn);
                        break;
                    case 4:
                        ((T *)(u32)text_renderer)->draw_text_line((u32)(frame + 0), value, value_2 + 4, 512, 16, colour, (u32)(*(u8 (*)[8192])(whole_frame + 252)), clip_fn);
                        break;
                    case 5:
                        ((T *)(u32)text_renderer)->draw_text_line((u32)(frame + 0), value, value_2 + 4, 512, 18, colour, (u32)(*(u8 (*)[8192])(whole_frame + 252)), clip_fn);
                        break;
                    case 6:
                        ((T *)(u32)large_text_renderer)->draw_text_line((u32)(frame + 0), value, value_2 + 9, 640, 20, colour, (u32)(*(u8 (*)[8192])(whole_frame + 252)), clip_fn);
                        break;
                    case 7:
                        ((T *)(u32)large_text_renderer)->draw_text_line((u32)(frame + 0), value, value_2 + 11, 640, 22, colour, (u32)(*(u8 (*)[8192])(whole_frame + 252)), clip_fn);
                        break;
                    }
                    ((void (__stdcall *)(s32, s32))*(s32 *)(*(s32 *)screen_surface + 128))(screen_surface, 0);
                    if (marked_index > -1) {
                        value_13 = g_00ae3188;
                        if (value_13 > -1) {
                            if (current_font != -1) {
                                switch (font) {
                                case 0:
                                case 1:
                                    draw_line(value_13, value_2, value_13, value_2 + 14, 2, colour);
                                    break;
                                case 2:
                                    draw_line(value_13, value_2, value_13, value_2 + 17, 2, colour);
                                    break;
                                case 3:
                                    draw_line(value_13, value_2, value_13, value_2 + 20, 2, colour);
                                    break;
                                case 4:
                                    draw_line(value_13, value_2, value_13, value_2 + 23, 2, colour);
                                    break;
                                case 5:
                                    draw_line(value_13, value_2, value_13, value_2 + 26, 2, colour);
                                    break;
                                case 6:
                                    draw_line(value_13, value_2, value_13, value_2 + 38, 2, colour);
                                    break;
                                case 7:
                                    draw_line(value_13, value_2, value_13, value_2 + 44, 2, colour);
                                    break;
                                default:
                                    draw_line(value_13, value_2, value_13, value_2 - 1, 2, colour);
                                    break;
                                }
                            } else {
                                draw_line(value_13, value_2, value_13, *(s32 *)((u32)font_table + font * 0x1404) + value_2 - 1, 2, colour);
                            }
                        }
                    }
                }
            }
        }
    } else if (is_display_disabled == 0 && screen_surface != 0 && font != -1) {
        value_5 = (u32)font_table + font * 0x1404;
        if ((u32)(*(u8 (*)[8192])(whole_frame + 252)) != 0) {
            value_39 = display_blue_mask;
            value_29 = (u16)colour;
            count = 1;
            value_38 = value_39 + 1;
            value_40 = (value_29 & value_39) * 256;
            value_34 = display_green_mask;
            value_33 = value_34 + 1;
            value_35 = (value_29 & value_34) * 256;
            value_27 = g_00ae3170;
            value_28 = (value_29 & value_27) * 256;
            value_26 = value_27 + 1;
            value_11 = *(s32 *)&(*(u8 (*)[8192])(whole_frame + 252));
            value_9 = value_11;
            value_6 = -1;
            count = 1;
            if ((s16)value_11 != 0) {
                value_6 = -1;
                value_42 = -1;
                value_10 = (u32)(*(u8 (*)[8192])(whole_frame + 252));
                value_12 = value;
                value_7 = value;
                do {
                    if (value_9 == 124) {
                        value_9 = 32;
                    } else if (value_9 < 32) {
                        goto L86_l;
                    }
                    value_8 = *(s32 *)(value_5 + value_9 * 20 + 4);
                    value_22 = *(s32 *)(value_5 + value_9 * 20 + 20);
                    value_15 = *(s32 *)value_5;
                    if (value_22 != 0 && value_9 > 32) {
                        value_16 = value_8 + value_7 - 1;
                        y2 = value_15 + value_2 - 1;
                        if (clip_rect_to_screen(value_7, value_2, value_16, y2, (u32)(*(u8 (*)[16])(whole_frame + 20))) != 0) {
                            value_43 = screen_surface;
                            *(s32 *)(*(u8 (*)[108])(whole_frame + 144)) = 108;
                            if (((s32 (__stdcall *)(s32, s32, s32, s32, s32))*(s32 *)(*(s32 *)value_43 + 100))(value_43, (u32)(*(u8 (*)[16])(whole_frame + 20)), (u32)(*(u8 (*)[108])(whole_frame + 144)), 33, 0) == 0) {
                                value_25 = *(s32 *)((*(u8 (*)[108])(whole_frame + 144)) + 36);
                                if (value_2 <= y2) {
                                    count_2 = value_2;
                                    value_21 = value_22;
                                    do {
                                        if (value_7 <= value_16) {
                                            count_3 = value_7;
                                            do {
                                                if ((count_3 - value_7) % 2 == 0) {
                                                    value_20 = *(u8 *)value_21 >> 4;
                                                } else {
                                                    value_20 = *(u8 *)value_21 % 16;
                                                    value_22 = value_21 + 1;
                                                    value_21 = value_22;
                                                }
                                                if (value_20 == 15) {
                                                    *(s16 *)value_25 = colour;
                                                } else if (value_20 != 0) {
                                                    value_24 = *(u16 *)value_25;
                                                    value_41 = is_display_disabled;
                                                    if (value_24 != value_42 && value_41 == 0) {
                                                        value_37 = (u32)((value_24 & display_blue_mask) * 256) / (u32)(display_blue_mask + 1);
                                                        value_32 = (u32)((value_24 & display_green_mask) * 256) / (u32)(display_green_mask + 1);
                                                        value_23 = (u32)((value_24 & g_00ae3170) * 256) / (u32)(g_00ae3170 + 1);
                                                    }
                                                    value_19 = -value_20 + 15;
                                                    value_36 = ((u8)(value_40 / (u32)value_38) * value_20 + value_37 * value_19) / 15;
                                                    value_31 = ((u8)(value_35 / (u32)value_33) * value_20 + value_32 * value_19) / 15;
                                                    value_18 = (u8)(value_28 / (u32)value_26) * value_20 + value_23 * value_19;
                                                    if (value_41 != 0) {
                                                        value_17 = 0;
                                                    } else {
                                                        if (display_green_mask == 2016) {
                                                            value_30 = ((u8)(value_36 & 248) * 32 | value_31 & 0xfffc) * 8;
                                                        } else {
                                                            value_30 = ((value_36 & 0xfff8) * 32 | value_31 & 0xfff8) * 4;
                                                        }
                                                        value_17 = value_30 | (u8)((u8)(value_18 / 15) >> 3);
                                                    }
                                                    *(s16 *)value_25 = value_17;
                                                    value_42 = value_17;
                                                    value_21 = value_22;
                                                    value_7 = value_12;
                                                }
                                                value_25 += 2;
                                                count_3++;
                                            } while (count_3 <= value_16);
                                        } else {
                                            count_3 = value_7;
                                        }
                                        if ((count_3 - value_7) % 2 != 0) {
                                            value_22 = value_21 + 1;
                                            value_21 = value_22;
                                        }
                                        value_25 = value_25 + *(s32 *)((*(u8 (*)[108])(whole_frame + 144)) + 16) / 2 * 2 - value_8 * 2;
                                        count_2++;
                                    } while (count_2 <= value_15 + value_2 - 1);
                                }
                                ((void (__stdcall *)(s32, s32))*(s32 *)(*(s32 *)screen_surface + 128))(screen_surface, 0);
                            } else {
                                return;
                            }
                        }
                    }
                    if (count == marked_index + 1) {
                        value_6 = value_7 - 1;
                        if (value > value_6) {
                            value_6 = value;
                        }
                    }
                    value_7 = value_7 + get_kerning_offset(font, (u32)(*(u8 (*)[8192])(whole_frame + 252)), count) + value_8;
                    value_14 = -1;
                    value_12 = value_7;
                L86_l:;
                    ;
                    value_10 += 2;
                    count++;
                    value_9 = *(s16 *)value_10;
                } while (value_9 != 0);
                value = value_7;
            }
            if (count == marked_index + 1) {
                value_6 = value;
            }
            if (value_6 > value_14) {
                if (current_font != value_14) {
                    switch (font) {
                    case 0:
                    case 1:
                        value_4 = 15;
                        break;
                    case 2:
                        value_4 = 18;
                        break;
                    case 3:
                        value_4 = 21;
                        break;
                    case 4:
                        value_4 = 24;
                        break;
                    case 5:
                        value_4 = 27;
                        break;
                    case 6:
                        value_4 = 39;
                        break;
                    case 7:
                        value_4 = 45;
                        break;
                    default:
                        value_4 = 0;
                        break;
                    }
                } else {
                    value_4 = *(s32 *)value_5;
                }
                draw_line(value_6, value_2, value_6, value_4 + value_2 - 1, 2, colour);
            }
        }
    }
}
