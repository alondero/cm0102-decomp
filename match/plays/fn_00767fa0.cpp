#include "game.h"
extern "C" u8 g_00ae23bc[];

void MonthRatings::add_player_rating(s32 match_player)
{
    u8 whole_frame[512];
    s32 *self = (s32 *)this;
    s32 entry;
    s32 new_count;
    char *entries;
    s32 division_id;
    Competition *division;
    Club *club;
    s32 new_id;
    s32 new_capacity;
    s32 capacity;
    s32 entry_count;
    s32 i;
    s32 person_id;
    i = 0;
    entry_count = self[1];
    entries = (char *)*self;
    if (entry_count > 0) {
        person_id = *(s32 *)match_player;
        entry = (s32)entries;
        do {
            if (*(s32 *)entry == person_id) {
                goto L15_l;
            }
            i++;
            entry += 12;
        } while (i < entry_count);
    }
    capacity = self[2];
    if (entry_count == capacity) {
        new_capacity = capacity + 300;
        self[2] = new_capacity;
        if (entries == 0) {
            entries = (char *)allocate(new_capacity * 12);
        } else {
            entries = (char *)fn_00945667((s32)entries, new_capacity * 12);
        }
        *self = (s32)entries;
        if (entries == 0) {
            REPORT_ERROR(month_ratings_source, 277);
            return;
        }
    }
    new_id = *(s32 *)match_player;
    division_id = -1;
    club = (Club *)*(s32 *)(*(s32 *)g_00ae23bc + new_id * 110 + 57);
    if (club == 0) {
        division_id = -1;
    } else {
        division = club->division;
        if (division != 0) {
            division_id = *(s32 *)division;
        }
    }
    *(s32 *)((s32)entries + self[1] * 12) = new_id;
    *(s32 *)(*self + self[1] * 12 + 4) = division_id;
    *(s16 *)(*self + self[1] * 12 + 8) = 0;
    *(s8 *)(*self + self[1] * 12 + 11) = *(s8 *)(*(s32 *)g_00ae23bc + *(s32 *)match_player * 110 + 24);
    *(s8 *)(*self + self[1] * 12 + 10) = 0;
    new_count = self[1] += 1;
    entry = *self + new_count * 12 - 12;
L15_l:;
    ;
    *(s16 *)(entry + 8) += *(u8 *)(match_player + 53);
    *(s8 *)(entry + 10) += 1;
}
