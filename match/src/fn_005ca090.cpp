#include "match.h"
#define DATE_ORDER
#include "classes.h"
void before() {}

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 friendly_source[];  // g_009cd0a0
extern "C" u8 g_009cd104[];
extern "C" u8 g_009cd148[];
extern "C" u8 g_009cd168[];
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 fixture_manager[];  // g_00ae2a58
extern "C" u8 game_date[];  // g_00ae2c90
extern "C" u8 left_button_down[];  // g_00b67a34
void show_message(s32, s32, s32);  // fn_005e8290
void format_text(s32, s32, ...);  // fn_0066f4e0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
struct T {
    Date add_days_to_date(s16);  // fn_0054c5b0
    void collect_club_fixtures(u16, u16, u16, u16, s32, s32, s32, s8, s8);  // fn_005acbe0
    s32 can_play_friendly_on_date(s32, s32, s32);  // fn_005c6b70
    u32 check_friendly_match_date(s32, s32, s32, s16, s16, s32, s32, s16);  // fn_005ca090
    s32 next_item();  // fn_0068d1b0
};

u32 T::check_friendly_match_date(s32 competition, s32 club, s32 date_a, s16 year, s16 day, s32 date, s32 out, s16 flags)
{
    s32 self = (s32)this;
    u8 frame__18[8];
    if (out != 0 && flags < 100) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)friendly_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x1527);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
    } else {
        if (date == 0) {
            if (out != 0) {
                List list;
                ((T *)*(s32 *)fixture_manager)->collect_club_fixtures(year, day, year, day, *(s32 *)competition, (u32)(u8 *)&list, -1, -2, -1);
                *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 2);
                s32 match_list = ((T *)(u32)(u8 *)&list)->next_item();
                if (match_list != 0 && *(s32 *)(match_list + 28) == competition && *(s32 *)(match_list + 32) == club) {
                    format_text(out, (u32)g_009cd168);
                } else {
                    format_text(out, (u32)g_009cd148);
                }
            }
            return 0;
        }
        ;
        ;
        ;
        ;
        if ((((T *)(u32)game_date)->add_days_to_date(2) > *(Date *)date) != 0) {
            if (out != 0) {
                format_text(out, (u32)g_009cd148);
            }
            return 0;
        }
        if (((T *)self)->can_play_friendly_on_date(date, date_a, 0) == 0) {
            if (out != 0) {
                format_text(out, (u32)g_009cd104, *(s8 *)(date_a + 82), *(s8 *)(date_a + 82), date_a + 56);
            }
            return 0;
        }
    }
    return 1;
}
