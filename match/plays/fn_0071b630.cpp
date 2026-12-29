#include "game.h"
struct fn_004568f0_005a53c0 { u8 body[0xd4]; fn_004568f0_005a53c0(); ~fn_004568f0_005a53c0() {} };
struct fn_00453c30_00453c10 { u8 body[0x625]; fn_00453c30_00453c10(); ~fn_00453c30_00453c10(); };
extern "C" void __stdcall fn_009462bb(s32, s32, s32, s32);
struct New0 { u8 gap[0x11f]; fn_00453c30_00453c10 items[2]; u8 rest[0x11]; New0() {} };
#pragma pack(1)
namespace here {
    void fn_00453c10();
    void fn_0053b640(s32, s32, s32, s32);
    void fn_005ed780(s32, s32, s32, s32, s32, s32);
}
void before() {}

void draw_past_match_screen()
{
    struct Frame {
        s32 value;
        u8 bottom[7];
        u8 unused[1];
        s32 part_c;
        s32 colour;
        u8 unused_2[6340];
    } frame;
    u32 value_2;
    s8 tab;
    s32 is_newest_page_2;
    s32 fixture;
    s8 aggregate;
    char *stats;
    u8 home_goals;
    s32 result;
    Stadium *stadium;
    Club *club;
    char *page_value;
    fn_004568f0_005a53c0 values[25];
    if (screens.get_page_value(29) != 0) {
        page_value = (char *)screens.get_page_value(29);
        if (page_value != 0) {
            fn_009462bb((s32)(page_value + 287), 1573, 2, (u32)here::fn_00453c10);
            delete_object((s32)page_value);
        }
        screens.set_page_value(29, 0, 0);
    }
    tab = screens.get_page_value(2);
    club = (Club *)screens.get_page_value(30);
    fixture = screens.get_page_value(31);
    stats = (char *)screens.get_page_value(32);
    if (fixture == 0) {
        fixture = (s32)allocate_object(79);
        if (((MatchStats *)match_stats)->find_stored_fixture(club, fixture) == 0) {
            REPORT_ERROR(match_screens_source, 2314);
            delete_object(fixture);
            return;
        }
        screens.set_page_value(31, fixture, 0);
    }
    if (stats == 0) {
        stats = (char *)new New0;
        if (((MatchStats *)match_stats)->read_match_record_2(club, (s32)stats) == 0) {
            REPORT_ERROR(match_screens_source, 2330);
            if (stats != 0) {
                fn_009462bb((s32)(stats + 287), 1573, 2, (u32)here::fn_00453c10);
                delete_object((s32)stats);
                goto L40_l;
            }
            goto L40_l;
        }
        screens.set_page_value(32, (s32)stats, 0);
    }
    stadium = (Stadium *)*(s32 *)(fixture + 24);
    if (stadium == 0 || set_stadium_background(stadium, 0, 1) == 0) {
        result = set_competition_background((Competition *)*(s32 *)(fixture + 20), 0, 1);
        if (result == 0) {
            set_club_background((Club *)*(s32 *)(fixture + 28), result, 1);
            show_random_background();
        }
    }
    here::fn_0053b640(*(s32 *)(fixture + 28), stats[338], (u32)&frame.part_c, (u32)&frame.colour);
    print_to_text(text_buffer, text_format, (s32)((Club *)*(s32 *)(fixture + 28))->short_name);
    screens.draw_label(100, 10, 444, 70, 48, frame.colour, 1, 7, frame.part_c, text_buffer, 1);
    screens.draw_button(100, 10, 444, 70, 1, 0, 1, 7, 0, 0, 2, *(s32 *)(fixture + 28));
    home_goals = *(u8 *)(stats + 287);
    if (home_goals == 253) {
        format_text(text_buffer, g_00a164c4, empty_text);
    } else {
        print_to_text(text_buffer, number_format, home_goals);
    }
    screens.draw_label(399, 15, 439, 65, 48, light_grey_colour, 12, 6, black_colour, text_buffer, 1);
    here::fn_0053b640(*(s32 *)(fixture + 32), stats[1911], (u32)&frame.part_c, (u32)&frame.colour);
    print_to_text(text_buffer, text_format, (s32)((Club *)*(s32 *)(fixture + 32))->short_name);
    screens.draw_label(446, 10, 790, 70, 48, frame.colour, 1, 7, frame.part_c, text_buffer, 1);
    screens.draw_button(446, 10, 790, 70, 1, 0, 1, 7, 0, 0, 2, *(s32 *)(fixture + 32));
    if (stats[287] == -3) {
        format_text(text_buffer, g_00a164c4, empty_text);
    } else {
        print_to_text(text_buffer, number_format, *(u8 *)(stats + 1860));
    }
    screens.draw_label(745, 15, 785, 65, 48, light_grey_colour, 12, 6, black_colour, text_buffer, 1);
    aggregate = *(s8 *)(fixture + 75);
    if (aggregate > -1) {
        format_text(text_buffer, g_00a16454, aggregate, *(s8 *)(fixture + 76));
        screens.draw_label(451, 55, 740, 65, 1, 0, 64, 1, frame.part_c, text_buffer, 1);
    }
    draw_menubar(4, 0);
    format_text((char *)((u8 *)&values + 4), g_00a163a8);
    *(s32 *)((u8 *)&values + 204) = 1;
    *(s32 *)((u8 *)&values + 208) = 1;
    format_text((char *)((u8 *)&values + 216), g_00a1639c);
    *(s32 *)((u8 *)&values + 416) = 1;
    *(s32 *)((u8 *)&values + 420) = 2;
    format_text((char *)((u8 *)&values + 428), g_00a1638c);
    *(s32 *)((u8 *)&values + 628) = 1;
    *(s32 *)((u8 *)&values + 632) = 3;
    format_text((char *)((u8 *)&values + 640), g_00a1637c);
    *(s32 *)((u8 *)&values + 840) = 1;
    *(s32 *)((u8 *)&values + 844) = 4;
    format_text((char *)((u8 *)&values + 852), club_name_format, ((Club *)*(s32 *)(fixture + 28))->short_name_gender, ((Club *)*(s32 *)(fixture + 28))->short_name_gender, (s32)((Club *)*(s32 *)(fixture + 28))->short_name);
    *(s32 *)((u8 *)&values + 1052) = 1;
    *(s32 *)((u8 *)&values + 1056) = 5;
    format_text((char *)((u8 *)&values + 1064), g_00a16354);
    *(s32 *)((u8 *)&values + 1264) = 1;
    *(s32 *)((u8 *)&values + 1268) = 6;
    format_text((char *)((u8 *)&values + 1276), club_name_format, ((Club *)*(s32 *)(fixture + 32))->short_name_gender, ((Club *)*(s32 *)(fixture + 32))->short_name_gender, (s32)((Club *)*(s32 *)(fixture + 32))->short_name);
    *(s32 *)((u8 *)&values + 1476) = 1;
    *(s32 *)((u8 *)&values + 1480) = 7;
    frame.value = 80;
    *(s32 *)frame.bottom = 545;
    here::fn_005ed780((u32)&values, 7, tab, (u32)&frame.value, (u32)frame.bottom, 1);
    is_newest_page_2 = screens.is_newest_page();
    add_back_next_buttons(screens.is_first_page(0) == 0, is_newest_page_2 == 0);
    value_2 = tab - 1;
    switch ((s32)value_2) {
    case 0:
        draw_match_overview((u32)&frame.value, (u32)frame.bottom);
        break;
    case 1:
        draw_match_stats((u32)&frame.value, (u32)frame.bottom);
        break;
    case 2:
        draw_action_zones((u32)&frame.value, (u32)frame.bottom);
        break;
    case 3:
        draw_match_report((u32)&frame.value, (u32)frame.bottom);
        break;
    case 4:
        draw_team_stats(0, (u32)&frame.value, (u32)frame.bottom);
        break;
    case 5:
        draw_player_ratings((u32)&frame.value, (u32)frame.bottom);
        break;
    case 6:
        draw_team_stats(1, (u32)&frame.value, (u32)frame.bottom);
        break;
    default:
        ;
    }
L40_l:;
    ;
}
