#include "game.h"
extern "C" u8 g_00ae23bc[];

void write_friction_news(s32 news, s32 full, CompText *comp_text)
{
    s32 value;
    char *value_2;
    Club *value_3;
    Club *value_4;
    s32 value_5;
    s32 value_6;
    if (full != 0) {
s32 t[3];
        s32 value_7 = ((NewsObject *)news)->get_value(0);
        t[0] = ((NewsObject *)news)->get_value(1);
        t[2] = ((NewsObject *)news)->get_value(2);
        t[1] = ((NewsObject *)news)->get_value(3);
        s32 value_8 = ((NewsObject *)news)->get_value(4);
        Club *value_9 = (Club *)((NewsObject *)news)->get_value(5);
        Club *value_10 = (Club *)((NewsObject *)news)->get_value(6);
        char *value_11 = (char *)((NewsObject *)news)->get_value(7);
        s32 value_12 = ((NewsObject *)news)->get_value(8);
        s32 value_13 = ((NewsObject *)news)->get_value(9);
        u8 bufs[2][400];
        {
            format_name_by_indexes((Club *)t[0], (Club *)t[2], (char *)t[1], (char *)(u32)bufs[0], 400, 1, value_7);
            {
                format_name_by_indexes(value_9, value_10, value_11, (char *)(u32)bufs[1], 400, 1, value_8);
                switch (value_12) {
                default:
                    if (value_13 == 0) {
                        format_text(text_buffer, g_009c5a3c, 100, (u32)bufs[0], (u32)bufs[1]);
                    } else {
                        if (value_13 == 1) {
                            format_text(text_buffer, g_009c59a4, (u32)bufs[0], (u32)bufs[1]);
                        } else {
                            if (value_13 == 2) {
                                format_text(text_buffer, g_009c592c, (u32)bufs[0], (u32)bufs[1]);
                            } else {
                                if (value_13 == 3) {
                                    format_text(text_buffer, g_009c58a8, (u32)bufs[0], (u32)bufs[1]);
                                } else {
                                    if (value_13 == 4) {
                                        format_text(text_buffer, g_009c5800, (u32)bufs[0], (u32)bufs[1]);
                                    } else {
                                        format_text(text_buffer, g_009c577c, (u32)bufs[0], (u32)bufs[1]);
                                    }
                                }
                            }
                        }
                    }
                    break;
                case 1:
                    format_text(text_buffer, g_009c5708, (u32)bufs[0], (u32)bufs[1]);
                    break;
                case 0:
                    if (value_13 == 0) {
                        format_text(text_buffer, g_009c5678, (u32)bufs[0]);
                    } else {
                        if (value_13 == 1) {
                            format_text(text_buffer, g_009c55f0, (u32)bufs[0]);
                        } else {
                            if (value_13 == 2) {
                                format_text(text_buffer, g_009c5574, (u32)bufs[0]);
                            } else {
                                format_text(text_buffer, g_009c550c, (u32)bufs[0]);
                            }
                        }
                    }
                    break;
                }
            }
            comp_text->set_text(text_buffer);
            if (matches_person_identity((Person *)(value_7 * 110 + *(s32 *)g_00ae23bc), (Club *)t[0], (Club *)t[2], (char *)t[1], 0) != 0) {
                comp_text->add_replacement((char *)(u32)bufs[0], 2010, value_7 * 110 + *(s32 *)g_00ae23bc);
            }
        }
        if (matches_person_identity((Person *)(value_8 * 110 + *(s32 *)g_00ae23bc), value_9, value_10, value_11, 0) != 0) {
            {
                                comp_text->add_replacement((char *)(u32)bufs[1], 2010, value_8 * 110 + *(s32 *)g_00ae23bc);
            }
            return;
        }
    } else {
        s32 value = ((NewsObject *)news)->get_value(0);
        Club *value_4 = (Club *)((NewsObject *)news)->get_value(1);
        Club *value_3 = (Club *)((NewsObject *)news)->get_value(2);
        char *value_2 = (char *)((NewsObject *)news)->get_value(3);
        s32 value_6 = ((NewsObject *)news)->get_value(8);
        s32 value_5 = ((NewsObject *)news)->get_value(9);
        {
            char arguments[400];
            format_name_by_indexes(value_4, value_3, value_2, arguments, 400, 5, value);
            switch (value_6) {
            default:
                if (value_5 != 1 && value_5 != 2 && value_5 != 3) {
                    format_text(text_buffer, g_009c54ec);
                    break;
                }
                format_text(text_buffer, g_009c54b8, arguments);
                break;
            case 1:
                format_text(text_buffer, g_009c5480, arguments);
                break;
            case 0:
                if (!(value_5 != 0 && value_5 != 1)) {
                    format_text(text_buffer, g_009c5408, arguments);
                } else {
                    format_text(text_buffer, g_009c5448, arguments);
                }
                break;
            }
            comp_text->set_text(text_buffer);
            if (matches_person_identity((Person *)(value * 110 + *(s32 *)g_00ae23bc), value_4, value_3, value_2, 0) != 0) {
                comp_text->add_replacement(arguments, 2010, value * 110 + *(s32 *)g_00ae23bc);
            }
        }
    }
}
