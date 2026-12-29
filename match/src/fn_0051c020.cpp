#include "game.h"

u32 Cup2::decide_match_winner(s32 match)
{
    char unused[256];
    char unused_2[256];
    char out[1000];
    if (match == 0) {
        REPORT_ERROR(cup_source, 2271);
        return -1;
    }
    s16 flags = *(s16 *)(match + 56);
    if ((s8)(flags & 16) != 0) {
        *(s8 *)(match + 61) = 1;
        *(s8 *)(match + 62) = 1;
    }
    s8 home_goals = *(s8 *)(match + 67);
    s8 away_goals = *(s8 *)(match + 68);
    if (home_goals > away_goals) {
        if (*(s8 *)(match + 61) == 1) {
            *(s8 *)(match + 61) = 2;
        }
        if ((s16)(flags & 0x2000) != 0) {
            *(s8 *)(match + 61) -= 3;
        }
        return 1;
    }
    if (home_goals < away_goals) {
        if (*(s8 *)(match + 62) == 1) {
            *(s8 *)(match + 62) = 2;
        }
        if ((s16)(flags & 0x2000) != 0) {
            *(s8 *)(match + 62) -= 3;
        }
        return 2;
    }
    if ((s8)(flags & 2) != 0) {
        s8 home_extra = *(s8 *)(match + 71);
        s8 away_extra = *(s8 *)(match + 72);
        if (home_extra > away_extra) {
            s8 value = *(s8 *)(match + 61);
            if (value == 1) {
                *(s8 *)(match + 61) = 2;
                return 1;
            }
            if ((s16)(flags & 0x2000) != 0) {
                *(s8 *)(match + 61) = value - 3;
                return 1;
            }
            *(s8 *)(match + 61) = 3;
            return 1;
        }
        if (home_extra < away_extra) {
            s8 value_2 = *(s8 *)(match + 62);
            if (value_2 == 1) {
                *(s8 *)(match + 62) = 2;
                return 2;
            }
            if ((s16)(flags & 0x2000) != 0) {
                *(s8 *)(match + 62) = value_2 - 3;
                return 2;
            }
            *(s8 *)(match + 62) = 3;
            return 2;
        }
    }
    if ((s8)(flags & 33) != 0) {
        s8 home_penalties = *(s8 *)(match + 73);
        s8 away_penalties = *(s8 *)(match + 74);
        if (home_penalties > away_penalties) {
            s8 value_3 = *(s8 *)(match + 61);
            if (value_3 == 1) {
                *(s8 *)(match + 61) = 2;
                return 1;
            }
            if ((s16)(flags & 0x2000) != 0) {
                *(s8 *)(match + 61) = value_3 - 3;
                return 1;
            }
            *(s8 *)(match + 61) = ~flags & 1 | 4;
            return 1;
        }
        if (home_penalties < away_penalties) {
            s8 value_4 = *(s8 *)(match + 62);
            if (value_4 == 1) {
                *(s8 *)(match + 62) = 2;
                return 2;
            }
            if ((s16)(flags & 0x2000) != 0) {
                *(s8 *)(match + 62) = value_4 - 3;
                return 2;
            }
            *(s8 *)(match + 62) = ~flags & 1 | 4;
            return 2;
        }
        print_to_text(out, g_009b56b4, home_goals, *(s8 *)(match + 68), *(s8 *)(match + 71), *(s8 *)(match + 72), home_penalties, away_penalties);
        REPORT_ERROR(cup_source, 2430);
    }
    s16 value_5 = *(s16 *)(match + 56);
    if ((s16)(value_5 & 2048) != 0) {
        *(s8 *)(match + 61) = 8;
        return 1;
    }
    if ((s16)(value_5 & 0x1000) != 0) {
        *(s8 *)(match + 62) = 8;
        return 2;
    }
    if ((s16)(value_5 & 0x2000) != 0) {
        s8 value_6 = 0;
        s8 value_7 = 0;
        s8 value_8 = *(s8 *)(match + 61) - 1;
        s8 value_9 = *(s8 *)(match + 62) - 1;
        *(s8 *)(match + 61) = value_8;
        *(s8 *)(match + 62) = value_9;
        if (value_8 < value_9) {
            return 1;
        }
if (value_8 > value_9) {
            return 2;
        }
            s16 team_count = this->team_count;
            if (team_count > 0) {
                s32 entry_records = (s32)this->entry_records;
                s32 value_10 = *(s32 *)(match + 28);
                s32 value_11 = *(s32 *)(match + 32);
                s32 count = team_count;
                do {
                    s32 value_12 = *(s32 *)entry_records;
                    if (value_12 == value_10) {
                        value_6 = *(s8 *)(entry_records + 4);
                    }
                    if (value_12 == value_11) {
                        value_7 = *(s8 *)(entry_records + 4);
                    }
                    entry_records += 6;
                    count--;
                } while (count != 0);
                if (value_6 < value_7) {
                    return 1;
                }
            }
        return 2;
    }
    return 0;
}
