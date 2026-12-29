#include "game.h"
struct T {
    s16 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
};
extern "C" u8 g_00ae23bc[];
extern "C" s32 *memcpy(s32 *, s32 *, u32);
SLOT(4, V10_0, void, (s32));
#pragma pack(1)
namespace here {
    s32 fn_0054d3b0(s32);
    s32 fn_005e5cd0(s32);
    void fn_005ed070(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, ...);
}

s32 draw_award_page()
{
    struct Frame {
        u8 unused[4];
        s32 top;
        s32 value;
        u8 unused_2[4];
        char bottom[12];
        s32 value_2;
        s32 value_3;
        char text[200];
        char text_ec[100];
        char out[256];
        u8 unused_3[256];
    } frame;
    s32 is_newest_page_2;
    s8 value_4;
    s32 page_value;
    s32 page_value_2;
    s8 count;
    s32 value_5;
    s32 row;
    s16 table;
    Person *person;
    s32 value_6;
    s32 value_7;
    s32 value_8;
    s32 value_9;
    s32 national_job_nation;
    Club *club;
    s32 bottom_2;
    s32 top_2;
    s32 value_10;
    s32 nation_award;
    s32 value_11;
    s8 count_2;
    s32 value_12;
    s8 i;
    s16 result;
    s32 param_c;
    u32 value_13;
    char *text_2;
    s32 value_14;
    char *text_3;
    s32 value_15;
    char *text_4;
    s32 value_16;
    s16 value_17;
    s8 count_3;
    Competition *value_18;
    s32 value_19;
    s32 nation_award_2;
    s8 count_4;
    s32 value_20;
    s32 value_21;
    s32 value_22;
    s8 count_5;
    s32 value_23;
    s32 tab_bar;
    s32 value_24;
    s32 value_25;
    s8 count_6;
    s16 value_26;
    s8 count_7;
    s32 value_27;
    s32 value_28;
    Competition *value_29;
    s32 value_30;
    Competition *value_31;
    Competition *competition;
    page_value = screens.get_page_value(0);
    if (set_club_colour_background((Club *)*(s32 *)(page_value + 5), 0, 1) == 0) {
        competition = (Competition *)*(s32 *)(page_value + 9);
        if (competition != 0) {
            set_competition_background(competition, 0, 0);
            goto L4_l;
        }
    }
    set_club_colour_background((Club *)*(s32 *)(page_value + 5), 0, 0);
L4_l:;
    ;
    nation_award = ((s32 *)award_manager->nation_awards)[*(s32 *)(page_value + 13)];
    value_31 = (Competition *)*(s32 *)(page_value + 9);
    frame.value = nation_award;
    if (value_31 != 0) {
        format_text(text_buffer, g_0098804c, value_31->short_name_gender, value_31->short_name_gender, (s32)value_31->short_name);
        get_competition_colours((Competition *)*(s32 *)(page_value + 9), (u32)&frame.value_2, (u32)&frame.value_3);
    } else if (*(s8 *)(nation_award + 18) == 1) {
        get_nation_adjective((Nation *)*(s32 *)(nation_award + 14), frame.text_ec, 100, 16);
        format_text(text_buffer, g_0098802c, 100, 100, frame.text_ec);
        get_club_colours(get_national_team((Nation *)*(s32 *)(nation_award + 14)), 1, (u32)&frame.value_2, (u32)&frame.value_3);
    } else {
        format_text(text_buffer, g_00988014);
        get_competition_colours(&competitions[FIFA_WORLD_CUP], (u32)&frame.value_2, (u32)&frame.value_3);
    }
    screens.draw_title_bar(frame.value_3, frame.value_2, text_buffer);
    *(s32 *)&frame.bottom[8] = frame.value_2;
    *(s32 *)&frame.bottom[4] = frame.value_3;
    if (page_value == 0) {
        REPORT_ERROR(award_screens_source, 1181);
    } else {
        count_5 = 0;
        nation_award_2 = ((s32 *)award_manager->nation_awards)[*(s32 *)(page_value + 13)];
        tab_bar = -1;
        value_28 = *(s32 *)(page_value + 17);
        count_5 = 0;
        if (value_28 > 0) {
            value_30 = *(s32 *)(nation_award_2 + 4);
            value_29 = (Competition *)*(s32 *)(page_value + 9);
            value_27 = value_28;
            do {
                if (*(s32 *)(((s32 *)value_30)[value_27 - 1] + 9) != (s32)value_29) {
                    break;
                }
                count_5++;
                value_27 = value_28 - count_5;
            } while (value_27 > 0);
            nation_award = frame.value;
        }
        value_26 = *(s16 *)(nation_award_2 + 8);
        count_7 = 0;
        count_6 = 0;
        if (value_26 > 0) {
            do {
                if (count_7 == 0 || *(s32 *)(((s32 *)*(s32 *)(nation_award_2 + 4))[count_7] + 9) != *(s32 *)(((s32 *)*(s32 *)(nation_award_2 + 4))[count_7 - 1] + 9)) {
                    count_6++;
                }
                count_7++;
            } while (count_7 < value_26);
            if (count_6 >= 2) {
                count_4 = 0;
                do {
                    value_23 = *(s32 *)(nation_award_2 + 4);
                    value_20 = ((s32 *)value_23)[count_4];
                    value_25 = value_23 + count_4 * 4;
                    if (count_4 == 0 || *(s32 *)(value_20 + 9) != *(s32 *)(*(s32 *)(value_25 - 4) + 9)) {
                        if ((s16)tab_bar == -1) {
                            tab_bar = ((AwardScreens *)&screens)->create_tab_bar(screens.draw_button(105, 15, 120, 35, 48, *(s32 *)&frame.bottom[4], 12, 1, *(s32 *)&frame.bottom[8], 0, 0, 0));
                        }
                        value_22 = count_5 + count_4;
                        if (value_22 < *(s16 *)(nation_award_2 + 8)) {
                            value_21 = ((s32 *)*(s32 *)(nation_award_2 + 4))[value_22];
                            if (*(s32 *)(value_21 + 9) == *(s32 *)(value_20 + 9)) {
                                value_20 = value_21;
                            }
                        }
                        value_24 = *(s32 *)(value_20 + 9);
                        if (value_24 != 0) {
                            ((AwardScreens *)&screens)->add_tab(tab_bar, (char *)(value_24 + 56), 1, value_20);
                        } else {
                            format_text(text_buffer, g_0098800c);
                            ((AwardScreens *)&screens)->add_tab(tab_bar, text_buffer, 1, value_20);
                        }
                    }
                    count_4++;
                } while (count_4 < *(s16 *)(nation_award_2 + 8));
            }
            nation_award = frame.value;
        }
    }
    draw_menubar(4, 0);
    screens.draw_heading(((Club *)*(s32 *)(page_value + 5))->name, 1);
    frame.top = 145;
    *(s32 *)frame.bottom = 535;
    value_17 = *(s16 *)(nation_award + 8);
    count_2 = 0;
    count_3 = 0;
    count_2 = 0;
    if (value_17 > 0) {
        value_19 = *(s32 *)(nation_award + 4);
        value_18 = (Competition *)*(s32 *)(page_value + 9);
        do {
            if (*(s32 *)(((s32 *)value_19)[count_3] + 9) == (s32)value_18) {
                count_2++;
            }
            count_3++;
        } while (count_3 < value_17);
        if (count_2 > 1) {
            format_text(text_buffer, g_00988004);
            result = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(110, frame.top, 235, frame.top + 20, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 0, 0));
            for (i = 0; i < *(s16 *)(frame.value + 8); i++) {
                param_c = ((s32 *)*(s32 *)(frame.value + 4))[i];
                if (*(s32 *)(param_c + 9) == *(s32 *)(page_value + 9)) {
                    value_14 = *(s32 *)(param_c + 5);
                    if (*(s32 *)(param_c + 13) == 1) {
                        text_3 = (char *)(value_14 + 4);
                        value_13 = strlen(text_3) + 1;
                        text_4 = text_3;
                        *(s32 *)&frame.bottom[4] = (u32)frame.text;
                    } else {
                        text_2 = (char *)(value_14 + 56);
                        value_13 = strlen(text_2) + 1;
                        text_4 = text_2;
                        *(s32 *)&frame.bottom[4] = (u32)frame.text;
                    }
                    value_16 = *(s32 *)&frame.bottom[4];
                    value_15 = (value_13 >> 2) * 4;
                    memcpy((s32 *)value_16, (s32 *)text_4, value_15);
                    memcpy((s32 *)(value_16 + value_15), (s32 *)((s32)text_4 + value_15), value_13 & 3);
                    if (param_c == page_value) {
                        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, frame.text, 0, 0, 0, result);
                    } else {
                        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, frame.text, 0, 2, param_c, result);
                    }
                }
            }
            nation_award = frame.value;
            value_11 = 25;
            frame.top += 25;
            goto L60_l;
        }
        nation_award = frame.value;
    }
    value_11 = 25;
