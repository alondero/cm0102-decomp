#define DATE_ORDER
#include "match.h"
#include "classes.h"

extern "C" u8 g_009cc170[];
extern "C" u8 g_009cc1a4[];
s32 format_text(s32, s32);  // fn_0066f4e0
struct T {
    u32 is_recall_allowed(s32, s32, s32, s32, u32);  // fn_005a9ba0
};

u32 T::is_recall_allowed(s32 club, s32 person, s32 out, s32 date, u32 value)
{
    if (Date(18, 7, year_of((Date *)date), -1) < *(Date *)date && Date(15, 10, year_of((Date *)date), -1) > *(Date *)date) {
        if (out != 0) {
            if (club == *(s32 *)(person + 57)) {
                format_text(out, (u32)g_009cc1a4);
                return 0;
            }
            format_text(out, (u32)g_009cc170);
        }
        return 0;
    }
    return 1;
}
