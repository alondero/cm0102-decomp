#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 national_teams_source[];  // g_00a5b2a4
extern "C" u8 nation_count[];  // g_00ae2350
extern "C" u8 club_count[];  // g_00ae235c
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 fixture_manager[];  // g_00ae2a58
extern "C" u8 g_00ae2c74[];
extern "C" u8 g_00b63df0[];
extern "C" u8 left_button_down[];  // g_00b67a34
s32 show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, s32, s32, s32, s32);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate_zeroed(s32, s32);  // fn_00945501
#define PUT(i, x) *((i) + ((T *)((s32)this))->m36) = x
struct T {
    u8 pad[36];
    s8 *m36;
    s32 get_fixtures_on_date(s32, s8, s8);  // fn_005ae6a0
    s32 is_friendly_club_valid(s32);  // fn_005c6710
    s32 next_item();  // fn_0068d1b0
    void mark_clubs_with_fixtures(s32);  // fn_007775c0
};

void T::mark_clubs_with_fixtures(s32 date)
{
    u8 unused[256];
    u8 unused_2[256];
    s32 nations_left;
    s8 squad_type;
    s32 fixture;
    s32 fixtures;
    s8 mark;
    s32 second_id;
    s32 second_team;
    s32 club_total;
    s32 first_id;
    s32 home_club;
    s32 competition;
    s32 away_id;
    s32 away_team;
    s32 away_nation;
    s32 home_id;
    s32 home_team;
    s32 home_nation;
    s32 nation_entry;
    s32 entry;
    s32 nation;
    s32 unused_3;
    s32 marks;
    club_total = *(s32 *)club_count - *(s32 *)nation_count * 2;
    if (*(s32 *)(((s32)this) + 36) == 0) {
        marks = allocate_zeroed(club_total, 1);
        *(s32 *)(((s32)this) + 36) = marks;
        if (marks == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                split_path((u32)national_teams_source, 0, 0, (s32)file_name, (s32)file_type);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (s32)file_name, (s32)file_type, 0x2229);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            return;
        }
    }
    nation_entry = (u32)g_00b63df0;
    for (nations_left = 33; nations_left != 0; nations_left--) {
        nation = *(s32 *)nation_entry;
        if (nation == 0 || *(s8 *)(nation + 284) != 0) {
            squad_type = 0;
            entry = nation_entry;
            do {
                fixtures = ((T *)*(s32 *)fixture_manager)->get_fixtures_on_date(date, squad_type, *(s8 *)(entry + 20));
                if (fixtures != 0) {
                    *(s32 *)(fixtures + 10) = *(s32 *)(fixtures + 2);
                    fixture = ((T *)fixtures)->next_item();
                    if (fixture != 0) {
                        do {
                            if (*(s32 *)nation_entry == 0) {
                                if (((T *)*(s32 *)g_00ae2c74)->is_friendly_club_valid(*(s32 *)(fixture + 20)) == 0) {
                                    home_team = *(s32 *)(fixture + 28);
                                    if (home_team != 0) {
                                        home_nation = *(s32 *)(home_team + 83);
                                        if (home_nation != 0 && *(s8 *)(home_nation + 284) != 0) {
                                            home_id = *(s32 *)home_team;
                                            if (home_id < club_total) {
                                                PUT(home_id, 3);
                                            }
                                        }
                                    }
                                    away_team = *(s32 *)(fixture + 32);
                                    if (away_team != 0) {
                                        away_nation = *(s32 *)(away_team + 83);
                                        if (away_nation != 0 && *(s8 *)(away_nation + 284) != 0) {
                                            away_id = *(s32 *)away_team;
                                            if (away_id < club_total) {
                                                PUT(away_id, 3);
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (((T *)*(s32 *)g_00ae2c74)->is_friendly_club_valid(*(s32 *)(fixture + 20)) == 0) {
                                    home_club = *(s32 *)(fixture + 28);
                                    if (home_club != 0) {
                                        competition = *(s32 *)(fixture + 20);
                                        if (*(s32 *)(home_club + 87) == competition || *(s32 *)(*(s32 *)(fixture + 32) + 96) == competition) {
                                            mark = 1;
                                            goto L27_l;
                                        }
                                    }
                                    mark = 2;
                                L27_l:;
                                    ;
                                    if (home_club != 0) {
                                        first_id = *(s32 *)home_club;
                                        if (first_id < club_total) {
                                            PUT(first_id, mark);
                                        }
                                    }
                                    second_team = *(s32 *)(fixture + 32);
                                    if (second_team != 0) {
                                        second_id = *(s32 *)second_team;
                                        if (second_id < club_total) {
                                            PUT(second_id, mark);
                                        }
                                    }
                                }
                            }
                            fixture = ((T *)fixtures)->next_item();
                        } while (fixture != 0);
                    }
                    entry = nation_entry;
                }
                squad_type++;
            } while (squad_type <= 2);
            nation_entry = entry;
        }
        nation_entry += 72;
    }
}
