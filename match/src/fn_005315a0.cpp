#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 database_source[];  // g_009b5ac8
extern "C" u8 g_009b605c[];
extern "C" u8 g_009b6088[];
extern "C" u8 g_009b60b4[];
extern "C" u8 g_009b60dc[];
extern "C" u8 g_009b6110[];
extern "C" u8 g_009b6140[];
extern "C" u8 g_009b6164[];
extern "C" u8 g_009b6188[];
extern "C" u8 g_009b61ac[];
extern "C" u8 g_009b61d0[];
extern "C" u8 g_009b61f4[];
extern "C" u8 g_009b6218[];
extern "C" u8 g_009b6240[];
extern "C" u8 g_009b6274[];
extern "C" u8 g_009b62b0[];
extern "C" u8 continent_count[];  // g_00ae234c
extern "C" u8 nation_count[];  // g_00ae2350
extern "C" u8 city_count[];  // g_00ae2354
extern "C" u8 stadium_count[];  // g_00ae2358
extern "C" u8 club_count[];  // g_00ae235c
extern "C" u8 person_count[];  // g_00ae2364
extern "C" u8 non_player_count[];  // g_00ae2368
extern "C" u8 player_count[];  // g_00ae236c
extern "C" u8 preference_count[];  // g_00ae2370
extern "C" u8 g_00ae2374[];
extern "C" u8 competition_count_2[];  // g_00ae2378
extern "C" u8 competition_history_count[];  // g_00ae237c
extern "C" u8 total_awards[];  // g_00ae2388
extern "C" u8 official_count[];  // g_00ae2390
extern "C" u8 colour_count[];  // g_00ae2394
extern "C" u8 continents[];  // g_00ae23a4
extern "C" u8 g_00ae23a8[];
extern "C" u8 g_00ae23ac[];
extern "C" u8 stadiums[];  // g_00ae23b0
extern "C" u8 clubs[];  // g_00ae23b4
extern "C" u8 g_00ae23bc[];
extern "C" u8 non_players[];  // g_00ae23c0
extern "C" u8 players[];  // g_00ae23c4
extern "C" u8 preferences[];  // g_00ae23c8
extern "C" u8 g_00ae23cc[];
extern "C" u8 competitions[];  // g_00ae23d0
extern "C" u8 competition_history[];  // g_00ae23d4
extern "C" u8 all_awards[];  // g_00ae23e0
extern "C" u8 officials[];  // g_00ae23e8
extern "C" u8 colours[];  // g_00ae23ec
extern "C" u8 first_names[];  // g_00ae23f0
extern "C" u8 second_names[];  // g_00ae23f4
extern "C" u8 common_names[];  // g_00ae23f8
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" u8 text_buffer[];  // g_00de1f64
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff

