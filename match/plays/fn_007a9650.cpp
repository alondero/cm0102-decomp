#include "game.h"
extern "C" s32 g_00ae23a8;
extern "C" u8 g_00ae23bc[];
#pragma pack(1)

void PlayerRegen::write_retirement_news(s32 news_item, s32 part, CompText *comp_text)
{
    struct Frame {
        s8 arguments;
        char out_flag[11];
        u8 unused[20];
        char arguments_2[400];
    } frame;
    char *text;
    s32 value;
    char *value_2;
    Club *value_3;
    Club *value_4;
    s32 value_5;
    s32 value_6;
    char *result;
    s8 value_7;
    s32 value_8;
    s32 value_9;
    s32 value_10;
    Nation *nation;
    s32 value_11;
    s8 value_12;
    s32 value_13;
    char *result_2;
    s8 value_14;
    s8 value_15;
    char *staff_job_name_2;
    s32 value_16;
    char *result_3;
    char *result_4;
    char *result_5;
    char *result_6;
    s32 value_17;
    s32 value_18;
    s32 value_19;
    Club *value_20;
    Club *value_21;
    if (part == 0) {
        value_19 = ((NewsObject *)news_item)->get_value(0);
        value_21 = (Club *)((NewsObject *)news_item)->get_value(1);
        value_20 = (Club *)((NewsObject *)news_item)->get_value(2);
        *(s32 *)&frame.out_flag[3] = ((NewsObject *)news_item)->get_value(3);
        frame.out_flag[2] = ((NewsObject *)news_item)->get_value(4);
        frame.out_flag[1] = ((NewsObject *)news_item)->get_value(5);
        {
            format_name_by_indexes(value_21, value_20, (char *)*(s32 *)&frame.out_flag[3], frame.arguments_2, 400, 5, value_19);
            if (frame.out_flag[2] != 8) {
                if (frame.out_flag[1] != 0) {
                    format_text(text_buffer, g_00a6e224, frame.arguments_2);
                } else {
                    format_text(text_buffer, g_00a6e1f0, frame.arguments_2);
                }
            } else {
                format_text(text_buffer, g_00a6e1b8, frame.arguments_2);
            }
            comp_text->set_text(text_buffer);
            value_18 = value_19 * 110;
            if (matches_person_identity((Person *)(value_18 + *(s32 *)g_00ae23bc), value_21, value_20, (char *)*(s32 *)&frame.out_flag[3], 0) != 0) {
                comp_text->add_replacement(frame.arguments_2, 2007, value_18 + *(s32 *)g_00ae23bc);
                return;
            }
        }
    } else {
        *(s32 *)&frame.out_flag[3] = ((NewsObject *)news_item)->get_value(0);
        value_4 = (Club *)((NewsObject *)news_item)->get_value(1);
        value_3 = (Club *)((NewsObject *)news_item)->get_value(2);
        value_2 = (char *)((NewsObject *)news_item)->get_value(3);
        frame.out_flag[2] = ((NewsObject *)news_item)->get_value(4);
        frame.arguments = ((NewsObject *)news_item)->get_value(5);
        value_5 = ((NewsObject *)news_item)->get_value(6);
        value_6 = ((NewsObject *)news_item)->get_value(7);
        value_12 = ((NewsObject *)news_item)->get_value(8);
        frame.out_flag[7] = value_12;
        frame.out_flag[1] = ((NewsObject *)news_item)->get_value(9);
        value_16 = ((NewsObject *)news_item)->get_value(11);
        frame.out_flag[0] = ((NewsObject *)news_item)->get_value(12);
        value_13 = ((NewsObject *)news_item)->get_value(13);
        value_17 = ((NewsObject *)news_item)->get_value(14);
        {
            char arguments_3[400];
            format_name_by_indexes(value_4, value_3, value_2, arguments_3, 400, 1, *(s32 *)&frame.out_flag[3]);
            if (frame.out_flag[2] != 8) {
                format_text(text_buffer, g_00a6e164, arguments_3);
                if (frame.arguments != 0) {
                    if (value_13 != 0 && value_17 == 0) {
                        if (value_5 != -1) {
                            result_6 = format_job_title(*(s32 *)&frame.out_flag[7], value_17, value_17, (u32)&frame.arguments);
                            format_text(text_buffer, g_00a6e09c, clubs[value_5].name_gender, clubs[value_5].name_gender, frame.arguments, frame.arguments, clubs[value_5].name_gender, clubs[value_5].name_gender, frame.arguments, frame.arguments, clubs[value_5].name, result_6, arguments_3, clubs[value_5].name, result_6);
                            goto L143_l;
                        }
                        if (value_6 != -1) {
                            result_5 = format_job_title(*(s32 *)&frame.out_flag[7], 0, 0, (u32)&frame.arguments);
                            format_text(text_buffer, g_00a6e09c, *(s8 *)(g_00ae23a8 + value_6 * 290 + 55), *(s8 *)(g_00ae23a8 + value_6 * 290 + 55), frame.arguments, frame.arguments, *(s8 *)(g_00ae23a8 + value_6 * 290 + 55), *(s8 *)(g_00ae23a8 + value_6 * 290 + 55), frame.arguments, frame.arguments, g_00ae23a8 + value_6 * 290 + 4, result_5, arguments_3, g_00ae23a8 + value_6 * 290 + 4, result_5);
                            goto L143_l;
                        }
                        if (value_12 != 0) {
                            result_4 = format_job_title(*(s32 *)&frame.out_flag[7], 0, 0, (u32)&frame.arguments);
                            format_text(text_buffer, g_00a6e04c, frame.arguments, frame.arguments, result_4, arguments_3);
                            goto L143_l;
                        }
                        result_3 = format_job_title(0, 0, 0, (u32)&frame.arguments);
                        format_text(text_buffer, g_00a6e000, frame.arguments, frame.arguments, result_3, arguments_3);
                        goto L143_l;
                    }
                    if (value_16 != 0) {
                        if (frame.out_flag[1] != 0) {
                            if (value_6 != -1) {
                                if (value_5 != -1) {
                                    if (value_12 != 0 && value_12 != 16 && value_12 != 11) {
                                        staff_job_name_2 = get_staff_job_name(*(s32 *)&frame.out_flag[7], (u32)&frame.arguments);
                                        format_text(text_buffer, g_00a6df18, *(s8 *)(g_00ae23a8 + value_6 * 290 + 55), *(s8 *)(g_00ae23a8 + value_6 * 290 + 55), frame.arguments, frame.arguments, clubs[value_5].name_gender, clubs[value_5].name_gender, g_00ae23a8 + value_6 * 290 + 4, arguments_3, staff_job_name_2, clubs[value_5].name);
                                        goto L143_l;
                                    }
                                    if (random_below(2) != 0) {
                                        format_text(text_buffer, g_00a6de5c, *(s8 *)(g_00ae23a8 + value_6 * 290 + 55), *(s8 *)(g_00ae23a8 + value_6 * 290 + 55), g_00ae23a8 + value_6 * 290 + 4, arguments_3);
                                        goto L143_l;
                                    }
                                    format_text(text_buffer, g_00a6dd98, *(s8 *)(g_00ae23a8 + value_6 * 290 + 55), *(s8 *)(g_00ae23a8 + value_6 * 290 + 55), g_00ae23a8 + value_6 * 290 + 4, arguments_3);
                                    goto L143_l;
                                }
                                if (value_12 != 0 && value_12 != 16 && value_12 != 11 && value_12 != 12 && value_12 != 15 && value_12 != 13) {
                                    text = get_staff_job_name(*(s32 *)&frame.out_flag[7], (u32)&frame.arguments);
                                    format_text(text_buffer, g_00a6dcd8, *(s8 *)(g_00ae23a8 + value_6 * 290 + 55), *(s8 *)(g_00ae23a8 + value_6 * 290 + 55), frame.arguments, frame.arguments, g_00ae23a8 + value_6 * 290 + 4, arguments_3, text);
                                    goto L143_l;
                                }
                                format_text(text_buffer, g_00a6dc18, *(s8 *)(g_00ae23a8 + value_6 * 290 + 55), *(s8 *)(g_00ae23a8 + value_6 * 290 + 55), g_00ae23a8 + value_6 * 290 + 4, arguments_3);
                                goto L143_l;
                            }
                            if (value_12 != 0 && value_12 != 16 && value_12 != 11) {
                                text = get_staff_job_name(*(s32 *)&frame.out_flag[7], (u32)&frame.arguments);
                                format_text(text_buffer, g_00a6db74, frame.arguments, frame.arguments, arguments_3, text);
                                goto L143_l;
                            }
                            format_text(text_buffer, g_00a6dad0, arguments_3);
                        } else {
                            value_15 = *(s8 *)(*(s32 *)g_00ae23bc + *(s32 *)&frame.out_flag[3] * 110 + 61);
                            if (value_15 != 0 && value_15 != 16) {
                                text = get_staff_job_name(*(s32 *)&frame.out_flag[7], (u32)&frame.arguments);
                                format_text(text_buffer, g_00a6da38, frame.arguments, frame.arguments, arguments_3, text);
                                goto L143_l;
                            }
                            format_text(text_buffer, g_00a6d9ac, arguments_3);
                        }
                    } else if (frame.out_flag[1] != 0) {
                        if (value_6 != -1) {
                            if (value_5 != -1) {
                                format_text(text_buffer, g_00a6d900, clubs[value_5].name_gender, clubs[value_5].name_gender, *(s8 *)(g_00ae23a8 + value_6 * 290 + 55), *(s8 *)(g_00ae23a8 + value_6 * 290 + 55), clubs[value_5].name, g_00ae23a8 + value_6 * 290 + 4, arguments_3);
                                goto L143_l;
                            }
                            format_text(text_buffer, g_00a6d870, *(s8 *)(g_00ae23a8 + value_6 * 290 + 55), *(s8 *)(g_00ae23a8 + value_6 * 290 + 55), g_00ae23a8 + value_6 * 290 + 4, arguments_3);
                            goto L143_l;
                        }
                        format_text(text_buffer, g_00a6e164, arguments_3);
                    } else {
                        format_text(text_buffer, g_00a6e164, arguments_3);
                    }
                } else {
                    value_14 = frame.out_flag[2];
                    if (value_14 == 16) {
                        if (frame.out_flag[0] < 27) {
                            format_text(text_buffer, g_00a6d7d4, arguments_3);
                        } else {
                            format_text(text_buffer, g_00a6d734, arguments_3);
                        }
                    } else if (value_14 == 32 && (value_12 == 10 || value_12 == 8 || value_12 == 6 || value_12 == 9 || value_12 == 1 || value_12 == 2 || value_12 == 3 || value_12 == 4)) {
                        result_2 = format_job_title(*(s32 *)&frame.out_flag[7], 0, 0, (u32)frame.out_flag);
                        if (value_5 != -1) {
                            format_text(text_buffer, g_00a6d65c, clubs[value_5].name_gender, clubs[value_5].name_gender, frame.out_flag[0], frame.out_flag[0], arguments_3, clubs[value_5].name, result_2);
                            goto L143_l;
                        }
                        format_text(text_buffer, g_00a6d5f0, arguments_3);
                    } else {
                        if (value_13 != 0 && value_12 != 0 && value_12 != 16 && value_12 != 11) {
                            if (frame.out_flag[1] != 0) {
                                if (value_6 != -1) {
                                    value_10 = *(s32 *)&frame.out_flag[3];
                                    if (value_5 != -1) {
                                        value_11 = *(s8 *)(*(s32 *)g_00ae23bc + value_10 * 110 + 61);
                                        switch (value_11) {
                                        default:
                                            nation = (Nation *)(g_00ae23a8 + value_6 * 290);
                                            break;
                                        case 15:
                                            format_text(text_buffer, g_00a6d468, *(s8 *)(g_00ae23a8 + value_6 * 290 + 55), *(s8 *)(g_00ae23a8 + value_6 * 290 + 55), clubs[value_5].name_gender, clubs[value_5].name_gender, g_00ae23a8 + value_6 * 290 + 4, arguments_3, clubs[value_5].name);
                                            goto L143_l;
                                        case 13:
                                            format_text(text_buffer, g_00a6d374, *(s8 *)(g_00ae23a8 + value_6 * 290 + 55), *(s8 *)(g_00ae23a8 + value_6 * 290 + 55), clubs[value_5].name_gender, clubs[value_5].name_gender, g_00ae23a8 + value_6 * 290 + 4, arguments_3, clubs[value_5].name);
                                            goto L143_l;
                                        case 12:
                                            format_text(text_buffer, g_00a6d288, *(s8 *)(g_00ae23a8 + value_6 * 290 + 55), *(s8 *)(g_00ae23a8 + value_6 * 290 + 55), clubs[value_5].name_gender, clubs[value_5].name_gender, g_00ae23a8 + value_6 * 290 + 4, arguments_3, clubs[value_5].name);
                                            goto L143_l;
                                        }
                                    } else {
                                        value_9 = *(s8 *)(*(s32 *)g_00ae23bc + value_10 * 110 + 61);
                                        switch (value_9) {
                                        default:
                                            format_text(text_buffer, g_00a6d1b4, arguments_3);
                                            goto L142_l;
                                        case 15:
                                            format_text(text_buffer, g_00a6d0fc, arguments_3);
                                            goto L142_l;
                                        case 13:
                                            format_text(text_buffer, g_00a6d038, arguments_3);
                                            goto L142_l;
                                        case 12:
                                            format_text(text_buffer, g_00a6d038, arguments_3);
                                            goto L142_l;
                                        }
                                    }
                                } else {
                                    value_8 = *(s8 *)(*(s32 *)g_00ae23bc + *(s32 *)&frame.out_flag[3] * 110 + 61);
                                    switch (value_8) {
                                    default:
                                        format_text(text_buffer, g_00a6cfb0, arguments_3);
                                        goto L142_l;
                                    case 15:
                                        format_text(text_buffer, g_00a6cef8, arguments_3);
                                        goto L142_l;
                                    case 13:
                                        format_text(text_buffer, g_00a6ce34, arguments_3);
                                        goto L142_l;
                                    case 12:
                                        format_text(text_buffer, g_00a6cd78, arguments_3);
                                        goto L142_l;
                                    }
                                }
                            } else {
                                if (value_5 != -1) {
                                    text = format_job_title(*(s32 *)&frame.out_flag[7], 0, 0, (u32)frame.out_flag);
                                    format_text(text_buffer, g_00a6ccb0, clubs[value_5].name_gender, clubs[value_5].name_gender, frame.out_flag[0], frame.out_flag[0], arguments_3, clubs[value_5].name, text);
                                    goto L143_l;
                                }
                                text = format_job_title(*(s32 *)&frame.out_flag[7], 0, 0, (u32)frame.out_flag);
                                format_text(text_buffer, g_00a6cbf8, frame.out_flag[0], frame.out_flag[0], arguments_3, text);
                                goto L143_l;
                            }
                        } else if (frame.out_flag[1] != 0) {
                            if (value_6 != -1) {
                                nation = (Nation *)(g_00ae23a8 + value_6 * 290);
                            } else {
                                format_text(text_buffer, g_00a6cfb0, arguments_3);
                                goto L142_l;
                            }
                        } else {
                            format_text(text_buffer, g_00a6cb84, arguments_3);
                            goto L142_l;
                        }
                        format_text(text_buffer, g_00a6d550, nation->name_gender, nation->name_gender, nation->name, arguments_3);
                    }
                }
            } else {
                if (frame.out_flag[1] != 0) {
                    if (value_6 != -1) {
                        if (value_5 != 1) {
                            value_7 = *(s8 *)(*(s32 *)g_00ae23bc + *(s32 *)&frame.out_flag[3] * 110 + 61);
                            if (value_7 != 0 && value_7 != 16 && value_7 != 11) {
                                result = format_job_title(*(s32 *)&frame.out_flag[7], 0, 0, (u32)frame.out_flag);
                                format_text(text_buffer, g_00a6ca34, clubs[value_5].name_gender, clubs[value_5].name_gender, *(s8 *)(g_00ae23a8 + value_6 * 290 + 55), *(s8 *)(g_00ae23a8 + value_6 * 290 + 55), frame.out_flag[0], frame.out_flag[0], clubs[value_5].name_gender, clubs[value_5].name_gender, clubs[value_5].name, g_00ae23a8 + value_6 * 290 + 4, arguments_3, result, clubs[value_5].name);
                                goto L143_l;
                            }
                            format_text(text_buffer, g_00a6c958, *(s8 *)(g_00ae23a8 + value_6 * 290 + 55), *(s8 *)(g_00ae23a8 + value_6 * 290 + 55), clubs[value_5].name_gender, clubs[value_5].name_gender, g_00ae23a8 + value_6 * 290 + 4, clubs[value_5].name, arguments_3);
                            goto L143_l;
                        }
                    } else {
                        format_text(text_buffer, g_00a6c88c, *(s8 *)(g_00ae23a8 - 235), *(s8 *)(g_00ae23a8 - 235), g_00ae23a8 - 286, arguments_3);
                        goto L143_l;
                    }
                } else if (*(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)&frame.out_flag[3] * 110 + 57) != 0) {
                    format_text(text_buffer, g_00a6c7d4, clubs[value_5].name_gender, clubs[value_5].name_gender, clubs[value_5].name, arguments_3);
                    goto L143_l;
                }
                format_text(text_buffer, g_00a6c744, arguments_3);
            }
        L142_l:;
            ;
        L143_l:;
            ;
            comp_text->set_text(text_buffer);
            value = *(s32 *)&frame.out_flag[3] * 110;
            if (matches_person_identity((Person *)(value + *(s32 *)g_00ae23bc), value_4, value_3, value_2, 0) != 0) {
                comp_text->add_replacement(arguments_3, 2007, value + *(s32 *)g_00ae23bc);
            }
        }
    }
}
