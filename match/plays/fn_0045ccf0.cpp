#include "game.h"
struct T {
    void draw_wrapped_text(s32, s32, s32, s32, s32, s32, s32, s32);  // fn_004aeaf0
    Date add_days_to_date(s32);  // fn_0054c5b0
    Date fn_0054c770(s32);
    Date fn_0054c8e0(s32);
    Date fn_0054cab0(s32);
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    void collect_club_fixtures(s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_005acbe0
    void collect_fixtures_in_window(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_005acee0
    s32 fn_007e6f20(s32);
    s8 get_pitch_condition(s32, s32);  // fn_00923970
    void format_pitch_condition(s32, s32);  // fn_00923b60
};
struct Bits0_1 {
    u8 field : 1;
};
struct Words2 {
    u32 at[2];
};
extern "C" s32 g_00adadfc;
extern "C" s32 g_00ae28f0;
extern "C" s32 g_00ae2c74;
extern "C" s32 g_00b63d28;
extern "C" s32 g_00de1f54;
extern "C" s32 *memset(s32 *, s32, u32);
#pragma pack(1)
namespace here {
    s32 fn_005e5cd0(s32);
    void fn_005ed070(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, ...);
}
void before() {}
inline void *operator new(unsigned int, void *place) { return place; }

void draw_forthcoming_matches(s32 top, s32 bottom)
{
    struct Frame {
        u8 unused[4];
        u8 row[7];
        u8 unused_2[21];
        char row_data[12];
        u8 unused_3[27];
        s8 value;
        u8 unused_4[20];
        char rule[12];
        u8 unused_5[10];
        s16 value_2;
        char out_weather[8];
        u8 unused_6[76];
        s32 game_date_2;
        char text_cc[12];
        char text[8];
        s32 value_3;
        s32 value_4;
        s32 value_5;
        char text_ec[52];
        u8 unused_7[40];
        char arguments[120];
        char text_2[20];
        char out[200];
        char out_2[120];
        char out_3[200];
        u8 unused_8[12];
    } frame;
    char text_3[16];
    char frame__1b8[8];
    char frame__198[8];
    s8 count;
    s32 i;
    s32 j;
    s32 count_2;
    s32 right;
    s32 value_6;
    u8 columns;
    s32 top_2;
    s32 value_7;
    s32 value_8;
    s32 table;
    Person *player;
    Person **squad;
    Club *club;
    s32 match;
    Club *international_duty_team;
    char *short_name;
    s32 value_9;
    s8 value_10;
    Club *contract;
    char *short_name_2;
    s16 value_11;
    s16 days_since;
    char *short_name_3;
    s16 days_since_2;
    Competition *competition;
    s32 value_12;
    s32 is_human_club_2;
    Club *club_2;
    s32 second_contract;
    s32 reserves;
    s32 text_colour;
    s32 value_13;
    s32 value_14;
    s32 value_15;
    s32 *pointer;
    s32 value_16;
    s32 value_17;
    s32 arguments_2;
    s8 value_18;
    s32 value_19;
    s32 *pointer_2;
    Club *game_date_3;
    Person *person;
    s32 value_20;
    s32 *pointer_3;
    Club *game_date_4;
    Person *person_2;
    s32 value_21;
    s32 item;
    Competition *competition_2;
    s32 unused_9;
    s8 arguments_3;
    s16 game_year_2;
    Club *value_22;
    s32 arguments_4;
    s32 count_3;
    Club *value_23;
    s32 arguments_5;
    s16 value_24;
    s16 value_25;
    s32 value_26;
    s32 row_2;
    s32 row_3;
    s8 arguments_6;
    s8 value_27;
    s8 value_28;
    s32 value_29;
    s32 value_30;
    Person *person_3;
    Club *club_3;
    s32 colour_b;
    s32 bottom_2;
    s32 top_3;
    Competition *competition_3;
    Club *club_4;
    s8 home_side_choice;
    s16 table_2;
    s16 result;
    Person *person_4;
    s32 value_31;
    Club *club_5;
    Club *club_6;
    s16 result_2;
    s32 national_job_nation;
    s32 national_job_nation_2;
    s32 count_4;
    s32 count_5;
    s32 item_2;
    s32 value_32;
    char *text_4;
    s8 value_33;
    s32 value_34;
    s8 venue;
    s16 table_3;
    s16 year;
    s16 day;
    s16 year_2;
    s16 year_3;
    s16 day_2;
    s16 year_4;
    s32 result_3;
    s8 venue_2;
    s16 year_5;
    s16 day_3;
    s16 year_6;
    s16 day_4;
    FixMan *fixture_manager_2;
    s32 club_7;
    s16 year_7;
    s16 day_5;
    s16 day_6;
    s32 value_35;
    s32 value_36;
    *(s16 *)&frame.row_data[8] = yellow_colour;
    frame.row_data[0] = 3;
    frame.row_data[1] = 5;
    List list;
    List o_frame_3c;
    Text text_5(0);
    club_2 = (Club *)screens.get_page_value(0);
    reserves = screens.get_page_value(1);
    match = screens.get_page_value(3);
    value_31 = current_page * 768;
    person_4 = (Person *)*(s32 *)((u32)page_managers + value_31);
    value_35 = (u32)&screens + value_31;
    if (match == 0) {
        value_36 = (bottom - top - 16) / here::fn_005e5cd0(3);
        if (reserves != 0) {
            if (is_human_club(club_2) != 0) {
                format_text(text_buffer, g_0098f7f0);
            } else {
                format_text(text_buffer, g_0098f7b8);
            }
        } else {
            format_text(text_buffer, g_0098f788);
        }
        here::fn_005ed070(110, top, 780, bottom, 2, 0, (u8)value_36, 3, light_grey_colour, (u32)text_buffer, 0);
    } else {
        table_3 = ((T *)*(s32 *)(value_35 + 2044))->draw_text(110, top, 360, top + 20, 2, 0, 1, 0, 1, 0, -1);
        Date o_frame_1c(*(s16 *)(match + 42), *(s16 *)(match + 40));
        if (is_human_club(club_2) != 0) {
            year_7 = (&((T *)&o_frame_1c)->fn_0054c8e0(1))->year;
            day_5 = ((T *)&o_frame_1c)->fn_0054c8e0(1).day;
            *(s16 *)&frame.rule[8] = (&((T *)&o_frame_1c)->fn_0054cab0(24))->year;
            day_6 = ((T *)&o_frame_1c)->fn_0054cab0(24).day;
            venue = reserves == 0;
            club_7 = club_2->id;
            fixture_manager_2 = fixture_manager;
            frame.out_weather[4] = reserves == 0;
            ((T *)fixture_manager_2)->collect_club_fixtures(day_6, *(s32 *)&frame.rule[8], day_5, year_7, club_7, (u32)&o_frame_3c, -1, -2, venue);
        } else {
            year_5 = (&((T *)&o_frame_1c)->fn_0054c8e0(1))->year;
            day_3 = ((T *)&o_frame_1c)->fn_0054c8e0(1).day;
            year_6 = (&((T *)&o_frame_1c)->fn_0054cab0(8))->year;
            day_4 = ((T *)&o_frame_1c)->fn_0054cab0(8).day;
            venue_2 = reserves == 0;
            frame.out_weather[4] = venue_2;
            ((T *)fixture_manager)->collect_club_fixtures(day_4, year_6, day_3, year_5, club_2->id, (u32)&o_frame_3c, -1, -2, venue_2);
            venue = *(s32 *)&frame.out_weather[4];
        }
        format_text(frame.out, g_00988078);
        print_to_text(text_buffer, g_00988090, frame.out);
        *(s32 *)((u8 *)&o_frame_3c + 10) = *(s32 *)((u8 *)&o_frame_3c + 6);
        if (*(s16 *)&o_frame_3c != 0) {
            result_3 = (s32)((LinkedList *)&o_frame_3c)->previous_item();
            if (result_3 != 0 && *(s8 *)(result_3 + 67) == -1) {
                ((SearchEditSession *)&screens)->add_button(table_3, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 38, 0);
                goto L20_l;
            }
        }
        ((SearchEditSession *)&screens)->add_label(table_3, 0, 0, 48, grey_colour, 44, 1, light_grey_colour, text_buffer);
    L20_l:;
        ;
        ((LinkedList *)&o_frame_3c)->clear_list();
        if (is_human_club(club_2) != 0) {
            year_3 = (&((T *)&o_frame_1c)->fn_0054c770(24))->year;
            day_2 = ((T *)&o_frame_1c)->fn_0054c770(24).day;
            year_4 = (&((T *)&o_frame_1c)->add_days_to_date(1))->year;
            ((T *)fixture_manager)->collect_club_fixtures(((T *)&o_frame_1c)->add_days_to_date(1).day, year_4, day_2, year_3, club_2->id, (u32)&o_frame_3c, -1, -2, venue);
        } else {
            year = (&((T *)&o_frame_1c)->fn_0054c770(8))->year;
            day = ((T *)&o_frame_1c)->fn_0054c770(8).day;
            year_2 = (&((T *)&o_frame_1c)->add_days_to_date(1))->year;
            ((T *)fixture_manager)->collect_club_fixtures(((T *)&o_frame_1c)->add_days_to_date(1).day, year_2, day, year, club_2->id, (u32)&o_frame_3c, -1, -2, venue);
        }
        format_text(frame.out, g_00988078);
        print_to_text(text_buffer, g_00988088, frame.out);
        if (*(s16 *)&o_frame_3c != 0) {
            ((SearchEditSession *)&screens)->add_button(table_3, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 39, 0);
        } else {
            ((SearchEditSession *)&screens)->add_label(table_3, 1, 0, 48, grey_colour, 44, 1, light_grey_colour, text_buffer);
        }
        ((LinkedList *)&o_frame_3c)->clear_list();
        ((T *)fixture_manager)->collect_club_fixtures(game_date.day, game_year, *(s32 *)&o_frame_1c, *(s32 *)&o_frame_1c.year, club_2->id, (u32)&o_frame_3c, -1, -2, venue);
        count_5 = 0;
        count_4 = 0;
        *(s32 *)((u8 *)&o_frame_3c + 10) = *(s32 *)((u8 *)&o_frame_3c + 2);
        *(s32 *)((u8 *)(u8 (*)[8])(s32)&text_3[8] + 4) = 0;
        *(s32 *)&frame.rule[8] = 0;
        item_2 = ((LinkedList *)&o_frame_3c)->next_item();
        if (item_2 != 0) {
            do {
                if (*(s8 *)(item_2 + 67) == -1) {
                    value_34 = *(s32 *)item_2;
                    count_4++;
                    if (value_34 >= 0) {
                        value_32 = *(s32 *)match;
                        if (value_32 >= 0) {
                            text_4 = (char *)g_00adadfc;
                            value_33 = *(s8 *)(((s32 *)text_4)[value_34] + 80);
                            if (value_33 != -1 && value_33 == *(s8 *)(((s32 *)text_4)[value_32] + 80)) {
                                count_5++;
                            }
                        }
                    }
                }
                item_2 = ((LinkedList *)&o_frame_3c)->next_item();
            } while (item_2 != 0);
            *(s32 *)((u8 *)(u8 (*)[8])(s32)&text_3[8] + 4) = count_5;
            *(s32 *)&frame.rule[8] = count_4;
        }
        ((LinkedList *)&o_frame_3c)->clear_list();
        table_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(530, top, 780, top + 20, 2, 0, 1, 0, 1, 0, -1);
        if (find_match_table_entries(match, (u32)&frame.value_5, (u32)&frame.value_4, (u32)&frame.value_3) != 0 && ((T *)reserve_fixture_manager)->fn_007e6f20(*(s32 *)(match + 20)) == 0) {
            format_text(text_buffer, g_0098f77c);
            ((SearchEditSession *)&screens)->add_button(table_2, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 29, 0);
        }
        format_text(text_buffer, g_0098f76c);
        club_4 = (Club *)*(s32 *)(match + 28);
        if (club_2 == club_4) {
            club_4 = (Club *)*(s32 *)(match + 32);
        }
        *(s32 *)(u8 (*)[8])(s32)&text_3[8] = (s32)club_4;
        if (is_human_club(club_2) != 0 && is_youth_national_team(club_2) == 0) {
            if (person_4 != 0) {
                national_job_nation_2 = (s32)person_4->national_job_nation;
                if (national_job_nation_2 != 0 && *(s32 *)(national_job_nation_2 + 83) != (s32)club_2->nation) {
                    result_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, ((SearchEditSession *)&screens)->add_button(table_2, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 0, 0));
                    format_text(text_buffer, g_0098f74c, club_4->short_name_gender, club_4->short_name_gender, club_4->short_name);
                    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 30, 0, result_2);
                    national_job_nation = (s32)person_4->national_job_nation;
                    if (national_job_nation != (s32)club_4) {
                        format_text(text_buffer, g_0098f74c, *(s8 *)(national_job_nation + 82), *(s8 *)(national_job_nation + 82), national_job_nation + 56);
                        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 30, (s32)person_4->national_job_nation, result_2);
                    }
                    goto L58_l;
                }
            }
        }
        if (is_human_club(club_2) == 0 && person_4 != 0) {
            club_6 = person_4->club;
            if (club_6 != 0 && club_6 != club_2 && person_4->club != get_linked_club(club_2, 0, 1)) {
                result = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, ((SearchEditSession *)&screens)->add_button(table_2, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 0, 0));
                format_text(text_buffer, g_0098f74c, club_4->short_name_gender, club_4->short_name_gender, club_4->short_name);
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 30, 0, result);
                club_5 = person_4->club;
                if (club_5 != club_4) {
                    format_text(text_buffer, g_0098f74c, club_5->short_name_gender, club_5->short_name_gender, club_5->short_name);
                    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 30, (s32)person_4->club, result);
                }
                goto L58_l;
            }
        }
        ((SearchEditSession *)&screens)->add_button(table_2, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 0);
    L58_l:;
        ;
        top += 25;
        Date o_frame_2c(*(s16 *)(match + 42), *(s16 *)(match + 40));
        home_side_choice = get_home_side_choice(club_2, (Preferences *)match);
        if (home_side_choice == 1) {
            format_text(text_buffer, g_0098f734, club_4->short_name_gender, club_4->short_name_gender, club_4->short_name);
        } else if (home_side_choice == 2) {
            format_text(text_buffer, g_0098f71c, club_4->short_name_gender, club_4->short_name_gender, club_4->short_name);
        } else {
            strcpy(text_buffer, club_4->short_name);
        }
        screens.draw_button(110, top, 780, top + 35, 2, 0, 12, 3, yellow_colour, text_buffer, 2005, (s32)club_4);
        top_2 = top + 40;
        columns = (bottom - top_2 - 16) / here::fn_005e5cd0(3);
        table = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, top_2, 780, bottom, 2, (u32)frame.row_data, columns, 0, 2, 0, -1);
        text_colour = *(s32 *)&frame.row_data[8];
        value_7 = 0;
        value_6 = columns;
        count = 0;
        while (1) {
            *(s32 *)frame.row = 0;
            right = value_7 > value_6 ? 758 : 778;
            if (count != 0) {
                format_match_title(match, 2, text_buffer, 2000);
                top_3 = 115;
                bottom_2 = get_text_width(3, text_buffer) + 115;
                competition_3 = (Competition *)*(s32 *)(match + 20);
                if (competition_3 != 0 && *(s32 *)(g_00adadfc + *(s32 *)match * 4) != 0 && competition_3->id != RESERVE && ((Friendly *)(T *)g_00ae2c74)->is_friendly_competition(competition_3) == 0) {
                    if (((Friendly2 *)(T *)g_00ae2c74)->is_club_free_on_date(*(s32 *)(match + 20), (u32)&Date(*(s16 *)(match + 42), *(s16 *)(match + 40))) != 0) {
                        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 115, 0, bottom_2, 0, 0, *(s32 *)frame.row, 1, 0, 0, 1, 3, orange_colour, text_buffer, 0, 2021, ((u16)(*(s16 *)(match + 50) & 2047) | *(s32 *)match * 2048) * 2048 | (u16)(*(s16 *)(match + 48) & 2047), table);
                        goto L75_l;
                    }
                }
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 115, 0, bottom_2, 0, 0, *(s32 *)frame.row, 1, 0, 0, 1, 3, orange_colour, text_buffer, 0, 0, 0, table);
            L75_l:;
                ;
            }
            colour_b = *(s32 *)frame.row += 1;
            if (count != 0) {
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, top_3, 0, bottom_2, 0, 0, colour_b, 0xc400, orange_colour, 0, 0, 0, 0, 0, 0, 0, 0, table);
            }
            *(s32 *)frame.row += 1;
            if (count != 0) {
                format_text(text_buffer, g_0098f714);
                ((SearchEditSession *)&screens)->add_label(table, 0, *(s32 *)frame.row, 1, 0, 1, 3, light_grey_colour, text_buffer);
                o_frame_2c.format_long_day_month(frame.out, 200, 255);
                *(Words2 *)(s32)frame.text = *(Words2 *)&game_date;
                person_3 = (Person *)*(s32 *)&frame.text[4];
                club_3 = (Club *)*(s32 *)frame.text;
                if (*(s16 *)&frame.text[2] == o_frame_2c.year && (s16)(s32)club_3 == o_frame_2c.day) {
                    format_text(text_buffer, g_0098f6fc, 100, frame.out);
                } else if (((DbFiles *)&o_frame_2c)->get_days_since(club_3, person_3) == 1) {
                    format_text(text_buffer, g_0098f6e0, 100, frame.out);
                } else {
                    format_text(text_buffer, g_0098f6bc, 100, frame.out, ((DbFiles *)&o_frame_2c)->get_days_since((Club *)*(s32 *)&game_date, g_00ae2c94));
                }
                ((SearchEditSession *)&screens)->add_label(table, 1, *(s32 *)frame.row, 1, 0, 1, 2, text_colour, text_buffer);
            }
            *(s32 *)frame.row += 1;
            if (count != 0) {
                format_text(text_buffer, g_0098f6b4);
                ((SearchEditSession *)&screens)->add_label(table, 0, *(s32 *)frame.row, 1, 0, 1, 3, light_grey_colour, text_buffer);
                value_29 = *(s32 *)(match + 24);
                if (value_29 != 0) {
                    value_30 = *(s32 *)(value_29 + 56);
                    if (value_30 != 0) {
                        print_to_text(text_buffer, paired_text_format, value_29 + 4, value_30 + 4);
                    } else {
                        strcpy(text_buffer, (char *)(value_29 + 4));
                        text_colour = *(s32 *)&frame.row_data[8];
                    }
                } else {
                    format_text(text_buffer, g_0098f68c, empty_text);
                }
                ((SearchEditSession *)&screens)->add_label(table, 1, *(s32 *)frame.row, 1, 0, 1, 2, text_colour, text_buffer);
            }
            *(s32 *)frame.row += 1;
            if ((s8)(*(s8 *)(match + 56) & 16) != 0) {
                if (count != 0) {
                    format_text(text_buffer, g_0098f680);
                    ((SearchEditSession *)&screens)->add_label(table, 0, *(s32 *)frame.row, 1, 0, 1, 3, light_grey_colour, text_buffer);
                    value_28 = *(s8 *)(match + 61);
                    if (value_28 == 1 && *(s8 *)(match + 62) == value_28) {
                        format_text(text_buffer, g_0098f664);
                    } else {
                        if (value_28 == 1 && *(s8 *)(match + 62) == 0) {
                            format_text(text_buffer, g_0098f634, ((Club *)*(s32 *)(match + 28))->short_name_gender, ((Club *)*(s32 *)(match + 28))->short_name_gender, (s32)((Club *)*(s32 *)(match + 28))->short_name);
                        } else {
                            if (value_28 == 0 && *(s8 *)(match + 62) == 1) {
                                format_text(text_buffer, g_0098f634, ((Club *)*(s32 *)(match + 32))->short_name_gender, ((Club *)*(s32 *)(match + 32))->short_name_gender, (s32)((Club *)*(s32 *)(match + 32))->short_name);
                            } else {
                                format_text(text_buffer, g_0098f610);
                            }
                        }
                    }
                    ((SearchEditSession *)&screens)->add_label(table, 1, *(s32 *)frame.row, 1, 0, 1, 2, text_colour, text_buffer);
                }
            } else if (*(s8 *)(match + 75) > -1) {
                if (count != 0) {
                    format_text(text_buffer, g_0098f680);
                    ((SearchEditSession *)&screens)->add_label(table, 0, *(s32 *)frame.row, 1, 0, 1, 3, light_grey_colour, text_buffer);
                    arguments_6 = *(s8 *)(match + 75);
                    value_27 = *(s8 *)(match + 76);
                    if (arguments_6 == value_27) {
                        format_text(text_buffer, g_0098f5dc, arguments_6, value_27);
                    } else if (arguments_6 > value_27) {
                        format_text(text_buffer, g_0098f594, ((Club *)*(s32 *)(match + 28))->short_name_gender, ((Club *)*(s32 *)(match + 28))->short_name_gender, (s32)((Club *)*(s32 *)(match + 28))->short_name, arguments_6, value_27);
                    } else {
                        format_text(text_buffer, g_0098f594, ((Club *)*(s32 *)(match + 32))->short_name_gender, ((Club *)*(s32 *)(match + 32))->short_name_gender, (s32)((Club *)*(s32 *)(match + 32))->short_name, value_27, arguments_6);
                    }
                    ((SearchEditSession *)&screens)->add_label(table, 1, *(s32 *)frame.row, 1, 0, 1, 2, text_colour, text_buffer);
                }
            } else {
                goto L124_l;
            }
            *(s32 *)frame.row += 1;
        L124_l:;
            ;
            if (count != 0) {
                format_text(text_buffer, g_0098f584);
                ((SearchEditSession *)&screens)->add_label(table, 0, *(s32 *)frame.row, 1, 0, 1, 3, light_grey_colour, text_buffer);
                ((TransferManager *)(T *)g_00de1f54)->get_player_limit_rule((Preferences *)match, (u32)frame.rule);
            }
            value_26 = *(s32 *)frame.row;
            if (frame.rule[0] == 2) {
                if (count != 0) {
                    format_text(text_buffer, g_0098f550, frame.rule[5]);
                    ((SearchEditSession *)&screens)->add_label(table, 1, *(s32 *)frame.row, 1, 0, 1, 2, text_colour, text_buffer);
                }
                *(s32 *)frame.row += 1;
            }
            row_3 = *(s32 *)frame.row;
            if (frame.rule[0] == 1) {
                if (count != 0) {
                    if (row_3 > value_26) {
                        ((SearchEditSession *)&screens)->add_label(table, 0, row_3, 1, 0, 1, 3, light_grey_colour, 0);
                    }
                    format_text(text_buffer, g_0098f51c, frame.rule[5]);
                    ((SearchEditSession *)&screens)->add_label(table, 1, *(s32 *)frame.row, 1, 0, 1, 2, text_colour, text_buffer);
                }
                *(s32 *)frame.row += 1;
            }
            row_2 = *(s32 *)frame.row;
            if (frame.rule[0] == 3) {
                if (count != 0) {
                    if (row_2 > value_26) {
                        ((SearchEditSession *)&screens)->add_label(table, 0, row_2, 1, 0, 1, 3, light_grey_colour, 0);
                    }
                    format_text(text_buffer, g_0098f4dc, frame.rule[5], frame.rule[1]);
                    ((SearchEditSession *)&screens)->add_label(table, 1, *(s32 *)frame.row, 1, 0, 1, 2, text_colour, text_buffer);
                }
                *(s32 *)frame.row += 1;
            }
            if (*(s32 *)frame.row == value_26) {
                if (count != 0) {
                    format_text(text_buffer, g_0098f4c4);
                    ((SearchEditSession *)&screens)->add_label(table, 1, *(s32 *)frame.row, 1, 0, 1, 2, text_colour, text_buffer);
                }
                *(s32 *)frame.row += 1;
            }
            count_3 = 0;
            if (get_stage_code_digit(*(s16 *)(match + 48)) == 4 && (s16)(*(s16 *)(match + 56) & 0x4004) == 0) {
                if (count != 0) {
                    format_text(text_buffer, g_0098f488);
                    ((SearchEditSession *)&screens)->add_label(table, 1, *(s32 *)frame.row, 1, 0, 1, 2, text_colour, text_buffer);
                }
                *(s32 *)frame.row += 1;
            }
            value_25 = *(s16 *)(match + 56);
            if ((s8)(value_25 & 2) != 0) {
                if (count != 0) {
                    if ((s8)(value_25 & 128) != 0) {
                        format_text(text_buffer, g_0098f440);
                    } else {
                        format_text(text_buffer, g_0098f404);
                    }
                    ((SearchEditSession *)&screens)->add_label(table, 1, *(s32 *)frame.row, 1, 0, 1, 2, text_colour, text_buffer);
                }
                count_3 = 1;
                *(s32 *)frame.row += 1;
            }
            if (get_stage_code_digit(*(s16 *)(match + 48)) == 4) {
                value_24 = *(s16 *)(match + 56);
                if ((s16)(value_24 & 0x4000) != 0 && (s8)(value_24 & 2) != 0) {
                    if (count != 0) {
                        format_text(text_buffer, g_0098f3cc);
                        ((SearchEditSession *)&screens)->add_label(table, 1, *(s32 *)frame.row, 1, 0, 1, 2, text_colour, text_buffer);
                    }
                    *(s32 *)frame.row += 1;
                }
            }
            if (((Bits0_1 *)(match + 56))->field != 0) {
                if (count != 0) {
                    if (count_3 != 0) {
                        format_text(text_buffer, g_0098f3a0);
                    } else {
                        format_text(text_buffer, g_0098f364);
                    }
                    ((SearchEditSession *)&screens)->add_label(table, 1, *(s32 *)frame.row, 1, 0, 1, 2, text_colour, text_buffer);
                }
                count_3++;
                *(s32 *)frame.row += 1;
            }
            if ((s8)(*(s8 *)(match + 56) & 32) != 0) {
                if (count != 0) {
                    if (count_3 != 0) {
                        format_text(text_buffer, g_0098f334);
                    } else {
                        format_text(text_buffer, g_0098f2f8);
                    }
                    ((SearchEditSession *)&screens)->add_label(table, 1, *(s32 *)frame.row, 1, 0, 1, 2, text_colour, text_buffer);
                }
                count_3++;
                *(s32 *)frame.row += 1;
            }
            if ((s8)(*(s8 *)(match + 78) & 4) != 0) {
                if (count != 0) {
                    if (count_3 != 0) {
                        format_text(text_buffer, g_0098f2cc);
                    } else {
                        format_text(text_buffer, g_0098f294);
                    }
                    ((SearchEditSession *)&screens)->add_label(table, 1, *(s32 *)frame.row, 1, 0, 1, 2, text_colour, text_buffer);
                }
                count_3++;
                *(s32 *)frame.row += 1;
            }
            if ((s16)(*(s16 *)(match + 56) & 2048) != 0) {
                if (count != 0) {
                    value_23 = (Club *)*(s32 *)(match + 28);
                    arguments_5 = value_23->short_name_gender;
                    if (count_3 != 0) {
                        format_text(text_buffer, g_0098f24c, arguments_5, arguments_5, (s32)value_23->short_name);
                    } else {
                        format_text(text_buffer, g_0098f1f8, arguments_5, arguments_5, (s32)value_23->short_name);
                    }
                    ((SearchEditSession *)&screens)->add_label(table, 1, *(s32 *)frame.row, 1, 0, 1, 2, text_colour, text_buffer);
                }
                count_3++;
                *(s32 *)frame.row += 1;
            }
            if ((s16)(*(s16 *)(match + 56) & 0x1000) != 0) {
                if (count != 0) {
                    value_22 = (Club *)*(s32 *)(match + 32);
                    arguments_4 = value_22->short_name_gender;
                    if (count_3 != 0) {
                        format_text(text_buffer, g_0098f24c, arguments_4, arguments_4, (s32)value_22->short_name);
                    } else {
                        format_text(text_buffer, g_0098f1f8, arguments_4, arguments_4, (s32)value_22->short_name);
                    }
                    ((SearchEditSession *)&screens)->add_label(table, 1, *(s32 *)frame.row, 1, 0, 1, 2, text_colour, text_buffer);
                }
                *(s32 *)frame.row += 1;
            }
            if (count != 0) {
                format_text(text_buffer, g_0098f1bc, *(u16 *)(match + 77) & 15, (u8)(*(u16 *)(match + 77) >> 4 & 15));
                ((SearchEditSession *)&screens)->add_label(table, 1, *(s32 *)frame.row, 1, 0, 1, 2, text_colour, text_buffer);
            }
            *(s32 *)frame.row += 1;
            if (count != 0) {
                format_text(text_buffer, g_0098f1ac);
                ((SearchEditSession *)&screens)->add_label(table, 0, *(s32 *)frame.row, 1, 0, 1, 3, light_grey_colour, text_buffer);
                game_year_2 = game_year;
                frame.game_date_2 = *(s32 *)&game_date;
                frame.value_2 = game_year_2;
                frame.value = 2;
                ((T *)fixture_manager)->collect_fixtures_in_window((u32)&frame.value_2, (u32)&frame.game_date_2, (u32)&frame.value, 0, -1, -1, -1, club_2->id, *(s32 *)*(s32 *)(u8 (*)[8])(s32)&text_3[8], -1, -1, -1, 1, (u32)&list, 1, -2, frame.out_weather[4], 1);
                if (*(s16 *)&list != 0) {
                    ((CompUtil *)&text_5)->clear_comp_text();
                    *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 2);
                    while (1) {
                        item = ((LinkedList *)&list)->next_item();
                        if (item != 0) {
                            if (*(s8 *)(item + 67) != -2) {
                                if (item != 0) {
                                    arguments_3 = *(s8 *)(item + 71);
                                    if (arguments_3 > -1) {
                                        print_to_text(frame.text_cc, g_0098c114, arguments_3, *(s8 *)(item + 72));
                                    } else {
                                        print_to_text(frame.text_cc, g_0098c114, *(s8 *)(item + 67), *(s8 *)(item + 68));
                                    }
                                    format_match_title(item, 3, frame.out_3, 200);
                                    ;
                                    ;
                                    ((Date *)(u32)&Date(*(s16 *)(item + 42), *(s16 *)(item + 40)))->format_short_numeric_date(frame.text_2, 20, 255);
                                    format_text(text_buffer, g_0098f154, *(s8 *)(*(s32 *)(item + 28) + 82), *(s8 *)(*(s32 *)(item + 28) + 82), *(s8 *)(*(s32 *)(item + 32) + 82), *(s8 *)(*(s32 *)(item + 32) + 82), 100, *(s32 *)(item + 28) + 56, frame.text_cc, *(s32 *)(item + 32) + 56, frame.out_3, frame.text_2);
                                    ((CompText *)&text_5)->set_text(text_buffer);
                                    ((CompText *)&text_5)->add_replacement((char *)(*(s32 *)(item + 28) + 56), 2005, *(s32 *)(item + 28));
                                    if (((MatchStats *)match_stats)->matches_index_entry(*(s32 *)(item + 8), *(s32 *)(item + 12), *(s32 *)(item + 16), *(s16 *)(item + 42), *(s16 *)(item + 40)) != 0) {
                                        ((CompText *)&text_5)->add_replacement(frame.text_cc, 2003, *(s32 *)(item + 8));
                                    }
                                    ((CompText *)&text_5)->add_replacement((char *)(*(s32 *)(item + 32) + 56), 2005, *(s32 *)(item + 32));
                                    competition_2 = (Competition *)*(s32 *)(item + 20);
                                    if (competition_2 != 0 && *(s32 *)(g_00adadfc + *(s32 *)item * 4) != 0 && competition_2->id != RESERVE && ((Friendly *)(T *)g_00ae2c74)->is_friendly_competition(competition_2) == 0) {
                                        if (((Friendly2 *)(T *)g_00ae2c74)->is_club_free_on_date(*(s32 *)(item + 20), (u32)&Date(*(s16 *)(item + 42), *(s16 *)(item + 40))) != 0) {
                                            ((CompText *)&text_5)->add_replacement(frame.out_3, 2000, *(s32 *)(item + 20));
                                        }
                                    }
                                    text_colour = *(s32 *)&frame.row_data[8];
                                    value_21 = (right * 3 - 336) / 8;
                                    ((T *)&text_5)->draw_wrapped_text(table, value_21 + 113, right, (u32)frame.row, 2, text_colour, 2, 0);
                                    goto L234_l;
                                }
                                break;
                            }
                        } else {
                            break;
                        }
                    }
                }
                ((SearchEditSession *)&screens)->add_label(table, 1, *(s32 *)frame.row, 1, 0, 1, 2, text_colour, g_0098ba0c);
            }
        L234_l:;
            ;
            *(s32 *)frame.row += 1;
            if (count != 0) {
                game_date_4 = (Club *)*(s32 *)&game_date;
                person_2 = g_00ae2c94;
                Date o_frame_6c = *&game_date;
                if (o_frame_6c.year == o_frame_2c.year && (s16)(s32)game_date_4 == o_frame_2c.day) {
                    format_text(text_buffer, g_0098f148);
                } else {
                    format_text(text_buffer, g_0098f134);
                }
                ((SearchEditSession *)&screens)->add_label(table, 0, *(s32 *)frame.row, 1, 0, 1, 3, light_grey_colour, text_buffer);
                Date date = ((T *)&game_date)->fn_0054c770(2);
                pointer_3 = (s32 *)&date;
                value_20 = pointer_3[1];
                *(s32 *)&frame__198 = *pointer_3;
                *(s32 *)((u8 *)&frame__198 + 4) = value_20;
                if (date_later((u32)&frame__198, (u32)&o_frame_2c) != 0) {
                    match_weather->get_match_weather((u32)frame.out_weather, (Preferences *)match);
                    match_weather->format_weather(text_buffer, (u32)frame.out_weather);
                } else {
                    format_text(text_buffer, g_0098f110, empty_text);
                }
                ((SearchEditSession *)&screens)->add_label(table, 1, *(s32 *)frame.row, 1, 0, 1, 2, text_colour, text_buffer);
            }
            game_date_3 = (Club *)*(s32 *)&game_date;
            person = g_00ae2c94;
            *(s32 *)frame.row += 1;
            Date &date_2 = *(new (text_3) Date(*&game_date));
            if (*(s16 *)((u8 *)&date_2 + 2) == o_frame_2c.year && (s16)(s32)game_date_3 == o_frame_2c.day) {
                if (count != 0) {
                    format_text(text_buffer, g_0098f0fc);
                    ((SearchEditSession *)&screens)->add_label(table, 0, *(s32 *)frame.row, 1, 0, 1, 3, light_grey_colour, text_buffer);
                    Date date_3 = ((T *)&game_date)->fn_0054c770(6);
                    pointer_2 = (s32 *)&date_3;
                    value_19 = pointer_2[1];
                    *(s32 *)&frame__1b8 = *pointer_2;
                    *(s32 *)((u8 *)&frame__1b8 + 4) = value_19;
                    if (date_later((u32)&frame__1b8, (u32)&o_frame_2c) != 0) {
                        match_weather->get_match_weather((u32)frame.out_weather, (Preferences *)match);
                        ((T *)match_weather)->format_pitch_condition((u32)text_buffer, ((T *)match_weather)->get_pitch_condition((u32)frame.out_weather, match));
                    } else {
                        format_text(text_buffer, g_0098f110, empty_text);
                    }
                    ((SearchEditSession *)&screens)->add_label(table, 1, *(s32 *)frame.row, 1, 0, 1, 2, text_colour, text_buffer);
                }
                *(s32 *)frame.row += 1;
            }
            if (*(s16 *)(match + 46) != -1) {
                if (count != 0) {
                    format_text(text_buffer, g_0098f0f0);
                    ((SearchEditSession *)&screens)->add_label(table, 0, *(s32 *)frame.row, 1, 0, 1, 3, light_grey_colour, text_buffer);
                    value_13 = *(s16 *)(match + 46);
                    value_14 = value_13 * 8;
                    if (current_language == 0) {
                        value_17 = (s32)officials + value_13;
                        value_16 = (value_14 - value_13) * 6 + value_17;
                        value_18 = *(s8 *)(value_16 + 37);
                        pointer = (s32 *)value_16;
                        if (value_18 == 20) {
                            print_to_text(text_buffer, g_0098f0e0, pointer[1], pointer[2]);
                        } else if (value_18 > 14) {
                            print_to_text(text_buffer, g_0098f0d0, pointer[1], pointer[2]);
                        } else {
                            arguments_2 = pointer[1];
                            value_15 = (s32)(pointer + 2);
                            if (value_18 < 6) {
                                print_to_text(text_buffer, g_0098f0c0, arguments_2, *(s32 *)value_15);
                            } else {
                                print_to_text(text_buffer, two_text_format_2, arguments_2, *(s32 *)value_15);
                            }
                        }
                    } else {
                        print_to_text(text_buffer, two_text_format_2, *(s32 *)((s32)officials + value_14 * 6 - value_13 * 5 + 4), *(s32 *)((s32)officials + value_14 * 6 - value_13 * 5 + 8));
                    }
                    ((SearchEditSession *)&screens)->add_label(table, 1, *(s32 *)frame.row, 1, 0, 1, 2, text_colour, text_buffer);
                }
                *(s32 *)frame.row += 1;
            }
            if (reserves == 0) {
                for (i = 0; i < 2; i++) {
                    value_9 = 0;
                    if (i != 0) {
                        club = (Club *)*(s32 *)(match + 32);
                    } else {
                        club = (Club *)*(s32 *)(match + 28);
                    }
                    memset((s32 *)frame.text_ec, 0, 50);
                    for (j = 0; j < 6; j++) {
                        squad = club->squad;
                        count_2 = 0;
                        while (count_2 < 50) {
                            player = *squad;
                            if (player != 0 && *(s8 *)((u32)frame.text_ec + count_2) == 0) {
                                second_contract = contract_manager_2->find_second_contract(player);
                                if (second_contract == 0 && ((TransferManager *)(T *)g_00de1f54)->is_work_permit_needed(player, club, second_contract) == 0) {
                                    is_human_club_2 = is_human_club(club_2);
                                    value_12 = (s32)&player->playing_squad;
                                    if (is_human_club_2 != 0) {
                                        if ((s8)(*(s8 *)value_12 & 8) == 0) {
                                        } else {
                                            goto L352_l;
                                        }
                                    } else if ((s8)(*(s8 *)value_12 & 2) != 0) {
                                        goto L352_l;
                                    }
                                    compose_person_name((s32)player->first_name, (s32)player->second_name, (s32)player->common_name, frame.arguments, 120, 1, player->id);
                                    switch (j) {
                                    case 0:
                                        if ((s32)club != (s32)player->national_job_nation) {
                                            international_duty_team = competition_manager->get_international_duty_team(player, &o_frame_2c, club, 0, 0);
                                            if (international_duty_team != 0) {
                                                if (count != 0) {
                                                    if ((s8)value_9 == 0) {
                                                        format_text(text_buffer, g_0098f090, club->short_name_gender, club->short_name_gender, club->short_name);
                                                        ((CompUtil *)&text_5)->clear_comp_text();
                                                        ((CompText *)&text_5)->set_text(text_buffer);
                                                        ((CompText *)&text_5)->add_replacement(club->short_name, 2005, (s32)club);
                                                        ((T *)&text_5)->draw_wrapped_text(table, 113, right, (u32)frame.row, 3, light_grey_colour, 2, 0);
                                                        value_9 = 1;
                                                    }
                                                    if (is_human_club(international_duty_team) == 0 && (get_current_language() == 0 || get_current_language() == 1)) {
                                                        print_to_text(text_buffer, g_0098f078, frame.arguments, international_duty_team->short_name);
                                                    } else {
                                                        format_text(text_buffer, g_0098f014, international_duty_team->short_name_gender, international_duty_team->short_name_gender, frame.arguments, international_duty_team->short_name);
                                                    }
                                                    short_name = international_duty_team->short_name;
                                                    ((CompUtil *)&text_5)->clear_comp_text();
                                                    ((CompText *)&text_5)->set_text(text_buffer);
                                                    ((CompText *)&text_5)->add_replacement(frame.arguments, 2007, (s32)player);
                                                    ((CompText *)&text_5)->add_replacement(short_name, 2005, (s32)international_duty_team);
                                                    goto L350_l;
                                                }
                                                goto L351_l;
                                            }
                                        }
                                        goto L352_l;
                                    case 1:
                                        if (((TransferManager *)(T *)g_00de1f54)->check_signing_rules(player, (Preferences *)match) != 0) {
                                            if (count != 0) {
                                                if ((s8)value_9 == 0) {
                                                    format_text(text_buffer, g_0098f090, club->short_name_gender, club->short_name_gender, club->short_name);
                                                    ((CompUtil *)&text_5)->clear_comp_text();
                                                    ((CompText *)&text_5)->set_text(text_buffer);
                                                    ((CompText *)&text_5)->add_replacement(club->short_name, 2005, (s32)club);
                                                    ((T *)&text_5)->draw_wrapped_text(table, 113, right, (u32)frame.row, 3, light_grey_colour, 2, 0);
                                                    value_9 = 1;
                                                }
                                                format_text(text_buffer, g_0098efe4, frame.arguments);
                                            } else {
                                                goto L351_l;
                                            }
                                        } else {
                                            goto L352_l;
                                        }
                                        break;
                                    case 2:
                                        competition = (Competition *)*(s32 *)(match + 20);
                                        if (competition != 0 && ((Discipline *)(T *)g_00ae28f0)->check_player_suspended(player, (s32)competition, *(s32 *)((u8 *)(u8 (*)[8])(s32)&text_3[8] + 4), match) != 0) {
                                            if (count != 0) {
                                                if ((s8)value_9 == 0) {
                                                    format_text(text_buffer, g_0098f090, club->short_name_gender, club->short_name_gender, club->short_name);
                                                    ((CompUtil *)&text_5)->clear_comp_text();
                                                    ((CompText *)&text_5)->set_text(text_buffer);
                                                    ((CompText *)&text_5)->add_replacement(club->short_name, 2005, (s32)club);
                                                    ((T *)&text_5)->draw_wrapped_text(table, 113, right, (u32)frame.row, 3, light_grey_colour, 2, 0);
                                                    value_9 = 1;
                                                }
                                                format_text(text_buffer, g_0098efb8, frame.arguments);
                                            } else {
                                                goto L351_l;
                                            }
                                        } else {
                                            goto L352_l;
                                        }
                                        break;
                                    case 3:
                                        if (((Injury *)(T *)g_00b63d28)->get_current_injury(player) != 0 && ((Injury *)(T *)g_00b63d28)->get_injury_state(player) == 2) {
                                            days_since_2 = *(s16 *)(((Injury *)(T *)g_00b63d28)->get_current_injury(player) + 42);
                                            if (days_since_2 > ((DbFiles *)&o_frame_2c)->get_days_since((Club *)*(s32 *)&game_date, g_00ae2c94)) {
                                                if (count != 0) {
                                                    if ((s8)value_9 == 0) {
                                                        short_name_3 = club->short_name;
                                                        format_text(text_buffer, g_0098f090, club->short_name_gender, club->short_name_gender, short_name_3);
                                                        ((CompUtil *)&text_5)->clear_comp_text();
                                                        ((CompText *)&text_5)->set_text(text_buffer);
                                                        ((CompText *)&text_5)->add_replacement(short_name_3, 2005, (s32)club);
                                                        ((T *)&text_5)->draw_wrapped_text(table, 113, right, (u32)frame.row, 3, light_grey_colour, 2, 0);
                                                        value_9 = 1;
                                                    }
                                                    ((Injury *)(T *)g_00b63d28)->describe_current_injury(player, frame.out_2, 120, 0);
                                                    format_text(text_buffer, g_0098ef6c, frame.arguments, frame.out_2);
                                                    break;
                                                }
                                                goto L351_l;
                                            }
                                        }
                                        goto L352_l;
                                    case 4:
                                        if (((Injury *)(T *)g_00b63d28)->get_current_injury(player) != 0) {
                                            days_since = *(s16 *)(((Injury *)(T *)g_00b63d28)->get_current_injury(player) + 46);
                                            if (days_since <= ((DbFiles *)&o_frame_2c)->get_days_since((Club *)*(s32 *)&game_date, g_00ae2c94)) {
                                                value_11 = *(s16 *)(((Injury *)(T *)g_00b63d28)->get_current_injury(player) + 44);
                                                if (value_11 > ((DbFiles *)&o_frame_2c)->get_days_since((Club *)*(s32 *)&game_date, g_00ae2c94) + 3) {
                                                    if (count != 0) {
                                                        if ((s8)value_9 == 0) {
                                                            short_name_2 = club->short_name;
                                                            format_text(text_buffer, g_0098f090, club->short_name_gender, club->short_name_gender, short_name_2);
                                                            ((CompUtil *)&text_5)->clear_comp_text();
                                                            ((CompText *)&text_5)->set_text(text_buffer);
                                                            ((CompText *)&text_5)->add_replacement(short_name_2, 2005, (s32)club);
                                                            ((T *)&text_5)->draw_wrapped_text(table, 113, right, (u32)frame.row, 3, light_grey_colour, 2, 0);
                                                            value_9 = 1;
                                                        }
                                                        ((Injury *)(T *)g_00b63d28)->describe_current_injury(player, frame.out_2, 120, 0);
                                                        format_text(text_buffer, g_0098ef1c, frame.arguments, frame.out_2);
                                                        break;
                                                    }
                                                    goto L351_l;
                                                }
                                            }
                                        }
                                        goto L352_l;
                                    default:
                                        if (is_human_club(club) == 0 && ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&player->joined_club, (Person *)player->joined_club.leap) < 100 && ((PlayerStats *)player_stats)->count_club_appearances(player, club) == 0 && ((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid(*(s32 *)(match + 20)) == 0 && *(s16 *)&frame.rule[8] == 1) {
                                            contract = (Club *)contract_manager_2->find_contract_with_club(player, club);
                                            if (contract != 0) {
                                                value_10 = contract->short_name[23] & 240;
                                                if (value_10 != 16 && value_10 != 32 && value_10 != 48) {
                                                    goto L352_l;
                                                }
                                                if (count != 0) {
                                                    if ((s8)value_9 == 0) {
                                                        format_text(text_buffer, g_0098f090, club->short_name_gender, club->short_name_gender, club->short_name);
                                                        ((CompUtil *)&text_5)->clear_comp_text();
                                                        ((CompText *)&text_5)->set_text(text_buffer);
                                                        ((CompText *)&text_5)->add_replacement(club->short_name, 2005, (s32)club);
                                                        ((T *)&text_5)->draw_wrapped_text(table, 113, right, (u32)frame.row, 3, light_grey_colour, 2, 0);
                                                        value_9 = 1;
                                                    }
                                                    format_text(text_buffer, g_0098eeec, frame.arguments);
                                                } else {
                                                    goto L351_l;
                                                }
                                            } else {
                                                goto L352_l;
                                            }
                                        } else {
                                            goto L352_l;
                                        }
                                        break;
                                    }
                                    ((CompUtil *)&text_5)->clear_comp_text();
                                    ((CompText *)&text_5)->set_text(text_buffer);
                                    ((CompText *)&text_5)->add_replacement(frame.arguments, 2007, (s32)player);
                                L350_l:;
                                    ;
                                    value_8 = (value_7 > value_6 ? 646 : 666) * (u8)*(s32 *)frame.row_data / ((u8)*(s32 *)&frame.row_data[1] + (u8)*(s32 *)frame.row_data);
                                    ((T *)&text_5)->draw_wrapped_text(table, value_8 + 113, right, (u32)frame.row, 2, *(s16 *)&frame.row_data[8], 2, 0);
                                L351_l:;
                                    ;
                                    *(s32 *)frame.row += 1;
                                    *(s8 *)((u32)frame.text_ec + count_2) = 1;
                                }
                            }
                        L352_l:;
                            ;
                            count_2++;
                            squad++;
                        }
                    }
                }
                text_colour = *(s32 *)&frame.row_data[8];
            }
            count++;
            if (count >= 2) {
                break;
            }
            value_7 = *(s32 *)frame.row;
        }
    }
}