#pragma pack(push, 1)
struct R43 { s32 f0; s32 f4; s32 f8; char gap[10]; s32 f22; s32 f26; char rest[13]; };
#pragma pack(pop)
struct Tab { R43 *p; R43 &at(s32 i) { return p[i]; } R43 *ptr(s32 i) { return p + i; } };
void fn_005315a0(s32 is_after_save)
{
    u8 file_type[256];
    u8 file_name[256];
    u8 file_name_2[256];
    u8 file_type_2[256];
    u8 file_type_3[256];
    u8 file_name_3[256];
    s32 count;
    s32 k;
    s32 count_2;
    s32 count_3;
    s32 count_4;
    s32 count_5;
    s32 arguments;
    s32 value;
    s32 value_2;
    s32 value_3;
    s32 count_6;
    s32 count_7;
    s32 count_8;
    s32 count_9;
    s32 count_10;
    s32 index;
    s32 j;
    s32 m;
    s32 n;
    s32 index_2;
    s32 index_3;
    s32 value_4;
    s32 index_4;
    index = 0;
    if (*(s32 *)club_count > 0) {
        do {
            if (*(s32 *)(index * 581 + *(s32 *)clubs + 83) < 0) {
                *(s32 *)(index * 581 + *(s32 *)clubs + 83) = 0;
            } else {
                if (*(s32 *)(index * 581 + *(s32 *)clubs + 83) > *(s32 *)nation_count) {
                    print_to_text((u32)text_buffer, (u32)g_009b62b0, *(s32 *)(index * 581 + *(s32 *)clubs + 83));
                    *(s32 *)(index * 581 + *(s32 *)clubs + 83) = 0;
                } else {
                    *(s32 *)(index * 581 + *(s32 *)clubs + 83) = *(s32 *)g_00ae23a8 + *(s32 *)(index * 581 + *(s32 *)clubs + 83) * 290;
                }
            }
            if (*(s32 *)(index * 581 + *(s32 *)clubs + 87) >= 0 && *(s32 *)(index * 581 + *(s32 *)clubs + 87) <= *(s32 *)competition_count_2) {
                *(s32 *)(index * 581 + *(s32 *)clubs + 87) = *(s32 *)(index * 581 + *(s32 *)clubs + 87) * 107 + *(s32 *)competitions;
            } else {
                *(s32 *)(index * 581 + *(s32 *)clubs + 87) = 0;
            }
            if (*(s32 *)(index * 581 + *(s32 *)clubs + 91) < 0) {
                *(s32 *)(index * 581 + *(s32 *)clubs + 91) = 0;
            } else {
                if (*(s32 *)(index * 581 + *(s32 *)clubs + 91) > *(s32 *)competition_count_2) {
                    print_to_text((u32)text_buffer, (u32)g_009b6274, *(s32 *)(index * 581 + *(s32 *)clubs + 91));
                    *(s32 *)(index * 581 + *(s32 *)clubs + 96) = 0;
                } else {
                    *(s32 *)(index * 581 + *(s32 *)clubs + 91) = *(s32 *)(index * 581 + *(s32 *)clubs + 91) * 107 + *(s32 *)competitions;
                }
            }
            if (*(s32 *)(index * 581 + *(s32 *)clubs + 96) < 0) {
                *(s32 *)(index * 581 + *(s32 *)clubs + 96) = 0;
            } else {
                if (*(s32 *)(index * 581 + *(s32 *)clubs + 96) > *(s32 *)competition_count_2) {
                    *(s32 *)(index * 581 + *(s32 *)clubs + 96) = 0;
                } else {
                    *(s32 *)(index * 581 + *(s32 *)clubs + 96) = *(s32 *)(index * 581 + *(s32 *)clubs + 96) * 107 + *(s32 *)competitions;
                }
            }
            if (*(s32 *)(index * 581 + *(s32 *)clubs + 105) < 0) {
                *(s32 *)(index * 581 + *(s32 *)clubs + 105) = 0;
            } else {
                if (*(s32 *)(index * 581 + *(s32 *)clubs + 105) > *(s32 *)stadium_count) {
                    print_to_text((u32)text_buffer, (u32)g_009b6240, *(s32 *)(index * 581 + *(s32 *)clubs + 105));
                    *(s32 *)(index * 581 + *(s32 *)clubs + 105) = 0;
                } else {
                    *(s32 *)(index * 581 + *(s32 *)clubs + 105) = *(s32 *)stadiums + *(s32 *)(index * 581 + *(s32 *)clubs + 105) * 78;
                }
            }
            if (*(s32 *)(index * 581 + *(s32 *)clubs + 110) < 0) {
                *(s32 *)(index * 581 + *(s32 *)clubs + 110) = 0;
            } else {
                if (*(s32 *)(index * 581 + *(s32 *)clubs + 110) > *(s32 *)stadium_count) {
                    *(s32 *)(index * 581 + *(s32 *)clubs + 110) = 0;
                } else {
                    *(s32 *)(index * 581 + *(s32 *)clubs + 110) = *(s32 *)stadiums + *(s32 *)(index * 581 + *(s32 *)clubs + 110) * 78;
                }
            }
            if (*(s32 *)(index * 581 + *(s32 *)clubs + 131) < 0) {
                *(s32 *)(index * 581 + *(s32 *)clubs + 131) = 0;
            } else {
                if (*(s32 *)(index * 581 + *(s32 *)clubs + 131) > *(s32 *)colour_count) {
                    *(s32 *)(index * 581 + *(s32 *)clubs + 131) = 0;
                } else {
                    *(s32 *)(index * 581 + *(s32 *)clubs + 131) = *(s32 *)colours + *(s32 *)(index * 581 + *(s32 *)clubs + 131) * 58;
                }
            }
            if (*(s32 *)(index * 581 + *(s32 *)clubs + 139) < 0) {
                *(s32 *)(index * 581 + *(s32 *)clubs + 139) = 0;
            } else {
                if (*(s32 *)(index * 581 + *(s32 *)clubs + 139) > *(s32 *)colour_count) {
                    *(s32 *)(index * 581 + *(s32 *)clubs + 139) = 0;
                } else {
                    *(s32 *)(index * 581 + *(s32 *)clubs + 139) = *(s32 *)colours + *(s32 *)(index * 581 + *(s32 *)clubs + 139) * 58;
                }
            }
            if (*(s32 *)(index * 581 + *(s32 *)clubs + 147) < 0) {
                *(s32 *)(index * 581 + *(s32 *)clubs + 147) = 0;
            } else {
                if (*(s32 *)(index * 581 + *(s32 *)clubs + 147) > *(s32 *)colour_count) {
                    *(s32 *)(index * 581 + *(s32 *)clubs + 147) = 0;
                } else {
                    *(s32 *)(index * 581 + *(s32 *)clubs + 147) = *(s32 *)colours + *(s32 *)(index * 581 + *(s32 *)clubs + 147) * 58;
                }
            }
            if (*(s32 *)(index * 581 + *(s32 *)clubs + 135) < 0) {
                *(s32 *)(index * 581 + *(s32 *)clubs + 135) = 0;
            } else {
                if (*(s32 *)(index * 581 + *(s32 *)clubs + 135) > *(s32 *)colour_count) {
                    *(s32 *)(index * 581 + *(s32 *)clubs + 135) = 0;
                } else {
                    *(s32 *)(index * 581 + *(s32 *)clubs + 135) = *(s32 *)colours + *(s32 *)(index * 581 + *(s32 *)clubs + 135) * 58;
                }
            }
            if (*(s32 *)(index * 581 + *(s32 *)clubs + 143) < 0) {
                *(s32 *)(index * 581 + *(s32 *)clubs + 143) = 0;
            } else {
                if (*(s32 *)(index * 581 + *(s32 *)clubs + 143) > *(s32 *)colour_count) {
                    *(s32 *)(index * 581 + *(s32 *)clubs + 143) = 0;
                } else {
                    *(s32 *)(index * 581 + *(s32 *)clubs + 143) = *(s32 *)colours + *(s32 *)(index * 581 + *(s32 *)clubs + 143) * 58;
                }
            }
            if (*(s32 *)(index * 581 + *(s32 *)clubs + 151) < 0) {
                *(s32 *)(index * 581 + *(s32 *)clubs + 151) = 0;
            } else {
                if (*(s32 *)(index * 581 + *(s32 *)clubs + 151) > *(s32 *)colour_count) {
                    *(s32 *)(index * 581 + *(s32 *)clubs + 151) = 0;
                } else {
                    *(s32 *)(index * 581 + *(s32 *)clubs + 151) = *(s32 *)colours + *(s32 *)(index * 581 + *(s32 *)clubs + 151) * 58;
                }
            }
            if (*(s32 *)(index * 581 + *(s32 *)clubs + 155) < 0) {
                *(s32 *)(index * 581 + *(s32 *)clubs + 155) = 0;
            } else {
                if (*(s32 *)(index * 581 + *(s32 *)clubs + 155) > *(s32 *)person_count) {
                    *(s32 *)(index * 581 + *(s32 *)clubs + 155) = 0;
                } else {
                    *(s32 *)(index * 581 + *(s32 *)clubs + 155) = *(s32 *)g_00ae23bc + *(s32 *)(index * 581 + *(s32 *)clubs + 155) * 110;
                }
            }
            if (*(s32 *)(index * 581 + *(s32 *)clubs + 159) < 0) {
                *(s32 *)(index * 581 + *(s32 *)clubs + 159) = 0;
            } else {
                if (*(s32 *)(index * 581 + *(s32 *)clubs + 159) > *(s32 *)person_count) {
                    *(s32 *)(index * 581 + *(s32 *)clubs + 159) = 0;
                } else {
                    *(s32 *)(index * 581 + *(s32 *)clubs + 159) = *(s32 *)g_00ae23bc + *(s32 *)(index * 581 + *(s32 *)clubs + 159) * 110;
                }
            }
            if (*(s32 *)(index * 581 + *(s32 *)clubs + 163) < 0) {
                *(s32 *)(index * 581 + *(s32 *)clubs + 163) = 0;
            } else {
                if (*(s32 *)(index * 581 + *(s32 *)clubs + 163) > *(s32 *)person_count) {
                    *(s32 *)(index * 581 + *(s32 *)clubs + 163) = 0;
                } else {
                    *(s32 *)(index * 581 + *(s32 *)clubs + 163) = *(s32 *)g_00ae23bc + *(s32 *)(index * 581 + *(s32 *)clubs + 163) * 110;
                }
            }
            if (*(s32 *)(index * 581 + *(s32 *)clubs + 167) < 0) {
                *(s32 *)(index * 581 + *(s32 *)clubs + 167) = 0;
            } else {
                if (*(s32 *)(index * 581 + *(s32 *)clubs + 167) > *(s32 *)person_count) {
                    *(s32 *)(index * 581 + *(s32 *)clubs + 167) = 0;
                } else {
                    *(s32 *)(index * 581 + *(s32 *)clubs + 167) = *(s32 *)g_00ae23bc + *(s32 *)(index * 581 + *(s32 *)clubs + 167) * 110;
                }
            }
            if (*(s32 *)(index * 581 + *(s32 *)clubs + 171) < 0) {
                *(s32 *)(index * 581 + *(s32 *)clubs + 171) = 0;
            } else {
                if (*(s32 *)(index * 581 + *(s32 *)clubs + 171) > *(s32 *)person_count) {
                    *(s32 *)(index * 581 + *(s32 *)clubs + 171) = 0;
                } else {
                    *(s32 *)(index * 581 + *(s32 *)clubs + 171) = *(s32 *)g_00ae23bc + *(s32 *)(index * 581 + *(s32 *)clubs + 171) * 110;
                }
            }
            if (*(s32 *)(index * 581 + *(s32 *)clubs + 175) < 0) {
                *(s32 *)(index * 581 + *(s32 *)clubs + 175) = 0;
            } else {
                if (*(s32 *)(index * 581 + *(s32 *)clubs + 175) > *(s32 *)person_count) {
                    *(s32 *)(index * 581 + *(s32 *)clubs + 175) = 0;
                } else {
                    *(s32 *)(index * 581 + *(s32 *)clubs + 175) = *(s32 *)g_00ae23bc + *(s32 *)(index * 581 + *(s32 *)clubs + 175) * 110;
                }
            }
            if (*(s32 *)(index * 581 + *(s32 *)clubs + 179) < 0) {
                *(s32 *)(index * 581 + *(s32 *)clubs + 179) = 0;
            } else {
                if (*(s32 *)(index * 581 + *(s32 *)clubs + 179) > *(s32 *)club_count) {
                    *(s32 *)(index * 581 + *(s32 *)clubs + 179) = 0;
                } else {
                    *(s32 *)(index * 581 + *(s32 *)clubs + 179) = *(s32 *)(index * 581 + *(s32 *)clubs + 179) * 581 + *(s32 *)clubs;
                }
            }
            if (*(s32 *)(index * 581 + *(s32 *)clubs + 183) < 0) {
                *(s32 *)(index * 581 + *(s32 *)clubs + 183) = 0;
            } else {
                if (*(s32 *)(index * 581 + *(s32 *)clubs + 183) > *(s32 *)club_count) {
                    *(s32 *)(index * 581 + *(s32 *)clubs + 183) = 0;
                } else {
                    *(s32 *)(index * 581 + *(s32 *)clubs + 183) = *(s32 *)(index * 581 + *(s32 *)clubs + 183) * 581 + *(s32 *)clubs;
                }
            }
            if (*(s32 *)(index * 581 + *(s32 *)clubs + 187) < 0) {
                *(s32 *)(index * 581 + *(s32 *)clubs + 187) = 0;
            } else {
                if (*(s32 *)(index * 581 + *(s32 *)clubs + 187) > *(s32 *)club_count) {
                    *(s32 *)(index * 581 + *(s32 *)clubs + 187) = 0;
                } else {
                    *(s32 *)(index * 581 + *(s32 *)clubs + 187) = *(s32 *)(index * 581 + *(s32 *)clubs + 187) * 581 + *(s32 *)clubs;
                }
            }
            for (index_4 = 0; index_4 < 50; index_4++) {
                value_4 = *(s32 *)clubs;
                if (is_after_save == 0 && *(s32 *)(index * 581 + index_4 * 4 + value_4 + 215) >= *(s32 *)person_count) {
                    if (*(s32 *)(index * 581 + index_4 * 4 + value_4 + 215) > *(s32 *)person_count + 1325) {
                        print_to_text((u32)text_buffer, (u32)g_009b6218, index, *(s32 *)(index * 581 + index_4 * 4 + value_4 + 215));
                        value_4 = *(s32 *)clubs;
                    }
                } else {
                    if (*(s32 *)(index * 581 + index_4 * 4 + value_4 + 215) >= 0) {
                        *(s32 *)(index * 581 + index_4 * 4 + value_4 + 215) = *(s32 *)g_00ae23bc + *(s32 *)(index * 581 + index_4 * 4 + value_4 + 215) * 110;
                        goto L113_l;
                    }
                }
                *(s32 *)(index * 581 + index_4 * 4 + value_4 + 215) = 0;
            L113_l:;
                ;
            }
            for (index_3 = 0; index_3 < 7; index_3++) {
                if (*(s32 *)(index * 581 + index_3 * 4 + *(s32 *)clubs + 435) >= *(s32 *)person_count) {
                    print_to_text((u32)text_buffer, (u32)g_009b61f4, index, *(s32 *)(index * 581 + index_3 * 4 + *(s32 *)clubs + 435));
                    *(s32 *)(index * 581 + index_3 * 4 + *(s32 *)clubs + 435) = 0;
                } else {
                    if (*(s32 *)(index * 581 + index_3 * 4 + *(s32 *)clubs + 435) >= 0) {
                        *(s32 *)(index * 581 + index_3 * 4 + *(s32 *)clubs + 435) = *(s32 *)g_00ae23bc + *(s32 *)(index * 581 + index_3 * 4 + *(s32 *)clubs + 435) * 110;
                    } else {
                        *(s32 *)(index * 581 + index_3 * 4 + *(s32 *)clubs + 435) = 0;
                    }
                }
            }
            for (index_2 = 0; index_2 < 5; index_2++) {
                if (*(s32 *)(index * 581 + index_2 * 4 + *(s32 *)clubs + 415) >= *(s32 *)person_count) {
                    print_to_text((u32)text_buffer, (u32)g_009b61d0, index, *(s32 *)(index * 581 + index_2 * 4 + *(s32 *)clubs + 415));
                    *(s32 *)(index * 581 + index_2 * 4 + *(s32 *)clubs + 415) = 0;
                } else {
                    if (*(s32 *)(index * 581 + index_2 * 4 + *(s32 *)clubs + 415) >= 0) {
                        *(s32 *)(index * 581 + index_2 * 4 + *(s32 *)clubs + 415) = *(s32 *)g_00ae23bc + *(s32 *)(index * 581 + index_2 * 4 + *(s32 *)clubs + 415) * 110;
                    } else {
                        *(s32 *)(index * 581 + index_2 * 4 + *(s32 *)clubs + 415) = 0;
                    }
                }
            }
            for (n = 0; n < 3; n++) {
                if (*(s32 *)(index * 581 + n * 4 + *(s32 *)clubs + 463) >= *(s32 *)person_count) {
                    print_to_text((u32)text_buffer, (u32)g_009b61ac, index, *(s32 *)(index * 581 + n * 4 + *(s32 *)clubs + 463));
                    *(s32 *)(index * 581 + n * 4 + *(s32 *)clubs + 463) = 0;
                } else {
                    if (*(s32 *)(index * 581 + n * 4 + *(s32 *)clubs + 463) >= 0) {
                        *(s32 *)(index * 581 + n * 4 + *(s32 *)clubs + 463) = *(s32 *)g_00ae23bc + *(s32 *)(index * 581 + n * 4 + *(s32 *)clubs + 463) * 110;
                    } else {
                        *(s32 *)(index * 581 + n * 4 + *(s32 *)clubs + 463) = 0;
                    }
                }
            }
            for (m = 0; m < 3; m++) {
                if (*(s32 *)(index * 581 + m * 4 + *(s32 *)clubs + 195) >= *(s32 *)person_count) {
                    print_to_text((u32)text_buffer, (u32)g_009b6188, index, *(s32 *)(index * 581 + m * 4 + *(s32 *)clubs + 195));
                    *(s32 *)(index * 581 + m * 4 + *(s32 *)clubs + 195) = 0;
                } else {
                    if (*(s32 *)(index * 581 + m * 4 + *(s32 *)clubs + 195) >= 0) {
                        *(s32 *)(index * 581 + m * 4 + *(s32 *)clubs + 195) = *(s32 *)g_00ae23bc + *(s32 *)(index * 581 + m * 4 + *(s32 *)clubs + 195) * 110;
                    } else {
                        *(s32 *)(index * 581 + m * 4 + *(s32 *)clubs + 195) = 0;
                    }
                }
            }
            if (*(s32 *)(index * 581 + *(s32 *)clubs + 207) >= 0) {
                if (*(s32 *)(index * 581 + *(s32 *)clubs + 207) >= *(s32 *)person_count) {
                    print_to_text((u32)text_buffer, (u32)g_009b6164, index, *(s32 *)(index * 581 + *(s32 *)clubs + 207));
                    *(s32 *)(index * 581 + *(s32 *)clubs + 207) = 0;
                } else {
                    *(s32 *)(index * 581 + *(s32 *)clubs + 207) = *(s32 *)g_00ae23bc + *(s32 *)(index * 581 + *(s32 *)clubs + 207) * 110;
                }
            } else {
                *(s32 *)(index * 581 + *(s32 *)clubs + 207) = 0;
            }
            if (*(s32 *)(index * 581 + *(s32 *)clubs + 191) >= *(s32 *)person_count) {
                print_to_text((u32)text_buffer, (u32)g_009b6140, index, *(s32 *)(index * 581 + *(s32 *)clubs + 191));
                *(s32 *)(index * 581 + *(s32 *)clubs + 191) = 0;
            } else {
                if (*(s32 *)(index * 581 + *(s32 *)clubs + 191) >= 0) {
                    *(s32 *)(index * 581 + *(s32 *)clubs + 191) = *(s32 *)g_00ae23bc + *(s32 *)(index * 581 + *(s32 *)clubs + 191) * 110;
                } else {
                    *(s32 *)(index * 581 + *(s32 *)clubs + 191) = 0;
                }
            }
            if (*(s32 *)(index * 581 + *(s32 *)clubs + 211) >= *(s32 *)person_count) {
                print_to_text((u32)text_buffer, (u32)g_009b6110, index, *(s32 *)(index * 581 + *(s32 *)clubs + 211));
                *(s32 *)(index * 581 + *(s32 *)clubs + 211) = 0;
            } else {
                if (*(s32 *)(index * 581 + *(s32 *)clubs + 211) >= 0) {
                    *(s32 *)(index * 581 + *(s32 *)clubs + 211) = *(s32 *)g_00ae23bc + *(s32 *)(index * 581 + *(s32 *)clubs + 211) * 110;
                } else {
                    *(s32 *)(index * 581 + *(s32 *)clubs + 211) = 0;
                }
            }
            for (j = 0; j < 20; j++) {
                if (*(s32 *)(index * 581 + j * 4 + *(s32 *)clubs + 480) >= *(s32 *)person_count) {
                    print_to_text((u32)text_buffer, (u32)g_009b60dc, index, *(s32 *)(index * 581 + j * 4 + *(s32 *)clubs + 480));
                    *(s32 *)(index * 581 + j * 4 + *(s32 *)clubs + 480) = 0;
                } else {
                    if (*(s32 *)(index * 581 + j * 4 + *(s32 *)clubs + 480) >= 0) {
                        *(s32 *)(index * 581 + j * 4 + *(s32 *)clubs + 480) = *(s32 *)g_00ae23bc + *(s32 *)(index * 581 + j * 4 + *(s32 *)clubs + 480) * 110;
                    } else {
                        *(s32 *)(index * 581 + j * 4 + *(s32 *)clubs + 480) = 0;
                    }
                }
            }
            index++;
        } while (index < *(s32 *)club_count);
    }
    count_10 = 0;
    if (*(s32 *)nation_count > 0) {
        do {
            k = *(s32 *)(count_10 * 290 + *(s32 *)g_00ae23a8 + 113);
            if (k < 0) {
                *(s32 *)(count_10 * 290 + *(s32 *)g_00ae23a8 + 113) = 0;
            } else {
                *(s32 *)(count_10 * 290 + *(s32 *)g_00ae23a8 + 113) = *(s32 *)continents + k * 198;
            }
            k = *(s32 *)(count_10 * 290 + *(s32 *)g_00ae23a8 + 122);
            if (k < 0) {
                *(s32 *)(count_10 * 290 + *(s32 *)g_00ae23a8 + 122) = 0;
            } else {
                *(s32 *)(count_10 * 290 + *(s32 *)g_00ae23a8 + 122) = *(s32 *)g_00ae23ac + k * 56;
            }
            k = *(s32 *)(count_10 * 290 + *(s32 *)g_00ae23a8 + 128);
            if (k < 0) {
                *(s32 *)(count_10 * 290 + *(s32 *)g_00ae23a8 + 128) = 0;
            } else {
                *(s32 *)(count_10 * 290 + *(s32 *)g_00ae23a8 + 128) = *(s32 *)stadiums + k * 78;
            }
            k = *(s32 *)(count_10 * 290 + *(s32 *)g_00ae23a8 + 144);
            if (k < 0) {
                *(s32 *)(count_10 * 290 + *(s32 *)g_00ae23a8 + 144) = 0;
            } else {
                *(s32 *)(count_10 * 290 + *(s32 *)g_00ae23a8 + 144) = *(s32 *)colours + k * 58;
            }
            k = *(s32 *)(count_10 * 290 + *(s32 *)g_00ae23a8 + 152);
            if (k < 0) {
                *(s32 *)(count_10 * 290 + *(s32 *)g_00ae23a8 + 152) = 0;
            } else {
                *(s32 *)(count_10 * 290 + *(s32 *)g_00ae23a8 + 152) = *(s32 *)colours + k * 58;
            }
            k = *(s32 *)(count_10 * 290 + *(s32 *)g_00ae23a8 + 160);
            if (k < 0) {
                *(s32 *)(count_10 * 290 + *(s32 *)g_00ae23a8 + 160) = 0;
            } else {
                *(s32 *)(count_10 * 290 + *(s32 *)g_00ae23a8 + 160) = *(s32 *)colours + k * 58;
            }
            k = *(s32 *)(count_10 * 290 + *(s32 *)g_00ae23a8 + 148);
            if (k < 0) {
                *(s32 *)(count_10 * 290 + *(s32 *)g_00ae23a8 + 148) = 0;
            } else {
                *(s32 *)(count_10 * 290 + *(s32 *)g_00ae23a8 + 148) = *(s32 *)colours + k * 58;
            }
            k = *(s32 *)(count_10 * 290 + *(s32 *)g_00ae23a8 + 156);
            if (k < 0) {
                *(s32 *)(count_10 * 290 + *(s32 *)g_00ae23a8 + 156) = 0;
            } else {
                *(s32 *)(count_10 * 290 + *(s32 *)g_00ae23a8 + 156) = *(s32 *)colours + k * 58;
            }
            k = *(s32 *)(count_10 * 290 + *(s32 *)g_00ae23a8 + 164);
            if (k < 0) {
                *(s32 *)(count_10 * 290 + *(s32 *)g_00ae23a8 + 164) = 0;
            } else {
                *(s32 *)(count_10 * 290 + *(s32 *)g_00ae23a8 + 164) = *(s32 *)colours + k * 58;
            }
            k = *(s32 *)(count_10 * 290 + *(s32 *)g_00ae23a8 + 272);
            if (k < 0) {
                *(s32 *)(count_10 * 290 + *(s32 *)g_00ae23a8 + 272) = 0;
            } else {
                *(s32 *)(count_10 * 290 + *(s32 *)g_00ae23a8 + 272) = *(s32 *)g_00ae23a8 + k * 290;
            }
            k = *(s32 *)(count_10 * 290 + *(s32 *)g_00ae23a8 + 276);
            if (k < 0) {
                *(s32 *)(count_10 * 290 + *(s32 *)g_00ae23a8 + 276) = 0;
            } else {
                *(s32 *)(count_10 * 290 + *(s32 *)g_00ae23a8 + 276) = *(s32 *)g_00ae23a8 + k * 290;
            }
            k = *(s32 *)(count_10 * 290 + *(s32 *)g_00ae23a8 + 280);
            if (k < 0) {
                *(s32 *)(count_10 * 290 + *(s32 *)g_00ae23a8 + 280) = 0;
            } else {
                *(s32 *)(count_10 * 290 + *(s32 *)g_00ae23a8 + 280) = *(s32 *)g_00ae23a8 + k * 290;
            }
            count_10++;
        } while (count_10 < *(s32 *)nation_count);
    }
    count_9 = 0;
    if (*(s32 *)official_count > 0) {
        do {
            if (*(s32 *)(count_9 * 43 + *(s32 *)officials + 4) < 0) {
                *(s32 *)(count_9 * 43 + *(s32 *)officials + 4) = 0;
            } else {
                *(s32 *)(count_9 * 43 + *(s32 *)officials + 4) = *(s32 *)(count_9 * 43 + *(s32 *)officials + 4) * 60 + *(s32 *)first_names;
            }
            if (*(s32 *)(count_9 * 43 + *(s32 *)officials + 8) < 0) {
                *(s32 *)(count_9 * 43 + *(s32 *)officials + 8) = 0;
            } else {
                *(s32 *)(count_9 * 43 + *(s32 *)officials + 8) = *(s32 *)(count_9 * 43 + *(s32 *)officials + 8) * 60 + *(s32 *)second_names;
            }
            if (*(s32 *)(count_9 * 43 + *(s32 *)officials + 22) < 0) {
                *(s32 *)(count_9 * 43 + *(s32 *)officials + 22) = 0;
            } else {
                *(s32 *)(count_9 * 43 + *(s32 *)officials + 22) = *(s32 *)g_00ae23a8 + *(s32 *)(count_9 * 43 + *(s32 *)officials + 22) * 290;
            }
            if (*(s32 *)(count_9 * 43 + *(s32 *)officials + 26) < 0) {
                *(s32 *)(count_9 * 43 + *(s32 *)officials + 26) = 0;
            } else {
                *(s32 *)(count_9 * 43 + *(s32 *)officials + 26) = *(s32 *)g_00ae23ac + *(s32 *)(count_9 * 43 + *(s32 *)officials + 26) * 56;
            }
            count_9++;
        } while (count_9 < *(s32 *)official_count);
    }
    count_8 = 0;
    if (*(s32 *)stadium_count > 0) {
        do {
            if (*(s32 *)(count_8 * 78 + *(s32 *)stadiums + 56) < 0) {
                *(s32 *)(count_8 * 78 + *(s32 *)stadiums + 56) = 0;
            } else {
                if (*(s32 *)(count_8 * 78 + *(s32 *)stadiums + 56) > *(s32 *)city_count) {
                    *(s32 *)(count_8 * 78 + *(s32 *)stadiums + 56) = 0;
                } else {
                    *(s32 *)(count_8 * 78 + *(s32 *)stadiums + 56) = *(s32 *)g_00ae23ac + *(s32 *)(count_8 * 78 + *(s32 *)stadiums + 56) * 56;
                }
            }
            if (*(s32 *)(count_8 * 78 + *(s32 *)stadiums + 72) < 0) {
                *(s32 *)(count_8 * 78 + *(s32 *)stadiums + 72) = 0;
            } else {
                if (*(s32 *)(count_8 * 78 + *(s32 *)stadiums + 72) > *(s32 *)stadium_count) {
                    *(s32 *)(count_8 * 78 + *(s32 *)stadiums + 56) = 0;
                } else {
                    *(s32 *)(count_8 * 78 + *(s32 *)stadiums + 72) = *(s32 *)stadiums + *(s32 *)(count_8 * 78 + *(s32 *)stadiums + 72) * 78;
                }
            }
            count_8++;
        } while (count_8 < *(s32 *)stadium_count);
    }
    count_7 = 0;
    if (*(s32 *)preference_count > 0) {
        do {
            if (*(s32 *)(*(s32 *)preferences + count_7 * 52 + 4) < 0) {
                *(s32 *)(*(s32 *)preferences + count_7 * 52 + 4) = 0;
            } else {
                *(s32 *)(*(s32 *)preferences + count_7 * 52 + 4) = *(s32 *)clubs + *(s32 *)(*(s32 *)preferences + count_7 * 52 + 4) * 581;
            }
            if (*(s32 *)(*(s32 *)preferences + count_7 * 52 + 8) < 0) {
                *(s32 *)(*(s32 *)preferences + count_7 * 52 + 8) = 0;
            } else {
                *(s32 *)(*(s32 *)preferences + count_7 * 52 + 8) = *(s32 *)clubs + *(s32 *)(*(s32 *)preferences + count_7 * 52 + 8) * 581;
            }
            if (*(s32 *)(*(s32 *)preferences + count_7 * 52 + 12) < 0) {
                *(s32 *)(*(s32 *)preferences + count_7 * 52 + 12) = 0;
            } else {
                *(s32 *)(*(s32 *)preferences + count_7 * 52 + 12) = *(s32 *)clubs + *(s32 *)(*(s32 *)preferences + count_7 * 52 + 12) * 581;
            }
            if (*(s32 *)(*(s32 *)preferences + count_7 * 52 + 16) < 0) {
                *(s32 *)(*(s32 *)preferences + count_7 * 52 + 16) = 0;
            } else {
                *(s32 *)(*(s32 *)preferences + count_7 * 52 + 16) = *(s32 *)clubs + *(s32 *)(*(s32 *)preferences + count_7 * 52 + 16) * 581;
            }
            if (*(s32 *)(*(s32 *)preferences + count_7 * 52 + 20) < 0) {
                *(s32 *)(*(s32 *)preferences + count_7 * 52 + 20) = 0;
            } else {
                *(s32 *)(*(s32 *)preferences + count_7 * 52 + 20) = *(s32 *)clubs + *(s32 *)(*(s32 *)preferences + count_7 * 52 + 20) * 581;
            }
            if (*(s32 *)(*(s32 *)preferences + count_7 * 52 + 24) < 0) {
                *(s32 *)(*(s32 *)preferences + count_7 * 52 + 24) = 0;
            } else {
                *(s32 *)(*(s32 *)preferences + count_7 * 52 + 24) = *(s32 *)clubs + *(s32 *)(*(s32 *)preferences + count_7 * 52 + 24) * 581;
            }
            if (*(s32 *)(*(s32 *)preferences + count_7 * 52 + 28) < 0) {
                *(s32 *)(*(s32 *)preferences + count_7 * 52 + 28) = 0;
            } else {
                *(s32 *)(*(s32 *)preferences + count_7 * 52 + 28) = *(s32 *)g_00ae23bc + *(s32 *)(*(s32 *)preferences + count_7 * 52 + 28) * 110;
            }
            if (*(s32 *)(*(s32 *)preferences + count_7 * 52 + 32) < 0) {
                *(s32 *)(*(s32 *)preferences + count_7 * 52 + 32) = 0;
            } else {
                *(s32 *)(*(s32 *)preferences + count_7 * 52 + 32) = *(s32 *)g_00ae23bc + *(s32 *)(*(s32 *)preferences + count_7 * 52 + 32) * 110;
            }
            if (*(s32 *)(*(s32 *)preferences + count_7 * 52 + 36) < 0) {
                *(s32 *)(*(s32 *)preferences + count_7 * 52 + 36) = 0;
            } else {
                *(s32 *)(*(s32 *)preferences + count_7 * 52 + 36) = *(s32 *)g_00ae23bc + *(s32 *)(*(s32 *)preferences + count_7 * 52 + 36) * 110;
            }
            if (*(s32 *)(*(s32 *)preferences + count_7 * 52 + 40) < 0) {
                *(s32 *)(*(s32 *)preferences + count_7 * 52 + 40) = 0;
            } else {
                *(s32 *)(*(s32 *)preferences + count_7 * 52 + 40) = *(s32 *)g_00ae23bc + *(s32 *)(*(s32 *)preferences + count_7 * 52 + 40) * 110;
            }
            if (*(s32 *)(*(s32 *)preferences + count_7 * 52 + 44) < 0) {
                *(s32 *)(*(s32 *)preferences + count_7 * 52 + 44) = 0;
            } else {
                *(s32 *)(*(s32 *)preferences + count_7 * 52 + 44) = *(s32 *)g_00ae23bc + *(s32 *)(*(s32 *)preferences + count_7 * 52 + 44) * 110;
            }
            if (*(s32 *)(*(s32 *)preferences + count_7 * 52 + 48) < 0) {
                *(s32 *)(*(s32 *)preferences + count_7 * 52 + 48) = 0;
            } else {
                *(s32 *)(*(s32 *)preferences + count_7 * 52 + 48) = *(s32 *)g_00ae23bc + *(s32 *)(*(s32 *)preferences + count_7 * 52 + 48) * 110;
            }
            count_7++;
        } while (count_7 < *(s32 *)preference_count);
    }
    count_6 = 0;
    if (*(s32 *)non_player_count > 0) {
        do {
            if (*(s32 *)(*(s32 *)non_players + count_6 * 68 + 35) < 0) {
                *(s32 *)(*(s32 *)non_players + count_6 * 68 + 35) = 0;
            } else {
                if (*(s32 *)(*(s32 *)non_players + count_6 * 68 + 35) >= *(s32 *)person_count) {
                    *(s32 *)(*(s32 *)non_players + count_6 * 68 + 35) = 0;
                } else {
                    *(s32 *)(*(s32 *)non_players + count_6 * 68 + 35) = *(s32 *)g_00ae23bc + *(s32 *)(*(s32 *)non_players + count_6 * 68 + 35) * 110;
                }
            }
            if (*(s32 *)(*(s32 *)non_players + count_6 * 68 + 39) < 0) {
                *(s32 *)(*(s32 *)non_players + count_6 * 68 + 39) = 0;
            } else {
                if (*(s32 *)(*(s32 *)non_players + count_6 * 68 + 39) >= *(s32 *)person_count) {
                    *(s32 *)(*(s32 *)non_players + count_6 * 68 + 39) = 0;
                } else {
                    *(s32 *)(*(s32 *)non_players + count_6 * 68 + 39) = *(s32 *)g_00ae23bc + *(s32 *)(*(s32 *)non_players + count_6 * 68 + 39) * 110;
                }
            }
            if (*(s32 *)(*(s32 *)non_players + count_6 * 68 + 43) < 0) {
                *(s32 *)(*(s32 *)non_players + count_6 * 68 + 43) = 0;
            } else {
                if (*(s32 *)(*(s32 *)non_players + count_6 * 68 + 43) >= *(s32 *)person_count) {
                    *(s32 *)(*(s32 *)non_players + count_6 * 68 + 43) = 0;
                } else {
                    *(s32 *)(*(s32 *)non_players + count_6 * 68 + 43) = *(s32 *)g_00ae23bc + *(s32 *)(*(s32 *)non_players + count_6 * 68 + 43) * 110;
                }
            }
            if (*(s32 *)(*(s32 *)non_players + count_6 * 68 + 47) < 0) {
                *(s32 *)(*(s32 *)non_players + count_6 * 68 + 47) = 0;
            } else {
                if (*(s32 *)(*(s32 *)non_players + count_6 * 68 + 47) >= *(s32 *)person_count) {
                    *(s32 *)(*(s32 *)non_players + count_6 * 68 + 47) = 0;
                } else {
                    *(s32 *)(*(s32 *)non_players + count_6 * 68 + 47) = *(s32 *)g_00ae23bc + *(s32 *)(*(s32 *)non_players + count_6 * 68 + 47) * 110;
                }
            }
            if (*(s32 *)(*(s32 *)non_players + count_6 * 68 + 51) < 0) {
                *(s32 *)(*(s32 *)non_players + count_6 * 68 + 51) = 0;
            } else {
                if (*(s32 *)(*(s32 *)non_players + count_6 * 68 + 51) >= *(s32 *)person_count) {
                    *(s32 *)(*(s32 *)non_players + count_6 * 68 + 51) = 0;
                } else {
                    *(s32 *)(*(s32 *)non_players + count_6 * 68 + 51) = *(s32 *)g_00ae23bc + *(s32 *)(*(s32 *)non_players + count_6 * 68 + 51) * 110;
                }
            }
            if (*(s32 *)(*(s32 *)non_players + count_6 * 68 + 55) < 0) {
                *(s32 *)(*(s32 *)non_players + count_6 * 68 + 55) = 0;
            } else {
                if (*(s32 *)(*(s32 *)non_players + count_6 * 68 + 55) >= *(s32 *)person_count) {
                    *(s32 *)(*(s32 *)non_players + count_6 * 68 + 55) = 0;
                } else {
                    *(s32 *)(*(s32 *)non_players + count_6 * 68 + 55) = *(s32 *)g_00ae23bc + *(s32 *)(*(s32 *)non_players + count_6 * 68 + 55) * 110;
                }
            }
            if (*(s32 *)(*(s32 *)non_players + count_6 * 68 + 59) < 0) {
                *(s32 *)(*(s32 *)non_players + count_6 * 68 + 59) = 0;
            } else {
                if (*(s32 *)(*(s32 *)non_players + count_6 * 68 + 59) >= *(s32 *)person_count) {
                    *(s32 *)(*(s32 *)non_players + count_6 * 68 + 59) = 0;
                } else {
                    *(s32 *)(*(s32 *)non_players + count_6 * 68 + 59) = *(s32 *)g_00ae23bc + *(s32 *)(*(s32 *)non_players + count_6 * 68 + 59) * 110;
                }
            }
            if (*(s32 *)(*(s32 *)non_players + count_6 * 68 + 63) < 0) {
                *(s32 *)(*(s32 *)non_players + count_6 * 68 + 63) = 0;
            } else {
                if (*(s32 *)(*(s32 *)non_players + count_6 * 68 + 63) >= *(s32 *)person_count) {
                    *(s32 *)(*(s32 *)non_players + count_6 * 68 + 63) = 0;
                } else {
                    *(s32 *)(*(s32 *)non_players + count_6 * 68 + 63) = *(s32 *)g_00ae23bc + *(s32 *)(*(s32 *)non_players + count_6 * 68 + 63) * 110;
                }
            }
            count_6++;
        } while (count_6 < *(s32 *)non_player_count);
    }
    arguments = 0;
    if (*(s32 *)person_count > 0) {
        do {
            if (*(s32 *)(arguments * 110 + *(s32 *)g_00ae23bc + 4) < 0) {
                *(s32 *)(arguments * 110 + *(s32 *)g_00ae23bc + 4) = 0;
            } else {
                *(s32 *)(arguments * 110 + *(s32 *)g_00ae23bc + 4) = *(s32 *)(arguments * 110 + *(s32 *)g_00ae23bc + 4) * 60 + *(s32 *)first_names;
            }
            if (*(s32 *)(arguments * 110 + *(s32 *)g_00ae23bc + 8) < 0) {
                *(s32 *)(arguments * 110 + *(s32 *)g_00ae23bc + 8) = 0;
            } else {
                *(s32 *)(arguments * 110 + *(s32 *)g_00ae23bc + 8) = *(s32 *)(arguments * 110 + *(s32 *)g_00ae23bc + 8) * 60 + *(s32 *)second_names;
            }
            if (*(s32 *)(arguments * 110 + *(s32 *)g_00ae23bc + 12) < 0) {
                *(s32 *)(arguments * 110 + *(s32 *)g_00ae23bc + 12) = 0;
            } else {
                *(s32 *)(arguments * 110 + *(s32 *)g_00ae23bc + 12) = *(s32 *)(arguments * 110 + *(s32 *)g_00ae23bc + 12) * 60 + *(s32 *)common_names;
            }
            if (*(s32 *)(arguments * 110 + *(s32 *)g_00ae23bc + 26) < 0) {
                *(s32 *)(arguments * 110 + *(s32 *)g_00ae23bc + 26) = 0;
            } else {
                *(s32 *)(arguments * 110 + *(s32 *)g_00ae23bc + 26) = *(s32 *)g_00ae23a8 + *(s32 *)(arguments * 110 + *(s32 *)g_00ae23bc + 26) * 290;
            }
            if (*(s32 *)(arguments * 110 + *(s32 *)g_00ae23bc + 57) < 0) {
                *(s32 *)(arguments * 110 + *(s32 *)g_00ae23bc + 57) = 0;
            } else {
                *(s32 *)(arguments * 110 + *(s32 *)g_00ae23bc + 57) = *(s32 *)clubs + *(s32 *)(arguments * 110 + *(s32 *)g_00ae23bc + 57) * 581;
            }
            if (*(s32 *)(arguments * 110 + *(s32 *)g_00ae23bc + 30) < 0) {
                *(s32 *)(arguments * 110 + *(s32 *)g_00ae23bc + 30) = 0;
            } else {
                *(s32 *)(arguments * 110 + *(s32 *)g_00ae23bc + 30) = *(s32 *)g_00ae23a8 + *(s32 *)(arguments * 110 + *(s32 *)g_00ae23bc + 30) * 290;
            }
            if (*(s32 *)(arguments * 110 + *(s32 *)g_00ae23bc + 36) < 0) {
                *(s32 *)(arguments * 110 + *(s32 *)g_00ae23bc + 36) = 0;
            } else {
                *(s32 *)(arguments * 110 + *(s32 *)g_00ae23bc + 36) = *(s32 *)clubs + *(s32 *)(arguments * 110 + *(s32 *)g_00ae23bc + 36) * 581;
            }
            if (*(s32 *)(arguments * 110 + *(s32 *)g_00ae23bc + 97) < 0) {
                *(s32 *)(arguments * 110 + *(s32 *)g_00ae23bc + 97) = 0;
            } else {
                if (*(s32 *)(arguments * 110 + *(s32 *)g_00ae23bc + 97) >= *(s32 *)player_count) {
                    print_to_text((u32)text_buffer, (u32)g_009b60b4, arguments, *(s32 *)(arguments * 110 + *(s32 *)g_00ae23bc + 97));
                    split_path((u32)database_source, 0, 0, (u32)file_name_2, (u32)file_type_3);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_2, (u32)file_type_3, 0x18f6);
                    show_message((u32)error_title, (u32)message_text, 0);
                    value_3 = *(s32 *)g_00ae23bc;
                    *(s32 *)left_button_down = 0;
                    *(s32 *)(arguments * 110 + value_3 + 97) = 0;
                } else {
                    *(s32 *)(arguments * 110 + *(s32 *)g_00ae23bc + 97) = *(s32 *)players + *(s32 *)(arguments * 110 + *(s32 *)g_00ae23bc + 97) * 70;
                }
            }
            if (*(s32 *)(arguments * 110 + *(s32 *)g_00ae23bc + 101) < 0) {
                *(s32 *)(arguments * 110 + *(s32 *)g_00ae23bc + 101) = 0;
            } else {
                if (*(s32 *)(arguments * 110 + *(s32 *)g_00ae23bc + 101) >= *(s32 *)preference_count) {
                    print_to_text((u32)text_buffer, (u32)g_009b6088, arguments, *(s32 *)(arguments * 110 + *(s32 *)g_00ae23bc + 101));
                    split_path((u32)database_source, 0, 0, (u32)file_name, (u32)file_type);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name, (u32)file_type, 0x1907);
                    show_message((u32)error_title, (u32)message_text, 0);
                    value_2 = *(s32 *)g_00ae23bc;
                    *(s32 *)left_button_down = 0;
                    *(s32 *)(arguments * 110 + value_2 + 101) = 0;
                } else {
                    *(s32 *)(arguments * 110 + *(s32 *)g_00ae23bc + 101) = *(s32 *)preferences + *(s32 *)(arguments * 110 + *(s32 *)g_00ae23bc + 101) * 52;
                }
            }
            if (*(s32 *)(arguments * 110 + *(s32 *)g_00ae23bc + 105) < 0) {
                *(s32 *)(arguments * 110 + *(s32 *)g_00ae23bc + 105) = 0;
            } else {
                if (*(s32 *)(arguments * 110 + *(s32 *)g_00ae23bc + 105) >= *(s32 *)non_player_count) {
                    print_to_text((u32)text_buffer, (u32)g_009b605c, arguments, *(s32 *)(arguments * 110 + *(s32 *)g_00ae23bc + 105));
                    split_path((u32)database_source, 0, 0, (u32)file_name_3, (u32)file_type_2);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_3, (u32)file_type_2, 0x1918);
                    show_message((u32)error_title, (u32)message_text, 0);
                    value = *(s32 *)g_00ae23bc;
                    *(s32 *)left_button_down = 0;
                    *(s32 *)(arguments * 110 + value + 105) = 0;
                } else {
                    *(s32 *)(arguments * 110 + *(s32 *)g_00ae23bc + 105) = *(s32 *)non_players + *(s32 *)(arguments * 110 + *(s32 *)g_00ae23bc + 105) * 68;
                }
            }
            arguments++;
        } while (arguments < *(s32 *)person_count);
    }
    count_5 = 0;
    if (*(s32 *)total_awards > 0) {
        do {
            if (*(s32 *)(*(s32 *)all_awards + count_5 * 101 + 83) < 0) {
                *(s32 *)(*(s32 *)all_awards + count_5 * 101 + 83) = 0;
            } else {
                if (*(s32 *)(*(s32 *)all_awards + count_5 * 101 + 83) >= *(s32 *)continent_count) {
                    *(s32 *)(*(s32 *)all_awards + count_5 * 101 + 83) = 0;
                } else {
                    *(s32 *)(*(s32 *)all_awards + count_5 * 101 + 83) = *(s32 *)continents + *(s32 *)(*(s32 *)all_awards + count_5 * 101 + 83) * 198;
                }
            }
            if (*(s32 *)(*(s32 *)all_awards + count_5 * 101 + 87) < 0) {
                *(s32 *)(*(s32 *)all_awards + count_5 * 101 + 87) = 0;
            } else {
                if (*(s32 *)(*(s32 *)all_awards + count_5 * 101 + 87) >= *(s32 *)nation_count) {
                    *(s32 *)(*(s32 *)all_awards + count_5 * 101 + 87) = 0;
                } else {
                    *(s32 *)(*(s32 *)all_awards + count_5 * 101 + 87) = *(s32 *)g_00ae23a8 + *(s32 *)(*(s32 *)all_awards + count_5 * 101 + 87) * 290;
                }
            }
            if (*(s32 *)(*(s32 *)all_awards + count_5 * 101 + 91) < 0) {
                *(s32 *)(*(s32 *)all_awards + count_5 * 101 + 91) = 0;
            } else {
                if (*(s32 *)(*(s32 *)all_awards + count_5 * 101 + 91) >= *(s32 *)colour_count) {
                    *(s32 *)(*(s32 *)all_awards + count_5 * 101 + 91) = 0;
                } else {
                    *(s32 *)(*(s32 *)all_awards + count_5 * 101 + 91) = *(s32 *)colours + *(s32 *)(*(s32 *)all_awards + count_5 * 101 + 91) * 58;
                }
            }
            if (*(s32 *)(*(s32 *)all_awards + count_5 * 101 + 95) < 0) {
                *(s32 *)(*(s32 *)all_awards + count_5 * 101 + 95) = 0;
            } else {
                if (*(s32 *)(*(s32 *)all_awards + count_5 * 101 + 95) >= *(s32 *)colour_count) {
                    *(s32 *)(*(s32 *)all_awards + count_5 * 101 + 95) = 0;
                } else {
                    *(s32 *)(*(s32 *)all_awards + count_5 * 101 + 95) = *(s32 *)colours + *(s32 *)(*(s32 *)all_awards + count_5 * 101 + 95) * 58;
                }
            }
            count_5++;
        } while (count_5 < *(s32 *)total_awards);
    }
    count_4 = 0;
    if (*(s32 *)g_00ae2374 > 0) {
        do {
            if (*(s32 *)(*(s32 *)g_00ae23cc + count_4 * 17 + 4) < 0) {
                *(s32 *)(*(s32 *)g_00ae23cc + count_4 * 17 + 4) = 0;
            } else {
                *(s32 *)(*(s32 *)g_00ae23cc + count_4 * 17 + 4) = *(s32 *)g_00ae23bc + *(s32 *)(*(s32 *)g_00ae23cc + count_4 * 17 + 4) * 110;
            }
            if (*(s32 *)(*(s32 *)g_00ae23cc + count_4 * 17 + 10) < 0) {
                *(s32 *)(*(s32 *)g_00ae23cc + count_4 * 17 + 10) = 0;
            } else {
                *(s32 *)(*(s32 *)g_00ae23cc + count_4 * 17 + 10) = *(s32 *)clubs + *(s32 *)(*(s32 *)g_00ae23cc + count_4 * 17 + 10) * 581;
            }
            count_4++;
        } while (count_4 < *(s32 *)g_00ae2374);
    }
    count_3 = 0;
    if (*(s32 *)city_count > 0) {
        do {
            if (*(s32 *)(count_3 * 56 + *(s32 *)g_00ae23ac + 31) < 0) {
                *(s32 *)(count_3 * 56 + *(s32 *)g_00ae23ac + 31) = 0;
            } else {
                *(s32 *)(count_3 * 56 + *(s32 *)g_00ae23ac + 31) = *(s32 *)g_00ae23a8 + *(s32 *)(count_3 * 56 + *(s32 *)g_00ae23ac + 31) * 290;
            }
            count_3++;
        } while (count_3 < *(s32 *)city_count);
    }
    count_2 = 0;
    if (*(s32 *)competition_history_count > 0) {
        do {
            if (*(s32 *)(*(s32 *)competition_history + count_2 * 26 + 4) < 0) {
                *(s32 *)(*(s32 *)competition_history + count_2 * 26 + 4) = 0;
            } else {
                *(s32 *)(*(s32 *)competition_history + count_2 * 26 + 4) = *(s32 *)(*(s32 *)competition_history + count_2 * 26 + 4) * 107 + *(s32 *)competitions;
            }
            if (*(s32 *)(*(s32 *)competition_history + count_2 * 26 + 10) < 0) {
                *(s32 *)(*(s32 *)competition_history + count_2 * 26 + 10) = 0;
            } else {
                *(s32 *)(*(s32 *)competition_history + count_2 * 26 + 10) = *(s32 *)clubs + *(s32 *)(*(s32 *)competition_history + count_2 * 26 + 10) * 581;
            }
            if (*(s32 *)(*(s32 *)competition_history + count_2 * 26 + 14) < 0) {
                *(s32 *)(*(s32 *)competition_history + count_2 * 26 + 14) = 0;
            } else {
                *(s32 *)(*(s32 *)competition_history + count_2 * 26 + 14) = *(s32 *)clubs + *(s32 *)(*(s32 *)competition_history + count_2 * 26 + 14) * 581;
            }
            if (*(s32 *)(*(s32 *)competition_history + count_2 * 26 + 18) < 0) {
                *(s32 *)(*(s32 *)competition_history + count_2 * 26 + 18) = 0;
            } else {
                if (*(s32 *)(*(s32 *)competition_history + count_2 * 26 + 18) > *(s32 *)club_count) {
                    *(s32 *)(*(s32 *)competition_history + count_2 * 26 + 18) = 0;
                } else {
                    *(s32 *)(*(s32 *)competition_history + count_2 * 26 + 18) = *(s32 *)clubs + *(s32 *)(*(s32 *)competition_history + count_2 * 26 + 18) * 581;
                }
            }
            if (*(s32 *)(*(s32 *)competition_history + count_2 * 26 + 22) < 0) {
                *(s32 *)(*(s32 *)competition_history + count_2 * 26 + 22) = 0;
            } else {
                if (*(s32 *)(*(s32 *)competition_history + count_2 * 26 + 22) > *(s32 *)club_count) {
                    *(s32 *)(*(s32 *)competition_history + count_2 * 26 + 22) = 0;
                } else {
                    *(s32 *)(*(s32 *)competition_history + count_2 * 26 + 22) = *(s32 *)clubs + *(s32 *)(*(s32 *)competition_history + count_2 * 26 + 22) * 581;
                }
            }
            count_2++;
        } while (count_2 < *(s32 *)competition_history_count);
    }
    count = 0;
    if (*(s32 *)competition_count_2 > 0) {
        do {
            if (*(s32 *)(count * 107 + *(s32 *)competitions + 93) < 0) {
                *(s32 *)(count * 107 + *(s32 *)competitions + 93) = 0;
            } else {
                *(s32 *)(count * 107 + *(s32 *)competitions + 93) = *(s32 *)g_00ae23a8 + *(s32 *)(count * 107 + *(s32 *)competitions + 93) * 290;
            }
            if (*(s32 *)(count * 107 + *(s32 *)competitions + 89) < 0) {
                *(s32 *)(count * 107 + *(s32 *)competitions + 89) = 0;
            } else {
                *(s32 *)(count * 107 + *(s32 *)competitions + 89) = *(s32 *)continents + *(s32 *)(count * 107 + *(s32 *)competitions + 89) * 198;
            }
            if (*(s32 *)(count * 107 + *(s32 *)competitions + 97) < 0) {
                *(s32 *)(count * 107 + *(s32 *)competitions + 97) = 0;
            } else {
                *(s32 *)(count * 107 + *(s32 *)competitions + 97) = *(s32 *)colours + *(s32 *)(count * 107 + *(s32 *)competitions + 97) * 58;
            }
            if (*(s32 *)(count * 107 + *(s32 *)competitions + 101) < 0) {
                *(s32 *)(count * 107 + *(s32 *)competitions + 101) = 0;
            } else {
                *(s32 *)(count * 107 + *(s32 *)competitions + 101) = *(s32 *)colours + *(s32 *)(count * 107 + *(s32 *)competitions + 101) * 58;
            }
            count++;
        } while (count < *(s32 *)competition_count_2);

    }

}
