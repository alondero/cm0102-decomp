#include "game.h"

void ShortlistManager::save(char *file)
{
    char unused[256];
    char unused_2[256];
    s32 result;
    s32 count_field = (s32)&this->interest_count;
    if (write_buffered((char *)count_field, 4, 1, file) != 1) {
        REPORT_ERROR(shortlist_manager_source, 950);
        return;
    }
    if (write_buffered((char *)*(s32 *)this, 8, *(s32 *)count_field, file) != *(s32 *)count_field) {
        REPORT_ERROR(shortlist_manager_source, 958);
        return;
    }
    s32 i = 0;
    while (i < 16) {
        result = write_buffered((char *)&this->list_counts[i], 4, 1, file);
        if (result != 1) {
            REPORT_ERROR(shortlist_manager_source, 967);
            return;
        }
        i++;
    }
    if (write_buffered((char *)&this->field_d8, 4, result, file) != 1) {
        REPORT_ERROR(shortlist_manager_source, 975);
        return;
    }
    for (s32 table = 0; table < 2; table++) {
        s32 list = 0;
        s32 counts = (s32)this->list_counts;
        while (list < 16) {
            if (write_buffered((char *)*(s32 *)((s32)this + table * 64 + list * 4 + 24), 12, ((s32 *)counts)[list], file) != ((s32 *)counts)[list]) {
                REPORT_ERROR(shortlist_manager_source, 987);
                return;
            }
            list++;
        }
    }
    s32 result_2 = write_buffered(this->club_budgets, 9, club_count, file);
    s32 club_count_2 = club_count;
    if (result_2 != club_count_2) {
        REPORT_ERROR(shortlist_manager_source, 997);
        return;
    }
    for (s32 club_index = 0; club_index < club_count; club_index++) {
            s32 slots = *(s32 *)((s32)this->club_budgets + club_index * 9);
            if (slots != 0) {
                slots = write_buffered((char *)slots, 37, 40, file);
                if (slots != 40) {
                    REPORT_ERROR(shortlist_manager_source, 1011);
                    return;
                }
            }
    }
    }
