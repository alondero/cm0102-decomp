#include "game.h"

u32 GreSuper::select_super_cup_entrants()
{
    char unused[256];
    char unused_2[256];
    this->team_count = 2;
    s32 allocate_2 = allocate(12);
    this->entry_records = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(gre_super_source, 195);
        return -1;
    }
    *(s32 *)this->entry_records = (s32)get_latest_placed_club(&competitions[GREEK_PREMIER_DIVISION], 0);
    if (*(s32 *)this->entry_records == 0) {
        for (s32 i = 0; i < club_count; i++) {
            if ((s32)clubs[i].nation == *(s32 *)(this->competition + 93)) {
                *(s32 *)this->entry_records = (s32)&clubs[i];
                break;
            }
        }
    }
    *(s32 *)(this->entry_records + 6) = (s32)get_latest_placed_club(&competitions[GREEK_CUP], 0);
    if (*(s32 *)(this->entry_records + 6) == 0) {
        for (s32 j = 0; j < club_count; j++) {
            if ((s32)clubs[j].nation == *(s32 *)(this->competition + 93) && j != ((Club *)*(s32 *)this->entry_records)->id) {
                *(s32 *)(this->entry_records + 6) = (s32)&clubs[j];
                break;
            }
        }
    }
    if (*(s32 *)this->entry_records == *(s32 *)(this->entry_records + 6)) {
        *(s32 *)(this->entry_records + 6) = (s32)get_latest_placed_club(&competitions[GREEK_PREMIER_DIVISION], 1);
        if (*(s32 *)(this->entry_records + 6) == 0) {
            REPORT_ERROR(gre_super_source, 241);
            return 0;
        }
    }
    *(s8 *)(this->entry_records + 4) = 0;
    *(s8 *)(this->entry_records + 5) = 0;
    *(s8 *)(this->entry_records + 10) = 0;
    *(s8 *)(this->entry_records + 11) = 0;
    return 1;
}
