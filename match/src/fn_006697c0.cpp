#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 number_format[];  // g_0098806c
extern "C" u8 key_nation_source[];  // g_009eaff4
extern "C" u8 g_009eb024[];
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 game_date[];  // g_00ae2c90
extern "C" u8 game_year[];  // g_00ae2c92
extern "C" u8 g_00b63d75[];
extern "C" u8 g_00b63d77[];
extern "C" u8 left_button_down[];  // g_00b67a34
void show_message(s32, s32, s32);  // fn_005e8290
s8 get_competition_nation_slot(s32);  // fn_00669470
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff

extern "C" u8 nation_season_table[];  // g_00b63d60
u32 fn_006697c0(u16 year, s32 competition, s32 out, s32 size)
{
    u8 unused[256];
    u8 unused_2[256];
    if (out == 0 || size < 10) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)key_nation_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 848);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return 0;
    }
    if (competition != 0) {
        s32 competition_nation_slot = get_competition_nation_slot(competition);
        if (competition_nation_slot != 0 && competition_nation_slot != 1) {
            s32 value = competition_nation_slot * 9;
            u8 *r = nation_season_table + value * 8; if (*(s32 *)(r + 23) != 0) {
                if (year == 0) {
                    year = *(s16 *)game_year;
                    if (*(s16 *)game_date < *(u16 *)(r + 21)) {
                        year--;
                    }
                }
                print_to_text(out, (u32)g_009eb024, year, (year + 1) % 10);
                return 1;
            }
        }
    }
    if (year == 0) {
        year = *(s16 *)game_year;
    }
    print_to_text(out, (u32)number_format, year);
    return 1;
}
