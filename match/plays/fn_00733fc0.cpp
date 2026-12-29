#include "game.h"
struct Held0t1f { Date date; u8 rest[0x17]; Held0t1f() {} ~Held0t1f() {} };
extern "C" u8 g_00ae23bc[];
#pragma pack(1)
void before() {}

void Media::format_manager_comment_news(s32 news, s32 full, CompText *comp_text)
{
    struct Frame {
        u8 unused[1];
        s8 count;
        s8 arguments;
        u8 unused_2[17];
        char out[12];
        u8 unused_3[76];
        char out_2[120];
        char arguments_2[120];
        char out_3[200];
        char text[120];
        char out_4[500];
        char arguments_3[1000];
        char out_5[5000];
        char out_6[5500];
        u8 unused_4[12];
    } frame;
    s32 value;
    s32 club_index;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    char *value_5;
    Club *value_6;
    Club *value_7;
    s32 value_8;
    s32 person_index;
    char *value_9;
    Club *value_10;
    Club *value_11;
    s32 value_12;
    s32 value_13;
    s32 value_14;
    s32 value_15;
    Club *clubs_2;
    Club *clubs_3;
    s32 value_16;
    s8 value_17;
    s32 value_18;
    s32 value_19;
    s32 value_20;
    s32 value_21;
    s8 value_22;
    s8 value_23;
    s8 value_24;
    s8 value_25;
    s8 value_26;
    s8 value_27;
    s8 value_28;
    s8 value_29;
    s32 value_30;
    Club *clubs_4;
    s32 value_31;
    s8 value_32;
    s8 value_33;
    s8 arguments_4;
    s32 value_34;
    Nation *nation;
    Nation *nation_2;
    s32 is_home_nation;
    u32 value_35;
    s32 value_36;
    s32 value_37;
    Person *person;
    Club *club;
    s8 unused_5;
    s8 unused_6;
    s8 unused_7;
    s8 unused_8;
    s8 unused_9;
    s8 unused_10;
    s8 unused_11;
    s8 unused_12;
    s8 value_38;
    s8 value_39;
    s8 unused_13;
    s8 unused_14;
    s8 unused_15;
    s8 unused_16;
    s8 unused_17;
    s8 unused_18;
    s8 unused_19;
    s8 unused_20;
    s8 unused_21;
    frame.count = 0;
    Held0t1f held0t1f;
    person_index = ((NewsObject *)news)->get_value(frame.count++);
    value_11 = (Club *)((NewsObject *)news)->get_value(frame.count++);
    value_10 = (Club *)((NewsObject *)news)->get_value(frame.count++);
    value_9 = (char *)((NewsObject *)news)->get_value(frame.count++);
    club_index = ((NewsObject *)news)->get_value(frame.count++);
    value_17 = ((NewsObject *)news)->get_value(frame.count++);
    value_31 = ((NewsObject *)news)->get_value(frame.count++);
    value_16 = ((NewsObject *)news)->get_value(frame.count++);
    value_30 = ((NewsObject *)news)->get_value(frame.count++);
    value_39 = frame.count;
    value_38 = value_39 + 1;
    frame.count = value_39 + 2;
    value_12 = ((NewsObject *)news)->get_value(value_38);
    value_4 = ((NewsObject *)news)->get_value(frame.count++);
    value_7 = (Club *)((NewsObject *)news)->get_value(frame.count++);
    value_6 = (Club *)((NewsObject *)news)->get_value(frame.count++);
    value_5 = (char *)((NewsObject *)news)->get_value(frame.count++);
    value_2 = ((NewsObject *)news)->get_value(frame.count++);
    if (value_2 != 0) {
        read_match_record(news, (u32)&frame.count, (u32)&held0t1f);
        ((NewsObject *)news)->get_value(frame.count++);
    }
    value_36 = ((NewsObject *)news)->get_value(frame.count++);
    value_37 = ((NewsObject *)news)->get_value(frame.count++);
    value = club_index * 581;
    value_15 = *(s32 *)((u32)page_managers + current_page * 768);
    value_13 = 0;
    nation = (Nation *)*(s32 *)(value + (s32)clubs + 83);
    if (value_31 == 82 && random_below(2) != 0) {
        nation_2 = (Nation *)*(s32 *)(*(s32 *)g_00ae23bc + person_index * 110 + 26);
        if (nation_2->reputation > 0x1388) {
            nation = nation_2;
        }
    }
    is_home_nation = 0;
    person = (Person *)*(s32 *)((u32)page_managers + current_page * 768);
    if (person != 0) {
        club = person->club;
        if (club != 0) {
            is_home_nation = 0;
            if (club->nation == nation) {
            } else {
                goto L12_l;
            }
        } else {
            is_home_nation = 0;
            if (nation != person->nation) {
                goto L12_l;
            }
        }
        is_home_nation = 1;
    }
L12_l:;
    ;
    if (*(s32 *)(value + (s32)clubs + 83) != 0 && value_36 != -1 && value_37 != -1 && is_home_nation != 0) {
        ((RbArgentina2 *)pundit_manager)->get_pundit_name(value_36, value_37, frame.out_3, (u32)&frame.arguments);
    } else {
        value_35 = value_36 - 1;
        switch ((s32)value_35) {
        case 0:
            if (is_home_nation != 0) {
                format_text(frame.out_3, g_00a242cc);
                break;
            }
            get_nation_adjective(nation, frame.out_2, 120, 22);
            format_text(frame.out_3, g_00a24294, 100, frame.out_2);
            break;
        case 1:
            if (is_home_nation != 0) {
                format_text(frame.out_3, g_00a24284);
            } else {
                get_nation_adjective(nation, frame.out_2, 120, 23);
                format_text(frame.out_3, g_00a24250, 100, frame.out_2);
                break;
            }
            break;
        case 2:
            if (is_home_nation != 0) {
                format_text(frame.out_3, g_00a24238);
                break;
            }
            get_nation_adjective(nation, frame.out_2, 120, 24);
            format_text(frame.out_3, g_00a24208, 100, frame.out_2);
            break;
        case 3:
            if (is_home_nation != 0) {
                format_text(frame.out_3, g_00a241f4);
                break;
            }
            get_nation_adjective(nation, frame.out_2, 120, 24);
            format_text(frame.out_3, g_00a241bc, 100, frame.out_2);
            break;
        case 4:
            if (is_home_nation != 0) {
                format_text(frame.out_3, g_00a241b0);
                frame.arguments = get_current_language() == 8;
                goto L53_l;
            }
            get_nation_adjective(nation, frame.out_2, 120, 25);
            format_text(frame.out_3, g_00a24184, 100, frame.out_2);
            frame.arguments = get_current_language() == 8;
            goto L53_l;
        case 5:
            if (is_home_nation != 0) {
                format_text(frame.out_3, g_00a24174);
                break;
            }
            get_nation_adjective(nation, frame.out_2, 120, 26);
            format_text(frame.out_3, g_00a24144, 100, frame.out_2);
            break;
        default:
            if (is_home_nation != 0) {
                format_text(frame.out_3, g_00a2413c);
            } else {
                get_nation_adjective(nation, frame.out_2, 120, 26);
                format_text(frame.out_3, g_00a24110, 100, frame.out_2);
                break;
            }
            break;
        }
        frame.arguments = 0;
    }
L53_l:;
    ;
    value_14 = *(s32 *)(value + (s32)clubs + 207);
    if (value_14 != 0) {
        value_13 = value_14;
    }
    if (full == 0) {
        format_name_by_indexes(value_11, value_10, value_9, frame.arguments_2, 120, 5, person_index);
        if (value_31 == 82) {
            format_text(frame.out_5, g_00a273d4, frame.arguments_2);
        } else {
            if (value_30 != 0 && value_4 > -1) {
                format_text(frame.out_5, g_00a273b4);
            } else {
                if (value_16 != 0 && value_17 == 0) {
                    format_text(frame.out_5, g_00a27380, 100, frame.arguments_2);
                } else {
                    format_text(frame.out_5, g_00a27350, frame.arguments_2);
                }
            }
        }
        comp_text->set_text(frame.out_5);
        if (value_30 == 0 || value_15 != value_13) {
            value_34 = person_index * 110;
            if (matches_person_identity((Person *)(value_34 + *(s32 *)g_00ae23bc), value_11, value_10, value_9, 0) != 0) {
                comp_text->add_replacement(frame.arguments_2, 2007, value_34 + *(s32 *)g_00ae23bc);
                comp_text->add_replacement(&clubs->short_name[value], 2005, value + (s32)clubs);
            }
        }
    } else {
        format_name_by_indexes(value_11, value_10, value_9, frame.arguments_2, 120, 1, person_index);
        format_name_by_indexes(value_11, value_10, value_9, frame.text, 120, 1, person_index);
        if (value_2 != 0) {
            arguments_4 = *(s8 *)((u8 *)&held0t1f + 25);
            value_33 = *(s8 *)((u8 *)&held0t1f + 26);
            value_32 = arguments_4;
            if (arguments_4 >= value_33) {
                value_32 = value_33;
            }
            if (arguments_4 <= value_33) {
                arguments_4 = value_33;
            }
            print_to_text(frame.out, g_0098c114, arguments_4, value_32);
        }
        if (value_31 == 82) {
            clubs_4 = clubs;
            if (value_16 != 0) {
                format_text(frame.out_5, g_00a271e0, frame.arguments, frame.arguments, *(s8 *)(value + (s32)clubs_4 + 82), *(s8 *)(value + (s32)clubs_4 + 82), frame.out_3, &clubs_4->short_name[value], frame.arguments_2, frame.text);
            } else {
                format_text(frame.out_5, g_00a270f0, *(s8 *)(value + (s32)clubs_4 + 82), *(s8 *)(value + (s32)clubs_4 + 82), frame.arguments, frame.arguments, &clubs_4->short_name[value], frame.arguments_2, frame.out_3);
            }
        } else if (value_30 != 0 && value_4 > -1) {
            format_name_by_indexes(value_7, value_6, value_5, frame.arguments_3, 400, 1, value_4);
            if (value_17 != 0) {
                if (value_16 != 0) {
                    if (value_2 != 0) {
                        value_29 = *(s8 *)((u8 *)&held0t1f + 25);
                        value_28 = *(s8 *)((u8 *)&held0t1f + 26);
                        value_20 = *(s32 *)((u8 *)&held0t1f + 21);
                        value_21 = value_20 * 9;
                        if (value_29 == value_28) {
                            format_text(frame.out_5, g_00a27004, 100, *(s8 *)((s32)clubs + value_20 * 5 + value_21 * 64 + 55), *(s8 *)((s32)clubs + value_20 * 5 + value_21 * 64 + 55), frame.arguments_2, frame.out, (s32)clubs + value_20 * 5 + value_21 * 64 + 4);
                            goto L129_l;
                        }
                        if (value_29 > value_28) {
                            format_text(frame.out_5, g_00a26f18, 100, *(s8 *)((s32)clubs + value_20 * 5 + value_21 * 64 + 55), *(s8 *)((s32)clubs + value_20 * 5 + value_21 * 64 + 55), frame.arguments_2, frame.out, (s32)clubs + value_20 * 5 + value_21 * 64 + 4);
                            goto L129_l;
                        }
                        format_text(frame.out_5, g_00a26e2c, 100, *(s8 *)((s32)clubs + value_20 * 5 + value_21 * 64 + 55), *(s8 *)((s32)clubs + value_20 * 5 + value_21 * 64 + 55), frame.arguments_2, frame.out, (s32)clubs + value_20 * 5 + value_21 * 64 + 4);
                        goto L129_l;
                    }
                    format_text(frame.out_5, g_00a26d84, 100, frame.arguments_2);
                } else {
                    if (value_2 != 0) {
                        value_27 = *(s8 *)((u8 *)&held0t1f + 25);
                        value_26 = *(s8 *)((u8 *)&held0t1f + 26);
                        if (value_27 == value_26) {
                            format_text(frame.out_5, g_00a26c6c, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name_gender, frame.arguments_3, frame.arguments_2, frame.out, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name);
                            goto L129_l;
                        }
                        if (value_27 > value_26) {
                            format_text(frame.out_5, g_00a26b54, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name_gender, frame.arguments_3, frame.arguments_2, frame.out, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name);
                            goto L143_l;
                        }
                        format_text(frame.out_5, g_00a26a38, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name_gender, frame.arguments_3, frame.arguments_2, frame.out, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name);
                        goto L129_l;
                    }
                    format_text(frame.out_5, g_00a26954, frame.arguments_3, frame.arguments_2);
                }
            } else if (value_16 != 0) {
                if (value_2 != 0) {
                    value_25 = *(s8 *)((u8 *)&held0t1f + 25);
                    value_24 = *(s8 *)((u8 *)&held0t1f + 26);
                    value_18 = *(s32 *)((u8 *)&held0t1f + 21);
                    value_19 = value_18 * 9;
                    if (value_25 == value_24) {
                        format_text(frame.out_5, g_00a268a8, 100, *(s8 *)((s32)clubs + value_18 * 5 + value_19 * 64 + 55), *(s8 *)((s32)clubs + value_18 * 5 + value_19 * 64 + 55), frame.arguments_2, frame.out, (s32)clubs + value_18 * 5 + value_19 * 64 + 4);
                        goto L129_l;
                    }
                    if (value_25 > value_24) {
                        format_text(frame.out_5, g_00a267fc, 100, *(s8 *)((s32)clubs + value_18 * 5 + value_19 * 64 + 55), *(s8 *)((s32)clubs + value_18 * 5 + value_19 * 64 + 55), frame.arguments_2, frame.out, (s32)clubs + value_18 * 5 + value_19 * 64 + 4);
                        goto L129_l;
                    }
                    format_text(frame.out_5, g_00a2674c, 100, *(s8 *)((s32)clubs + value_18 * 5 + value_19 * 64 + 55), *(s8 *)((s32)clubs + value_18 * 5 + value_19 * 64 + 55), frame.arguments_2, frame.out, (s32)clubs + value_18 * 5 + value_19 * 64 + 4);
                    goto L129_l;
                }
                format_text(frame.out_5, g_00a266d8, 100, frame.arguments_2);
            } else {
                if (value_2 != 0) {
                    value_23 = *(s8 *)((u8 *)&held0t1f + 25);
                    value_22 = *(s8 *)((u8 *)&held0t1f + 26);
                    if (value_23 == value_22) {
                        format_text(frame.out_5, g_00a265fc, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name_gender, frame.arguments_3, frame.arguments_2, frame.out, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name);
                        goto L129_l;
                    }
                    if (value_23 > value_22) {
                        format_text(frame.out_5, g_00a26520, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name_gender, frame.arguments_3, frame.arguments_2, frame.out, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name);
                        goto L143_l;
                    }
                    format_text(frame.out_5, g_00a26444, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name_gender, frame.arguments_3, frame.arguments_2, frame.out, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name);
                    goto L129_l;
                }
                format_text(frame.out_5, g_00a263a0, frame.arguments_3, frame.arguments_2);
            }
        L129_l:;
            ;
        } else if (value_17 != 0) {
            clubs_3 = clubs;
            if (value_16 != 0) {
                format_text(frame.out_5, g_00a262bc, frame.arguments, frame.arguments, *(s8 *)(value + (s32)clubs_3 + 82), *(s8 *)(value + (s32)clubs_3 + 82), frame.out_3, &clubs_3->short_name[value], frame.arguments_2);
            } else {
                format_text(frame.out_5, g_00a261d4, *(s8 *)(value + (s32)clubs_3 + 82), *(s8 *)(value + (s32)clubs_3 + 82), frame.arguments, frame.arguments, &clubs_3->short_name[value], frame.arguments_2, frame.out_3);
            }
        } else {
            clubs_2 = clubs;
            if (value_16 != 0) {
                format_text(frame.out_5, g_00a260f8, frame.arguments, frame.arguments, *(s8 *)(value + (s32)clubs_2 + 82), *(s8 *)(value + (s32)clubs_2 + 82), frame.out_3, &clubs_2->short_name[value], frame.arguments_2);
            } else {
                format_text(frame.out_5, g_00a2601c, *(s8 *)(value + (s32)clubs_2 + 82), *(s8 *)(value + (s32)clubs_2 + 82), frame.arguments, frame.arguments, &clubs_2->short_name[value], frame.arguments_2, frame.out_3);
            }
        }
    L143_l:;
        ;
        if (value_15 == value_13) {
            switch (value_12) {
            case 2:
                format_text(frame.out_4, g_00a25fc0);
                goto L159_l;
            case 1:
                format_text(frame.out_4, g_00a25f7c);
                goto L159_l;
            }
        } else {
            switch (value_12) {
            case 2:
                format_text(frame.out_4, g_00a25f28);
                goto L159_l;
            case 1:
                format_text(frame.out_4, g_00a25eec);
                goto L159_l;
            }
        }
        print_to_text(frame.out_4, empty_text);
    L159_l:;
        ;
        print_to_text(frame.out_6, two_string_format, frame.out_5, frame.out_4);
        comp_text->set_text(frame.out_6);
        value_8 = person_index * 110;
        if (matches_person_identity((Person *)(*(s32 *)g_00ae23bc + value_8), value_11, value_10, value_9, 0) != 0) {
            comp_text->add_replacement(frame.arguments_2, 2007, *(s32 *)g_00ae23bc + value_8);
            comp_text->add_replacement(frame.text, 2007, value_8 + *(s32 *)g_00ae23bc);
        }
        if (value_4 > -1) {
            value_3 = value_4 * 110;
            if (matches_person_identity((Person *)(*(s32 *)g_00ae23bc + value_3), value_7, value_6, value_5, 0) != 0) {
                comp_text->add_replacement(frame.arguments_3, 2007, value_3 + *(s32 *)g_00ae23bc);
            }
        }
        comp_text->add_replacement(&clubs->short_name[value], 2005, value + (s32)clubs);
        comp_text->add_replacement((char *)(*(s32 *)(value + (s32)clubs + 83) + 4), 2005, (s32)get_national_team((Nation *)*(s32 *)(value + (s32)clubs + 83)));
        comp_text->add_replacement((char *)(*(s32 *)(value + (s32)clubs + 83) + 56), 2005, (s32)get_national_team((Nation *)*(s32 *)(value + (s32)clubs + 83)));
        get_nation_adjective((Nation *)*(s32 *)(value + (s32)clubs + 83), frame.out_2, 120, 22);
        comp_text->add_replacement(frame.out_2, 2005, (s32)get_national_team((Nation *)*(s32 *)(value + (s32)clubs + 83)));
        get_nation_adjective((Nation *)*(s32 *)(value + (s32)clubs + 83), frame.out_2, 120, 23);
        comp_text->add_replacement(frame.out_2, 2005, (s32)get_national_team((Nation *)*(s32 *)(value + (s32)clubs + 83)));
        get_nation_adjective((Nation *)*(s32 *)(value + (s32)clubs + 83), frame.out_2, 120, 24);
        comp_text->add_replacement(frame.out_2, 2005, (s32)get_national_team((Nation *)*(s32 *)(value + (s32)clubs + 83)));
        get_nation_adjective((Nation *)*(s32 *)(value + (s32)clubs + 83), frame.out_2, 120, 25);
        comp_text->add_replacement(frame.out_2, 2005, (s32)get_national_team((Nation *)*(s32 *)(value + (s32)clubs + 83)));
        get_nation_adjective((Nation *)*(s32 *)(value + (s32)clubs + 83), frame.out_2, 120, 26);
        comp_text->add_replacement(frame.out_2, 2005, (s32)get_national_team((Nation *)*(s32 *)(value + (s32)clubs + 83)));
        get_nation_adjective((Nation *)*(s32 *)(value + (s32)clubs + 83), frame.out_2, 120, 27);
        comp_text->add_replacement(frame.out_2, 2005, (s32)get_national_team((Nation *)*(s32 *)(value + (s32)clubs + 83)));
        get_nation_adjective((Nation *)*(s32 *)(value + (s32)clubs + 83), frame.out_2, 120, 28);
        comp_text->add_replacement(frame.out_2, 2005, (s32)get_national_team((Nation *)*(s32 *)(value + (s32)clubs + 83)));
        get_nation_adjective((Nation *)*(s32 *)(value + (s32)clubs + 83), frame.out_2, 120, 29);
        comp_text->add_replacement(frame.out_2, 2005, (s32)get_national_team((Nation *)*(s32 *)(value + (s32)clubs + 83)));
        get_nation_adjective((Nation *)*(s32 *)(value + (s32)clubs + 83), frame.out_2, 120, 30);
        comp_text->add_replacement(frame.out_2, 2005, (s32)get_national_team((Nation *)*(s32 *)(value + (s32)clubs + 83)));
        get_nation_adjective((Nation *)*(s32 *)(value + (s32)clubs + 83), frame.out_2, 120, 31);
        comp_text->add_replacement(frame.out_2, 2005, (s32)get_national_team((Nation *)*(s32 *)(value + (s32)clubs + 83)));
        if (value_2 != 0) {
            if (((MatchStats *)match_stats)->matches_index_entry(*(s32 *)((u8 *)&held0t1f + 27), *(s32 *)((u8 *)&held0t1f + 17), *(s32 *)((u8 *)&held0t1f + 21), *(s32 *)&held0t1f, *(s32 *)((u8 *)&held0t1f + 2)) != 0) {
                comp_text->add_replacement(frame.out, 2003, *(s32 *)((u8 *)&held0t1f + 27));
            }
            comp_text->add_replacement(clubs[*(s32 *)((u8 *)&held0t1f + 21)].name, 2005, (s32)&clubs[*(s32 *)((u8 *)&held0t1f + 21)]);
        }
    }
}
