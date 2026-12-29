#include "game.h"

u32 NationalTeams::remove_duplicate_picks(Nation *nation)
{
    s8 pass;
    s32 team;
    s32 *later_slot;
    s32 *slot;
    for (pass = 0; pass < 2; pass++) {
        if (pass == 0) {
            team = (s32)get_national_team(nation);
        } else {
            team = (s32)get_national_team_database(nation);
        }
        s8 i = 0;
        slot = (s32 *)(team + 215);
        s32 next_offset = team + 219;
        do {
            s32 person = *slot;
            if (person != 0 && i != 50) {
                s8 value = i + 1;
                team = (u8)value;
                if (value < 50) {
                    team = -value + 50;
                    later_slot = (s32 *)next_offset;
                    do {
                        if (*later_slot == person) {
                            *later_slot = 0;
                        }
                        later_slot++;
                        team--;
                    } while (team != 0);
                }
            }
            i++;
            next_offset += 4;
            slot++;
        } while (i < 50);
    }
    return (u8)pass;
}