L60_l:;
    ;
    if (*(s8 *)(page_value + 4) == 1) {
        value_12 = *(s32 *)(page_value + 31);
        if (value_12 != 0 && *(s16 *)(value_12 + 4) != 0) {
            if (count_2 > 1) {
                frame.top -= value_11;
            }
            format_text(text_buffer, g_00987ff8);
            screens.draw_button(655, frame.top, 780, frame.top + 20, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 3, 0);
            frame.top += value_11;
        }
    }
    ((V10_0 *)nation_award)->call(page_value);
    value_4 = *(s8 *)(page_value + 4);
    if (value_4 == 1) {
        draw_award_history((u32)&frame.top, (u32)frame.bottom);
    } else {
        if (value_4 == 2) {
            *(s8 *)&frame.value = 5;
            *(s8 *)((u8 *)&frame.value + 1) = 12;
            *(s8 *)((u8 *)&frame.value + 2) = 10;
            page_value_2 = screens.get_page_value(0);
            if (*(s32 *)(page_value_2 + 29) > -1) {
                value_10 = here::fn_005e5cd0(3);
                bottom_2 = *(s32 *)frame.bottom;
                top_2 = frame.top;
                frame.bottom[8] = (bottom_2 - top_2 - 16) / value_10;
                table = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, top_2, 780, bottom_2, 3, (u32)&frame.value, *(s32 *)&frame.bottom[8], 0, 2, 0, -1);
                row = 0;
                count = 0;
                if (*(s8 *)(page_value_2 + 161) > 0) {
                    do {
                        value_9 = page_value_2 + count;
                        value_8 = count * 10 + value_9;
                        value_7 = value_8;
                        ((SearchEditSession *)&screens)->add_label(table, 0, row, 48, navy_colour, 12, 1, light_grey_colour, (char *)here::fn_0054d3b0(*(s8 *)(value_8 + 37)));
                        value_6 = *(s32 *)(value_7 + 29);
                        if (value_6 > -1) {
                            person = (Person *)(*(s32 *)g_00ae23bc + value_6 * 110);
                            format_person_name(person, frame.out, 200, 1);
                            print_to_text(text_buffer, text_format, frame.out);
                            club = person->club;
                            if (club == 0 || is_managed_by_human(club, 0, 1, 0, 0) == 0) {
                                national_job_nation = (s32)person->national_job_nation;
                                if ((national_job_nation == 0 || is_managed_by_human((Club *)national_job_nation, 0, 1, 0, 0) == 0) && person->id < person_count - 16) {
                                    ((SearchEditSession *)&screens)->add_button(table, 1, row, 1, 0, 1, 3, light_grey_colour, text_buffer, 2007, (s32)person);
                                    goto L84_l;
                                }
                            }
                            ((SearchEditSession *)&screens)->add_button(table, 1, row, 1, 0, 1, 3, yellow_colour, text_buffer, 2007, (s32)person);
                        L84_l:;
                            ;
                            value_5 = *(s32 *)(page_value_2 + count * 11 + 33);
                            if (value_5 > -1) {
                                ((SearchEditSession *)&screens)->add_button(table, 2, row, 1, 0, 1, 2, yellow_colour, clubs[value_5].short_name, 2005, (s32)&clubs[value_5]);
                            }
                        }
                        row++;
                        count++;
                    } while (count < *(s8 *)(page_value_2 + 161));
                }
            } else {
                frame.bottom[8] = (*(s32 *)frame.bottom - frame.top - 16) / here::fn_005e5cd0(3);
                format_text(text_buffer, g_00987fd4);
                here::fn_005ed070(110, frame.top, 780, *(s32 *)frame.bottom, 2, 0, (u8)*(s32 *)&frame.bottom[8], 3, light_grey_colour, (u32)text_buffer, 0);
            }
        } else if (value_4 == 0) {
            draw_team_of_the_year((u32)&frame.top, (u32)frame.bottom);
        }
    }
    is_newest_page_2 = screens.is_newest_page();
    return add_back_next_buttons(screens.is_first_page(0) == 0, is_newest_page_2 == 0);
}
