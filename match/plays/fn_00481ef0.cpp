#include "game.h"
struct T {
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
};
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

u32 draw_squad_menu(Club *club, s16 colour, s16 paper, s32 param_b, s32 param_b_2, s32 param_b_3, s32 value, s32 value_2)
{
    s32 out_info;
    s16 result;
    s16 result_2;
    s32 area;
    s32 has_history_file_2;
    Club *national_team;
    Nation *nation;
    s32 value_3;
    s32 count;
    s32 value_4;
    s32 count_2;
    s32 value_5;
    s32 param_c;
    s32 *count_3;
    Nation *nation_2;
    s32 count_4;
    Club *club_2;
    Club *clubs_2;
    s32 unused;
    s32 value_6;
    s32 value_7;
    s32 count_5;
    s32 nation_count_2;
    s32 club_count_2;
    Club *club_3;
    s32 unused_2;
    s32 value_8;
    s32 value_9;
    Nation *nation_3;
    Nation *nation_4;
    s32 count_6;
    s32 club_count_3;
    Club *club_4;
    s32 unused_3;
    s32 value_10;
    s32 value_11;
    Nation *nation_5;
    Nation *nation_6;
    Club *linked_club;
    Club *national_team_2;
    Club *national_team_3;
    Club *national_team_database;
    area = -1;
    count_2 = 0;
    area = -1;
    if (value != 0) {
        if (is_human_club(club) != 0) {
            area = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, screens.draw_button(105, 15, 120, 35, 48, colour, 12, 1, paper, 0, 0, 0));
            if (is_youth_national_team(club) == 0) {
                if (value_2 != 0) {
                    format_text(text_buffer, g_00991550);
                    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, param_b_3, 0, area);
                } else {
                    value_5 = 0;
                    if (has_internal_reserves(club) != 0) {
                        format_text(text_buffer, g_00991544);
                        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, param_b_3, 0, area);
                    } else {
                        goto L10_l;
                    }
                }
                value_5 = 1;
            L10_l:;
                ;
                if (*(s8 *)((s32)competition_manager->field_36 + *(s32 *)club->nation) != 0) {
                    format_text(text_buffer, g_00991534);
                } else {
                    format_text(text_buffer, g_00991524);
                }
                national_team_database = get_national_team_database(club->nation);
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, param_b, (s32)national_team_database, area);
                count_2 = value_5 + 1;
            } else {
                format_text(text_buffer, g_00991550);
                national_team_3 = get_national_team(club->nation);
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, param_b, (s32)national_team_3, area);
                count_2 = 1;
                if (has_internal_reserves(get_national_team(club->nation)) != 0) {
                    format_text(text_buffer, g_00991544);
                    national_team_2 = get_national_team(club->nation);
                    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, param_b_3, (s32)national_team_2, area);
                    count_2 = 2;
                }
            }
        } else {
            linked_club = get_linked_club(club, (Person *)&out_info, 1);
            if (linked_club != 0) {
                area = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, screens.draw_button(105, 15, 120, 35, 48, colour, 12, 1, paper, 0, 0, 0));
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, linked_club->short_name, 0, param_b, (s32)linked_club, area);
            } else {
                count_2 = 0;
                if (is_managed_by_current_human(club, 0, 1) != 0) {
                    count_2 = 0;
                    if (has_internal_reserves(club) != 0) {
                        area = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, screens.draw_button(105, 15, 120, 35, 48, colour, 12, 1, paper, 0, 0, 0));
                        if (value_2 != 0) {
                            format_text(text_buffer, g_00991514);
                        } else {
                            format_text(text_buffer, g_00991504);
                        }
                        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, param_b_3, 0, area);
                    } else {
                        goto L31_l;
                    }
                } else {
                    goto L31_l;
                }
            }
            count_2 = 1;
        }
    }
