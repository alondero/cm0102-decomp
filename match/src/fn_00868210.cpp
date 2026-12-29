#include "match.h"
#define DATE_ORDER
#include "classes.h"
void before() {}

extern "C" u8 current_date[];  // g_00ae2330
extern "C" u8 g_00ae233c[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 game_date[];  // g_00ae2c90
s8 get_age_on_date(s32, s32);  // fn_0053ab90
struct Plain { s16 day, year; s32 leap; Plain fn_0054cc30(s32, s32); };
struct T {
    Date copy_date(s32);  // fn_00417c10
    Date fn_0054cc30(s32, s32);
    u32 is_recently_joined(u32, s32, s32);  // fn_00868210
};

u32 T::is_recently_joined(u32 value, s32 is_anniversary, s32 years)
{
    s32 self = (s32)this;
    u8 frame__8[8];
    Date date;
    if (is_anniversary != 0) {
        *(s32 *)is_anniversary = 0;
    }
    if (*(s8 *)g_00ae233c != 1) {
        return 1;
    }
    s32 joined = self + 37;
    ;
    ;
    if ((*(Date *)((u32)current_date) > *(Date *)joined) != 0) {
        return 1;
    }
    ((T *)(u32)(u8 *)&date)->copy_date((u32)&(((Plain *)(u32)game_date)->fn_0054cc30(*(s32 *)joined, *(s32 *)(joined + 4))));
    s8 required = get_age_on_date(*(s32 *)g_00ae23bc + *(s32 *)self * 110, joined) < 28 ? 3 : 2;
    if (years != 0) {
        *(s8 *)years = required;
    }
    ((T *)(u32)(u8 *)&date)->copy_date((u32)&(((Plain *)(u32)game_date)->fn_0054cc30(*(s32 *)joined, *(s32 *)(joined + 4))));
    s32 value_2 = required;
    s32 years_served = (u16)*(s32 *)((u8 *)&date + 2);
    if (years_served < value_2) {
        return 1;
    }
    if (is_anniversary != 0 && years_served == value_2 && *(s16 *)&date == 0) {
        *(s32 *)is_anniversary = 1;
    }
    return 0;
}
