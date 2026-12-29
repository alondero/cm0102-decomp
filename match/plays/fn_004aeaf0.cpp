#include "game.h"
struct T {
    s32 draw_wrapped_text(s16, s32, s32, s32, s16, s16, s16, u8);  // fn_004aeaf0
};
#pragma pack(1)
namespace here {
    s32 fn_005e5ad0(s32, s32);
    s32 fn_00945a60(s32, s32) throw();
    s32 fn_00946540(s32, s32) throw();
}

s32 T::draw_wrapped_text(s16 list, s32 left, s32 right, s32 row, s16 font, s16 colour, s16 flags, u8 max_lines)
{
    struct Frame {
        u8 unused[1044];
        char out[8];
        char text[500];
        u8 unused_2[24];
        s8 value;
        char text_2[503];
        u8 unused_3[48];
        s32 values[50];
        u8 unused_4[4];
        s32 values_2[50];
        u8 unused_5[4];
    } frame;
    s32 *self = (s32 *)this;
    s32 line_count;
    s32 build_line;
    s32 *item;
    s32 count;
    s32 bottom;
    s32 count_2;
    s32 value_2;
    s32 top;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    char *text_3;
    s32 value_7;
    s32 line;
    s32 value_8;
    s32 value_9;
    s32 value_10;
    char *text_4;
    s32 count_3;
    s32 value_11;
    s32 value_12;
    s8 arguments;
    s32 index;
    s32 length;
    s32 count_4;
    length = strlen((char *)(s8 *)*self);
    value_10 = 0;
    if (*self == 0) {
        return 0;
    }
    value_9 = 1;
    while (1) {
        line_count = 0;
        if (here::fn_005e5ad0(font, *self) <= right - left + 1 && here::fn_00946540(*self, 10) == 0) {
            break;
        }
        build_line = 0;
        count_4 = strlen((char *)(s8 *)*self) - 1;
        while (1) {
            if (count_4 >= 0) {
                if (*(s8 *)(*self + count_4) == 63) {
                    while (1) {
                        if (count_4 > 0 && *(s8 *)(*self + count_4 - 1) == 32) {
                            *(s8 *)(*self + count_4 - 1) = 124;
                            count_4--;
                        } else {
                            break;
                        }
                    }
                }
                count_4--;
            } else {
                break;
            }
        }
        text_lines[0] = 0;
        index = 0;
        while (1) {
            if (index < length) {
                arguments = *(s8 *)(*self + index);
                index++;
                if (arguments == 10) {
                    print_to_text(frame.out, character_format, 32);
                    value_10 = 1;
                    frame.text[0] = 0;
                } else if (arguments == 35 && index < length - 4 && *(s8 *)(*self + index + 4) == 35) {
                    print_to_text(frame.out, g_0099ec0c, arguments, *(s8 *)(*self + index), *(s8 *)(*self + index + 1), *(s8 *)(*self + index + 2), *(s8 *)(*self + index + 3), *(s8 *)(*self + index + 4));
                    index += 5;
                } else {
                    print_to_text(frame.out, character_format, arguments);
                }
                strcat((char *)(s8 *)((u32)text_lines + build_line * 501), frame.out);
                if (here::fn_005e5ad0(font, (u32)text_lines + build_line * 501) > right - left + 1) {
                    value_12 = 1;
                    value_11 = 1;
                    count_3 = strlen((char *)(s8 *)((u32)text_lines + build_line * 501)) - 1;
                    while (1) {
                        if (count_3 > 0 && value_12 != 0) {
                            if (*(s8 *)((u32)text_lines + (build_line * 501 + count_3)) == 35 && count_3 > 5 && *(s8 *)((u32)g_00adae17 + (build_line * 501 + count_3)) == 35) {
                                if (value_11 != 0) {
                                    count_3 -= 5;
                                } else {
                                    count_3++;
                                }
                                strcpy(frame.text, (char *)(s8 *)((u32)text_lines + (build_line * 501 + count_3)));
                                *(s8 *)((u32)text_lines + (build_line * 501 + count_3)) = 0;
                                value_12 = 0;
                            } else if (*(s8 *)((u32)text_lines + (build_line * 501 + count_3)) == 32) {
                                text_4 = (char *)((u32)g_00adae1d + (build_line * 501 + count_3));
                                strcpy(frame.text, text_4);
                                *text_4 = 0;
                                value_12 = 0;
                            }
                            value_11 = 0;
                            count_3--;
                        } else {
                            break;
                        }
                    }
                    value_10 = 1;
                }
                if ((s8)value_10 != 0) {
                    build_line++;
                    strcpy((char *)(s8 *)((u32)text_lines + build_line * 501), frame.text);
                    value_10 = 0;
                    frame.text[0] = 0;
                }
            } else {
                break;
            }
        }
        line_count = build_line + (strlen((char *)(s8 *)((u32)text_lines + build_line * 501)) > 0);
        if (max_lines > 0 && line_count > max_lines && (s8)value_9 == 1) {
            right -= 22;
            value_9 = 2;
        } else {
            goto L47_l;
        }
    }
    if (strlen((char *)(s8 *)*self) != 0) {
        strcpy(text_lines, (char *)(s8 *)*self);
        line_count = 1;
    }
L47_l:;
    ;
    if (line_count == 0) {
        return 1;
    }
    line = 0;
    while (1) {
        if (line < line_count) {
            if ((s8)(flags & 1) != 0) {
                value_8 = here::fn_005e5ad0(font, (u32)text_lines + line * 501);
                frame.values[line] = left + (right - left - value_8 + 1) / 2;
                frame.values_2[line] = frame.values[line] + value_8 - 1;
            } else {
                frame.values[line] = left;
                frame.values_2[line] = right;
            }
            if (line == 0 || (s8)(flags & 2) == 0) {
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, frame.values[line], 0, frame.values_2[line], 0, 0, *(s32 *)row + line, 1, 0, 0, 1, font, colour, (char *)((u32)text_lines + line * 501), 0, 0, 0, list);
            }
            line++;
        } else {
            break;
        }
    }
    if (self[1] != 0) {
        *(s32 *)(self[1] + 10) = *(s32 *)(self[1] + 2);
    L61_l:;
        ;
        while (1) {
            item = (s32 *)((LinkedList *)self[1])->next_item();
            if (item != 0) {
                value_7 = 0;
                while (value_7 + strlen((char *)item) - 1 <= strlen((char *)(s8 *)*self)) {
                    text_3 = (char *)here::fn_00945a60(*self + value_7, (s32)item);
                    if (text_3 == 0) {
                        goto L61_l;
                    }
                    value_6 = (s32)text_3 - *self;
                    value_3 = value_6 + strlen((char *)item) - 1;
                    value_7 = value_6 + 1;
                    value_2 = -1;
                    count = 0;
                    value_4 = 0;
                    while (count < line_count) {
                        value_5 = strlen((char *)(s8 *)((u32)text_lines + count * 501));
                        if (value_6 >= value_4 && value_6 < value_4 + value_5 && value_2 == -1) {
                            value_6 -= value_4;
                            value_2 = count;
                        }
                        if (value_3 >= value_4 && value_3 < value_4 + value_5 && -1 == -1) {
                            value_3 -= value_4;
                            goto L79_l;
                        }
                        value_4 += value_5;
                        count++;
                    }
                    count = -1;
                L79_l:;
                    ;
                    if (value_2 == -1) {
                        REPORT_ERROR(comp_text_source, 569);
                        goto L61_l;
                    }
                    strcpy((char *)&frame.value, (char *)(s8 *)((u32)text_lines + value_2 * 501));
                    *(s8 *)((u32)&frame.value + value_6) = 0;
                    top = frame.values[value_2] + here::fn_005e5ad0(font, (u32)&frame.value);
                    if (count == -1) {
                        REPORT_ERROR(comp_text_source, 582);
                        goto L61_l;
                    }
                    strcpy((char *)&frame.value, (char *)(s8 *)((u32)text_lines + count * 501));
                    *(s8 *)((u32)frame.text_2 + value_3) = 0;
                    bottom = frame.values[count] + here::fn_005e5ad0(font, (u32)&frame.value);
                    if (value_2 == count) {
                        if (value_2 == 0 || (s8)(flags & 2) == 0) {
                            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, top, 0, bottom, 0, 0, *(s32 *)row + value_2, 1, 0, 0, 1, font, 0, 0, 0, item[50], item[51], list);
                        }
                    } else {
                        if (value_2 == 0 || (s8)(flags & 2) == 0) {
                            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, top, 0, frame.values_2[value_2], 0, 0, *(s32 *)row + value_2, 1, 0, 0, 1, font, 0, 0, 0, item[50], item[51], list);
                        }
                        count_2 = value_2 + 1;
                        while (1) {
                            if (count_2 <= count - 1) {
                                if (count_2 == 0 || (s8)(flags & 2) == 0) {
                                    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, frame.values[count_2], 0, frame.values_2[count_2], 0, 0, *(s32 *)row + count_2, 1, 0, 0, 1, font, 0, 0, 0, item[50], item[51], list);
                                }
                                count_2++;
                            } else {
                                break;
                            }
                        }
                        if (count == 0 || (s8)(flags & 2) == 0) {
                            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, frame.values[count], 0, bottom, 0, 0, *(s32 *)row + count, 1, 0, 0, 1, font, 0, 0, 0, item[50], item[51], list);
                        }
                    }
                }
            } else {
                break;
            }
        }
    }
    if ((s8)(flags & 2) == 0) {
        *(s32 *)row = *(s32 *)row + line_count - 1;
    } else {
        if (line_count >= 1) {
            line_count = 1;
        }
        *(s32 *)row = *(s32 *)row + line_count - 1;
    }
    return 1;
}
