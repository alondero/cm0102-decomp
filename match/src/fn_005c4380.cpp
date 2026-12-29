#include "game.h"
struct T {
    Date add_days_to_date(s16);  // fn_0054c5b0
};
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
void before() {}

u32 Friendly::schedule_friendly_match(s32 match, s32 club_a, s32 club_b)
{
    s32 result;
    s32 found;
    s16 earliest_day = *(s16 *)(club_a + 14);
    s16 latest_day = *(s16 *)(club_a + 16);
    s8 attempts = 0;
    if (*(s16 *)(club_b + 14) != -1) {
        if (*(s16 *)(club_b + 14) > earliest_day) {
            earliest_day = *(s16 *)(club_b + 14);
        }
        if (*(s16 *)(club_b + 16) < latest_day) {
            latest_day = *(s16 *)(club_b + 16);
        }
    }
    if (earliest_day >= latest_day) {
        return 0;
    } else {
        Date result_2 = ((T *)((s32)this + 167))->add_days_to_date((((((((earliest_day += random_below(latest_day - earliest_day))))))), ((((((found = 0)))))), earliest_day));
        while (found == 0) {
            if (attempts == 5) {
                if (found == 0) {
                    return 0;
                    return result;
                }
                break;
            }
            if (has_friendly_on_date(club_a, (u32)&result_2) == 0 && has_friendly_on_date(club_b, (u32)&result_2) == 0) {
                found = 1;
            }
            attempts = attempts + 1;
        }
        add_friendly_entry(match, club_a, club_b, &result_2);
        if (*(s32 *)(club_a + 18) == 0) {
            *(s32 *)(club_a + 18) = (s32)(u32)(new fn_0068d020());
        }
        if (*(s32 *)(club_b + 18) == 0) {
            *(s32 *)(club_b + 18) = (s32)(u32)(new fn_0068d020());
        }
        ((LinkedList *)*(s32 *)(club_a + 18))->append_item((u32)&result_2, 8);
        ((LinkedList *)*(s32 *)(club_b + 18))->append_item((u32)&result_2, 8);
        if (*(s32 *)(club_a + 10) == 0) {
            *(s32 *)(club_a + 10) = (s32)(u32)(new fn_0068d020());
        }
        ((LinkedList *)*(s32 *)(club_a + 10))->append_item(club_b, 4);
        if (*(s32 *)(club_b + 10) == 0) {
            *(s32 *)(club_b + 10) = (s32)(u32)(new fn_0068d020());
        }
        ((LinkedList *)*(s32 *)(club_b + 10))->append_item(club_a, 4);
        *(s8 *)(club_a + 4) += 1;
        *(s8 *)(club_b + 4) += 1;
        return 1;
    }
}
