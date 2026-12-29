#include "game.h"
#include "never_set.h"
struct Held0t1f { Date date; u8 rest[0x17]; Held0t1f() {} ~Held0t1f() {} };
struct Held10t1c { u8 gap[0x10]; Date date; u8 rest[0x4]; Held10t1c() {} ~Held10t1c() {} };
extern "C" u8 g_00ae23bc[];
#pragma pack(1)
void before() {}

void Discipline::format_ban_news(s32 news, s32 is_title, CompText *out_text)
{
    struct Frame {
        u8 unused[2];
        s8 count;
        u8 unused_2[1];
        char out[10];
        u8 unused_3[34];
        s32 value;
        u8 unused_4[32];
        char out_text_2[100];
        char arguments[200];
        char text[32];
        char out_2[1000];
        char out_3[500];
        u8 unused_5[12];
    } frame;
    s32 result;
    s32 result_2;
    s8 value_2;
    s32 value_3;
    s32 value_4;
    s8 result_3;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    s32 value_8;
    s32 value_9;
    s32 value_10;
    s8 value_11;
    s8 arguments_2;
    s32 value_12;
    s32 value_13;
    s32 value_14;
    s32 value_15;
    s32 value_16;
    s32 value_17;
    s32 value_18;
    s32 value_19;
    s32 value_20;
    s32 value_21;
    s32 value_22;
    s32 value_23;
    s32 value_24;
    s32 value_25;
    s32 value_26;
    s32 value_27;
    s8 value_28;
    s8 value_29;
    s8 value_30;
    s8 value_31;
    s8 value_32;
    s8 value_33;
    s8 value_34;
    s8 value_35;
    s8 value_36;
    s8 value_37;
    s8 value_38;
    s8 value_39;
    s8 value_40;
    s8 value_41;
    s8 arguments_3;
    s8 arguments_4;
    s32 value_42;
    s8 unused_6;
    s8 unused_7;
    s8 unused_8;
    s8 unused_9;
    s8 unused_10;
    s8 unused_11;
    s8 unused_12;
    s8 value_43;
    s8 value_44;
    s8 unused_13;
    s8 unused_14;
    s8 unused_15;
    s8 unused_16;
    frame.count = 0;
    Held10t1c held10t1c;
    NEVER_SET(*(u8 *)frame.out_text_2, 0);
    Held0t1f held0t1f;
    value_2 = ((NewsObject *)news)->get_value(frame.count++);
    ((NewsObject *)news)->get_value(frame.count++);
    value_11 = ((NewsObject *)news)->get_value(frame.count++);
    *(s32 *)((u8 *)&held10t1c + 24) = ((NewsObject *)news)->get_value(frame.count++);
    value_44 = frame.count;
    value_43 = value_44 + 2;
    frame.count = value_44 + 3;
    *(s8 *)&frame.value = ((NewsObject *)news)->get_value(value_43);
    *(s8 *)((u8 *)&frame.value + 1) = ((NewsObject *)news)->get_value(frame.count++);
    *(s8 *)((u8 *)&frame.value + 2) = ((NewsObject *)news)->get_value(frame.count++);
    *(s8 *)((u8 *)&frame.value + 3) = ((NewsObject *)news)->get_value(frame.count++);
    value_30 = ((NewsObject *)news)->get_value(frame.count++);
    value_33 = ((NewsObject *)news)->get_value(frame.count++);
    value_42 = ((NewsObject *)news)->get_value(frame.count++);
    ((NewsObject *)news)->get_value(frame.count++);
    frame.count += 3;
    read_person_record(news, (u32)&frame.count, (u32)&held10t1c);
    frame.count++;
    read_match_record(news, (u32)&frame.count, (u32)&held0t1f);
    if (value_42 != 0) {
        format_global_ban_news(news, is_title, out_text);
    } else {
        result_2 = matches_person_identity((Person *)(*(s32 *)g_00ae23bc + *(s32 *)((u8 *)&held10t1c + 12) * 110), (Club *)*(s32 *)&held10t1c, (Club *)*(s32 *)((u8 *)&held10t1c + 4), (char *)*(s32 *)((u8 *)&held10t1c + 8), (CompStats *)(u32)((u8 *)&held10t1c + 16));
        result = ((MatchStats *)match_stats)->matches_index_entry(*(s32 *)((u8 *)&held0t1f + 27), *(s32 *)((u8 *)&held0t1f + 17), *(s32 *)((u8 *)&held0t1f + 21), *(s32 *)&held0t1f, *(s32 *)((u8 *)&held0t1f + 2));
        if (is_title == 0) {
            format_name_by_indexes((Club *)*(s32 *)&held10t1c, (Club *)*(s32 *)((u8 *)&held10t1c + 4), (char *)*(s32 *)((u8 *)&held10t1c + 8), frame.arguments, 200, 5, *(s32 *)((u8 *)&held10t1c + 12));
            if (value_11 > -1) {
                if (value_11 == 1) {
                    format_text(text_buffer, g_009c1230, frame.arguments);
                } else {
                    format_text(text_buffer, g_009c11e4, frame.arguments, value_11);
                }
            } else {
                format_time_length(*(s16 *)((u8 *)&held10t1c + 24), frame.text, 30, 0);
                format_text(text_buffer, g_009c1198, frame.arguments, frame.text);
            }
            out_text->set_text(text_buffer);
            if (result_2 != 0) {
                out_text->add_replacement(frame.arguments, 2009, *(s32 *)g_00ae23bc + *(s32 *)((u8 *)&held10t1c + 12) * 110);
            }
        } else {
            format_name_by_indexes((Club *)*(s32 *)&held10t1c, (Club *)*(s32 *)((u8 *)&held10t1c + 4), (char *)*(s32 *)((u8 *)&held10t1c + 8), frame.arguments, 200, 1, *(s32 *)((u8 *)&held10t1c + 12));
            arguments_3 = *(s8 *)((u8 *)&held0t1f + 25);
            arguments_4 = *(s8 *)((u8 *)&held0t1f + 26);
            if (arguments_3 >= arguments_4) {
                format_text(frame.out, score_format, arguments_3, arguments_4);
            } else {
                format_text(frame.out, score_format, arguments_4, arguments_3);
            }
            if (value_11 > -1) {
                if (value_11 == 1) {
                    arguments_2 = describe_ban_scope((u32)&frame.value, frame.out_text_2, 100, 0, 5);
                } else {
                    arguments_2 = describe_ban_scope((u32)&frame.value, frame.out_text_2, 100, 0, 6);
                }
                if (value_30 == 0) {
                    if (value_11 == 1) {
                        format_text(frame.out_2, g_009c31e0, arguments_2, arguments_2, frame.arguments, frame.out_text_2, value_33);
                    } else {
                        format_text(frame.out_2, g_009c3130, arguments_2, arguments_2, frame.arguments, value_11, frame.out_text_2, value_33);
                        goto L56_l;
                    }
                } else {
                    if (value_30 == 1) {
                        if (value_33 == 1) {
                            value_41 = *(s8 *)((u8 *)&held0t1f + 25);
                            value_40 = *(s8 *)((u8 *)&held0t1f + 26);
                            if (value_41 > value_40) {
                                value_26 = *(s32 *)((u8 *)&held0t1f + 21);
                                value_27 = value_26 * 9;
                                if (value_11 == 1) {
                                    format_text(frame.out_2, g_009c303c, arguments_2, arguments_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, *(s8 *)(value_26 * 5 + (s32)clubs + value_27 * 64 + 82), *(s8 *)(value_26 * 5 + (s32)clubs + value_27 * 64 + 82), frame.arguments, frame.out_text_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name, frame.out, value_26 * 5 + (s32)clubs + value_27 * 64 + 56);
                                } else {
                                    format_text(frame.out_2, g_009c2f34, arguments_2, arguments_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, *(s8 *)(value_26 * 5 + (s32)clubs + value_27 * 64 + 82), *(s8 *)(value_26 * 5 + (s32)clubs + value_27 * 64 + 82), frame.arguments, value_11, frame.out_text_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name, frame.out, value_26 * 5 + (s32)clubs + value_27 * 64 + 56);
                                    goto L145_l;
                                }
                            } else if (value_41 < value_40) {
                                value_24 = *(s32 *)((u8 *)&held0t1f + 21);
                                value_25 = value_24 * 9;
                                if (value_11 == 1) {
                                    format_text(frame.out_2, g_009c2e40, arguments_2, arguments_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, *(s8 *)(value_24 * 5 + (s32)clubs + value_25 * 64 + 82), *(s8 *)(value_24 * 5 + (s32)clubs + value_25 * 64 + 82), frame.arguments, frame.out_text_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name, frame.out, value_24 * 5 + (s32)clubs + value_25 * 64 + 56);
                                } else {
                                    format_text(frame.out_2, g_009c2d38, arguments_2, arguments_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, *(s8 *)(value_24 * 5 + (s32)clubs + value_25 * 64 + 82), *(s8 *)(value_24 * 5 + (s32)clubs + value_25 * 64 + 82), frame.arguments, value_11, frame.out_text_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name, frame.out, value_24 * 5 + (s32)clubs + value_25 * 64 + 56);
                                    goto L145_l;
                                }
                            } else {
                                value_22 = *(s32 *)((u8 *)&held0t1f + 21);
                                value_23 = value_22 * 9;
                                if (value_11 == 1) {
                                    format_text(frame.out_2, g_009c2c44, arguments_2, arguments_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, *(s8 *)(value_22 * 5 + (s32)clubs + value_23 * 64 + 82), *(s8 *)(value_22 * 5 + (s32)clubs + value_23 * 64 + 82), frame.arguments, frame.out_text_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name, frame.out, value_22 * 5 + (s32)clubs + value_23 * 64 + 56);
                                } else {
                                    format_text(frame.out_2, g_009c2b3c, arguments_2, arguments_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, *(s8 *)(value_22 * 5 + (s32)clubs + value_23 * 64 + 82), *(s8 *)(value_22 * 5 + (s32)clubs + value_23 * 64 + 82), frame.arguments, value_11, frame.out_text_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name, frame.out, value_22 * 5 + (s32)clubs + value_23 * 64 + 56);
                                    goto L145_l;
                                }
                            }
                        } else {
                            if (value_11 == 1) {
                                format_text(frame.out_2, g_009c2a98, arguments_2, arguments_2, frame.arguments, frame.out_text_2, value_33);
                                goto L30_l;
                            }
                            format_text(frame.out_2, g_009c29e0, arguments_2, arguments_2, frame.arguments, value_11, frame.out_text_2, value_33);
                            goto L56_l;
                        }
                    } else {
                        if (value_30 == 4) {
                            if (value_11 == 1) {
                                format_text(frame.out_2, g_009c2928, arguments_2, arguments_2, frame.arguments, frame.out_text_2, value_33);
                                goto L30_l;
                            }
                            format_text(frame.out_2, g_009c285c, arguments_2, arguments_2, frame.arguments, value_11, frame.out_text_2, value_33);
                            goto L56_l;
                        }
                        if (value_30 == 2) {
                            value_39 = *(s8 *)((u8 *)&held0t1f + 25);
                            value_38 = *(s8 *)((u8 *)&held0t1f + 26);
                            if (value_39 > value_38) {
                                value_20 = *(s32 *)((u8 *)&held0t1f + 21);
                                value_21 = value_20 * 9;
                                if (value_11 == 1) {
                                    format_text(frame.out_2, g_009c2770, arguments_2, arguments_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, *(s8 *)(value_20 * 5 + (s32)clubs + value_21 * 64 + 82), *(s8 *)(value_20 * 5 + (s32)clubs + value_21 * 64 + 82), frame.arguments, frame.out_text_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name, frame.out, value_20 * 5 + (s32)clubs + value_21 * 64 + 56);
                                } else {
                                    format_text(frame.out_2, g_009c2674, arguments_2, arguments_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, *(s8 *)(value_20 * 5 + (s32)clubs + value_21 * 64 + 82), *(s8 *)(value_20 * 5 + (s32)clubs + value_21 * 64 + 82), frame.arguments, value_11, frame.out_text_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name, frame.out, value_20 * 5 + (s32)clubs + value_21 * 64 + 56);
                                    goto L145_l;
                                }
                            } else if (value_39 < value_38) {
                                value_18 = *(s32 *)((u8 *)&held0t1f + 21);
                                value_19 = value_18 * 9;
                                if (value_11 == 1) {
                                    format_text(frame.out_2, g_009c2588, arguments_2, arguments_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, *(s8 *)(value_18 * 5 + (s32)clubs + value_19 * 64 + 82), *(s8 *)(value_18 * 5 + (s32)clubs + value_19 * 64 + 82), frame.arguments, frame.out_text_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name, frame.out, value_18 * 5 + (s32)clubs + value_19 * 64 + 56);
                                } else {
                                    format_text(frame.out_2, g_009c2488, arguments_2, arguments_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, *(s8 *)(value_18 * 5 + (s32)clubs + value_19 * 64 + 82), *(s8 *)(value_18 * 5 + (s32)clubs + value_19 * 64 + 82), frame.arguments, value_11, frame.out_text_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name, frame.out, value_18 * 5 + (s32)clubs + value_19 * 64 + 56);
                                    goto L145_l;
                                }
                            } else {
                                value_16 = *(s32 *)((u8 *)&held0t1f + 21);
                                value_17 = value_16 * 9;
                                if (value_11 == 1) {
                                    format_text(frame.out_2, g_009c239c, arguments_2, arguments_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, *(s8 *)(value_16 * 5 + (s32)clubs + value_17 * 64 + 82), *(s8 *)(value_16 * 5 + (s32)clubs + value_17 * 64 + 82), frame.arguments, frame.out_text_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name, frame.out, value_16 * 5 + (s32)clubs + value_17 * 64 + 56);
                                } else {
                                    format_text(frame.out_2, g_009c229c, arguments_2, arguments_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, *(s8 *)(value_16 * 5 + (s32)clubs + value_17 * 64 + 82), *(s8 *)(value_16 * 5 + (s32)clubs + value_17 * 64 + 82), frame.arguments, value_11, frame.out_text_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name, frame.out, value_16 * 5 + (s32)clubs + value_17 * 64 + 56);
                                    goto L145_l;
                                }
                            }
                        } else if (value_30 == 3) {
                            value_37 = *(s8 *)((u8 *)&held0t1f + 25);
                            value_36 = *(s8 *)((u8 *)&held0t1f + 26);
                            if (value_37 > value_36) {
                                value_14 = *(s32 *)((u8 *)&held0t1f + 21);
                                value_15 = value_14 * 9;
                                if (value_11 == 1) {
                                    format_text(frame.out_2, g_009c21b0, arguments_2, arguments_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, *(s8 *)(value_14 * 5 + (s32)clubs + value_15 * 64 + 82), *(s8 *)(value_14 * 5 + (s32)clubs + value_15 * 64 + 82), frame.arguments, frame.out_text_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name, frame.out, value_14 * 5 + (s32)clubs + value_15 * 64 + 56);
                                } else {
                                    format_text(frame.out_2, g_009c20b4, arguments_2, arguments_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, *(s8 *)(value_14 * 5 + (s32)clubs + value_15 * 64 + 82), *(s8 *)(value_14 * 5 + (s32)clubs + value_15 * 64 + 82), frame.arguments, value_11, frame.out_text_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name, frame.out, value_14 * 5 + (s32)clubs + value_15 * 64 + 56);
                                    goto L145_l;
                                }
                            } else if (value_37 < value_36) {
                                value_12 = *(s32 *)((u8 *)&held0t1f + 21);
                                value_13 = value_12 * 9;
                                if (value_11 == 1) {
                                    format_text(frame.out_2, g_009c1fc8, arguments_2, arguments_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, *(s8 *)(value_12 * 5 + (s32)clubs + value_13 * 64 + 82), *(s8 *)(value_12 * 5 + (s32)clubs + value_13 * 64 + 82), frame.arguments, frame.out_text_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name, frame.out, value_12 * 5 + (s32)clubs + value_13 * 64 + 56);
                                } else {
                                    format_text(frame.out_2, g_009c1ec8, arguments_2, arguments_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, *(s8 *)(value_12 * 5 + (s32)clubs + value_13 * 64 + 82), *(s8 *)(value_12 * 5 + (s32)clubs + value_13 * 64 + 82), frame.arguments, value_11, frame.out_text_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name, frame.out, value_12 * 5 + (s32)clubs + value_13 * 64 + 56);
                                    goto L145_l;
                                }
                            } else {
                                value_9 = *(s32 *)((u8 *)&held0t1f + 21);
                                value_10 = value_9 * 9;
                                if (value_11 == 1) {
                                    format_text(frame.out_2, g_009c1ddc, arguments_2, arguments_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, *(s8 *)(value_9 * 5 + (s32)clubs + value_10 * 64 + 82), *(s8 *)(value_9 * 5 + (s32)clubs + value_10 * 64 + 82), frame.arguments, frame.out_text_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name, frame.out, value_9 * 5 + (s32)clubs + value_10 * 64 + 56);
                                } else {
                                    format_text(frame.out_2, g_009c1cdc, arguments_2, arguments_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, *(s8 *)(value_9 * 5 + (s32)clubs + value_10 * 64 + 82), *(s8 *)(value_9 * 5 + (s32)clubs + value_10 * 64 + 82), frame.arguments, value_11, frame.out_text_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name, frame.out, value_9 * 5 + (s32)clubs + value_10 * 64 + 56);
                                    goto L145_l;
                                }
                            }
                        } else {
                            goto L146_l;
                        }
                    }
                    goto L146_l;
                }
            L30_l:;
                ;
                goto L146_l;
            }
            if (value_11 == 1) {
                result_3 = describe_ban_scope((u32)&frame.value, frame.out_text_2, 100, 0, 6);
            } else {
                result_3 = value_2;
            }
            if (value_30 == 0) {
                format_text(frame.out_2, g_009c1c40, 100, result_3, result_3, frame.arguments, frame.out_text_2, value_33);
            } else {
                if (value_30 == 1) {
                    if (value_33 == 1) {
                        value_35 = *(s8 *)((u8 *)&held0t1f + 25);
                        value_34 = *(s8 *)((u8 *)&held0t1f + 26);
                        value_7 = *(s32 *)((u8 *)&held0t1f + 21);
                        value_8 = value_7 * 9;
                        if (value_35 > value_34) {
                            format_text(frame.out_2, g_009c1b4c, 100, result_3, result_3, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, *(s8 *)(value_7 * 5 + (s32)clubs + value_8 * 64 + 82), *(s8 *)(value_7 * 5 + (s32)clubs + value_8 * 64 + 82), frame.arguments, frame.out_text_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name, frame.out, value_7 * 5 + (s32)clubs + value_8 * 64 + 56);
                            goto L145_l;
                        }
                        if (value_35 < value_34) {
                            format_text(frame.out_2, g_009c1a58, 100, result_3, result_3, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, *(s8 *)(value_7 * 5 + (s32)clubs + value_8 * 64 + 82), *(s8 *)(value_7 * 5 + (s32)clubs + value_8 * 64 + 82), frame.arguments, frame.out_text_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name, frame.out, value_7 * 5 + (s32)clubs + value_8 * 64 + 56);
                            goto L145_l;
                        }
                        format_text(frame.out_2, g_009c1964, 100, result_3, result_3, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, *(s8 *)(value_7 * 5 + (s32)clubs + value_8 * 64 + 82), *(s8 *)(value_7 * 5 + (s32)clubs + value_8 * 64 + 82), frame.arguments, frame.out_text_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name, frame.out, value_7 * 5 + (s32)clubs + value_8 * 64 + 56);
                        goto L145_l;
                    }
                    format_text(frame.out_2, g_009c18c0, 100, result_3, result_3, frame.arguments, frame.out_text_2, value_33);
                    goto L146_l;
                }
                if (value_30 == 4) {
                    format_text(frame.out_2, g_009c1808, 100, result_3, result_3, frame.arguments, frame.out_text_2, value_33);
                    goto L146_l;
                }
                if (value_30 == 2) {
                    value_32 = *(s8 *)((u8 *)&held0t1f + 25);
                    value_31 = *(s8 *)((u8 *)&held0t1f + 26);
                    value_5 = *(s32 *)((u8 *)&held0t1f + 21);
                    value_6 = value_5 * 9;
                    if (value_32 > value_31) {
                        format_text(frame.out_2, g_009c1718, 100, result_3, result_3, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, *(s8 *)(value_5 * 5 + (s32)clubs + value_6 * 64 + 82), *(s8 *)(value_5 * 5 + (s32)clubs + value_6 * 64 + 82), frame.arguments, frame.out_text_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name, frame.out, value_5 * 5 + (s32)clubs + value_6 * 64 + 56);
                        goto L145_l;
                    }
                    if (value_32 < value_31) {
                        format_text(frame.out_2, g_009c1624, 100, result_3, result_3, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, *(s8 *)(value_5 * 5 + (s32)clubs + value_6 * 64 + 82), *(s8 *)(value_5 * 5 + (s32)clubs + value_6 * 64 + 82), frame.arguments, frame.out_text_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name, frame.out, value_5 * 5 + (s32)clubs + value_6 * 64 + 56);
                        goto L145_l;
                    }
                    format_text(frame.out_2, g_009c1530, 100, result_3, result_3, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, *(s8 *)(value_5 * 5 + (s32)clubs + value_6 * 64 + 82), *(s8 *)(value_5 * 5 + (s32)clubs + value_6 * 64 + 82), frame.arguments, frame.out_text_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name, frame.out, value_5 * 5 + (s32)clubs + value_6 * 64 + 56);
                    goto L145_l;
                }
                if (value_30 == 3) {
                    value_29 = *(s8 *)((u8 *)&held0t1f + 25);
                    value_28 = *(s8 *)((u8 *)&held0t1f + 26);
                    value_3 = *(s32 *)((u8 *)&held0t1f + 21);
                    value_4 = value_3 * 9;
                    if (value_29 > value_28) {
                        format_text(frame.out_2, g_009c1444, 100, result_3, result_3, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, *(s8 *)(value_3 * 5 + (s32)clubs + value_4 * 64 + 82), *(s8 *)(value_3 * 5 + (s32)clubs + value_4 * 64 + 82), frame.arguments, frame.out_text_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name, frame.out, value_3 * 5 + (s32)clubs + value_4 * 64 + 56);
                        goto L145_l;
                    }
                    if (value_29 < value_28) {
                        format_text(frame.out_2, g_009c1358, 100, result_3, result_3, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, *(s8 *)(value_3 * 5 + (s32)clubs + value_4 * 64 + 82), *(s8 *)(value_3 * 5 + (s32)clubs + value_4 * 64 + 82), frame.arguments, frame.out_text_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name, frame.out, value_3 * 5 + (s32)clubs + value_4 * 64 + 56);
                        goto L145_l;
                    }
                    format_text(frame.out_2, g_009c126c, 100, result_3, result_3, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, *(s8 *)(value_3 * 5 + (s32)clubs + value_4 * 64 + 82), *(s8 *)(value_3 * 5 + (s32)clubs + value_4 * 64 + 82), frame.arguments, frame.out_text_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name, frame.out, value_3 * 5 + (s32)clubs + value_4 * 64 + 56);
                }
            }
        L56_l:;
            ;
        L145_l:;
            ;
        L146_l:;
            ;
            if (value_2 != 0) {
                format_text(frame.out_3, g_009b8f68);
                print_to_text(text_buffer, two_string_format, frame.out_2, frame.out_3);
            } else {
                print_to_text(text_buffer, string_format, frame.out_2);
            }
            out_text->set_text(text_buffer);
            if (result_2 != 0) {
                out_text->add_replacement(frame.arguments, 2009, *(s32 *)g_00ae23bc + *(s32 *)((u8 *)&held10t1c + 12) * 110);
            }
            out_text->add_replacement(clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name, 2005, (s32)&clubs[*(s32 *)((u8 *)&held0t1f + 17)]);
            out_text->add_replacement(clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name, 2005, (s32)&clubs[*(s32 *)((u8 *)&held0t1f + 21)]);
            if (result != 0) {
                out_text->add_replacement(frame.out, 2003, *(s32 *)((u8 *)&held0t1f + 27));
            }
        }
    }
}
