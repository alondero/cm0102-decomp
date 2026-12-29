#include "game.h"
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

u32 UefaCup::gather_uefa_cup_entrants()
{
    UefaCup *self = this;
    char unused[256];
    char unused_2[256];
    s16 zero;
    Club *spare_club;
    Nation *nation;
    Club *club;
    char *result;
    s16 entrant_count = 0;
    self->team_count = 145;
    result = (char *)allocate_zeroed(6, 161);
    self->entrants = result;
    if (result == 0) {
        REPORT_ERROR(uefa_cup_source, 447);
        return -1;
    }
    self->late_entrant_count = 0;
    club = clubs;
    for (s16 i = 0; i < club_count; i = i + 1, club = club + 1) {
        if (club->euro_flag == UEFA_CUP) {
            s32 offset = entrant_count * 6;
            entrant_count++;
            *(s32 *)(offset + (s32)self->entrants) = (s32)club;
            *(s8 *)(offset + (s32)self->entrants + 4) = club->euro_seeding;
            *(s8 *)(offset + (s32)self->entrants + 5) = 0;
            if (club->euro_seeding >= 10) {
                self->late_entrant_count += 1;
            }
        }
    }
    if (entrant_count - self->late_entrant_count / 2 < 118) {
        spare_club = clubs;
        for (s16 j = 0; j < club_count - nation_count * 2; j = j + 1, spare_club = spare_club + 1) {
            if (entrant_count - self->late_entrant_count / 2 >= 118) {
                break;
            }
            nation = spare_club->nation;
            if (nation != 0 && nation->league_selected == 0 && nation->reputation < 2000 && spare_club->euro_flag == -1) {
                s32 spare_offset = entrant_count * 6;
                entrant_count++;
                *(s32 *)(spare_offset + (s32)self->entrants) = (s32)spare_club;
                *(s8 *)(spare_offset + (s32)self->entrants + 4) = 3;
                *(s8 *)(spare_offset + (s32)self->entrants + 5) = 0;
                spare_club->euro_flag = *(s32 *)self->competition;
            }
        }
    }
    s32 total = entrant_count;
    if (total - self->late_entrant_count / 2 > 118) {
        zero = 0;
        do {
            entrant_count--;
            *(s32 *)((s32)self->entrants + total * 6 - 6) = 0;
            total = entrant_count;
        } while (total - self->late_entrant_count / 2 > 118);
    } else {
        zero = 0;
    }
    s16 sort_count = entrant_count;
    here::fn_00945333((s32)self->entrants, sort_count, 6, (u32)compare_entrants);
    s8 late_count = self->late_entrant_count;
    if (late_count >= 0 && late_count % 2 == 0) {
        self->field_36 = zero;
        s16 capacity = entrant_count + 27;
        self->field_38 = capacity;
        s32 entrants = allocate(capacity * 6);
        self->field_14 = entrants;
        if (entrants == 0) {
            REPORT_ERROR(uefa_cup_source, 538);
        } else {
            if (entrant_count > 0) {
                s32 entry_offset = 0;
                while (sort_count != 0) {
                    if (*(s8 *)((s32)self->entrants + entry_offset + 4) == 1) {
                        s32 entry_club = *(s32 *)((s32)self->entrants + entry_offset);
                        switch (entry_club) {
                        case 0:
                            break;
                        default:
                            *(s32 *)(self->field_14 + self->field_36 * 6) = entry_club;
                            *(s8 *)(self->field_14 + self->field_36 * 6 + 4) = 3;
                            self->field_36 += 1;
                            break;
                        }
                    }
                    entry_offset += 6;
                    sort_count--;
                }
            }
            self->team_count = capacity;
            return 1;
        }
    }
    return 0;
}
