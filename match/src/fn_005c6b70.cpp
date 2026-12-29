#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 friendly_source[];  // g_009cd0a0
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 fixture_manager[];  // g_00ae2a58
extern "C" u8 g_00b63d8a[];
extern "C" u8 g_00b63d8e[];
extern "C" u8 g_00b63d99[];
extern "C" u8 g_00b63d9d[];
extern "C" u8 left_button_down[];  // g_00b67a34
s32 is_human_club(s32);  // fn_0053b900
void show_message(s32, s32, s32);  // fn_005e8290
s8 find_nation_slot_key_nation(s32);  // fn_00669340
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
struct Plain { s16 day, year; s32 leap; Plain fn_0054c8e0(s32); Plain fn_0054c5b0(s16); };
struct T {
    Date copy_date(s32);  // fn_00417c10
    Date fn_0054c5b0(s16);  // add_days_to_date
    Date fn_0054c8e0(s32);
    s16 collect_club_fixtures(s32, s32, s32, s32, s32, s32, s32, s8, s8);  // fn_005acbe0
    u32 can_play_friendly_on_date(s32, s32, s8);  // fn_005c6b70
    void delete_all_items();  // fn_0068d040
};

struct When { s16 day; u16 year; s32 rest; };
inline s32 before(const When &a, const When &b) { if (a.year < b.year) return 1; if (a.year > b.year) return 0; return a.day < b.day; }
inline s32 after(const When &a, const When &b) { if (a.year > b.year) return 1; if (a.year < b.year) return 0; return a.day > b.day; }
u32 T::can_play_friendly_on_date(s32 date, s32 club, s8 kind)
{
    s32 self = (s32)this;
    s32 frame__4c;
    s32 frame__48;
    u8 frame__0[8];
    s32 end_year;
    s32 unused;
    s32 unused_2;
    s32 unused_3;
    s32 value;
    s8 league_index;
    s32 unused_4;
    u16 unused_5;
    s32 unused_6;
    s32 unused_7;
    u16 unused_8;
    s32 unused_9;
    s32 nation;
    s8 days_before;
    Date date_2;
    Date date_3;
    List list;
    if (club != 0 && date != 0) {
        {
            days_before = 2;
            days_before = 2;
            switch (kind) {
            case 2:
                days_before = 3;
                goto L7_l;
            case 5:
                break;
            case 6:
                break;
            case 7:
                break;
            case 8:
                break;
            case 9:
                break;
            case 0:
                goto L6_l;
            case 3:
                goto L6_l;
            case 4:
                goto L6_l;
            case 11:
                goto L6_l;
            case 1:
                goto L7_l;
            case 10:
                goto L7_l;
            default:
                break;
            }
        }
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)friendly_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 3864);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
    L6_l:;
        ;
        days_before = 1;
    L7_l:;
        ;
        ((T *)(u32)(u8 *)&date_2)->copy_date((u32)&(((Plain *)date)->fn_0054c8e0(1)));
        ((T *)(u32)(u8 *)&date_3)->copy_date((u32)&(((Plain *)date)->fn_0054c5b0(days_before)));
        if (kind != 0 && is_human_club(club) == 0) {
            nation = *(s32 *)(club + 83);
            if (nation != 0 && *(s8 *)(nation + 284) != 0) {
                league_index = find_nation_slot_key_nation(nation);
                end_year = *(s32 *)((u8 *)&date_3 + 2);
                value = league_index * 72;
                {
                    When first = *(When *)((u32)g_00b63d8a + value);
                    end_year = *(s32 *)((u8 *)&date_3 + 2);
                    if (before(first, *(When *)&date_3)) {
                    When last = *(When *)((u32)g_00b63d99 + value);
                    if (!(!after(last, *(When *)&date_2))) {
                        return 0;
                    }
                    }
                    goto L21_l;
                }
            }
        }
        end_year = *(s32 *)((u8 *)&date_3 + 2);
    L21_l:;
        ;
        if (((T *)*(s32 *)fixture_manager)->collect_club_fixtures(*(s32 *)&date_2, *(s32 *)((u8 *)&date_2 + 2), *(s32 *)&date_3, end_year, *(s32 *)club, (u32)(u8 *)&list, -1, -2, -1) != 0) {
            return 0;
        }
        return 1;
    }
    return 0;
}
