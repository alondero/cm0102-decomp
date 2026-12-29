#include "match.h"

struct Date {
    s16 day, year;
    s32 leap;
    Date(s16 day, s8 month, s16 year, s16 weekday);
    Date fn_00417c10(const Date &other);  // copy_date
};
struct DayPair { u32 lo, hi; };
inline s32 operator<(const Date &x, const Date &b) { DayPair p = *(const DayPair *)&x; Date &a = *(Date *)&p; if ((u16)a.year < (u16)b.year) return 1; if ((u16)a.year > (u16)b.year) return 0; return a.day < b.day; }
extern "C" u8 EUROPE[];  // g_009cfa10
extern "C" u8 main_nation[];  // g_00ae2d08
extern "C" u8 nation_season_table[];  // g_00b63d60
extern "C" u8 g_00b63d8a[];
extern "C" u8 active_nation_count[];  // g_00b64738
extern "C" u8 g_00dd6ec8[];

u32 fn_00830520()
{
    s32 chosen_nation = *(s32 *)main_nation;
    s32 i = 0;
    s32 entry = (u32)nation_season_table;
    while (entry < (s32)(u32)active_nation_count) {
        s32 nation = *(s32 *)entry;
        if (nation != 0) {
            if (nation == chosen_nation) {
                ((Date *)g_00dd6ec8)->fn_00417c10(*(Date *)((u32)g_00b63d8a + i * 72));
                if (*(s32 *)*(s32 *)(nation + 113) == *(s32 *)EUROPE && ((Date *)g_00dd6ec8)->year == 2001) {
                    if (Date(1, 8, 2001, -1) < *(Date *)g_00dd6ec8) {
                        ((Date *)g_00dd6ec8)->fn_00417c10(Date(1, 8, 2001, -1));
                    }
                }
                return 1;
            }
            if (chosen_nation == 0 && (s8)(*(s8 *)(nation + 284) & 2) != 0) {
                ((Date *)g_00dd6ec8)->fn_00417c10(*(Date *)((u32)g_00b63d8a + i * 72));
                return 1;
            }
        }
        entry += 72;
        i++;
    }
    return 0;
}
