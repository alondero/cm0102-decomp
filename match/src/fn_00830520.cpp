#include "match.h"

struct Date {
    s16 day, year;
    s32 leap;
    Date(s16 day, s8 month, s16 year, s16 weekday);
    Date fn_00417c10(const Date &other);
};
struct DayPair { u32 lo, hi; };
inline s32 operator<(const Date &x, const Date &b) { DayPair p = *(const DayPair *)&x; Date &a = *(Date *)&p; if ((u16)a.year < (u16)b.year) return 1; if ((u16)a.year > (u16)b.year) return 0; return a.day < b.day; }
extern "C" u8 g_009cfa10[];
extern "C" u8 g_00ae2d08[];
extern "C" u8 g_00b63d60[];
extern "C" u8 g_00b63d8a[];
extern "C" u8 g_00b64738[];
extern "C" u8 g_00dd6ec8[];

u32 fn_00830520()
{
    s32 v1;
    s32 v3;
    s32 v4;
    s32 v5;
    v5 = *(s32 *)g_00ae2d08;
    v1 = 0;
    v4 = (u32)g_00b63d60;
    while (v4 < (s32)(u32)g_00b64738) {
        v3 = *(s32 *)v4;
        if (v3 != 0) {
            if (v3 == v5) {
                ((Date *)g_00dd6ec8)->fn_00417c10(*(Date *)((u32)g_00b63d8a + v1 * 72));
                if (*(s32 *)*(s32 *)(v3 + 113) == *(s32 *)g_009cfa10 && ((Date *)g_00dd6ec8)->year == 2001) {
                    if (Date(1, 8, 2001, -1) < *(Date *)g_00dd6ec8) {
                        ((Date *)g_00dd6ec8)->fn_00417c10(Date(1, 8, 2001, -1));
                    }
                }
                return 1;
            }
            if (v5 == 0 && (s8)(*(s8 *)(v3 + 284) & 2) != 0) {
                ((Date *)g_00dd6ec8)->fn_00417c10(*(Date *)((u32)g_00b63d8a + v1 * 72));
                return 1;
            }
        }
        v4 = v4 + 72;
        v1 = v1 + 1;
    }
    return 0;
}
