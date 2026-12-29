#include "game.h"
struct T {
    s16 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    s32 fn_007e6f20(s32);
    s16 add_button(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_008040a0
    s16 add_label(s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_00804100
};
struct fn_004568f0_005a53c0 { u8 body[0xd4]; fn_004568f0_005a53c0(); ~fn_004568f0_005a53c0() {} };
extern "C" s32 g_00adadfc;
extern "C" s32 g_00b63c98;
extern "C" void __stdcall fn_009462bb(s32, s32, s32, s32);
#pragma pack(1)
namespace here {
    void fn_00453c10();
    void fn_0053b640(s32, s32, s32, s32);
    void fn_005ed780(s32, s32, s32, s32, s32, s32);
    void fn_007280e0(s32, s32, s32);
}
void before() {}

void draw_match_screen()
{
    struct Frame {
        u8 unused[4];
        s32 value;
        char top[16];
        char text[8];
        s32 colour;
        u8 unused_2[8];
        s32 colour_c;
        u8 unused_3[5312];
    } frame;
    s32 result;
    MatchEvents *match_events;
    s32 match_day_2;
    TacticsScreens2 *stats;
    Stadium *stadium;
    City *city;
    League *child_stage;
    s8 value_2;
    s32 value_3;
    char *text_2;
    u32 value_4;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    Club *club;
    s32 value_8;
    MatchEvents *value_9;
    Display *display;
    s16 result_2;
    s16 result_3;
    s16 result_4;
    u32 value_10;
    s16 area;
    s32 result_5;
    s32 result_6;
    s16 table;
    Person *is_managed_by_human_2;
    Person *is_managed_by_current_human_2;
    Club *is_managed_by_current_human_3;
    Club *value_11;
    Club *value_12;
    Club *value_13;
    s16 result_7;
    s16 table_2;
    s16 result_8;
    char *result_9;
    s8 aggregate;
    s32 value_14;
    s32 is_human_club_2;
    u8 home_goals;
    s32 value_15;
    s32 is_human_club_3;
    s32 result_10;
    Stadium *stadium_2;
    s32 value_16;
    s16 current_page_2;
    s8 state;
    char *page_value;
    fn_004568f0_005a53c0 values[25];
    get_menubar(0)->field_ea = 1;
    if (screens.get_page_value(29) != 0) {
        page_value = (char *)screens.get_page_value(29);
        if (page_value != 0) {
            fn_009462bb((s32)(page_value + 287), 1573, 2, (u32)here::fn_00453c10);
            delete_object((s32)page_value);
        }
        screens.set_page_value(29, 0, 0);
    }
    match_day_2 = screens.get_page_value(0);
    state = screens.get_page_value(1);
    frame.top[12] = state;
    frame.top[7] = screens.get_page_value(2);
    *(s32 *)&frame.text[4] = screens.get_page_value(21);
    screens.get_page_value(14);
    if (state == 1) {
        set_background(0);
    } else {
        current_page_2 = current_page;
        value_16 = *(s32 *)(match_day_2 + 91);
        stats = (TacticsScreens2 *)*(s32 *)(match_day_2 + 95);
        *(s32 *)&frame.top[8] = value_16;
        if (*(s32 *)(value_16 + current_page_2 * 4 + 197) == -911) {
            *(s32 *)(value_16 + current_page_2 * 4 + 197) = 0;
            *(s8 *)(value_16 + 264) -= 1;
        }
        stadium_2 = (Stadium *)*(s32 *)(match_day_2 + 28);
        if (stadium_2 == 0 || set_stadium_background(stadium_2, 0, 1) == 0) {
            result_10 = set_competition_background((Competition *)*(s32 *)(match_day_2 + 24), 0, 1);
            if (result_10 == 0) {
                set_club_background((Club *)*(s32 *)(match_day_2 + 32), result_10, 1);
                show_random_background();
            }
        }
        here::fn_0053b640(*(s32 *)(match_day_2 + 32), stats->field_152, (u32)frame.text, (u32)&frame.colour);
        if (*(s8 *)(match_day_2 + 68) != 0) {
            print_to_text(text_buffer, text_format, (s32)((Club *)*(s32 *)(match_day_2 + 32))->short_name);
        } else {
            is_human_club_3 = is_human_club((Club *)*(s32 *)(match_day_2 + 32));
            value_15 = match_day_2 + 32;
            if (is_human_club_3 != 0) {
                format_text(text_buffer, g_00a164a4, *(s8 *)(*(s32 *)value_15 + 55), *(s8 *)(*(s32 *)value_15 + 55), *(s32 *)value_15 + 4);
            } else {
                format_text(text_buffer, g_00a16478, *(s8 *)(*(s32 *)value_15 + 82), *(s8 *)(*(s32 *)value_15 + 82), *(s32 *)value_15 + 56);
            }
        }
        screens.draw_label(100, 10, 444, 70, 48, frame.colour, 1, 7, *(s32 *)frame.text, text_buffer, 1);
        screens.draw_button(100, 10, 444, 70, 1, 0, 1, 7, 0, 0, 1, *(s32 *)(match_day_2 + 32));
        home_goals = stats->field_11f;
        if (home_goals == 253) {
            print_to_text(text_buffer, g_009b760c);
        } else {
            print_to_text(text_buffer, number_format, home_goals);
        }
        screens.draw_label(399, 15, 439, 65, 48, light_grey_colour, 12, 6, black_colour, text_buffer, 1);
        here::fn_0053b640(*(s32 *)(match_day_2 + 36), stats->field_777, (u32)frame.text, (u32)&frame.colour);
        if (*(s8 *)(match_day_2 + 69) != 0) {
            print_to_text(text_buffer, text_format, (s32)((Club *)*(s32 *)(match_day_2 + 36))->short_name);
        } else {
            is_human_club_2 = is_human_club((Club *)*(s32 *)(match_day_2 + 36));
            value_14 = match_day_2 + 36;
            if (is_human_club_2 != 0) {
                format_text(text_buffer, g_00a164a4, *(s8 *)(*(s32 *)value_14 + 55), *(s8 *)(*(s32 *)value_14 + 55), *(s32 *)value_14 + 4);
            } else {
                format_text(text_buffer, g_00a16478, *(s8 *)(*(s32 *)value_14 + 82), *(s8 *)(*(s32 *)value_14 + 82), *(s32 *)value_14 + 56);
            }
        }
        screens.draw_label(446, 10, 790, 70, 48, frame.colour, 1, 7, *(s32 *)frame.text, text_buffer, 1);
        screens.draw_button(446, 10, 790, 70, 1, 0, 1, 7, 0, 0, 1, *(s32 *)(match_day_2 + 36));
        if (stats->field_11f == -3) {
            print_to_text(text_buffer, g_009b760c);
        } else {
            print_to_text(text_buffer, number_format, *(u8 *)((s32)stats + 1860));
        }
        screens.draw_label(745, 15, 785, 65, 48, light_grey_colour, 12, 6, black_colour, text_buffer, 1);
        aggregate = *(s8 *)(match_day_2 + 79);
        if (aggregate > -1) {
            if (*(s8 *)(match_day_2 + 103) != 2) {
                format_text(text_buffer, g_00a16454, aggregate + (u8)stats->field_11f, *(u8 *)((s32)stats + 1860) + *(s8 *)(match_day_2 + 80));
            } else {
                format_text(text_buffer, g_00a16454, aggregate, *(s8 *)(match_day_2 + 80));
            }
            screens.draw_label(451, 55, 740, 65, 1, 0, 64, 1, *(s32 *)frame.text, text_buffer, 1);
        }
        result_8 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 89, 599, 1, 0, 1, 0, 1, 0, -1);
        result_9 = build_file_path(extra_data_folder, g_00a16448);
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1024, 0, 0, 0, 0, 0, 0, 1, 0, 0, 12, 1, 0, result_9, 0, 0, 0, result_8);
        table = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(5, 10, 85, 590, 1, 0, 13, 0, 1, 0, -1);
        print_to_text(text_buffer, number_format, stats->field_4d);
        screens.set_page_value(3, ((T *)&screens)->add_label(table, 0, 0, 0x1061, 0, 12, 5, yellow_colour, (u32)text_buffer), 0);
        table_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(5, 10, 85, 590, 2, 0, 13, 0, 1, 0, -1);
        if (current_font != -1) {
            print_to_text(text_buffer, character_format, 40);
            ((T *)&screens)->add_button(table_2, 0, 1, 0x1021, 0, 12, 0, yellow_colour, (u32)text_buffer, -2, 0);
        } else {
            ((T *)&screens)->add_button(table_2, 0, 1, 0x1021, 0, 12, 1, light_grey_colour, (u32)g_00a16444, -2, 0);
        }
        if (current_font != -1) {
            print_to_text(text_buffer, character_format, 41);
            ((T *)&screens)->add_button(table_2, 1, 1, 0x1021, 0, 12, 0, yellow_colour, (u32)text_buffer, -3, 0);
        } else {
            ((T *)&screens)->add_button(table_2, 1, 1, 0x1021, 0, 12, 1, light_grey_colour, (u32)g_00a16440, -3, 0);
        }
        get_continue_button_text(*(s32 *)&frame.top[12], *(s32 *)&frame.top[8], text_buffer, 2000, (u32)&frame.colour_c);
        *(s16 *)&frame.top[8] = light_grey_colour;
        result_7 = ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 2, frame.colour_c, 0, 0, 12, 1, *(s32 *)&frame.top[8], text_buffer, 0, 2, 0, table);
        screens.set_page_value(4, result_7, 0);
        format_text(text_buffer, club_name_format_2, ((Club *)*(s32 *)(match_day_2 + 32))->short_name_gender, ((Club *)*(s32 *)(match_day_2 + 32))->short_name_gender, (s32)((Club *)*(s32 *)(match_day_2 + 32))->short_name);
        value_13 = (Club *)*(s32 *)(match_day_2 + 32);
        value_12 = (Club *)*(s32 *)&frame.text[4];
        if (value_13 == value_12) {
            value_8 = 3;
            screens.set_page_value(5, ((T *)&screens)->add_button(table, 0, 3, 0x1061, 0, 12, 1, light_grey_colour, (u32)text_buffer, 1, (s32)value_13), 0);
        } else {
            value_8 = 3;
            screens.set_page_value(5, ((T *)&screens)->add_button(table, 0, 3, 0x1021, 0, 12, 1, light_grey_colour, (u32)text_buffer, 1, (s32)value_13), 0);
        }
        format_text(text_buffer, club_name_format_2, ((Club *)*(s32 *)(match_day_2 + 36))->short_name_gender, ((Club *)*(s32 *)(match_day_2 + 36))->short_name_gender, (s32)((Club *)*(s32 *)(match_day_2 + 36))->short_name);
        value_11 = (Club *)*(s32 *)(match_day_2 + 36);
        if (value_11 == value_12) {
            screens.set_page_value(6, ((T *)&screens)->add_button(table, 0, 4, 0x1061, 0, 12, 1, light_grey_colour, (u32)text_buffer, 1, (s32)value_11), 0);
        } else {
            screens.set_page_value(6, ((T *)&screens)->add_button(table, 0, 4, 0x1021, 0, 12, 1, light_grey_colour, (u32)text_buffer, 1, (s32)value_11), 0);
        }
        is_managed_by_current_human_3 = (Club *)is_managed_by_current_human((Club *)*(s32 *)(match_day_2 + 32), 0, 1);
        if (is_managed_by_current_human_3 == 0) {
            is_managed_by_current_human_2 = (Person *)is_managed_by_current_human((Club *)*(s32 *)(match_day_2 + 36), is_managed_by_current_human_3, 1);
            if (is_managed_by_current_human_2 == 0) {
                is_managed_by_human_2 = (Person *)is_managed_by_human((Club *)*(s32 *)(match_day_2 + 32), (s32)is_managed_by_current_human_2, 1, is_managed_by_current_human_2, (s32)is_managed_by_current_human_2);
                if (is_managed_by_human_2 != 0 || is_managed_by_human((Club *)*(s32 *)(match_day_2 + 36), (s32)is_managed_by_human_2, 1, is_managed_by_human_2, (s32)is_managed_by_human_2) != 0) {
                    goto L100_l;
                }
            }
        }
        format_text(text_buffer, g_00a16414);
        *(s16 *)&frame.text[4] = light_grey_colour;
        area = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(130, 0, 0, 0, 0, 0, 5, 0x1021, 0, 0, 12, 1, *(s32 *)&frame.text[4], text_buffer, 0, 0, 0, table));
        format_text(text_buffer, g_00a16408);
        if (((HumanManager *)(T *)g_00b63c98)->get_manager_short_setting(0) == 20) {
            result_6 = ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 12, 20, area);
        } else {
            result_6 = ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 12, 20, area);
        }
        *(s32 *)&frame.top[12] = result_6;
        format_text(text_buffer, g_00a16400);
        if (((HumanManager *)(T *)g_00b63c98)->get_manager_short_setting(0) == 55) {
            result_5 = ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 12, 55, area);
        } else {
            result_5 = ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 12, 55, area);
        }
        *(s32 *)&frame.top[8] = result_5;
        format_text(text_buffer, g_00a163cc, empty_text);
        if (((HumanManager *)(T *)g_00b63c98)->get_manager_short_setting(0) == 90) {
            result_4 = ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 12, 90, area);
        } else {
            result_4 = ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 12, 90, area);
        }
        format_text(text_buffer, g_00a163c4);
        if (((HumanManager *)(T *)g_00b63c98)->get_manager_short_setting(0) == 125) {
            result_3 = ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 12, 125, area);
        } else {
            result_3 = ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 12, 125, area);
        }
        format_text(text_buffer, g_00a163b8);
        if (((HumanManager *)(T *)g_00b63c98)->get_manager_short_setting(0) == 150) {
            result_2 = ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 12, 150, area);
        } else {
            result_2 = ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 12, 150, area);
        }
        value_10 = ((HumanManager *)(T *)g_00b63c98)->get_manager_short_setting(0) - 20;
        switch ((s32)value_10) {
        case 0:
            display = (Display *)*(s32 *)((u32)page_displays + current_page * 768);
            break;
        case 35:
            display = (Display *)*(s32 *)((u32)page_displays + current_page * 768);
            display->hotkey_result = *(s16 *)&frame.top[12];
            goto L99_l;
        case 70:
            display = (Display *)*(s32 *)((u32)page_displays + current_page * 768);
            display->hotkey_result = *(s16 *)&frame.top[8];
            goto L99_l;
        case 105:
            display = (Display *)*(s32 *)((u32)page_displays + current_page * 768);
            display->hotkey_result = result_4;
            goto L99_l;
        case 130:
            display = (Display *)*(s32 *)((u32)page_displays + current_page * 768);
            display->hotkey_result = result_3;
            goto L99_l;
        default:
            display = (Display *)*(s32 *)((u32)page_displays + current_page * 768);
            break;
        }
        display->hotkey_result = result_2;
    L99_l:;
        ;
        display->hotkey = 32;
        value_9 = (MatchEvents *)*(s32 *)(*(s32 *)(match_day_2 + 87) + 0x8f7a);
        value_9->field_2db0 = ((HumanManager *)(T *)g_00b63c98)->get_manager_short_setting(0);
        value_8 = 3;
    L100_l:;
        ;
        get_menubar(0)->field_0 = 3;
        format_text((char *)((u8 *)&values + 4), g_00a163a8);
        *(s32 *)((u8 *)&values + 204) = value_8;
        *(s32 *)((u8 *)&values + 208) = 1;
        format_text((char *)((u8 *)&values + 216), g_00a1639c);
        *(s32 *)((u8 *)&values + 416) = value_8;
        *(s32 *)((u8 *)&values + 420) = 2;
        format_text((char *)((u8 *)&values + 428), g_00a1638c);
        *(s32 *)((u8 *)&values + 628) = value_8;
        *(s32 *)((u8 *)&values + 632) = value_8;
        format_text((char *)((u8 *)&values + 640), g_00a1637c);
        *(s32 *)((u8 *)&values + 840) = value_8;
        *(s32 *)((u8 *)&values + 844) = 4;
        format_text((char *)((u8 *)&values + 852), club_name_format, ((Club *)*(s32 *)(match_day_2 + 32))->short_name_gender, ((Club *)*(s32 *)(match_day_2 + 32))->short_name_gender, (s32)((Club *)*(s32 *)(match_day_2 + 32))->short_name);
        *(s32 *)((u8 *)&values + 1052) = value_8;
        *(s32 *)((u8 *)&values + 1056) = 6;
        format_text((char *)((u8 *)&values + 1064), g_00a16354);
        *(s32 *)((u8 *)&values + 1264) = value_8;
        *(s32 *)((u8 *)&values + 1268) = 7;
        format_text((char *)((u8 *)&values + 1276), g_00a16328, empty_text);
        text_2 = (char *)g_00adadfc;
        *(s32 *)((u8 *)&values + 1476) = value_8;
        *(s32 *)((u8 *)&values + 1480) = 8;
        value_3 = *(s32 *)(match_day_2 + 4);
        child_stage = (League *)((s32 *)text_2)[value_3];
        if (child_stage != 0) {
            if (value_3 == AMERICAN_MAJOR_LEAGUE) {
                if (*(s8 *)(match_day_2 + 70) < 2) {
                    club = (Club *)*(s32 *)(match_day_2 + 36);
                    if ((s32)club->manager != *(s32 *)((u32)page_managers + current_page * 768)) {
                        club = (Club *)*(s32 *)(match_day_2 + 32);
                    }
                    if (get_conference_code(club) == 1044) {
                        child_stage = (League *)*(s32 *)(*(s32 *)(*(s32 *)(g_00adadfc + AMERICAN_MAJOR_LEAGUE * 4) + 12) + 4);
                    } else if (get_conference_code(club) == 1147) {
                        child_stage = (League *)*(s32 *)*(s32 *)(*(s32 *)(g_00adadfc + AMERICAN_MAJOR_LEAGUE * 4) + 12);
                    } else {
                        child_stage = (League *)*(s32 *)(g_00adadfc + AMERICAN_MAJOR_LEAGUE * 4);
                    }
                } else {
                    child_stage = 0;
                    value_6 = 7;
                    goto L119_l;
                }
            } else {
                value_2 = *(s8 *)(match_day_2 + 70);
                if (value_2 != -1) {
                    child_stage = (League *)((s32 *)child_stage->child_stages)[value_2];
                }
            }
            value_6 = 7;
            if (child_stage != 0) {
                value_6 = 7;
                if (child_stage->stage_type == 2) {
                    value_6 = 7;
                    if (((T *)reserve_fixture_manager)->fn_007e6f20((s32)child_stage->competition) == 0) {
                        format_text((char *)((u8 *)&values + 1488), g_0099c280);
                        *(s32 *)((u8 *)&values + 1688) = 3;
                        *(s32 *)((u8 *)&values + 1692) = 10;
                        value_6 = 8;
                    }
                }
            }
        } else {
            child_stage = 0;
            value_6 = 7;
        }
    L119_l:;
        ;
        value_7 = value_6 * 212;
        format_text((char *)((u32)((u8 *)&values + 4) + value_7), club_name_format, ((Club *)*(s32 *)(match_day_2 + 36))->short_name_gender, ((Club *)*(s32 *)(match_day_2 + 36))->short_name_gender, (s32)((Club *)*(s32 *)(match_day_2 + 36))->short_name);
        *(s32 *)((u32)((u8 *)&values + 204) + value_7) = 3;
        *(s32 *)((u32)((u8 *)&values + 208) + value_7) = 9;
        value_5 = frame.top[7];
        *(s32 *)frame.top = 80;
        frame.value = 545;
        here::fn_005ed780((u32)&values, value_6 + 1, value_5, (u32)frame.top, (u32)&frame.value, 0);
        screens.set_page_value(8, -1, 0);
        value_4 = value_5 - 1;
        switch ((s32)value_4) {
        case 9:
            here::fn_007280e0((s32)child_stage, *(s32 *)frame.top, frame.value);
            break;
        case 0:
            draw_match_overview((u32)frame.top, (u32)&frame.value);
            break;
        case 1:
            draw_match_stats((u32)frame.top, (u32)&frame.value);
            break;
        case 2:
            draw_action_zones((u32)frame.top, (u32)&frame.value);
            break;
        case 3:
            draw_match_report((u32)frame.top, (u32)&frame.value);
            break;
        case 5:
            draw_team_stats(0, (u32)frame.top, (u32)&frame.value);
            break;
        case 6:
            draw_player_ratings((u32)frame.top, (u32)&frame.value);
            break;
        case 7:
            draw_latest_scores((u32)frame.top, (u32)&frame.value);
            break;
        case 8:
            draw_team_stats(1, (u32)frame.top, (u32)&frame.value);
            break;
        default:
            ;
        }
        stadium = (Stadium *)*(s32 *)(match_day_2 + 28);
        if (stadium != 0) {
            city = stadium->city;
            if (city != 0) {
                format_text(text_buffer, venue_name_format, stadium->name_gender, stadium->name_gender, city->name[26], city->name[26], stadium->name, city->name);
            } else {
                strcpy(text_buffer, stadium->name);
            }
        } else {
            format_text(text_buffer, g_0099c1a4);
        }
        screens.draw_label(100, 555, 790, 590, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 1);
        if ((s16)screens.get_page_value(8) == -1) {
            if (screens.get_page_value(7) != 0) {
                match_events = (MatchEvents *)*(s32 *)(*(s32 *)(match_day_2 + 87) + 0x8f7a);
                result = screens.draw_label(100, 555, 790, 590, 1, 0, 12, 3, 0, 0, 1);
                match_events->show_commentary_line(*(s32 *)(*(s32 *)(match_day_2 + 91) + 1), stats, *(s32 *)(match_day_2 + 4), result, 690, 0, 3, 0);
                screens.set_page_value(8, (s16)result, 0);
            } else {
                screens.set_page_value(8, (s16)screens.draw_label(100, 555, 790, 590, 1, 0, 12, 3, 0, 0, 1), 0);
            }
        }
    }
}
