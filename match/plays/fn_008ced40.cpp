#include "game.h"
struct T {
    u32 is_transfer_window_open(u32, u32, u32, u32, u32, u32);  // fn_008ced40
};
SLOT(4, V10_0, s32, (s32, s32, s32, s32, s32));

u32 T::is_transfer_window_open(u32 club, u32 date, u32 person, u32 value, u32 value_2, u32 value_3)
{
    Person *answer;
    s32 out_reason;
    s32 reason_out;
    s32 second_answer;
    Nation *old_nation;
    s32 date_args;
    s32 rules;
    s32 *rules_slot;
    s32 extra;
    Club *team;
    s16 reason;
    s8 i;
    Nation *nation;
    team = (Club *)club;
    nation = team->nation;
    i = 0;
    rules_slot = (s32 *)((s32)this + 2220);
    while (i < 28) {
        if (*(s32 *)(*rules_slot + 10) == (s32)nation) {
            rules = *rules_slot;
            goto L4_l;
        }
        i++;
        rules_slot++;
    }
    rules = 0;
L4_l:;
    ;
    out_reason = *(s32 *)(&club + 5);
    if (out_reason != 0) {
        *(s16 *)out_reason = 0;
    }
    if (rules != 0) {
        date_args = *(s32 *)(&club + 2);
        answer = (Person *)((V10_0 *)rules)->call((s32)team, date_args, *(s32 *)(&club + 3), *(s32 *)(&club + 1), (u32)&club);
        if (out_reason != 0) {
            *(s16 *)out_reason = *(s16 *)&club;
        }
        if (answer == 0) {
            if (*(s32 *)(&club + 4) != 0) {
                if (is_managed_by_human(team, (s32)answer, 1, answer, (s32)answer) != 0) {
                    reason = *(s16 *)&club;
                    if (reason != 20 && reason != 21 && reason != 31 && reason != 17) {
                        if (out_reason != 0) {
                            *(s16 *)out_reason = reason;
                        }
                        return 0;
                    }
                    old_nation = (Nation *)*(s32 *)(date_args + 26);
                    extra = *(s32 *)(&club + 1);
                    *(s32 *)(date_args + 26) = (s32)team->nation;
                    second_answer = ((V10_0 *)rules)->call((s32)team, date_args, *(s32 *)(&club + 3), extra, (u32)&club);
                    *(s32 *)(date_args + 26) = (s32)old_nation;
                    if (second_answer == 0) {
                        reason_out = *(s32 *)(&club + 5);
                        if (reason_out != 0) {
                            *(s16 *)reason_out = *(s16 *)&club;
                        }
                        return 0;
                    }
                } else {
                    if (out_reason != 0) {
                        *(s16 *)out_reason = *(s16 *)&club;
                    }
                    return 0;
                }
            } else {
                return (u32)answer;
            }
        } else {
            return (u32)answer;
        }
    }
    return 1;
}
