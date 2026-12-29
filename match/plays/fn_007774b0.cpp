#include "game.h"
struct T {
    s32 fn_00456770(s32, s32);
};

void NationalTeams::remove_old_releases()
{
    s8 *count_slot;
    s32 clubs_left = club_count - nation_count * 2;
    s32 club_record = (s32)this->release_records;
    if (clubs_left > 0) {
        count_slot = (s8 *)(club_record + 5);
        do {
            s8 expired = 0;
            s8 i = 0;
            s8 old_count = 0;
            if (*count_slot > 0) {
                do {
                    if (((T *)(i * 9 + *(s32 *)club_record))->fn_00456770(*(s32 *)&game_date, (s32)g_00ae2c94) != 0) {
                        old_count++;
                    }
                    i++;
                } while (i < *count_slot);
                expired = old_count;
            }
            if (expired < *count_slot) {
                s8 j = expired;
                do {
                    ((ClubRecords2 *)(j * 9 + *(s32 *)club_record - expired * 9))->copy_release_record((u8 *)(j * 9 + *(s32 *)club_record));
                    j++;
                } while (j < *count_slot);
            }
            s8 remaining = *count_slot -= expired;
            if (remaining == 0) {
                s32 entries = *(s32 *)club_record;
                if (entries != 0) {
                    free_memory(entries);
                    count_slot[-1] = 0;
                    *(s32 *)club_record = 0;
                }
            }
            club_record += 6;
            count_slot += 6;
            clubs_left--;
        } while (clubs_left != 0);
    }
}
