#include "game.h"

u32 Cup2::get_tie_side_teams(s32 round, s32 tie, s8 is_home, s32 out_teams)
{
    u8 whole_frame[512];
    s16 *pointer;
    s32 value;
    s32 value_2;
    s16 *pointer_2;
    s16 value_3;
    if (round < 0 || round > this->field_3c) {
        REPORT_ERROR(cup_source, 0x154a);
        return 0;
    }
    if (this->entry_records == 0) {
        REPORT_ERROR(cup_source, 0x154f);
        return 0;
    }
    if (tie == -1) {
        REPORT_ERROR(cup_source, 0x1554);
        return 0;
    }
    *(s32 *)g_00ae1880 = 0;
    value_2 = (s32)&this->round_ties;
    value = tie * 27;
    if (is_home != 0) {
        pointer_2 = (s16 *)(((s32 *)*(s32 *)value_2)[round] + value * 2 - tie);
        value_3 = *pointer_2;
        if (value_3 == -1) {
            collect_possible_teams(pointer_2[7], pointer_2[5], out_teams, (u32)g_00ae1880);
            goto L14_l;
        }
    } else {
        pointer = (s16 *)(((s32 *)*(s32 *)value_2)[round] + value * 2 - tie);
        value_3 = pointer[1];
        if (value_3 == -1) {
            collect_possible_teams(pointer[8], pointer[6], out_teams, (u32)g_00ae1880);
            goto L14_l;
        }
    }
    *(s16 *)out_teams = value_3;
    *(s32 *)g_00ae1880 = 1;
    return *(s32 *)g_00ae1880;
L14_l:;
    ;
    if (*(s32 *)g_00ae1880 == 0) {
        REPORT_ERROR(cup_source, 0x157f);
    }
    return *(s32 *)g_00ae1880;
}
