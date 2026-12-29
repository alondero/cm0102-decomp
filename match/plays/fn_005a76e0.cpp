#include "game.h"
extern "C" u8 g_00ae23bc[];
#pragma pack(1)
struct T {
    void fn_005a73a0(s32, s32, s32, s32);
};

void FinlandAwards::fill_penalty_news_text(s32 message, s32 is_done, CompText *comp_text)
{
    struct Frame {
        u8 unused[4];
        char text[100];
        char arguments[400];
    } frame;
    s32 value;
    s32 value_2;
    char *value_3;
    Club *value_4;
    Club *value_5;
    s32 value_6;
    s32 value_7;
    s32 value_8;
    s32 person_index;
    char *value_9;
    Club *value_10;
    Club *value_11;
    s32 flag_b;
    s32 flag_d;
    s32 flag_e;
    s32 flag_a;
    s32 flag_f;
    u32 value_12;
    s32 reason;
    s32 kind;
    s32 flag_g;
    u32 value_13;
    s32 flag_c;
    if (is_done != 0) {
        person_index = ((NewsObject *)message)->get_value(0);
        value_11 = (Club *)((NewsObject *)message)->get_value(1);
        value_10 = (Club *)((NewsObject *)message)->get_value(2);
        value_9 = (char *)((NewsObject *)message)->get_value(3);
        reason = ((NewsObject *)message)->get_value(4);
        kind = ((NewsObject *)message)->get_value(5);
        flag_a = ((NewsObject *)message)->get_value(6);
        flag_b = ((NewsObject *)message)->get_value(7);
        flag_c = ((NewsObject *)message)->get_value(8);
        flag_d = ((NewsObject *)message)->get_value(9);
        flag_e = ((NewsObject *)message)->get_value(10);
        flag_f = ((NewsObject *)message)->get_value(11);
        flag_g = ((NewsObject *)message)->get_value(12);
        {
            format_name_by_indexes(value_11, value_10, value_9, frame.arguments, 400, 1, person_index);
            ((T *)this)->fn_005a73a0(reason, (u32)frame.text, 100, 1);
            if (flag_c != 0) {
                switch (kind) {
                default:
                    format_text(text_buffer, g_009cba00, frame.arguments);
                    break;
                case 2:
                    value_13 = reason - 1;
                    switch ((s32)value_13) {
                    case 4:
                        break;
                    case 0:
                        if (flag_f != 0) {
                            format_text(text_buffer, g_009cb930, frame.arguments);
                            goto L84_l;
                        }
                        if (flag_b != 0) {
                            if (flag_g != 0) {
                                format_text(text_buffer, g_009cb858, frame.arguments);
                                goto L84_l;
                            }
                            format_text(text_buffer, g_009cb7d8, frame.arguments);
                            goto L84_l;
                        }
                        format_text(text_buffer, g_009cb760, frame.arguments);
                        goto L84_l;
                    case 1:
                        if (flag_b != 0) {
                            format_text(text_buffer, g_009cb6e8, frame.arguments);
                            goto L84_l;
                        }
                        format_text(text_buffer, g_009cb678, frame.arguments);
                        goto L84_l;
                    case 2:
                        if (flag_b != 0) {
                            if (flag_f == 0) {
                                format_text(text_buffer, g_009cb598, frame.arguments);
                                goto L84_l;
                            }
                        } else if (flag_f == 0) {
                            break;
                        }
                        format_text(text_buffer, g_009cb4dc, frame.arguments);
                        goto L84_l;
                    case 3:
                        if (flag_f != 0) {
                            format_text(text_buffer, g_009cb3f8, frame.arguments);
                            goto L84_l;
                        }
                        if (flag_b != 0) {
                            format_text(text_buffer, g_009cb310, frame.arguments);
                            goto L84_l;
                        }
                        format_text(text_buffer, g_009cb2a0, frame.arguments);
                        goto L84_l;
                    default:
                        format_text(text_buffer, g_009cba00, frame.arguments);
                        goto L84_l;
                    }
                    format_text(text_buffer, g_009cba00, frame.arguments);
                    break;
                case 1:
                    if (flag_a != 0) {
                        format_text(text_buffer, g_009cb1dc, 100, frame.arguments, frame.text);
                        break;
                    }
                    format_text(text_buffer, g_009cb120, frame.arguments, frame.text);
                    break;
                case 0:
                    if (flag_e != 0) {
                        format_text(text_buffer, g_009cb03c, frame.arguments, frame.text);
                    } else if (flag_d != 0) {
                        format_text(text_buffer, g_009caf64, frame.arguments, frame.text);
                    } else if (flag_b != 0) {
                        format_text(text_buffer, g_009cae94, frame.arguments, frame.text);
                    } else {
                        format_text(text_buffer, g_009cae0c, frame.arguments, frame.text);
                    }
                    break;
                }
            } else {
                switch (kind) {
                case 2:
                    value_12 = reason - 1;
                    switch ((s32)value_12) {
                    case 4:
                        format_text(text_buffer, g_009cadbc, frame.arguments);
                        goto L50_l;
                    default:
                        format_text(text_buffer, g_009cadbc, frame.arguments);
                        goto L50_l;
                    case 0:
                        if (flag_f != 0) {
                            format_text(text_buffer, g_009cacec, frame.arguments);
                            goto L84_l;
                        }
                        break;
                    case 1:
                        format_text(text_buffer, g_009cac88, frame.arguments);
                        goto L84_l;
                    case 2:
                        if (flag_b != 0) {
                            if (flag_f == 0) {
                                format_text(text_buffer, g_009cabb4, frame.arguments);
                                goto L84_l;
                            }
                        } else if (flag_f == 0) {
                            format_text(text_buffer, g_009cab50, frame.arguments);
                            goto L84_l;
                        }
                        format_text(text_buffer, g_009caa98, frame.arguments);
                        goto L84_l;
                    case 3:
                        if (flag_f != 0) {
                            format_text(text_buffer, g_009ca9c0, frame.arguments);
                            goto L84_l;
                        }
                        format_text(text_buffer, g_009ca958, frame.arguments);
                        goto L84_l;
                    }
                    break;
                case 1:
                    if (flag_a != 0) {
                        format_text(text_buffer, g_009ca8a0, 100, frame.arguments, frame.text);
                        goto L84_l;
                    }
                    format_text(text_buffer, g_009ca7e8, frame.arguments, frame.text);
                    goto L83_l;
                case 0:
                    if (flag_e != 0) {
                        format_text(text_buffer, g_009ca6d8, frame.arguments, frame.text);
                        goto L83_l;
                    }
                    if (flag_d != 0) {
                        format_text(text_buffer, g_009ca5ec, frame.arguments, frame.text);
                        goto L83_l;
                    }
                    if (flag_b != 0) {
                        format_text(text_buffer, g_009ca4cc, frame.arguments, frame.text);
                        goto L83_l;
                    }
                    format_text(text_buffer, g_009ca44c, frame.arguments, frame.text);
                    goto L83_l;
                }
                format_text(text_buffer, g_009cadbc, frame.arguments);
            L50_l:;
                ;
            }
        L83_l:;
            ;
        L84_l:;
            ;
            comp_text->set_text(text_buffer);
            value_8 = person_index * 110;
            if (matches_person_identity((Person *)(value_8 + *(s32 *)g_00ae23bc), value_11, value_10, value_9, 0) != 0) {
                comp_text->add_replacement(frame.arguments, 2010, value_8 + *(s32 *)g_00ae23bc);
                return;
            }
        }
    } else {
        value_2 = ((NewsObject *)message)->get_value(0);
        value_5 = (Club *)((NewsObject *)message)->get_value(1);
        value_4 = (Club *)((NewsObject *)message)->get_value(2);
        value_3 = (char *)((NewsObject *)message)->get_value(3);
        ((NewsObject *)message)->get_value(4);
        value_6 = ((NewsObject *)message)->get_value(5);
        value_7 = ((NewsObject *)message)->get_value(8);
        {
            char arguments_2[400];
            format_name_by_indexes(value_5, value_4, value_3, arguments_2, 400, 5, value_2);
            if (value_7 != 0) {
                switch (value_6) {
                default:
                    format_text(text_buffer, g_009ca410, arguments_2);
                    break;
                case 1:
                    format_text(text_buffer, g_009ca3c8, 100, arguments_2);
                    break;
                case 0:
                    format_text(text_buffer, g_009ca388, arguments_2);
                    break;
                }
            } else {
                switch (value_6) {
                default:
                    format_text(text_buffer, g_009ca34c, arguments_2);
                    break;
                case 1:
                    format_text(text_buffer, g_009ca304, 100, arguments_2);
                    break;
                case 0:
                    format_text(text_buffer, g_009ca2c4, arguments_2);
                    break;
                }
            }
            comp_text->set_text(text_buffer);
            value = value_2 * 110;
            if (matches_person_identity((Person *)(value + *(s32 *)g_00ae23bc), value_5, value_4, value_3, 0) != 0) {
                comp_text->add_replacement(arguments_2, 2010, value + *(s32 *)g_00ae23bc);
            }
        }
    }
}
