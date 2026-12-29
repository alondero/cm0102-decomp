#include "game.h"
struct T {
    void fn_0062d250(s32, s32, s32, s32, s32, s32, s32, s32);
};
struct Held4t14 { u8 gap[0x4]; Date date; u8 rest[0x8]; Held4t14() {} ~Held4t14() {} };
struct Held8x10t1a { u8 gap[0x8]; Date date; Date date_10; u8 rest[0x2]; Held8x10t1a() {} ~Held8x10t1a() {} };
extern "C" s32 g_00ad9c6c;
extern "C" s32 g_00ae28f0;
extern "C" s32 g_00b63d28;
extern "C" s32 g_00de1f54;
namespace here {
    s32 fn_00945a60(s32, s32) throw();
    s32 fn_00946fa0(s32, s32, s32) throw();
}
void before() {}

u8 read_player_config_line(char *file, char *line, s32 type_mask, s32 show_errors)
{
    s32 whole_frame[180];
    s32 arguments;
    s32 values[2];
    s32 person;
    s8 result;
    Club *club;
    s32 i;
    s16 value;
    s32 whole_frame_2;
    s32 whole_frame_3;
    s32 whole_frame_4;
    s32 whole_frame_5;
    s16 value_2;
    s32 whole_frame_6;
    s32 whole_frame_7;
    s32 whole_frame_8;
    s32 whole_frame_9;
    char *quoted_field;
    Club *club_2;
    char *last_field;
    char *name;
    Club *club_3;
    Person *person_2;
    s32 type_flag;
    Club *club_4;
    s32 j;
    Person *person_3;
    s16 value_3;
    s32 whole_frame_10;
    s32 whole_frame_11;
    s32 value_4;
    s32 whole_frame_12;
    char *quoted_field_2;
    Club *club_5;
    char *name_2;
    Club *club_6;
    Person *person_4;
    Person *person_5;
    char *name_3;
    Club *club_7;
    Person *person_6;
    Person *person_7;
    Club *club_8;
    s16 value_5;
    s32 whole_frame_13;
    s32 whole_frame_14;
    s32 value_6;
    s32 whole_frame_15;
    char *name_4;
    Club *club_9;
    Person *person_8;
    Club *club_10;
    s32 k;
    Person *person_9;
    Club *club_11;
    char *name_5;
    Club *club_12;
    Person *person_10;
    Injury *injury;
    Person *player;
    s8 injury_code;
    char *quoted_field_3;
    char *name_6;
    Club *club_13;
    Person *person_11;
    Club *club_14;
    Person *found_person;
    Discipline *discipline;
    char *person_index;
    Person *person_12;
    s8 value_7;
    s32 unused;
    s16 game_year_2;
    s32 whole_frame_16;
    s32 whole_frame_17;
    s32 value_8;
    s32 whole_frame_18;
    char *name_7;
    Club *club_15;
    Person *person_13;
    Discipline *discipline_2;
    char *person_index_2;
    Person *person_14;
    s8 value_9;
    s32 unused_2;
    s16 game_year_3;
    s32 whole_frame_19;
    s32 whole_frame_20;
    s32 value_10;
    s32 whole_frame_21;
    char *name_8;
    Club *club_16;
    Person *person_15;
    Discipline *discipline_3;
    char *person_index_3;
    Person *person_16;
    s8 value_11;
    s32 unused_3;
    s16 game_year_4;
    s32 whole_frame_22;
    s32 year;
    s32 month;
    s32 day;
    s32 m;
    s32 value_12;
    Awol *awol;
    Person *person_17;
    char *name_9;
    Club *club_17;
    Person *person_18;
    char *quoted_field_4;
    char *quoted_field_5;
    char *quoted_field_6;
    char *quoted_field_7;
    whole_frame[17] = 0;
    if (read_text_line(file, line) == 0) {
        result = 0;
    } else {
        quoted_field_7 = read_quoted_field(line, (u32)*(u8 (*)[100])(s32)&whole_frame[152]);
        arguments = (s32)quoted_field_7;
        type_flag = get_config_type_flag((char *)(u32)*(u8 (*)[100])(s32)&whole_frame[152]);
        if ((type_flag & type_mask) != 0 || show_errors != 0) {
            quoted_field_6 = read_quoted_field(quoted_field_7, (u32)*(u8 (*)[100])(s32)&whole_frame[50]);
            quoted_field_5 = read_quoted_field(quoted_field_6, (u32)*(u8 (*)[100])(s32)&whole_frame[75]);
            quoted_field_4 = read_quoted_field(quoted_field_5, (u32)*(u8 (*)[100])(s32)&whole_frame[25]);
            last_field = read_quoted_field(quoted_field_4, (u32)*(u8 (*)[100])(s32)&whole_frame[100]);
            if (type_flag == 64) {
                person_17 = find_person_by_names((char *)(u32)*(u8 (*)[100])(s32)&whole_frame[50], (char *)(u32)*(u8 (*)[100])(s32)&whole_frame[75], (char *)(u32)*(u8 (*)[100])(s32)&whole_frame[25], (Person *)(u32)*(u8 (*)[100])(s32)&whole_frame[100], 1);
                if (person_17 == 0) {
                    if (show_errors != 0) {
                        person_18 = find_person_by_names((char *)(u32)*(u8 (*)[100])(s32)&whole_frame[50], (char *)(u32)*(u8 (*)[100])(s32)&whole_frame[75], (char *)(u32)*(u8 (*)[100])(s32)&whole_frame[25], person_17, 1);
                        if (person_18 != 0) {
                            club_17 = person_18->club;
                            if (club_17 != 0) {
                                name_9 = club_17->name;
                            } else {
                                name_9 = (char *)(u8 *)&g_00a6bf94;
                            }
                            print_to_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_00a6bf54, (u32)*(u8 (*)[100])(s32)&whole_frame[50], (u32)*(u8 (*)[100])(s32)&whole_frame[25], (u32)*(u8 (*)[100])(s32)&whole_frame[75], name_9);
                        } else {
                            print_to_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_00a6bf18, (u32)*(u8 (*)[100])(s32)&whole_frame[50], (u32)*(u8 (*)[100])(s32)&whole_frame[25], (u32)*(u8 (*)[100])(s32)&whole_frame[75], (u32)*(u8 (*)[100])(s32)&whole_frame[100]);
                        }
                        show_message((char *)(u8 *)&error_title, (char *)(u8 *)&text_buffer, 0);
                    }
                } else {
                    awol = (Awol *)(g_00ad9c6c);
                    if (awol != 0) {
                        awol->send_person_awol(person_17, 0, 0);
                    }
                }
            } else if (type_flag == 0x2000) {
                g_00b7434a = 1;
            } else if (type_flag == 32) {
                if (*(s32 *)&person_contract_index != 0) {
                    value_12 = 0;
                    for (m = 0; m < *(s32 *)(u8 *)&person_count; m = m + 1, value_12 = value_12 + 79) {
                        *(s8 *)(value_12 + *(s32 *)&person_contract_index + 11) = *(s8 *)(value_12 + *(s32 *)&person_contract_index + 11) | 64;
                    }
                }
            } else if (type_flag == 1024) {
                g_00b74349 = 1;
            } else {
                if (type_flag == 256) {
                    person_16 = find_person_by_names((char *)(u32)*(u8 (*)[100])(s32)&whole_frame[50], (char *)(u32)*(u8 (*)[100])(s32)&whole_frame[75], (char *)(u32)*(u8 (*)[100])(s32)&whole_frame[25], (Person *)(u32)*(u8 (*)[100])(s32)&whole_frame[100], 1);
                    if (person_16 == 0) {
                        if (show_errors != 0) {
                            found_person = find_person_by_names((char *)(u32)*(u8 (*)[100])(s32)&whole_frame[50], (char *)(u32)*(u8 (*)[100])(s32)&whole_frame[75], (char *)(u32)*(u8 (*)[100])(s32)&whole_frame[25], person_16, 1);
                            if (found_person != 0) {
                                club_14 = found_person->club;
                                if (club_14 != 0) {
                                    name_6 = club_14->name;
                                    goto L133_l;
                                }
                                goto L132_l;
                            }
                            goto L134_l;
                        }
                        goto L338_l;
                    }
                    if (fn_00946fd8(last_field, (char *)(u8 *)&config_line_format, &whole_frame[2], &whole_frame[1], whole_frame) == 3) {
                        year = *whole_frame;
                        month = whole_frame[1] -= 1;
                        if ((s16)year < 10) {
                            year += 2000;
                        } else if ((s16)year < 100) {
                            year += 1900;
                        } else {
                            goto L43_l;
                        }
                        *whole_frame = year;
                    L43_l:;
                        ;
                        game_year_4 = year;
                        if ((s16)year < 10) {
                            whole_frame_22 = year + 2000;
                        } else if ((s16)year < 100) {
                            whole_frame_22 = year + 1900;
                        } else {
                            goto L48_l;
                        }
                        game_year_4 = whole_frame_22;
                        *whole_frame = whole_frame_22;
                    L48_l:;
                        ;
                        day = whole_frame[2];
                        if ((s16)day >= 1 && (s16)day <= 31 && (s16)month >= 0 && (s16)month <= 11 && game_year_4 <= 2010 && game_year_4 >= *(u16 *)&game_year) {
                            if (g_00ae28f0 != 0) {
                                Held4t14 held4t14;
                                *(s8 *)&held4t14 = -1;
                                ;
                                ;
                                *(s16 *)((u8 *)&held4t14 + 2) = ((DbFiles *)(u32)&Date(whole_frame[2], whole_frame[1], *whole_frame, -1))->get_days_since((Club *)*(s32 *)(u8 *)&game_date, (Person *)*(s32 *)&g_00ae2c94);
                                *(s8 *)((u8 *)&held4t14 + 1) = 0;
                                ((ClubRecords2 *)(u32)((u8 *)&held4t14 + 4))->copy_date((Date *)(u8 *)&game_date);
                                person_index_3 = (char *)*(s32 *)person_16;
                                value_11 = *(s8 *)((u8 *)&held4t14 + 19) | 2 | 4;
                                discipline_3 = (Discipline *)(g_00ae28f0);
                                *(s8 *)((u8 *)&held4t14 + 16) = 5;
                                *(s16 *)((u8 *)&held4t14 + 17) = 0;
                                *(s8 *)((u8 *)&held4t14 + 12) = -1;
                                *(s8 *)((u8 *)&held4t14 + 13) = -1;
                                *(s8 *)((u8 *)&held4t14 + 14) = -1;
                                *(s8 *)((u8 *)&held4t14 + 15) = 0;
                                *(s8 *)((u8 *)&held4t14 + 19) = value_11;
                                discipline_3->add_ban(person_index_3, (u32)&held4t14);
                                goto L338_l;
                            }
                            goto L338_l;
                        }
                        if (show_errors != 0) {
                            print_to_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_00a6bea4, arguments);
                            show_message((char *)(u8 *)&error_title, (char *)(u8 *)&text_buffer, 0);
                            goto L336_l;
                        }
                        goto L338_l;
                    }
                } else {
                    if (type_flag == 0x1000) {
                        person_14 = find_person_by_names((char *)(u32)*(u8 (*)[100])(s32)&whole_frame[50], (char *)(u32)*(u8 (*)[100])(s32)&whole_frame[75], (char *)(u32)*(u8 (*)[100])(s32)&whole_frame[25], (Person *)(u32)*(u8 (*)[100])(s32)&whole_frame[100], 1);
                        if (person_14 == 0) {
                            if (show_errors != 0) {
                                person_15 = find_person_by_names((char *)(u32)*(u8 (*)[100])(s32)&whole_frame[50], (char *)(u32)*(u8 (*)[100])(s32)&whole_frame[75], (char *)(u32)*(u8 (*)[100])(s32)&whole_frame[25], person_14, 1);
                                if (person_15 != 0) {
                                    club_16 = person_15->club;
                                    if (club_16 != 0) {
                                        name_8 = club_16->name;
                                    } else {
                                        name_8 = (char *)(u8 *)&g_00a6bf94;
                                    }
                                    print_to_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_00a6be60, (u32)*(u8 (*)[100])(s32)&whole_frame[50], (u32)*(u8 (*)[100])(s32)&whole_frame[25], (u32)*(u8 (*)[100])(s32)&whole_frame[75], name_8);
                                } else {
                                    print_to_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_00a6be20, (u32)*(u8 (*)[100])(s32)&whole_frame[50], (u32)*(u8 (*)[100])(s32)&whole_frame[25], (u32)*(u8 (*)[100])(s32)&whole_frame[75], (u32)*(u8 (*)[100])(s32)&whole_frame[100]);
                                }
                                show_message((char *)(u8 *)&error_title, (char *)(u8 *)&text_buffer, 0);
                                goto L338_l;
                            }
                            goto L338_l;
                        }
                        if (fn_00946fd8(last_field, (char *)(u8 *)&config_line_format, &whole_frame[2], &whole_frame[1], whole_frame) == 3) {
                            whole_frame_20 = *whole_frame;
                            value_10 = whole_frame[1] -= 1;
                            if ((s16)whole_frame_20 < 10) {
                                whole_frame_20 += 2000;
                            } else if ((s16)whole_frame_20 < 100) {
                                whole_frame_20 += 1900;
                            } else {
                                goto L78_l;
                            }
                            *whole_frame = whole_frame_20;
                        L78_l:;
                            ;
                            game_year_3 = whole_frame_20;
                            if ((s16)whole_frame_20 < 10) {
                                whole_frame_19 = whole_frame_20 + 2000;
                            } else if ((s16)whole_frame_20 < 100) {
                                whole_frame_19 = whole_frame_20 + 1900;
                            } else {
                                goto L83_l;
                            }
                            game_year_3 = whole_frame_19;
                            *whole_frame = whole_frame_19;
                        L83_l:;
                            ;
                            whole_frame_21 = whole_frame[2];
                            if ((s16)whole_frame_21 >= 1 && (s16)whole_frame_21 <= 31 && (s16)value_10 >= 0 && (s16)value_10 <= 11 && game_year_3 <= 2010 && game_year_3 >= *(u16 *)&game_year) {
                                if (g_00ae28f0 != 0) {
                                    Held4t14 o_frame_8_2;
                                    *(s8 *)&o_frame_8_2 = -1;
                                    ;
                                    ;
                                    *(s16 *)((u8 *)&o_frame_8_2 + 2) = ((DbFiles *)(u32)&Date(whole_frame[2], whole_frame[1], *whole_frame, -1))->get_days_since((Club *)*(s32 *)(u8 *)&game_date, (Person *)*(s32 *)&g_00ae2c94);
                                    *(s8 *)((u8 *)&o_frame_8_2 + 1) = 0;
                                    ((ClubRecords2 *)(u32)((u8 *)&o_frame_8_2 + 4))->copy_date((Date *)(u8 *)&game_date);
                                    person_index_2 = (char *)*(s32 *)person_14;
                                    value_9 = *(s8 *)((u8 *)&o_frame_8_2 + 19) | 2 | 4;
                                    discipline_2 = (Discipline *)(g_00ae28f0);
                                    *(s8 *)((u8 *)&o_frame_8_2 + 16) = 3;
                                    *(s16 *)((u8 *)&o_frame_8_2 + 17) = 0;
                                    *(s8 *)((u8 *)&o_frame_8_2 + 12) = -1;
                                    *(s8 *)((u8 *)&o_frame_8_2 + 13) = -1;
                                    *(s8 *)((u8 *)&o_frame_8_2 + 14) = -1;
                                    *(s8 *)((u8 *)&o_frame_8_2 + 15) = 0;
                                    *(s8 *)((u8 *)&o_frame_8_2 + 19) = value_9;
                                    discipline_2->add_ban(person_index_2, (u32)&o_frame_8_2);
                                    goto L338_l;
                                }
                                goto L338_l;
                            }
                        }
                        if (show_errors != 0) {
                            print_to_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_00a6bde8, arguments);
                            show_message((char *)(u8 *)&error_title, (char *)(u8 *)&text_buffer, 0);
                            goto L336_l;
                        }
                        goto L338_l;
                    }
                    if (type_flag == 2048) {
                        person_12 = find_person_by_names((char *)(u32)*(u8 (*)[100])(s32)&whole_frame[50], (char *)(u32)*(u8 (*)[100])(s32)&whole_frame[75], (char *)(u32)*(u8 (*)[100])(s32)&whole_frame[25], (Person *)(u32)*(u8 (*)[100])(s32)&whole_frame[100], 1);
                        if (person_12 == 0) {
                            if (show_errors != 0) {
                                person_13 = find_person_by_names((char *)(u32)*(u8 (*)[100])(s32)&whole_frame[50], (char *)(u32)*(u8 (*)[100])(s32)&whole_frame[75], (char *)(u32)*(u8 (*)[100])(s32)&whole_frame[25], person_12, 1);
                                if (person_13 != 0) {
                                    club_15 = person_13->club;
                                    if (club_15 != 0) {
                                        name_7 = club_15->name;
                                    } else {
                                        name_7 = (char *)(u8 *)&g_00a6bf94;
                                    }
                                    print_to_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_00a6bda0, (u32)*(u8 (*)[100])(s32)&whole_frame[50], (u32)*(u8 (*)[100])(s32)&whole_frame[25], (u32)*(u8 (*)[100])(s32)&whole_frame[75], name_7);
                                } else {
                                    print_to_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_00a6bd5c, (u32)*(u8 (*)[100])(s32)&whole_frame[50], (u32)*(u8 (*)[100])(s32)&whole_frame[25], (u32)*(u8 (*)[100])(s32)&whole_frame[75], (u32)*(u8 (*)[100])(s32)&whole_frame[100]);
                                }
                                show_message((char *)(u8 *)&error_title, (char *)(u8 *)&text_buffer, 0);
                                goto L338_l;
                            }
                            goto L338_l;
                        }
                        if (fn_00946fd8(last_field, (char *)(u8 *)&config_line_format, &whole_frame[2], &whole_frame[1], whole_frame) == 3) {
                            whole_frame_17 = *whole_frame;
                            value_8 = whole_frame[1] -= 1;
                            if ((s16)whole_frame_17 < 10) {
                                whole_frame_17 += 2000;
                            } else if ((s16)whole_frame_17 < 100) {
                                whole_frame_17 += 1900;
                            } else {
                                goto L109_l;
                            }
                            *whole_frame = whole_frame_17;
                        L109_l:;
                            ;
                            game_year_2 = whole_frame_17;
                            if ((s16)whole_frame_17 < 10) {
                                whole_frame_16 = whole_frame_17 + 2000;
                            } else if ((s16)whole_frame_17 < 100) {
                                whole_frame_16 = whole_frame_17 + 1900;
                            } else {
                                goto L114_l;
                            }
                            game_year_2 = whole_frame_16;
                            *whole_frame = whole_frame_16;
                        L114_l:;
                            ;
                            whole_frame_18 = whole_frame[2];
                            if ((s16)whole_frame_18 >= 1 && (s16)whole_frame_18 <= 31 && (s16)value_8 >= 0 && (s16)value_8 <= 11 && game_year_2 <= 2010 && game_year_2 >= *(u16 *)&game_year) {
                                if (g_00ae28f0 != 0) {
                                    Held4t14 o_frame_8_2_3;
                                    *(s8 *)&o_frame_8_2_3 = -1;
                                    ;
                                    ;
                                    *(s16 *)((u8 *)&o_frame_8_2_3 + 2) = ((DbFiles *)(u32)&Date(whole_frame[2], whole_frame[1], *whole_frame, -1))->get_days_since((Club *)*(s32 *)(u8 *)&game_date, (Person *)*(s32 *)&g_00ae2c94);
                                    *(s8 *)((u8 *)&o_frame_8_2_3 + 1) = 0;
                                    ((ClubRecords2 *)(u32)((u8 *)&o_frame_8_2_3 + 4))->copy_date((Date *)(u8 *)&game_date);
                                    person_index = (char *)*(s32 *)person_12;
                                    value_7 = *(s8 *)((u8 *)&o_frame_8_2_3 + 19) | 2 | 4;
                                    discipline = (Discipline *)(g_00ae28f0);
                                    *(s8 *)((u8 *)&o_frame_8_2_3 + 16) = 6;
                                    *(s16 *)((u8 *)&o_frame_8_2_3 + 17) = 0;
                                    *(s8 *)((u8 *)&o_frame_8_2_3 + 12) = -1;
                                    *(s8 *)((u8 *)&o_frame_8_2_3 + 13) = -1;
                                    *(s8 *)((u8 *)&o_frame_8_2_3 + 14) = -1;
                                    *(s8 *)((u8 *)&o_frame_8_2_3 + 15) = 0;
                                    *(s8 *)((u8 *)&o_frame_8_2_3 + 19) = value_7;
                                    discipline->add_ban(person_index, (u32)&o_frame_8_2_3);
                                    goto L338_l;
                                }
                                goto L338_l;
                            }
                            if (show_errors != 0) {
                                print_to_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_00a6bd20, arguments);
                                show_message((char *)(u8 *)&error_title, (char *)(u8 *)&text_buffer, 0);
                                goto L336_l;
                            }
                            goto L338_l;
                        }
                    } else {
                        if (type_flag == 128) {
                            g_00b74348 = 1;
                            goto L338_l;
                        }
                        if (type_flag == 1) {
                            player = find_person_by_names((char *)(u32)*(u8 (*)[100])(s32)&whole_frame[50], (char *)(u32)*(u8 (*)[100])(s32)&whole_frame[75], (char *)(u32)*(u8 (*)[100])(s32)&whole_frame[25], (Person *)(u32)*(u8 (*)[100])(s32)&whole_frame[100], type_flag);
                            if (player == 0) {
                                if (show_errors != 0) {
                                    person_11 = find_person_by_names((char *)(u32)*(u8 (*)[100])(s32)&whole_frame[50], (char *)(u32)*(u8 (*)[100])(s32)&whole_frame[75], (char *)(u32)*(u8 (*)[100])(s32)&whole_frame[25], player, 1);
                                    if (person_11 != 0) {
                                        club_13 = person_11->club;
                                        if (club_13 != 0) {
                                            name_6 = club_13->name;
                                            goto L133_l;
                                        }
                                        goto L132_l;
                                    }
                                    goto L134_l;
                                }
                                goto L338_l;
                            }
                            quoted_field_3 = read_quoted_field(last_field, (u32)*(u8 (*)[10])(s32)&whole_frame[127]);
                            if (show_errors == 0 && player->player != 0) {
                                if (here::fn_00945a60((u32)*(u8 (*)[10])(s32)&whole_frame[127], (u32)(u8 *)&g_00a6bd14) != 0 && fn_00946fd8(quoted_field_3, (char *)(u8 *)&number_format, &whole_frame[2]) != 0) {
                                    if (here::fn_00945a60((u32)*(u8 (*)[10])(s32)&whole_frame[127], (u32)(u8 *)&g_00a6bd00) != 0) {
                                        *(s8 *)whole_frame = get_injury_code((char *)(u32)*(u8 (*)[83])((s32)whole_frame + 525));
                                        ((T *)g_00b63d28)->fn_0062d250(*whole_frame, 0, (s32)player, 0, 1, -1, whole_frame[2], 1);
                                    } else {
                                        *(s8 *)whole_frame = get_injury_code((char *)(u32)*(u8 (*)[7])((s32)whole_frame + 518));
                                        ((T *)g_00b63d28)->fn_0062d250(*whole_frame, 0, (s32)player, 0, 1, -1, whole_frame[2], 0);
                                    }
                                    goto L338_l;
                                }
                                injury_code = get_injury_code((char *)(u32)*(u8 (*)[10])(s32)&whole_frame[127]);
                                injury = (Injury *)(g_00b63d28);
                                *(s8 *)whole_frame = injury_code;
                                ((T *)injury)->fn_0062d250(*whole_frame, 0, (s32)player, 0, 1, -1, 0, 0);
                                goto L338_l;
                            }
                            goto L338_l;
                        }
                        if (type_flag == 2) {
                            person_9 = find_person_by_names((char *)(u32)*(u8 (*)[100])(s32)&whole_frame[50], (char *)(u32)*(u8 (*)[100])(s32)&whole_frame[75], (char *)(u32)*(u8 (*)[100])(s32)&whole_frame[25], (Person *)(u32)*(u8 (*)[100])(s32)&whole_frame[100], 0);
                            if (person_9 == 0) {
                                if (show_errors != 0) {
                                    person_10 = find_person_by_names((char *)(u32)*(u8 (*)[100])(s32)&whole_frame[50], (char *)(u32)*(u8 (*)[100])(s32)&whole_frame[75], (char *)(u32)*(u8 (*)[100])(s32)&whole_frame[25], person_9, (s32)person_9);
                                    if (person_10 != 0) {
                                        club_12 = person_10->club;
                                        if (club_12 != 0) {
                                            name_5 = club_12->name;
                                        } else {
                                            name_5 = (char *)(u8 *)&g_00a6bf94;
                                        }
                                        print_to_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_00a6bcb8, (u32)*(u8 (*)[100])(s32)&whole_frame[50], (u32)*(u8 (*)[100])(s32)&whole_frame[25], (u32)*(u8 (*)[100])(s32)&whole_frame[75], name_5);
                                    } else {
                                        print_to_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_00a6bc74, (u32)*(u8 (*)[100])(s32)&whole_frame[50], (u32)*(u8 (*)[100])(s32)&whole_frame[25], (u32)*(u8 (*)[100])(s32)&whole_frame[75], (u32)*(u8 (*)[100])(s32)&whole_frame[100]);
                                    }
                                    show_message((char *)(u8 *)&error_title, (char *)(u8 *)&text_buffer, 0);
                                    goto L338_l;
                                }
                                goto L338_l;
                            }
                            if (fn_00946fd8(last_field, (char *)(u8 *)&g_00a6bc70, &whole_frame[17]) == 0) {
                                if (show_errors != 0) {
                                    print_to_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_00a6bc38, arguments);
                                    show_message((char *)(u8 *)&error_title, (char *)(u8 *)&text_buffer, 0);
                                    goto L336_l;
                                }
                                goto L338_l;
                            }
                            club_11 = 0;
                            for (k = 0; k < *(s32 *)(u8 *)&club_count; k = k + 1, club_11 = club_11 + 1) {
                                if (here::fn_00946fa0((s32)get_club_name((Club *)((s32)club_11 + *(s32 *)(u8 *)&clubs)), (u32)*(u8 (*)[100])(s32)&whole_frame[100], 51) == 0) {
                                    club_10 = (Club *)(*(s32 *)(u8 *)&clubs + k * 581);
                                    if (club_10 == 0) {
                                        break;
                                    }
                                    if (show_errors == 0 && club_10->manager == person_9) {
                                        ((ManagerManager *)*(s32 *)&manager_manager)->set_club_confidence((u32 *)club_10, whole_frame[17]);
                                        goto L338_l;
                                    }
                                    goto L338_l;
                                }
                            }
                            if (show_errors != 0) {
                                print_to_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_00a6bc04, (u32)*(u8 (*)[100])(s32)&whole_frame[100]);
                                show_message((char *)(u8 *)&error_title, (char *)(u8 *)&text_buffer, 0);
                                goto L336_l;
                            }
                            goto L338_l;
                        }
                        if (type_flag == 512) {
                            person_7 = find_person_by_names((char *)(u32)*(u8 (*)[100])(s32)&whole_frame[50], (char *)(u32)*(u8 (*)[100])(s32)&whole_frame[75], (char *)(u32)*(u8 (*)[100])(s32)&whole_frame[25], (Person *)(u32)*(u8 (*)[100])(s32)&whole_frame[100], 1);
                            if (person_7 == 0) {
                                if (show_errors != 0) {
                                    person_8 = find_person_by_names((char *)(u32)*(u8 (*)[100])(s32)&whole_frame[50], (char *)(u32)*(u8 (*)[100])(s32)&whole_frame[75], (char *)(u32)*(u8 (*)[100])(s32)&whole_frame[25], person_7, 1);
                                    if (person_8 != 0) {
                                        club_9 = person_8->club;
                                        if (club_9 != 0) {
                                            name_4 = club_9->name;
                                        } else {
                                            name_4 = (char *)(u8 *)&g_00a6bf94;
                                        }
                                        print_to_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_00a6bbc0, (u32)*(u8 (*)[100])(s32)&whole_frame[50], (u32)*(u8 (*)[100])(s32)&whole_frame[25], (u32)*(u8 (*)[100])(s32)&whole_frame[75], name_4);
                                    } else {
                                        print_to_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_00a6bb80, (u32)*(u8 (*)[100])(s32)&whole_frame[50], (u32)*(u8 (*)[100])(s32)&whole_frame[25], (u32)*(u8 (*)[100])(s32)&whole_frame[75], (u32)*(u8 (*)[100])(s32)&whole_frame[100]);
                                    }
                                    show_message((char *)(u8 *)&error_title, (char *)(u8 *)&text_buffer, 0);
                                    goto L338_l;
                                }
                                goto L338_l;
                            }
                            if (fn_00946fd8(last_field, (char *)(u8 *)&config_line_format, &whole_frame[2], &whole_frame[1], whole_frame) != 3) {
                                if (show_errors != 0) {
                                    print_to_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_00a6bed4, arguments);
                                    show_message((char *)(u8 *)&error_title, (char *)(u8 *)&text_buffer, 0);
                                    goto L336_l;
                                }
                                goto L338_l;
                            }
                            whole_frame_14 = *whole_frame;
                            value_6 = whole_frame[1] -= 1;
                            if ((s16)whole_frame_14 < 10) {
                                whole_frame_14 += 2000;
                            } else if ((s16)whole_frame_14 < 100) {
                                whole_frame_14 += 1900;
                            } else {
                                goto L195_l;
                            }
                            *whole_frame = whole_frame_14;
                        L195_l:;
                            ;
                            value_5 = whole_frame_14;
                            if ((s16)whole_frame_14 < 10) {
                                whole_frame_13 = whole_frame_14 + 2000;
                            } else if ((s16)whole_frame_14 < 100) {
                                whole_frame_13 = whole_frame_14 + 1900;
                            } else {
                                goto L200_l;
                            }
                            value_5 = whole_frame_13;
                            *whole_frame = whole_frame_13;
                        L200_l:;
                            ;
                            whole_frame_15 = whole_frame[2];
                            if ((s16)whole_frame_15 >= 1 && (s16)whole_frame_15 <= 31 && (s16)value_6 >= 0 && (s16)value_6 <= 11 && value_5 >= 1980 && value_5 <= 2010) {
                                if (show_errors == 0 && *(s32 *)&player_regen != 0) {
                                    Held8x10t1a o_frame_8_2_3_plain;
                                    *(s8 *)((u8 *)&o_frame_8_2_3_plain + 25) = 1;
                                    ((ClubRecords2 *)(u32)((u8 *)&o_frame_8_2_3_plain + 8))->copy_date((Date *)(u8 *)&game_date);
                                    Date o_frame_3c(whole_frame[2], whole_frame[1], *whole_frame, -1);
                                    club_8 = person_7->club;
                                    if (club_8 != 0) {
                                        *(s32 *)((u8 *)&o_frame_8_2_3_plain + 4) = *(s32 *)club_8;
                                    } else {
                                        *(s32 *)((u8 *)&o_frame_8_2_3_plain + 4) = -1;
                                    }
                                    *(s32 *)&o_frame_8_2_3_plain = *(s32 *)person_7;
                                    *(s8 *)((u8 *)&o_frame_8_2_3_plain + 24) = 32;
                                    ((ClubRecords2 *)(u32)((u8 *)&o_frame_8_2_3_plain + 16))->copy_date(&o_frame_3c);
                                    ((PlayerRegen *)*(s32 *)&player_regen)->add_retirement((u32)&o_frame_8_2_3_plain);
                                    *(s8 *)(*(s32 *)person_7 * 79 + *(s32 *)&person_contract_index + 11) = *(s8 *)(*(s32 *)person_7 * 79 + *(s32 *)&person_contract_index + 11) & 223 | 16;
                                    goto L338_l;
                                }
                                goto L338_l;
                            }
                            if (show_errors != 0) {
                                print_to_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_00a6b868, arguments);
                                show_message((char *)(u8 *)&error_title, (char *)(u8 *)&text_buffer, 0);
                                goto L336_l;
                            }
                            goto L338_l;
                        }
                        if (type_flag == 4) {
                            person_5 = find_person_by_names((char *)(u32)*(u8 (*)[100])(s32)&whole_frame[50], (char *)(u32)*(u8 (*)[100])(s32)&whole_frame[75], (char *)(u32)*(u8 (*)[100])(s32)&whole_frame[25], (Person *)(u32)*(u8 (*)[100])(s32)&whole_frame[100], 1);
                            if (person_5 == 0) {
                                if (show_errors != 0) {
                                    person_6 = find_person_by_names((char *)(u32)*(u8 (*)[100])(s32)&whole_frame[50], (char *)(u32)*(u8 (*)[100])(s32)&whole_frame[75], (char *)(u32)*(u8 (*)[100])(s32)&whole_frame[25], person_5, 1);
                                    if (person_6 != 0) {
                                        club_7 = person_6->club;
                                        if (club_7 != 0) {
                                            name_3 = club_7->name;
                                        } else {
                                            name_3 = (char *)(u8 *)&g_00a6bf94;
                                        }
                                        print_to_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_00a6bb38, (u32)*(u8 (*)[100])(s32)&whole_frame[50], (u32)*(u8 (*)[100])(s32)&whole_frame[25], (u32)*(u8 (*)[100])(s32)&whole_frame[75], name_3);
                                    } else {
                                        print_to_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_00a6baf4, (u32)*(u8 (*)[100])(s32)&whole_frame[50], (u32)*(u8 (*)[100])(s32)&whole_frame[25], (u32)*(u8 (*)[100])(s32)&whole_frame[75], (u32)*(u8 (*)[100])(s32)&whole_frame[100]);
                                    }
                                    show_message((char *)(u8 *)&error_title, (char *)(u8 *)&text_buffer, 0);
                                    goto L338_l;
                                }
                                goto L338_l;
                            }
                            if (show_errors == 0) {
                                add_disliked_club(person_5, get_national_team(person_5->nation), 1);
                                goto L338_l;
                            }
                            goto L338_l;
                        }
                        if (type_flag == 8) {
                            person_3 = find_person_by_names((char *)(u32)*(u8 (*)[100])(s32)&whole_frame[50], (char *)(u32)*(u8 (*)[100])(s32)&whole_frame[75], (char *)(u32)*(u8 (*)[100])(s32)&whole_frame[25], (Person *)(u32)*(u8 (*)[100])(s32)&whole_frame[100], 1);
                            if (person_3 == 0) {
                                if (show_errors != 0) {
                                    person_4 = find_person_by_names((char *)(u32)*(u8 (*)[100])(s32)&whole_frame[50], (char *)(u32)*(u8 (*)[100])(s32)&whole_frame[75], (char *)(u32)*(u8 (*)[100])(s32)&whole_frame[25], person_3, 1);
                                    if (person_4 != 0) {
                                        club_6 = person_4->club;
                                        if (club_6 != 0) {
                                            name_2 = club_6->name;
                                        } else {
                                            name_2 = (char *)(u8 *)&g_00a6bf94;
                                        }
                                        print_to_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_00a6baac, (u32)*(u8 (*)[100])(s32)&whole_frame[50], (u32)*(u8 (*)[100])(s32)&whole_frame[25], (u32)*(u8 (*)[100])(s32)&whole_frame[75], name_2);
                                    } else {
                                        print_to_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_00a6ba68, (u32)*(u8 (*)[100])(s32)&whole_frame[50], (u32)*(u8 (*)[100])(s32)&whole_frame[25], (u32)*(u8 (*)[100])(s32)&whole_frame[75], (u32)*(u8 (*)[100])(s32)&whole_frame[100]);
                                    }
                                    show_message((char *)(u8 *)&error_title, (char *)(u8 *)&text_buffer, 0);
                                    goto L338_l;
                                }
                                goto L338_l;
                            }
                            if (person_3->player == 0) {
                                if (show_errors != 0) {
                                    print_to_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_00a6ba1c, (u32)*(u8 (*)[100])(s32)&whole_frame[50], (u32)*(u8 (*)[100])(s32)&whole_frame[25], (u32)*(u8 (*)[100])(s32)&whole_frame[75], (u32)*(u8 (*)[100])(s32)&whole_frame[100]);
                                    show_message((char *)(u8 *)&error_title, (char *)(u8 *)&text_buffer, 0);
                                    goto L338_l;
                                }
                                goto L338_l;
                            }
                            quoted_field_2 = read_quoted_field(last_field, (u32)*(u8 (*)[100])(s32)&whole_frame[100]);
                            club_5 = 0;
                            for (j = 0; j < *(s32 *)(u8 *)&club_count; j = j + 1, club_5 = club_5 + 1) {
                                if (here::fn_00946fa0((s32)get_club_name((Club *)((s32)club_5 + *(s32 *)(u8 *)&clubs)), (u32)*(u8 (*)[100])(s32)&whole_frame[100], 51) == 0) {
                                    club_4 = (Club *)(*(s32 *)(u8 *)&clubs + j * 581);
                                    if (club_4 == 0) {
                                        break;
                                    }
                                    if (fn_00946fd8(quoted_field_2, (char *)(u8 *)&g_00a6b9cc, &whole_frame[24], &whole_frame[2], &whole_frame[1], values, &whole_frame[22], whole_frame) == 6) {
                                        whole_frame_12 = whole_frame[24];
                                        value_4 = whole_frame[2] -= 1;
                                        if ((s16)whole_frame_12 >= 1 && (s16)whole_frame_12 <= 31 && (s16)value_4 >= 0 && (s16)value_4 <= 11 && *(s16 *)whole_frame <= 10) {
                                            whole_frame_11 = whole_frame[1];
                                            value_3 = whole_frame_11;
                                            if ((s16)whole_frame_11 < 10) {
                                                whole_frame_10 = whole_frame_11 + 2000;
                                            } else if ((s16)whole_frame_11 < 100) {
                                                whole_frame_10 = whole_frame_11 + 1900;
                                            } else {
                                                goto L264_l;
                                            }
                                            value_3 = whole_frame_10;
                                            whole_frame[1] = whole_frame_10;
                                        L264_l:;
                                            ;
                                            if (value_3 >= 1980 && value_3 <= 2010) {
                                                if (show_errors == 0) {
                                                    Date date_2(whole_frame_12, value_4, value_3, -1);
                                                    ((TransferManager *)(T *)g_00de1f54)->complete_transfer_directly(person_3, club_4, &date_2, values[0], whole_frame[22], *whole_frame);
                                                    goto L338_l;
                                                }
                                                goto L338_l;
                                            }
                                            if (show_errors != 0) {
                                                print_to_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_00a6b954, arguments);
                                                show_message((char *)(u8 *)&error_title, (char *)(u8 *)&text_buffer, 0);
                                                goto L336_l;
                                            }
                                            goto L338_l;
                                        }
                                    }
                                    if (show_errors != 0) {
                                        print_to_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_00a6b990, arguments);
                                        show_message((char *)(u8 *)&error_title, (char *)(u8 *)&text_buffer, 0);
                                        goto L336_l;
                                    }
                                    goto L338_l;
                                }
                            }
                            if (show_errors != 0) {
                                print_to_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_00a6b9e4, (u32)*(u8 (*)[100])(s32)&whole_frame[100]);
                                show_message((char *)(u8 *)&error_title, (char *)(u8 *)&text_buffer, 0);
                                goto L336_l;
                            }
                            goto L338_l;
                        }
                        if (type_flag == 16) {
                            person = (s32)find_person_by_names((char *)(u32)*(u8 (*)[100])(s32)&whole_frame[50], (char *)(u32)*(u8 (*)[100])(s32)&whole_frame[75], (char *)(u32)*(u8 (*)[100])(s32)&whole_frame[25], (Person *)(u32)*(u8 (*)[100])(s32)&whole_frame[100], 1);
                            if (person == 0) {
                                if (show_errors != 0) {
                                    person_2 = find_person_by_names((char *)(u32)*(u8 (*)[100])(s32)&whole_frame[50], (char *)(u32)*(u8 (*)[100])(s32)&whole_frame[75], (char *)(u32)*(u8 (*)[100])(s32)&whole_frame[25], (Person *)person, 1);
                                    if (person_2 != 0) {
                                        club_3 = person_2->club;
                                        if (club_3 != 0) {
                                            name = club_3->name;
                                        } else {
                                            name = (char *)(u8 *)&g_00a6bf94;
                                        }
                                        print_to_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_00a6b914, (u32)*(u8 (*)[100])(s32)&whole_frame[50], (u32)*(u8 (*)[100])(s32)&whole_frame[25], (u32)*(u8 (*)[100])(s32)&whole_frame[75], name);
                                    } else {
                                        print_to_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_00a6b8dc, (u32)*(u8 (*)[100])(s32)&whole_frame[50], (u32)*(u8 (*)[100])(s32)&whole_frame[25], (u32)*(u8 (*)[100])(s32)&whole_frame[75], (u32)*(u8 (*)[100])(s32)&whole_frame[100]);
                                    }
                                    show_message((char *)(u8 *)&error_title, (char *)(u8 *)&text_buffer, 0);
                                    goto L338_l;
                                }
                                goto L338_l;
                            }
                            quoted_field = read_quoted_field(last_field, (u32)*(u8 (*)[100])(s32)&whole_frame[100]);
                            club_2 = 0;
                            for (i = 0; i < *(s32 *)(u8 *)&club_count; i = i + 1, club_2 = club_2 + 1) {
                                if (here::fn_00946fa0((s32)get_club_name((Club *)((s32)club_2 + *(s32 *)(u8 *)&clubs)), (u32)*(u8 (*)[100])(s32)&whole_frame[100], 51) == 0) {
                                    club = (Club *)(*(s32 *)(u8 *)&clubs + i * 581);
                                    if (club == 0) {
                                        break;
                                    }
                                    if (fn_00946fd8(quoted_field, (char *)(u8 *)&g_00a6b89c, &whole_frame[23], &whole_frame[20], &whole_frame[16], &whole_frame[21], &whole_frame[15], &whole_frame[14]) != 6) {
                                        if (show_errors != 0) {
                                            print_to_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_00a6b868, arguments);
                                            show_message((char *)(u8 *)&error_title, (char *)(u8 *)&text_buffer, 0);
                                            goto L336_l;
                                        }
                                        goto L338_l;
                                    }
                                    whole_frame_3 = whole_frame[16];
                                    value = whole_frame_3;
                                    whole_frame_4 = whole_frame[20] - 1;
                                    whole_frame_8 = whole_frame[15] - 1;
                                    whole_frame[20] = whole_frame_4;
                                    whole_frame[15] = whole_frame_8;
                                    if ((s16)whole_frame_3 < 10) {
                                        whole_frame_2 = whole_frame_3 + 2000;
                                    } else if ((s16)whole_frame_3 < 100) {
                                        whole_frame_2 = whole_frame_3 + 1900;
                                    } else {
                                        goto L298_l;
                                    }
                                    value = whole_frame_2;
                                    whole_frame[16] = whole_frame_2;
                                L298_l:;
                                    ;
                                    whole_frame_7 = whole_frame[14];
                                    value_2 = whole_frame_7;
                                    if ((s16)whole_frame_7 < 10) {
                                        whole_frame_6 = whole_frame_7 + 2000;
                                    } else if ((s16)whole_frame_7 < 100) {
                                        whole_frame_6 = whole_frame_7 + 1900;
                                    } else {
                                        goto L303_l;
                                    }
                                    value_2 = whole_frame_6;
                                    whole_frame[14] = whole_frame_6;
                                L303_l:;
                                    ;
                                    whole_frame_5 = whole_frame[23];
                                    if ((s16)whole_frame_5 >= 1 && (s16)whole_frame_5 <= 31 && (s16)whole_frame_4 >= 0 && (s16)whole_frame_4 <= 11 && value >= 1980 && value <= 2010) {
                                        whole_frame_9 = whole_frame[21];
                                        if ((s16)whole_frame_9 >= 1 && (s16)whole_frame_9 <= 31 && (s16)whole_frame_8 >= 0 && (s16)whole_frame_8 <= 11 && value_2 >= 1980 && value_2 <= 2010) {
                                            if (show_errors == 0) {
                                                Date o_frame_1f0(whole_frame_5, whole_frame_4, value, -1);
                                                Date o_frame_1e8(whole_frame[21], whole_frame[15], whole_frame[14], -1);
                                                ((TransferManager *)(T *)g_00de1f54)->renew_expiring_contract(person, club, &o_frame_1f0, (u32)&o_frame_1e8);
                                                goto L338_l;
                                            }
                                            goto L338_l;
                                        }
                                    }
                                    if (show_errors != 0) {
                                        print_to_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_00a6b868, arguments);
                                        show_message((char *)(u8 *)&error_title, (char *)(u8 *)&text_buffer, 0);
                                        goto L336_l;
                                    }
                                    goto L338_l;
                                }
                            }
                            if (show_errors != 0) {
                                print_to_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_00a6b8b4, (u32)*(u8 (*)[100])(s32)&whole_frame[100]);
                                show_message((char *)(u8 *)&error_title, (char *)(u8 *)&text_buffer, 0);
                                goto L336_l;
                            }
                            goto L338_l;
                        }
                        print_to_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_00a6b848);
                        show_message((char *)(u8 *)&error_title, (char *)(u8 *)&text_buffer, 0);
                        goto L338_l;
                    }
                }
                if (show_errors != 0) {
                    print_to_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_00a6bed4, arguments);
                    show_message((char *)(u8 *)&error_title, (char *)(u8 *)&text_buffer, 0);
                    goto L336_l;
                }
                goto L338_l;
            L132_l:;
                ;
                name_6 = (char *)(u8 *)&g_00a6bf94;
            L133_l:;
                ;
                print_to_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_00a6bf54, (u32)*(u8 (*)[100])(s32)&whole_frame[50], (u32)*(u8 (*)[100])(s32)&whole_frame[25], (u32)*(u8 (*)[100])(s32)&whole_frame[75], name_6);
                goto L137_l;
            L134_l:;
                ;
                print_to_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_00a6bf18, (u32)*(u8 (*)[100])(s32)&whole_frame[50], (u32)*(u8 (*)[100])(s32)&whole_frame[25], (u32)*(u8 (*)[100])(s32)&whole_frame[75], (u32)*(u8 (*)[100])(s32)&whole_frame[100]);
            L137_l:;
                ;
                show_message((char *)(u8 *)&error_title, (char *)(u8 *)&text_buffer, 0);
            L336_l:;
                ;
            }
        }
    L338_l:;
        ;
        result = 1;
    }
    return result;
}
