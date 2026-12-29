#include "match.h"
#include "classes.h"
void before() {}
inline void *operator new(unsigned int, void *p) { return p; }

extern "C" u8 game_date[];  // g_00ae2c90
extern "C" s16 game_year;  // g_00ae2c92
struct T {
    Date copy_date(s32);  // fn_00417c10
    s16 get_transfer_window_dates(s32, s32);  // fn_008d0bb0
};

s16 T::get_transfer_window_dates(s32 start_date, s32 end_date)
{
    u8 frame[0x3c];
    Date *o_first = (Date *)(frame + 0);
    Date *o_early = (Date *)(frame + 8);
    Date *o_start = (Date *)(frame + 16);
    Date *o_late = (Date *)(frame + 24);
    Date *result = (Date *)(frame + 32);
    Date *other = (Date *)(frame + 40);
    s32 result_2;
    new (o_start) Date(1, 6, game_year, -1);
    new (o_first) Date(31, 6, game_year, -1);
    new (o_late) Date(15, 11, game_year, -1);
    new (o_early) Date(15, 0, game_year, -1);
    s16 today = *(s16 *)game_date;
    if (today >= *(s16 *)o_start && today <= *(s16 *)o_first) {
        result_2 = (s32)&(*result = ((T *)start_date)->copy_date((u32)game_date));
        if (end_date != 0) {
            result_2 = (s32)&(*result = ((T *)end_date)->copy_date((u32)o_first));
        }
    } else if (today >= *(s16 *)o_late) {
        result_2 = (s32)&(*result = ((T *)start_date)->copy_date((u32)game_date));
        if (end_date != 0) {
            result_2 = (s32)&(*other = ((T *)end_date)->copy_date((u32)new (result) Date(15, 0, (s16)(game_year + 1), -1)));
        }
    } else if (today <= *(s16 *)o_early) {
        result_2 = (s32)&(*other = ((T *)start_date)->copy_date((u32)game_date));
        if (end_date != 0) {
            result_2 = (s32)&(*other = ((T *)end_date)->copy_date((u32)o_early));
        }
    } else if (today < *(s16 *)o_start) {
        result_2 = (s32)&(*other = ((T *)start_date)->copy_date((u32)o_start));
        if (end_date != 0) {
            result_2 = (s32)&(*other = ((T *)end_date)->copy_date((u32)o_first));
        }
    } else {
        result_2 = (s32)&(*other = ((T *)start_date)->copy_date((u32)o_late));
        if (end_date != 0) {
            result_2 = (s32)&(*result = ((T *)end_date)->copy_date((u32)new (other) Date(15, 0, (s16)(game_year + 1), -1)));
        }
    }
    return result_2;
}
