#include "game.h"
namespace here {
    s32 fn_00932e10(s32, s32, s32, s32);
}
inline s32 put16(s16 v, s32 file) { return here::fn_00932e10((u32)((&v)), 2, 1, file); }

void Injury::save_injuries(char *save_path)
{
    s32 value;
    char unused[256];
    char unused_2[256];
    char *item;
    LinkedList *match_knocks;
    if (save_path == 0) {
        REPORT_ERROR(injury_source, 551);
        return;
    }
    s32 result = (s32)open_zip_entry(save_path, g_009e7f68, 1, 22, 4);
    if (result == 0) {
        REPORT_ERROR(injury_source, 559);
        return;
    }
    s32 person_count_2 = here::fn_00932e10((s32)this->field_0, 31, person_count, result);
    if (person_count_2 != person_count) {
        REPORT_ERROR(injury_source, 566);
        flush_buffered((u32)&result);
        return;
    }
    s32 value_2 = (s32)&this->injury_record_count;
    if (here::fn_00932e10(value_2, 4, 1, result) != 1) {
        REPORT_ERROR(injury_source, 574);
        flush_buffered((u32)&result);
        return;
    }
    s32 value_3 = here::fn_00932e10((s32)this->injury_records, 48, *(s32 *)value_2, result);
    if (value_3 != *(s32 *)value_2) {
        REPORT_ERROR(injury_source, 582);
        flush_buffered((u32)&result);
        return;
    }
    s32 value_4 = (s32)&this->return_count;
    if (here::fn_00932e10(value_4, 4, 1, result) != 1) {
        REPORT_ERROR(injury_source, 590);
        flush_buffered((u32)&result);
        return;
    }
    s32 value_5 = *(s32 *)value_4;
    if (value_5 != 0) {
        s32 value_6 = here::fn_00932e10((s32)this->return_records, 22, value_5, result);
        if (value_6 != *(s32 *)value_4) {
            REPORT_ERROR(injury_source, 601);
            flush_buffered((u32)&result);
            return;
        }
    }
    s32 value_7 = (s32)&this->outbreak_count;
    s64 value_8 = here::fn_00932e10(value_7, 4, 1, result);
    if ((s32)value_8 != 1) {
        REPORT_ERROR(injury_source, 610);
        flush_buffered((u32)&result);
        return;
    }
    s32 value_9 = *(s32 *)value_7;
    if (value_9 != 0) {
        if (here::fn_00932e10((s32)this->outbreaks, 17, value_9, result) != *(s32 *)value_7) {
            REPORT_ERROR(injury_source, 622);
            flush_buffered((u32)&result);
            return;
        }
    }
    match_knocks = this->match_knocks;
    if (put16(match_knocks != 0 ? match_knocks->field_0 : 0, result) != 1) {
        REPORT_ERROR(injury_source, 637);
        flush_buffered((u32)&result);
        return;
    }
    if (*(s16 *)&value != 0) {
        this->match_knocks->field_a = this->match_knocks->field_2;
        while ((item = (char *)this->match_knocks->next_item()) != 0) {
            if (here::fn_00932e10((s32)item, 6, 1, result) != 1) {
                REPORT_ERROR(injury_source, 655);
                return;
            }
        }
    }
    flush_buffered((u32)&result);
}
