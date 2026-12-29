#include "game.h"

u32 League::pick_league_teams()
{
    char seed_positions[16];
    char unused[256];
    char unused_2[256];
    s16 i;
    s16 i_2;
    Club *club;
    s8 slot;
    s8 value;
    char *teams;
    s8 position;
    Competition *division;
    char *result;
    char *entry_list;
    char *allocate_2;
    seed_positions[0] = 1;
    this->team_count = 8;
    seed_positions[1] = 4;
    seed_positions[2] = 5;
    seed_positions[3] = 8;
    seed_positions[4] = 9;
    seed_positions[5] = 12;
    seed_positions[6] = 13;
    seed_positions[7] = 16;
    seed_positions[8] = 2;
    seed_positions[9] = 3;
    seed_positions[10] = 6;
    seed_positions[11] = 7;
    seed_positions[12] = 10;
    seed_positions[13] = 11;
    seed_positions[14] = 14;
    seed_positions[15] = 15;
    allocate_2 = (char *)allocate(472);
    this->table_entries = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(pol_first_source, 315);
        return 0;
    }
    entry_list = this->entry_list;
    if (entry_list != 0) {
        free_memory((s32)entry_list);
    }
    result = (char *)allocate_zeroed(16, 4);
    this->entry_list = result;
    if (result == 0) {
        REPORT_ERROR(pol_first_source, 326);
        return 0;
    }
    club = clubs;
    for (i_2 = 0; i_2 < club_count; i_2 = i_2 + 1, club = club + 1) {
        division = club->division;
        if (division != 0 && *(s32 *)division == POLISH_FIRST_DIVISION) {
            position = club->last_position;
            if (club->last_division != this->competition) {
                if (position != 1 && position != 2) {
                    if (position == 3) {
                        position = 14;
                    } else if (position == 4) {
                        position = 13;
                    }
                } else {
                    position += 14;
                }
            }
            slot = 0;
            while (slot < 16) {
                if (*(s8 *)((u32)seed_positions + slot) == position && ((s32 *)this->entry_list)[slot] == 0) {
                    break;
                }
                slot++;
            }
            value = 16;
            if (slot == 16) {
                teams = this->entry_list;
                slot = 0;
                while (slot < 16) {
                    if (((s32 *)teams)[slot] == 0) {
                        value = 16;
                        goto L31_l;
                    }
                    slot++;
                }
                continue;
            }
        L31_l:;
            ;
            if (slot < value) {
                ((s32 *)this->entry_list)[slot] = (s32)club;
            }
        }
    }
    for (i = 0; i < this->team_count; i++) {
        set_table_entry(i, (Club *)((s32 *)this->entry_list)[i], 0, 0);
    }
    pay_each_club(0x7a120, 0);
    return 1;
}