L31_l:;
    ;
    result_2 = area;
    result = area;
    count = 0;
    if (is_youth_national_team(club) != 0) {
        nation_6 = club->nation;
        if (nation_6 != 0 && nation_6->continent != 0) {
            club_count_3 = club_count;
            count_6 = club_count_3 - nation_count;
            value_3 = 0;
            if (count_6 < club_count_3) {
                value_10 = 0;
                value_3 = 0;
                value_11 = 0;
                do {
                    club_4 = &clubs[count_6];
                    nation_5 = club_4->nation;
                    if (nation_5 != 0 && nation_5->continent == club->nation->continent) {
                        if (count == value_11) {
                            value_10 += 200;
                            value_11 += 50;
                            value_3 = fn_00945667(value_3, value_10);
                        }
                        count++;
                        ((s32 *)value_3)[count - 1] = (s32)club_4;
                    }
                    count_6++;
                } while (count_6 < club_count);
            }
            goto L65_l;
        }
    }
    if (is_human_club(club) != 0) {
        nation_4 = club->nation;
        if (nation_4 != 0 && nation_4->continent != 0) {
            nation_count_2 = nation_count;
            club_count_2 = club_count;
            count_5 = club_count_2 - nation_count_2 * 2;
            value_3 = 0;
            if (count_5 < club_count_2 - nation_count_2) {
                value_8 = 0;
                value_3 = 0;
                value_9 = 0;
                do {
                    club_3 = &clubs[count_5];
                    nation_3 = club_3->nation;
                    if (nation_3 != 0 && nation_3->continent == club->nation->continent) {
                        if (count == value_9) {
                            value_9 += 50;
                            value_8 += 200;
                            value_3 = fn_00945667(value_3, value_8);
                        }
                        count++;
                        ((s32 *)value_3)[count - 1] = (s32)club_3;
                    }
                    count_5++;
                } while (count_5 < club_count - nation_count);
                goto L65_l;
            }
            goto L66_l;
        }
    }
    value_3 = 0;
    if (club->division != 0) {
        value_3 = 0;
        if (club->nation != 0) {
            value_3 = 0;
            if (club_count - nation_count > 0) {
                value_6 = 0;
                value_3 = 0;
                count_4 = 0;
                value_7 = 0;
                do {
                    clubs_2 = clubs;
                    club_2 = &clubs_2[count_4];
                    if (clubs_2[count_4].nation == club->nation && club_2->division == club->division) {
                        if (count == value_7) {
                            value_7 += 50;
                            value_6 += 200;
                            value_3 = fn_00945667(value_3, value_6);
                        }
                        count++;
                        ((s32 *)value_3)[count - 1] = (s32)club_2;
                    }
                    count_4++;
                } while (count_4 < club_count - nation_count);
            }
        }
    }
L65_l:;
    ;
L66_l:;
    ;
    has_history_file_2 = has_history_file(get_club_name(club));
    if (value_3 != 0) {
        if ((s16)area == -1) {
            result_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, screens.draw_button(105, 15, 120, 35, 48, colour, 12, 1, paper, 0, 0, 0));
        } else {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, area);
            count_2++;
        }
        here::fn_00945333(value_3, count, 4, (u32)compare_clubs_by_reputation);
        value_4 = -count_2 + 28;
        if (is_human_club(club) == 0) {
            nation_2 = club->nation;
            if (nation_2 != 0 && get_national_team(nation_2) != 0) {
                value_4 -= 2;
            }
        }
        if (has_history_file_2 != 0) {
            value_4 -= 2;
        }
        if (count >= value_4) {
            count = value_4;
        }
        here::fn_00945333(value_3, count, 4, (u32)compare_records_by_name);
        if (count > 0) {
            count_3 = (s32 *)value_3;
            do {
                param_c = *count_3;
                if (value_2 != 0) {
                    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (char *)(param_c + 56), 0, param_b_3, param_c, result_2);
                } else {
                    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (char *)(param_c + 56), 0, param_b, param_c, result_2);
                }
                count_3++;
                count--;
            } while (count != 0);
        }
        free_memory(value_3);
        result = result_2;
    }
    if (is_human_club(club) == 0) {
        nation = club->nation;
        if (nation != 0) {
            national_team = get_national_team(nation);
            if (national_team != 0) {
                if (result == -1) {
                    result = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, screens.draw_button(105, 15, 120, 35, 48, colour, 12, 1, paper, 0, 0, 0));
                } else {
                    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, result);
                }
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, national_team->short_name, 0, param_b, (s32)national_team, result);
            }
        }
    }
    if (has_history_file_2 != 0) {
        if (result == -1) {
            result = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, screens.draw_button(105, 15, 120, 35, 48, colour, 12, 1, paper, 0, 0, 0));
        } else {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, result);
        }
        format_text(text_buffer, g_009914d4, empty_text);
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, param_b_2, 0, result);
    }
    return 1;
}
