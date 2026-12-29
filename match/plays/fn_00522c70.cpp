#include "match.h"
#include "classes.h"
void before() {}

extern "C" s32 fixture_manager;  // g_00ae2a58
struct Plain { s16 day, year; s32 leap; Plain fn_0054cab0(s32); Plain fn_0054c5b0(s16); };
struct T {
    Date copy_date(s32);  // fn_00417c10
    u32 book_two_leg_matches(u32, u32, u32);  // fn_00522c70
    Date fn_0054c5b0(s32);  // add_days_to_date
    Date fn_0054cab0(s32);
    s32 find_fixture_in_window(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_005ac920
};

u32 T::book_two_leg_matches(u32 round_args, u32 extra_a, u32 extra_b)
{
    u8 whole_frame[48];
    s32 self = (s32)this;


    s32 round = *(s16 *)&round_args;
    s32 value = round * 104;
    Date date(*(s16 *)(*(s32 *)(self + 163) + value + 3), (s16)(*(s8 *)(*(s32 *)(self + 163) + value + 5) + *(s16 *)(self + 64)));
    ((T *)(u32)(u8 *)&date)->copy_date((u32)&(((Plain *)(u32)(u8 *)&date)->fn_0054cab0(2)));
    s32 club_b = *(s32 *)((u8 *)&round_args + 8);
    *&(*(s32 *)(whole_frame + 8)) = *(s32 *)((u8 *)&date + 2);
    s32 value_2 = *(s32 *)(self + 4);
    *&(*(s32 *)(whole_frame + 4)) = *(s32 *)&date;
    *(s8 *)&round_args = 0;
    s32 match = ((T *)fixture_manager)->find_fixture_in_window((u32)&(*(s32 *)(whole_frame + 8)), (u32)&(*(s32 *)(whole_frame + 4)), (u32)&round_args, 1, *(s32 *)value_2, round, *(s32 *)((u8 *)&round_args + 4), club_b, -1, -1, -1);
    if (match != 0) {
        s32 value_3 = match + 40;
        *(s16 *)(match + 48) = *(s16 *)(*(s32 *)(self + 163) + value + 7) + 3;
        ((T *)(u32)(u8 *)&date)->copy_date((u32)&(Date(*(s16 *)(match + 42), *(s16 *)value_3)));
        ((T *)(u32)(u8 *)&date)->copy_date((u32)&(((Plain *)(u32)(u8 *)&date)->fn_0054c5b0(1)));
        *&(*(s32 *)(whole_frame + 8)) = *(s32 *)((u8 *)&date + 2);
        s32 value_4 = *(s32 *)(self + 4);
        *&(*(s32 *)(whole_frame + 4)) = *(s32 *)&date;
        *(s8 *)&round_args = 0;
        match = ((T *)fixture_manager)->find_fixture_in_window((u32)&(*(s32 *)(whole_frame + 8)), (u32)&(*(s32 *)(whole_frame + 4)), (u32)&round_args, 1, *(s32 *)value_4, round, *(s32 *)((u8 *)&round_args + 4), club_b, -1, -1, -1);
        if (match != 0) {
            *(s16 *)(match + 48) = *(s16 *)(*(s32 *)(self + 163) + value + 7) + 4;
        }
    }
    return match;
}
