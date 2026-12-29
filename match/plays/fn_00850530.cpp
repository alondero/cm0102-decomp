#include "game.h"
#pragma pack(1)
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

void League::assign_regional_divisions()
{
    struct Frame {
        s32 values[20];
        char text[240];
        u8 unused[512];
    } frame;
    s32 rank;
    Competition *competition;
    Competition *competition_table_2;
    s32 *entry;
    Competition *competition_2;
    Competition *competition_3;
    Competition *competition_4;
    s16 count;
    s32 club_total;
    s32 i;
    Club *club;
    Competition *division;
    competition_table_2 = competitions;
    competition_3 = &competition_table_2[SPANISH_SECOND_DIVISION_B1];
    competition_2 = &competition_table_2[SPANISH_SECOND_DIVISION_B2];
    count = 0;
    competition = &competition_table_2[SPANISH_SECOND_DIVISION_B3];
    i = 0;
    competition_4 = &competition_table_2[SPANISH_SECOND_DIVISION_B4];
    club = clubs;
    club_total = club_count - nation_count * 2;
    if (club_total > 0) {
        do {
            division = club->division;
            if (division != 0 && *(s32 *)division == SPANISH_SECOND_DIVISION_B) {
                frame.values[count] = (s32)club;
                count++;
                if (count == 80) {
                    goto L7_l;
                }
            }
            i++;
            club++;
        } while (i < club_total);
        if (count != 80) {
            goto L6_l;
        }
    L7_l:;
        ;
        here::fn_00945333((u32)frame.values, 80, 4, (u32)compare_clubs_by_latitude);
        here::fn_00945333((u32)frame.text, 60, 4, (u32)compare_clubs_by_latitude_database);
        rank = 0;
        entry = frame.values;
        do {
            if (rank < 20) {
                *(s32 *)(*entry + 96) = (s32)competition_4;
            } else if (rank < 40) {
                *(s32 *)(*entry + 96) = (s32)competition_3;
            } else if (rank < 60) {
                *(s32 *)(*entry + 96) = (s32)competition_2;
            } else if (rank < 80) {
                *(s32 *)(*entry + 96) = (s32)competition;
            }
            rank++;
            entry++;
        } while (rank < 80);
        return;
    }
L6_l:;
    ;
    REPORT_ERROR(spa_first_source, 1015);
}
