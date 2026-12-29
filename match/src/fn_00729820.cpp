#include "game.h"
extern "C" void *memset(void *, int, unsigned int);

u32 MatchStats::write_match_record_2(Preferences *fixture, char *record, s32 events)
{
    char unused[256];
    char unused_2[256];
    char *file;
    if (fixture == 0) {
        REPORT_ERROR(match_stats_source, 342);
        return 0;
    }
    if (record == 0) {
        REPORT_ERROR(match_stats_source, 350);
        return 0;
    }
    if (events == 0) {
        REPORT_ERROR(match_stats_source, 358);
        return 0;
    }
    s32 highlight = (s32)(record + 3433);
    memset((void *)highlight, 0, 13);
    ((MatchEvents *)events)->save_highlight_events(highlight, is_managed_by_human((Club *)fixture->favourite_staff[0], 1, 1, 0, 0) || is_managed_by_human((Club *)fixture->favourite_staff[1], 1, 1, 0, 0));
    file = open_file(build_file_path(data_folder, g_00a17b88), file_write_mode);
    if (file == 0) {
        REPORT_ERROR(match_stats_source, 370);
        return 0;
    }
    s32 slot = (s32)fixture->favourite_clubs[1];
    if (slot != -1) {
        if (fn_00946a22((s32)file, slot * 3450, 0) != 0) {
            REPORT_ERROR(match_stats_source, 383);
            close_file((s32)file);
            return 0;
        }
    } else {
        s8 group = get_record_keep_group(fixture, record);
        if (fn_00946a22((s32)file, this->next_slots[group] * 3450, 0) != 0) {
            REPORT_ERROR(match_stats_source, 397);
            close_file((s32)file);
            return 0;
        }
        fixture->favourite_clubs[1] = (Club *)this->next_slots[group];
        s32 value = this->next_slots[group] += 1;
        if (value == (group + 1) * this->capacity / 4) {
            this->next_slots[group] = value - this->capacity / 4;
        }
    }
    if (write_file((s32)record, 3450, 1, file) != 1) {
        REPORT_ERROR(match_stats_source, 419);
        close_file((s32)file);
        return 0;
    }
    close_file((s32)file);
    s32 value_2 = (s32)this->field_0 + (s32)fixture->favourite_clubs[1] * 12;
    *(s32 *)value_2 = (s32)fixture->favourite_clubs[2];
    *(s32 *)(value_2 + 4) = (s32)fixture->disliked_clubs[0];
    *(s16 *)(value_2 + 8) = *(s16 *)((s32)fixture + 42);
    *(s16 *)(value_2 + 10) = *(s16 *)fixture->disliked_staff;
    return 1;
}
