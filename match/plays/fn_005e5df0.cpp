#include "game.h"
#pragma pack(1)
namespace here {
    s32 fn_005e3b50(s32, s32, s32, s32, s32, s32);
    void fn_005e7840(s32, s32, s32, s32, s32, s32);
}

u32 draw_panel(s32 left, s32 top, s32 right, s32 bottom, s32 style, u16 colour, s16 border_colour)
{
    struct Frame {
        u8 unused[4];
        char rect[16];
        s32 values[27];
    } frame;
    s32 is_display_disabled_2;
    s16 colour_2;
    s32 value;
    s32 value_2;
    s32 value_3;
    u16 navy_colour_2;
    char *result;
    s16 value_4;
    s32 value_5;
    s32 value_6;
    s32 display_green_mask_2;
    s32 value_7;
    s32 value_8;
    s32 display_blue_mask_2;
    s32 y1;
    s32 value_9;
    s16 colour_3;
    s32 value_10;
    s16 value_11;
    s32 value_12;
    s32 value_13;
    s32 y1_2;
    s16 colour_4;
    s32 value_14;
    u16 navy_colour_3;
    s16 value_15;
    s32 value_16;
    s32 display_green_mask_3;
    s32 value_17;
    s32 count;
    s32 value_18;
    s16 colour_5;
    s16 colour_6;
    s32 value_19;
    s32 value_20;
    s8 value_21;
    s32 value_22;
    s32 value_23;
    u16 navy_colour_4;
    s16 value_24;
    s32 value_25;
    s32 display_green_mask_4;
    s32 value_26;
    s32 display_blue_mask_3;
    s32 value_27;
    s32 value_28;
    s16 value_29;
    s32 value_30;
    s32 value_31;
    s32 y2;
    s32 y1_3;
    s32 value_32;
    s32 count_2;
    s32 value_33;
    s32 y2_2;
    s32 value_34;
    s32 value_35;
    s32 y1_4;
    s16 colour_7;
    s32 value_36;
    s32 value_37;
    s32 value_38;
    s16 value_39;
    s32 value_40;
    s32 display_green_mask_5;
    s32 value_41;
    s32 count_3;
    s16 colour_8;
    s32 value_42;
    s32 value_43;
    s32 value_44;
    s16 value_45;
    s32 value_46;
    s32 display_green_mask_6;
    s32 value_47;
    s16 value_48;
    s32 screen_surface_2;
    s16 value_49;
    is_display_disabled_2 = is_display_disabled;
    if (is_display_disabled_2 == 0) {
        if ((style & 0x20000) != 0) {
            right -= 2;
            bottom -= 2;
        }
        if ((style & 0x40000) != 0) {
            left += 2;
            top += 2;
        }
        if ((style & 0x1000) != 0) {
            if (screen_surface == 0) {
                value_48 = 0;
                colour = 0;
            } else {
                result = clip_rect_to_screen(left, top, left, top, (u32)frame.rect);
                colour = (s32)result;
                value_48 = (s32)result;
                if (result != 0) {
                    screen_surface_2 = screen_surface;
                    frame.values[0] = 108;
                    if (((s32 (__stdcall *)(s32, s32, s32, s32, s32))*(s32 *)(*(s32 *)screen_surface_2 + 100))(screen_surface_2, (u32)frame.rect, (u32)frame.values, 17, 0) != 0) {
                        value_48 = 0;
                        colour = 0;
                    } else {
                        colour = *(s16 *)frame.values[9];
                        ((void (__stdcall *)(s32, s32))*(s32 *)(*(s32 *)screen_surface + 128))(screen_surface, 0);
                        value_48 = colour;
                    }
                }
            }
        } else {
            value_48 = colour;
        }
        if ((s8)(style & 2) != 0) {
            dim_screen_area(left, top, right, bottom);
        } else if ((s8)(style & 16) != 0) {
            if ((style & 0x10000) != 0) {
                here::fn_005e7840(left, top, right, bottom, 4, value_48);
            } else {
                here::fn_005e3b50(left, top, right, bottom, 4, value_48);
            }
        } else if ((s8)(style & 4) != 0) {
            if (left <= right) {
                value_44 = 0;
                count_3 = left;
                do {
                    if (is_display_disabled != 0) {
                        colour_8 = 0;
                    } else {
                        display_green_mask_6 = display_green_mask;
                        value_43 = (u8)(value_44 / (right - left) + 100);
                        value_47 = (u8)((u32)((colour & display_blue_mask) * 256) / (u32)(display_blue_mask + 1)) * value_43 / 100;
                        value_46 = (u8)((u32)((colour & display_green_mask_6) * 256) / (u32)(display_green_mask_6 + 1)) * value_43 / 100;
                        value_42 = (u8)((u32)((colour & g_00ae3170) * 256) / (u32)(g_00ae3170 + 1)) * value_43 / 100;
                        if (value_42 >= 255) {
                            value_42 = 255;
                        }
                        if (value_46 >= 255) {
                            value_46 = 255;
                        }
                        if (value_47 >= 255) {
                            value_47 = 255;
                        }
                        if (display_green_mask_6 == 2016) {
                            value_45 = ((u8)(value_47 & 248) * 32 | (u8)value_46 & 0xfffc) * 8;
                        } else {
                            value_45 = (((u8)value_47 & 0xfff8) * 32 | (u8)value_46 & 0xfff8) * 4;
                        }
                        colour_8 = value_45 | (u8)((u8)value_42 >> 3);
                    }
                    draw_line(count_3, top, count_3, bottom, 2, colour_8);
                    count_3++;
                    value_44 -= 100;
                } while (count_3 <= right);
            }
        } else if ((s8)(style & 8) != 0 && top <= bottom) {
            value_38 = 0;
            y1_4 = top;
            do {
                if (is_display_disabled != 0) {
                    colour_7 = 0;
                } else {
                    display_green_mask_5 = display_green_mask;
                    value_37 = (u8)(value_38 / (bottom - top) + 100);
                    value_41 = (u8)((u32)((colour & display_blue_mask) * 256) / (u32)(display_blue_mask + 1)) * value_37 / 100;
                    value_40 = (u8)((u32)((colour & display_green_mask_5) * 256) / (u32)(display_green_mask_5 + 1)) * value_37 / 100;
                    value_36 = (u8)((u32)((colour & g_00ae3170) * 256) / (u32)(g_00ae3170 + 1)) * value_37 / 100;
                    if (value_36 >= 255) {
                        value_36 = 255;
                    }
                    if (value_40 >= 255) {
                        value_40 = 255;
                    }
                    if (value_41 >= 255) {
                        value_41 = 255;
                    }
                    if (display_green_mask_5 == 2016) {
                        value_39 = ((u8)(value_41 & 248) * 32 | (u8)value_40 & 0xfffc) * 8;
                    } else {
                        value_39 = (((u8)value_41 & 0xfff8) * 32 | (u8)value_40 & 0xfff8) * 4;
                    }
                    colour_7 = value_39 | (u8)((u8)value_36 >> 3);
                }
                draw_line(left, y1_4, right, y1_4, 2, colour_7);
                y1_4++;
                value_38 -= 100;
            } while (y1_4 <= bottom);
        }
        if ((s8)(style & 32) != 0) {
            if ((style & 0x10000) != 0) {
                if ((style & 0x2000) != 0) {
                    here::fn_005e7840(left, top, right, bottom, 1, border_colour);
                    goto L107_l;
                }
                here::fn_005e7840(left, top, right, bottom, 2, border_colour);
                goto L107_l;
            }
            if ((style & 512) != 0) {
                if ((style & 0x2000) != 0) {
                    here::fn_005e3b50(left, top, right, bottom, 1, colour);
                    goto L107_l;
                }
                here::fn_005e3b50(left, top, right, bottom, 2, colour);
                goto L107_l;
            }
            if (right - left >= 50 && bottom - top >= 50 && bottom < 100) {
                value_18 = 4;
                if ((s8)(style & 16) != 0) {
                    goto L75_l;
                }
            }
            value_18 = 2;
        L75_l:;
            ;
            value_32 = value_18 + top;
            value_33 = right - value_18;
            if (value_18 >= 1) {
                y1_3 = value_32 - 1;
                value_22 = 66;
                count_2 = value_33 + 1;
                value_34 = value_18 + left - value_32;
                count = value_18;
                do {
                    navy_colour_4 = colour;
                    if (colour == 0) {
                        navy_colour_4 = *(s32 *)&navy_colour;
                    }
                    value_23 = g_00ae3170;
                    value_21 = value_22 / value_18;
                    display_green_mask_4 = display_green_mask;
                    display_blue_mask_3 = display_blue_mask;
                    if (is_display_disabled != 0) {
                        colour_6 = 0;
                    } else {
                        value_20 = (u8)(value_21 + 100);
                        value_26 = (u8)((u32)((navy_colour_4 & display_blue_mask_3) * 256) / (u32)(display_blue_mask_3 + 1)) * value_20 / 100;
                        value_25 = (u8)((u32)((navy_colour_4 & display_green_mask_4) * 256) / (u32)(display_green_mask_4 + 1)) * value_20 / 100;
                        value_19 = (u8)((u32)((navy_colour_4 & value_23) * 256) / (u32)(value_23 + 1)) * value_20 / 100;
                        if (value_19 >= 255) {
                            value_19 = 255;
                        }
                        if (value_25 >= 255) {
                            value_25 = 255;
                        }
                        if (value_26 >= 255) {
                            value_26 = 255;
                        }
                        if (display_green_mask_4 == 2016) {
                            value_24 = ((u8)(value_26 & 248) * 32 | (u8)value_25 & 0xfffc) * 8;
                        } else {
                            value_24 = (((u8)value_26 & 0xfff8) * 32 | (u8)value_25 & 0xfff8) * 4;
                        }
                        colour_6 = value_24 | (u8)((u8)value_19 >> 3);
                    }
                    if (is_display_disabled != 0) {
                        colour_5 = 0;
                    } else {
                        value_28 = (u8)(100 - value_21);
                        value_31 = (u8)((u32)((colour & display_blue_mask_3) * 256) / (u32)(display_blue_mask_3 + 1)) * value_28 / 100;
                        value_30 = (u8)((u32)((colour & display_green_mask_4) * 256) / (u32)(display_green_mask_4 + 1)) * value_28 / 100;
                        value_27 = (u8)((u32)((colour & value_23) * 256) / (u32)(value_23 + 1)) * value_28 / 100;
                        if (value_27 >= 255) {
                            value_27 = 255;
                        }
                        if (value_30 >= 255) {
                            value_30 = 255;
                        }
                        if (value_31 >= 255) {
                            value_31 = 255;
                        }
                        if (display_green_mask_4 == 2016) {
                            value_29 = ((u8)(value_31 & 248) * 32 | (u8)value_30 & 0xfffc) * 8;
                        } else {
                            value_29 = (((u8)value_31 & 0xfff8) * 32 | (u8)value_30 & 0xfff8) * 4;
                        }
                        colour_5 = value_29 | (u8)((u8)value_27 >> 3);
                    }
                    if ((style & 64) != 0) {
                        value_49 = colour_6;
                        colour_6 = colour_5;
                        colour_5 = value_49;
                    }
                    value_35 = value_34 + y1_3;
                    draw_line(value_35, y1_3, count_2, y1_3, 2, colour_6);
                    y2_2 = bottom + count_2 - value_18 - value_33;
                    draw_line(value_35, y1_3, value_35, y2_2, 2, colour_6);
                    y2 = y1_3 + 1;
                    draw_line(count_2, y2_2, value_34 + y2, y2_2, 2, colour_5);
                    draw_line(count_2, y2_2, count_2, y2, 2, colour_5);
                    value_22 += 66;
                    y1_3--;
                    count_2++;
                    count--;
                } while (count != 0);
            }
        } else {
            if ((s8)(style & 128) != 0) {
                navy_colour_3 = colour;
                if (colour == 0) {
                    navy_colour_3 = *(s32 *)&navy_colour;
                }
                if (is_display_disabled != 0) {
                    colour_4 = 0;
                } else {
                    display_green_mask_3 = display_green_mask;
                    value_17 = (u8)((u32)((navy_colour_3 & display_blue_mask) * 256) / (u32)(display_blue_mask + 1)) * 90 / 100;
                    value_16 = (u8)((u32)((navy_colour_3 & display_green_mask_3) * 256) / (u32)(display_green_mask_3 + 1)) * 90 / 100;
                    value_14 = (u8)((u32)((navy_colour_3 & g_00ae3170) * 256) / (u32)(g_00ae3170 + 1)) * 90 / 100;
                    if (value_14 >= 255) {
                        value_14 = 255;
                    }
                    if (value_16 >= 255) {
                        value_16 = 255;
                    }
                    if (value_17 >= 255) {
                        value_17 = 255;
                    }
                    if (display_green_mask_3 == 2016) {
                        value_15 = ((u8)(value_17 & 248) * 32 | (u8)value_16 & 0xfffc) * 8;
                    } else {
                        value_15 = (((u8)value_17 & 0xfff8) * 32 | (u8)value_16 & 0xfff8) * 4;
                    }
                    colour_4 = value_15 | (u8)((u8)value_14 >> 3);
                }
                draw_line(left + 2, bottom, right - 2, bottom, 1, colour_4);
            } else if ((style & 1024) != 0) {
                if ((style & 0x4000) != 0) {
                    if ((style & 0x8000) != 0) {
                        y1_2 = top;
                    } else {
                        y1_2 = (bottom - top) / 2 + top;
                    }
                    if ((style & 0x2000) != 0) {
                        draw_line(left, y1_2, right, y1_2, 1, colour);
                    } else {
                        draw_line(left, y1_2, right, y1_2, 2, colour);
                    }
                } else {
                    if ((style & 0x2000) != 0) {
                        draw_line(left, top, right, bottom, 1, colour);
                    } else {
                        draw_line(left, top, right, bottom, 2, colour);
                    }
                }
            }
        }
    L107_l:;
        ;
        if ((style & 0x1000000) != 0) {
            navy_colour_2 = colour;
            if (colour == 0) {
                navy_colour_2 = *(s32 *)&navy_colour;
            }
            if (is_display_disabled != 0) {
                colour_2 = 0;
                colour_3 = 0;
            } else {
                display_blue_mask_2 = display_blue_mask;
                value_8 = display_blue_mask_2 + 1;
                display_green_mask_2 = display_green_mask;
                value_6 = display_green_mask_2 + 1;
                value_3 = g_00ae3170;
                value_2 = value_3 + 1;
                value_7 = (u8)((u32)((navy_colour_2 & display_blue_mask_2) * 256) / (u32)value_8) * 133 / 100;
                value_5 = (u8)((u32)((navy_colour_2 & display_green_mask_2) * 256) / (u32)value_6) * 133 / 100;
                value = (u8)((u32)((navy_colour_2 & value_3) * 256) / (u32)value_2) * 133 / 100;
                if (value >= 255) {
                    value = 255;
                }
                if (value_5 >= 255) {
                    value_5 = 255;
                }
                if (value_7 >= 255) {
                    value_7 = 255;
                }
                if (display_green_mask == 2016) {
                    value_4 = ((u8)(value_7 & 248) * 32 | (u8)value_5 & 0xfffc) * 8;
                } else {
                    value_4 = (((u8)value_7 & 0xfff8) * 32 | (u8)value_5 & 0xfff8) * 4;
                }
                colour_2 = value_4 | (u8)((u8)value >> 3);
                value_13 = (u8)((u32)((colour & display_blue_mask_2) * 256) / (u32)value_8) * 66 / 100;
                value_12 = (u8)((u32)((colour & display_green_mask) * 256) / (u32)value_6) * 66 / 100;
                value_10 = (u8)((u32)((colour & g_00ae3170) * 256) / (u32)value_2) * 66 / 100;
                if (value_10 >= 255) {
                    value_10 = 255;
                }
                if (value_12 >= 255) {
                    value_12 = 255;
                }
                if (value_13 >= 255) {
                    value_13 = 255;
                }
                if (display_green_mask == 2016) {
                    value_11 = ((u8)(value_13 & 248) * 32 | (u8)value_12 & 0xfffc) * 8;
                } else {
                    value_11 = (((u8)value_13 & 0xfff8) * 32 | (u8)value_12 & 0xfff8) * 4;
                }
                colour_3 = value_11 | (u8)((u8)value_10 >> 3);
            }
            y1 = (bottom - top) / 2 + top;
            value_9 = right - 2;
            draw_line(left + 2, y1, value_9, y1, 2, colour_3);
            draw_line(left + 2, y1 + 1, value_9, y1 + 1, 2, colour_2);
        }
        if ((style & 2048) != 0) {
            return here::fn_005e3b50(left - 1, top - 1, right + 1, bottom + 1, 2, yellow_colour);
        }
        return style;
    }
    return is_display_disabled_2;
}
