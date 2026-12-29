#include "game.h"

void Friendly::assign_club_to_friendly_slot(Club *club, s32 add)
{
    u8 whole_frame[512];
    Club *record;
    s16 count;
    s8 count_2;
    s8 free_index_2;
    s8 count_3;
    Club *club_2;
    s32 value;
    s32 competition;
    s32 table;
    s32 slot;
    table = *(s32 *)((u32)page_managers + current_page * 768);
    free_index_2 = -1;
    if (table != 0) {
        competition = *(s32 *)(table + 57);
        if (competition != 0) {
            count = 0;
            while (count < 127) {
                value = (s32)this + count * 105;
                slot = *(s32 *)(value + 177);
                if (slot != 0 && slot == competition && *(s32 *)(value + 218) != 0) {
                    record = (Club *)(count * 105 + (s32)this + 177);
                    if (record == 0) {
                        break;
                    }
                    if (add != 0) {
                        count_3 = 0;
                        while (count_3 < 4) {
                            club_2 = (Club *)*(s32 *)((s32)record + count_3 * 4 + 21);
                            if (club_2 == club) {
                                REPORT_ERROR(friendly_source, 3490);
                                return;
                            }
                            if (free_index_2 == -1 && club_2 == 0) {
                                free_index_2 = count_3;
                            }
                            count_3++;
                        }
                        if (free_index_2 != -1) {
                            *(s32 *)((s32)record + free_index_2 * 4 + 21) = (s32)club;
                            record->name[free_index_2 + 33] = 1;
                            add_friendly_news_club(record);
                            return;
                        }
                    } else {
                        count_2 = 0;
                        while (count_2 < 4) {
                            if (*(s32 *)((s32)record + count_2 * 4 + 21) == (s32)club) {
                                *(s32 *)((s32)record + count_2 * 4 + 21) = 0;
                                goto L28_l;
                            }
                            count_2++;
                        }
                        add_friendly_news_club(record);
                        return;
                    }
                L28_l:;
                    ;
                    add_friendly_news_club(record);
                    return;
                }
                count++;
            }
        }
    }
    REPORT_ERROR(friendly_source, 3477);
}
