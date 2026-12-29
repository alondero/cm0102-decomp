#include "game.h"
struct Bits0_1 {
    u8 field : 1;
};
#pragma pack(1)
namespace here {
    s8 fn_007bfbd0(s32, s32, s32, s32);
    s8 fn_007bfc50(s32, s32, s32, s32);
    s8 fn_007bfcd0(s32, s32, s32, s32);
}
// number 0x00800000

void write_opposition_report(char *out_text, Club *own_club, Club *opposition_club, s8 report_kind, s32 form, s8 unused_flag, Preferences *fixture, s32 out_value, s32 out_flag)
{
    struct Frame {
        u8 unused[4];
        char text[132];
        char arguments[200];
        char text_2[132];
        char text_3[132];
        char out[120];
        char text_4[200];
        char out_2[1252];
        char out_3[120];
        char out_4[1252];
        char text_5[200];
        char text_6[200];
        u8 unused_2[256];
        char out_5[1252];
        u8 unused_3[256];
        char out_6[1252];
    } frame;
    s32 second_text;
    s32 has_second;
    s32 club_name;
    s8 value;
    s8 value_2;
    s32 short_name_gender;
    s32 value_3;
    s8 value_4;
    Club *club;
    s32 value_5;
    s32 value_6;
    Club *club_2;
    Club *club_3;
    s32 value_7;
    s32 value_8;
    s32 short_name_gender_2;
    s32 value_9;
    s16 value_10;
    s32 value_11;
    s32 value_12;
    s32 value_13;
    s8 value_14;
    s32 value_15;
    Club *club_4;
    s32 value_16;
    Club *club_5;
    s32 value_17;
    s32 value_18;
    s32 value_19;
    Club *club_6;
    s32 value_20;
    Club *club_7;
    s32 has_advice;
    Club *favourite_club;
    s32 disliked_club;
    s8 value_21;
    s8 value_22;
    s8 value_23;
    s32 short_name_gender_3;
    s32 short_name_gender_4;
    s32 short_name_gender_5;
    s32 short_name_gender_6;
    s32 short_name;
    s32 short_name_gender_7;
    s8 has_style;
    Person *manager;
    s8 directness;
    NonPlayer *style_data;
    s8 attacking;
    s8 formation;
    s32 staff_data;
    has_advice = 0;
    if (out_text == 0) {
        REPORT_ERROR(player_search_source, 0x24b6);
        return;
    }
    if (own_club != 0 && opposition_club != 0 && fixture != 0 && out_value != 0) {
        *(s8 *)out_flag = 0;
        manager = opposition_club->manager;
        if (manager == 0) {
            manager = opposition_club->assistant_manager;
            if (manager == 0) {
                goto L66_l;
            }
        }
        staff_data = (s32)manager->non_player;
        if (staff_data != 0) {
            formation = *(s8 *)(staff_data + 67);
            if (formation == 1) {
                format_text(frame.out, g_00a782c0);
            } else if (formation == 2) {
                format_text(frame.out, g_00a782b8);
            } else if (formation == 3) {
                format_text(frame.out, g_00a782b0);
            } else if (formation == 4) {
                format_text(frame.out, g_00a782a8);
            } else if (formation == 5) {
                format_text(frame.out, g_00a782a0);
            } else if (formation == 6) {
                format_text(frame.out, g_00a78298);
            } else if (formation == 7) {
                format_text(frame.out, g_00a7828c);
            } else if (formation == 8) {
                format_text(frame.out, g_00a78284);
            } else if (formation == 9) {
                format_text(frame.out, g_00a1594c);
            } else {
                format_text(frame.out, g_00a782b0);
            }
            style_data = manager->non_player;
            attacking = style_data->attacking;
            if (attacking >= 15 && style_data->directness >= 15) {
                format_text(frame.out_5, g_00a78258, empty_text);
            } else {
                if (attacking >= 15 && style_data->directness <= 5) {
                    format_text(frame.out_5, g_00a78220, empty_text);
                    has_style = 1;
                    goto L67_l;
                }
                if (attacking <= 5 && style_data->directness >= 15) {
                    format_text(frame.out_5, g_00a781ec, empty_text);
                    has_style = 1;
                    goto L67_l;
                }
                if (attacking <= 5 && style_data->directness <= 5) {
                    format_text(frame.out_5, g_00a781b4, empty_text);
                } else {
                    if (attacking >= 15) {
                        format_text(frame.out_5, g_00a78258, empty_text);
                        has_style = 1;
                        goto L67_l;
                    }
                    if (attacking <= 5) {
                        format_text(frame.out_5, g_00a78188, empty_text);
                        has_style = 1;
                        goto L67_l;
                    }
                    directness = style_data->directness;
                    if (directness >= 15) {
                        format_text(frame.out_5, g_00a78160, empty_text);
                    } else {
                        has_style = 0;
                        if (directness <= 5) {
                            format_text(frame.out_5, g_00a78138, empty_text);
                            has_style = 1;
                        }
                        goto L67_l;
                    }
                }
            }
            has_style = 1;
            goto L67_l;
        }
    L66_l:;
        ;
        format_text(frame.out_6, g_00a78130);
        has_style = 0;
    L67_l:;
        ;
        if (manager != 0) {
            format_person_name(manager, frame.out_3, 120, 1);
            short_name_gender_7 = opposition_club->short_name_gender;
            short_name = (s32)opposition_club->short_name;
            if (has_style != 0) {
                format_text(frame.out_6, g_00a78084, 100, short_name_gender_7, short_name_gender_7, frame.out_3, short_name, frame.out_5, frame.out);
            } else {
                format_text(frame.out_6, g_00a77ff4, 100, short_name_gender_7, short_name_gender_7, frame.out_3, short_name, frame.out);
            }
        } else {
            format_text(frame.out_6, g_00a77fa4, opposition_club->short_name_gender, opposition_club->short_name_gender, opposition_club->short_name);
        }
        club_name = (s32)opposition_club->short_name;
        switch (report_kind) {
        case 6:
            short_name_gender_6 = opposition_club->short_name_gender;
            if (*(s8 *)(form + 12) < -3) {
                format_text(frame.out_4, g_00a77f30, short_name_gender_6, short_name_gender_6, club_name);
            } else {
                format_text(frame.out_4, g_00a77eec, short_name_gender_6, short_name_gender_6, club_name);
            }
            break;
        case 5:
            if (*(s8 *)(form + 11) != 0 && opposition_club->reputation < own_club->reputation) {
                format_text(frame.out_4, g_00a77e90, opposition_club->short_name_gender, opposition_club->short_name_gender, club_name);
            } else {
                short_name_gender_5 = opposition_club->short_name_gender;
                if (*(s8 *)(form + 12) < -3) {
                    format_text(frame.out_4, g_00a77e14, short_name_gender_5, short_name_gender_5, club_name);
                } else {
                    format_text(frame.out_4, g_00a77dd0, short_name_gender_5, short_name_gender_5, club_name);
                }
            }
            break;
        case 4:
            if (*(s8 *)(form + 11) != 0 && opposition_club->reputation < own_club->reputation) {
                format_text(frame.out_4, g_00a77d8c, opposition_club->short_name_gender, opposition_club->short_name_gender, club_name);
            } else {
                short_name_gender_4 = opposition_club->short_name_gender;
                if (*(s8 *)(form + 12) < -3) {
                    format_text(frame.out_4, g_00a77d10, short_name_gender_4, short_name_gender_4, club_name);
                } else {
                    format_text(frame.out_4, g_00a77cd4, short_name_gender_4, short_name_gender_4, club_name);
                }
            }
            break;
        case 3:
            short_name_gender_3 = opposition_club->short_name_gender;
            if (*(s8 *)(form + 11) != 0) {
                format_text(frame.out_4, g_00a77c8c, short_name_gender_3, short_name_gender_3, club_name);
            } else {
                format_text(frame.out_4, g_00a77c48, short_name_gender_3, short_name_gender_3, club_name);
            }
            break;
        case 1:
            if (*(s8 *)(form + 12) < -3) {
                format_text(frame.out_4, g_00a77bbc, opposition_club->short_name_gender, opposition_club->short_name_gender, club_name);
            } else if (*(s8 *)(form + 11) == 0 && opposition_club->reputation > own_club->reputation) {
                format_text(frame.out_4, g_00a77b70, opposition_club->short_name_gender, opposition_club->short_name_gender, club_name);
            } else {
                format_text(frame.out_4, g_00a77b2c, opposition_club->short_name_gender, opposition_club->short_name_gender, club_name);
            }
            break;
        case 0:
            if (*(s8 *)(form + 11) == 0 && opposition_club->reputation > own_club->reputation) {
                format_text(frame.out_4, g_00a77adc, opposition_club->short_name_gender, opposition_club->short_name_gender, club_name);
            } else {
                format_text(frame.out_4, g_00a77a98, opposition_club->short_name_gender, opposition_club->short_name_gender, club_name);
            }
            break;
        case 2:
            format_text(frame.out_4, g_00a77a54, opposition_club->short_name_gender, opposition_club->short_name_gender, club_name);
            break;
        default:
            goto L127_l;
        }
        has_advice = 1;
    L127_l:;
        ;
        value_4 = here::fn_007bfcd0(unused_flag, (s32)fixture, (s32)opposition_club, (u32)frame.text_3);
        value_2 = here::fn_007bfbd0(unused_flag, (s32)fixture, (s32)opposition_club, (u32)frame.text);
        value_14 = here::fn_007bfc50(unused_flag, (s32)fixture, (s32)opposition_club, (u32)frame.text_2);
        if (report_kind < 2) {
            value_23 = *(s8 *)(form + 5);
            if (value_23 != 0 && *(s8 *)(form + 11) == 0) {
                if (opposition_club->reputation > own_club->reputation) {
                    format_text(frame.out_2, g_00a77a1c);
                    goto L163_l;
                }
            }
            if (value_23 != 0) {
                format_text(frame.out_2, g_00a77998, own_club->short_name_gender, own_club->short_name_gender, own_club->short_name);
            } else if (*(s8 *)(form + 7) != 0) {
                format_text(frame.out_2, g_00a77924, own_club->short_name_gender, own_club->short_name_gender, own_club->short_name);
            } else {
                value_22 = *(s8 *)form;
                if (value_22 != 0 && *(s8 *)(form + 2) != 0) {
                    format_text(frame.out_2, g_00a778ac, own_club->short_name_gender, own_club->short_name_gender, own_club->short_name);
                } else {
                    value_21 = *(s8 *)(form + 1);
                    has_second = 0;
                    if (value_21 != 0) {
                        if (*(s8 *)(form + 2) == 0 && value_22 == 0) {
                            format_text(frame.out_2, g_00a77858);
                        } else {
                            has_second = 0;
                            if (value_21 != 0) {
                                format_text(frame.out_2, g_00a77828);
                            } else {
                                goto L164_l;
                            }
                        }
                    } else {
                        goto L164_l;
                    }
                }
            }
        } else {
            if (unused_flag != 0 && ((s32)fixture->disliked_clubs[1] & 0x40000) != 0) {
                format_name_by_indexes(fixture->favourite_clubs[1], fixture->favourite_clubs[2], (char *)fixture->disliked_clubs[0], frame.arguments, 200, 1, (s32)fixture->favourite_clubs[0]);
                disliked_club = (s32)fixture->disliked_clubs[1];
                if ((disliked_club & 512) != 0) {
                    format_text(frame.out_2, g_00a777c8, frame.arguments);
                } else if ((disliked_club & 1024) != 0) {
                    format_text(frame.out_2, g_00a77764, frame.arguments);
                } else if ((disliked_club & 256) != 0) {
                    format_text(frame.out_2, g_00a77704, frame.arguments);
                } else {
                    format_text(frame.out_2, g_00a776a8, frame.arguments);
                }
                *(s8 *)out_flag = 1;
                favourite_club = fixture->favourite_clubs[0];
            } else {
                if (value_14 != 0 && value_2 != 0 && ((Bits0_1 *)(s32)&frame.text[20])->field != 0) {
                    format_name_by_indexes((Club *)*(s32 *)&frame.text[8], (Club *)*(s32 *)&frame.text[12], (char *)*(s32 *)&frame.text[16], frame.arguments, 200, 1, *(s32 *)&frame.text[4]);
                    {
                        format_name_by_indexes((Club *)*(s32 *)&frame.text_2[8], (Club *)*(s32 *)&frame.text_2[12], (char *)*(s32 *)&frame.text_2[16], frame.text_4, 200, 1, *(s32 *)&frame.text_2[4]);
                        format_name_by_indexes((Club *)*(s32 *)&frame.text[8], (Club *)*(s32 *)&frame.text[12], (char *)*(s32 *)&frame.text[16], frame.text_5, 200, 5, *(s32 *)&frame.text[4]);
                        format_name_by_indexes((Club *)*(s32 *)&frame.text_2[8], (Club *)*(s32 *)&frame.text_2[12], (char *)*(s32 *)&frame.text_2[16], frame.text_6, 200, 5, *(s32 *)&frame.text_2[4]);
                        if ((*(s32 *)&frame.text[20] & 0x1000) != 0 && (*(s32 *)&frame.text_2[20] & 0x4000) != 0) {
                            format_text(frame.out_2, g_00a775e0, 100, own_club->short_name_gender, own_club->short_name_gender, frame.text_4, frame.arguments, own_club->short_name);
                        } else if ((s8)(*(s32 *)&frame.text_2[20] & 4) != 0) {
                            format_text(frame.out_2, g_00a774a0, 100, own_club->short_name_gender, own_club->short_name_gender, frame.text_4, frame.arguments, own_club->short_name, frame.text_5, frame.text_6);
                        } else {
                            format_text(frame.out_2, g_00a77410, frame.arguments, frame.text_4);
                        }
                    }
                    club_7 = (Club *)*(s32 *)&frame.text[4];
                    *(s8 *)out_flag = 2;
                    value_20 = *(s32 *)&frame.text_2[4];
                    *(s32 *)out_value = (s32)club_7;
                    *(s32 *)(out_value + 4) = value_20;
                    goto L163_l;
                }
                if (value_14 > 1 && ((s32)fixture->disliked_clubs[1] & 256) != 0) {
                    format_name_by_indexes((Club *)*(s32 *)&frame.text_2[8], (Club *)*(s32 *)&frame.text_2[12], (char *)*(s32 *)&frame.text_2[16], frame.arguments, 200, 1, *(s32 *)&frame.text_2[4]);
                    {
                        char text_7[200];
                        format_name_by_indexes((Club *)*(s32 *)&frame.text_2[34], (Club *)*(s32 *)&frame.text_2[38], (char *)*(s32 *)&frame.text_2[42], text_7, 200, 1, *(s32 *)&frame.text_2[30]);
                        format_text(frame.out_2, g_00a7737c, frame.arguments, text_7);
                    }
                    club_6 = (Club *)*(s32 *)&frame.text_2[4];
                    value_19 = *(s32 *)&frame.text_2[30];
                    *(s8 *)out_flag = 2;
                    *(s32 *)out_value = (s32)club_6;
                    *(s32 *)(out_value + 4) = value_19;
                    goto L163_l;
                }
                if (value_2 > 1 && ((s32)fixture->disliked_clubs[1] & 1024) != 0) {
                    format_name_by_indexes((Club *)*(s32 *)&frame.text[8], (Club *)*(s32 *)&frame.text[12], (char *)*(s32 *)&frame.text[16], frame.arguments, 200, 1, *(s32 *)&frame.text[4]);
                    {
                        char arguments_2[200];
                        format_name_by_indexes((Club *)*(s32 *)&frame.text[34], (Club *)*(s32 *)&frame.text[38], (char *)*(s32 *)&frame.text[42], arguments_2, 200, 1, *(s32 *)&frame.text[30]);
                        value_18 = *(s32 *)&frame.text[20];
                        value_17 = *(s32 *)&frame.text[46];
                        if ((value_18 & 0x1000) != 0 && (s8)(value_17 & 1) != 0) {
                            if ((value_18 & 0x2000) != 0) {
                                format_text(frame.out_2, g_00a772e0, arguments_2, frame.arguments);
                            } else {
                                format_text(frame.out_2, g_00a77244, arguments_2, frame.arguments);
                            }
                        } else if ((value_17 & 0x1000) != 0 && (s8)(value_18 & 1) != 0) {
                            if ((value_17 & 0x2000) != 0) {
                                format_text(frame.out_2, g_00a772e0, arguments_2, frame.arguments);
                            } else {
                                format_text(frame.out_2, g_00a77244, frame.arguments, arguments_2);
                            }
                        } else {
                            format_text(frame.out_2, g_00a771c0, frame.arguments, arguments_2);
                        }
                    }
                    club_5 = (Club *)*(s32 *)&frame.text[4];
                    *(s8 *)out_flag = 2;
                    value_16 = *(s32 *)&frame.text[30];
                    *(s32 *)out_value = (s32)club_5;
                    *(s32 *)(out_value + 4) = value_16;
                    goto L163_l;
                }
                if (value_4 > 1 && ((s32)fixture->disliked_clubs[1] & 512) != 0) {
                    format_name_by_indexes((Club *)*(s32 *)&frame.text_3[8], (Club *)*(s32 *)&frame.text_3[12], (char *)*(s32 *)&frame.text_3[16], frame.arguments, 200, 1, *(s32 *)&frame.text_3[4]);
                    {
                        char text_8[200];
                        format_name_by_indexes((Club *)*(s32 *)&frame.text_3[34], (Club *)*(s32 *)&frame.text_3[38], (char *)*(s32 *)&frame.text_3[42], text_8, 200, 1, *(s32 *)&frame.text_3[30]);
                        format_text(frame.out_2, g_00a7712c, opposition_club->short_name_gender, opposition_club->short_name_gender, frame.arguments, text_8, club_name);
                    }
                    club_4 = (Club *)*(s32 *)&frame.text_3[4];
                    *(s8 *)out_flag = 2;
                    value_15 = *(s32 *)&frame.text_3[30];
                    *(s32 *)out_value = (s32)club_4;
                    *(s32 *)(out_value + 4) = value_15;
                    goto L163_l;
                }
                if (value_14 != 0 && ((s32)fixture->disliked_clubs[1] & 256) != 0) {
                    format_name_by_indexes((Club *)*(s32 *)&frame.text_2[8], (Club *)*(s32 *)&frame.text_2[12], (char *)*(s32 *)&frame.text_2[16], frame.arguments, 200, 1, *(s32 *)&frame.text_2[4]);
                    value_8 = *(s32 *)&frame.text_2[20];
                    if ((value_8 & 0x10000) != 0) {
                        format_text(frame.out_2, g_00a770a4, frame.arguments);
                    } else {
                        if ((value_8 & 0x20000) != 0) {
                            format_text(frame.out_2, g_00a7700c, own_club->short_name_gender, own_club->short_name_gender, frame.arguments, own_club->short_name);
                        } else {
                            if ((value_8 & 0x8000) != 0) {
                                format_text(frame.out_2, g_00a76fb8, frame.arguments);
                            } else {
                                value_10 = *(s16 *)&frame.text_2[24];
                                if (value_10 > 160) {
                                    if ((value_8 & 0x1000000) != 0 && (value_8 & 0x200000) != 0) {
                                        format_text(frame.out_2, g_00a76ea4, own_club->short_name_gender, own_club->short_name_gender, opposition_club->short_name_gender, opposition_club->short_name_gender, frame.arguments, club_name, own_club->short_name);
                                    } else if ((value_8 & 0x100000) != 0) {
                                        format_text(frame.out_2, g_00a76dec, own_club->short_name_gender, own_club->short_name_gender, frame.arguments, own_club->short_name);
                                    } else if ((s8)(value_8 & 4) != 0) {
                                        format_text(frame.out_2, g_00a76d34, own_club->short_name_gender, own_club->short_name_gender, frame.arguments, own_club->short_name);
                                    } else {
                                        value_13 = value_8 & 32;
                                        if (value_13 != 0 && (s8)(value_8 & 2) != 0) {
                                            format_text(frame.out_2, g_00a76c94, own_club->short_name_gender, own_club->short_name_gender, frame.arguments, own_club->short_name);
                                        } else {
                                            short_name_gender_2 = own_club->short_name_gender;
                                            if (value_13 != 0) {
                                                format_text(frame.out_2, g_00a76bdc, short_name_gender_2, short_name_gender_2, frame.arguments, own_club->short_name);
                                            } else {
                                                format_text(frame.out_2, g_00a76b48, short_name_gender_2, short_name_gender_2, frame.arguments, own_club->short_name);
                                            }
                                        }
                                    }
                                } else if (value_10 < 100) {
                                    value_12 = value_8 & 0x80000;
                                    if (value_12 != 0 && (value_8 & 0x1000000) != 0 && (value_8 & 0x200000) != 0) {
                                        format_text(frame.out_2, g_00a76ae0, frame.arguments);
                                    } else {
                                        if (value_12 != 0 && (value_8 & 0x800000) != 0 && (value_8 & 0x200000) != 0) {
                                            format_text(frame.out_2, g_00a76a2c, own_club->short_name_gender, own_club->short_name_gender, frame.arguments, own_club->short_name);
                                        } else if (value_12 != 0 && (value_8 & 0x800000) != 0) {
                                            format_text(frame.out_2, g_00a7699c, own_club->short_name_gender, own_club->short_name_gender, frame.arguments, own_club->short_name);
                                        } else if ((value_8 & 0x400000) != 0 && (value_8 & 0x1000000) != 0) {
                                            format_text(frame.out_2, g_00a768ec, own_club->short_name_gender, own_club->short_name_gender, frame.arguments, own_club->short_name);
                                        } else if ((s8)(value_8 & 4) != 0) {
                                            format_text(frame.out_2, g_00a76854, own_club->short_name_gender, own_club->short_name_gender, frame.arguments, own_club->short_name);
                                        } else {
                                            value_11 = value_8 & 32;
                                            if (value_11 != 0 && (s8)(value_8 & 2) != 0) {
                                                format_text(frame.out_2, g_00a767ac, own_club->short_name_gender, own_club->short_name_gender, frame.arguments, own_club->short_name);
                                            } else {
                                                if (value_11 != 0) {
                                                    format_text(frame.out_2, g_00a766d8, 100, opposition_club->short_name_gender, opposition_club->short_name_gender, frame.arguments, club_name);
                                                } else {
                                                    format_text(frame.out_2, g_00a7666c, frame.arguments);
                                                }
                                            }
                                        }
                                    }
                                } else if (value_10 < 125) {
                                    if ((value_8 & 0x80000) != 0) {
                                        format_text(frame.out_2, g_00a765f8, frame.arguments);
                                    } else {
                                        value_9 = value_8 & 32;
                                        if (value_9 != 0 && (s8)(value_8 & 2) != 0) {
                                            format_text(frame.out_2, g_00a76564, own_club->short_name_gender, own_club->short_name_gender, frame.arguments, own_club->short_name);
                                        } else if (value_9 != 0) {
                                            format_text(frame.out_2, g_00a76494, own_club->short_name_gender, own_club->short_name_gender, frame.arguments, own_club->short_name);
                                        } else {
                                            format_text(frame.out_2, g_00a7641c, frame.arguments);
                                        }
                                    }
                                } else {
                                    if ((s8)(value_8 & 1) != 0) {
                                        format_text(frame.out_2, g_00a763ac, frame.arguments);
                                    } else {
                                        value_7 = value_8 & 32;
                                        if (value_7 != 0 && (s8)(value_8 & 2) != 0) {
                                            format_text(frame.out_2, g_00a76300, own_club->short_name_gender, own_club->short_name_gender, frame.arguments, own_club->short_name);
                                        } else if (value_7 != 0) {
                                            format_text(frame.out_2, g_00a76230, own_club->short_name_gender, own_club->short_name_gender, frame.arguments, own_club->short_name);
                                        } else {
                                            format_text(frame.out_2, g_00a761c0, frame.arguments);
                                        }
                                    }
                                }
                            }
                        }
                    }
                    club_3 = (Club *)*(s32 *)&frame.text_2[4];
                    *(s8 *)out_flag = 1;
                    *(s32 *)out_value = (s32)club_3;
                    goto L163_l;
                }
                if (value_2 != 0) {
                    value_5 = *(s32 *)&frame.text[20];
                    if ((value_5 & 0x1000) != 0 && ((s32)fixture->disliked_clubs[1] & 1024) != 0) {
                        format_name_by_indexes((Club *)*(s32 *)&frame.text[8], (Club *)*(s32 *)&frame.text[12], (char *)*(s32 *)&frame.text[16], frame.arguments, 200, 1, *(s32 *)&frame.text[4]);
                        if (((Bits0_1 *)(s32)&frame.text[46])->field != 0) {
                            format_text(frame.out_2, g_00a76178, frame.arguments);
                        } else {
                            format_text(frame.out_2, g_00a760f8, frame.arguments);
                        }
                        club_2 = (Club *)*(s32 *)&frame.text[4];
                        *(s8 *)out_flag = 1;
                        *(s32 *)out_value = (s32)club_2;
                        goto L163_l;
                    }
                    value_6 = (s32)fixture->disliked_clubs[1] & 1024;
                    if (value_6 != 0 && (s8)(value_5 & 1) != 0) {
                        format_name_by_indexes((Club *)*(s32 *)&frame.text[8], (Club *)*(s32 *)&frame.text[12], (char *)*(s32 *)&frame.text[16], frame.arguments, 200, 1, *(s32 *)&frame.text[4]);
                        format_text(frame.out_2, g_00a7607c, frame.arguments);
                        favourite_club = (Club *)*(s32 *)&frame.text[4];
                        *(s8 *)out_flag = 1;
                        goto L162_l;
                    }
                    if (value_6 != 0 && (s8)(value_5 & 2) != 0) {
                        format_name_by_indexes((Club *)*(s32 *)&frame.text[8], (Club *)*(s32 *)&frame.text[12], (char *)*(s32 *)&frame.text[16], frame.arguments, 200, 1, *(s32 *)&frame.text[4]);
                        format_text(frame.out_2, g_00a75fe8, frame.arguments);
                    } else {
                        goto L311_l;
                    }
                } else {
                    goto L311_l;
                }
            L310_l:;
                ;
                club = (Club *)*(s32 *)&frame.text[4];
                *(s8 *)out_flag = 1;
                *(s32 *)out_value = (s32)club;
                goto L163_l;
            L311_l:;
                ;
                if (value_4 != 0) {
                    format_name_by_indexes((Club *)*(s32 *)&frame.text_3[8], (Club *)*(s32 *)&frame.text_3[12], (char *)*(s32 *)&frame.text_3[16], frame.arguments, 200, 1, *(s32 *)&frame.text_3[4]);
                    value_3 = *(s32 *)&frame.text_3[20];
                    if ((s8)(value_3 & 128) != 0) {
                        format_text(frame.out_2, g_00a75f5c, opposition_club->short_name_gender, opposition_club->short_name_gender, frame.arguments, club_name);
                    } else {
                        short_name_gender = opposition_club->short_name_gender;
                        if ((value_3 & 0x80000) != 0) {
                            format_text(frame.out_2, g_00a75edc, short_name_gender, short_name_gender, frame.arguments, club_name);
                        } else {
                            format_text(frame.out_2, g_00a75e70, short_name_gender, short_name_gender, frame.arguments, club_name);
                        }
                    }
                    favourite_club = (Club *)*(s32 *)&frame.text_3[4];
                    *(s8 *)out_flag = 1;
                } else {
                    if (value_2 != 0) {
                        format_name_by_indexes((Club *)*(s32 *)&frame.text[8], (Club *)*(s32 *)&frame.text[12], (char *)*(s32 *)&frame.text[16], frame.arguments, 200, 1, *(s32 *)&frame.text[4]);
                        format_text(frame.out_2, g_00a75dec, opposition_club->short_name_gender, opposition_club->short_name_gender, frame.arguments, club_name);
                        goto L310_l;
                    }
                    value = *(s8 *)(form + 1);
                    if (value != 0) {
                        if (*(s8 *)(form + 2) != 0 && *(s8 *)form != 0) {
                            format_text(frame.out_4, g_00a75d48, opposition_club->short_name_gender, opposition_club->short_name_gender, club_name);
                        } else {
                            if (value != 0) {
                                if (*(s8 *)(form + 2) == 0) {
                                    if (*(s8 *)form == 0) {
                                        format_text(frame.out_4, g_00a75cd0, opposition_club->short_name_gender, opposition_club->short_name_gender, club_name);
                                        goto L336_l;
                                    }
                                } else {
                                    goto L339_l;
                                }
                            }
                            goto L338_l;
                        }
                    } else {
                        goto L338_l;
                    }
                L329_l:;
                    ;
                    second_text = (u32)frame.out_4;
                    goto L350_l;
                L336_l:;
                    ;
                    goto L337_l;
                L338_l:;
                    ;
                    if (*(s8 *)(form + 2) == 0) {
                        goto L342_l;
                    }
                L339_l:;
                    ;
                    if (*(s8 *)form != 0) {
                        if (value == 0) {
                            format_text(frame.out_4, g_00a75bfc, opposition_club->short_name_gender, opposition_club->short_name_gender, own_club->short_name_gender, own_club->short_name_gender, club_name, own_club->short_name);
                            second_text = (u32)frame.out_4;
                            goto L350_l;
                        }
                        goto L343_l;
                    }
                L342_l:;
                    ;
                    if (value == 0) {
                        if (*(s8 *)(form + 4) != 0) {
                            format_text(frame.out_4, g_00a75aec, opposition_club->short_name_gender, opposition_club->short_name_gender, club_name);
                            goto L336_l;
                        }
                        has_second = 0;
                        if (*(s8 *)(form + 9) != 0) {
                            format_text(frame.out_4, g_00a75a74, opposition_club->short_name_gender, opposition_club->short_name_gender, club_name);
                            second_text = (u32)frame.out_4;
                            goto L350_l;
                        }
                        goto L164_l;
                    }
                L343_l:;
                    ;
                    format_text(frame.out_4, g_00a75b88, opposition_club->short_name_gender, opposition_club->short_name_gender, club_name);
                    goto L329_l;
                }
            }
        L162_l:;
            ;
            *(s32 *)out_value = (s32)favourite_club;
        }
    L163_l:;
        ;
        has_second = 1;
    L164_l:;
        ;
        if ((s8)has_advice != 0) {
            if ((s8)has_second != 0) {
                print_to_text(out_text, g_00a6a4e0, frame.out_6, frame.out_4, frame.out_2);
                return;
            }
        } else {
            if ((s8)has_second != 0) {
                second_text = (u32)frame.out_2;
                goto L350_l;
            }
            print_to_text(out_text, string_format, frame.out_6);
            return;
        }
    L337_l:;
        ;
        second_text = (u32)frame.out_4;
    L350_l:;
        ;
        print_to_text(out_text, two_string_format, frame.out_6, second_text);
        return;
    }
    print_to_text(out_text, g_00a759b4);
}
