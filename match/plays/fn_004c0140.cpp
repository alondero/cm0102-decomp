#include "game.h"
extern "C" s32 *memcpy(s32 *, s32 *, u32);
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

u32 collect_history_without_clubs(Club *club, Club *other_club, s32 out_list)
{
    u8 whole_frame[512];
    s32 count;
    s32 value;
    s32 value_2;
    s32 competition_history_count_2;
    s32 competition_history_2;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    Club *club_2;
    Club *club_3;
    Club *club_4;
    s32 value_6;
    value_6 = 0;
    *(s32 *)out_list = 0;
    competition_history_2 = (s32)competition_history;
    value_2 = 0;
    count = 0;
    value_2 = 0;
    count = 0;
    if (competition_history_count > 0) {
        value_3 = 0;
        value_4 = 0;
        value = 0;
        competition_history_count_2 = 0;
        value_5 = 0;
        while (1) {
            if (*(s32 *)(competition_history_2 + 4) != value_6) {
                club_4 = (Club *)*(s32 *)(competition_history_2 + 10);
                if (club_4 != club) {
                    club_3 = (Club *)*(s32 *)(competition_history_2 + 14);
                    if (club_3 != club) {
                        club_2 = (Club *)*(s32 *)(competition_history_2 + 18);
                        if (club_2 != club && (other_club == 0 || club_4 != other_club && club_3 != other_club && club_2 != other_club)) {
                            goto L14_l;
                        }
                    }
                }
                if (count == value_5) {
                    value_5 += 10;
                    value_4 += 260;
                    value_2 = fn_00945667(value_2, value_4);
                    if (value_2 == 0) {
                        REPORT_ERROR(comp_util_source, 0x2703);
                        return 0;
                    }
                }
                memcpy((s32 *)(value_3 + value_2), (s32 *)competition_history_2, 26);
                count = value + 1;
                value_3 += 26;
                value = count;
            }
        L14_l:;
            ;
            competition_history_count_2++;
            competition_history_2 += 26;
            if (competition_history_count_2 >= competition_history_count) {
                break;
            }
            value_6 = 0;
        }
    }
    g_00ae0ff8 = club;
    g_00ae0ffc = other_club;
    here::fn_00945333(value_2, count, 26, (u32)compare_history_entries);
    *(s32 *)out_list = value_2;
    return count;
}
