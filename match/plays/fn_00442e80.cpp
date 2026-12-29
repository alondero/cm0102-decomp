#include "game.h"
struct Words2 {
    u32 at[2];
};
extern "C" s32 g_00ae2c74;
#pragma pack(1)
struct T {

};

u32 ClubHistory::record_season(s32 competition)
{
    struct Frame {
        char record[12];
        u8 unused[12];
        char record_2[21];
        u8 unused_2[515];
    } frame;
    char *result;
    Comp *stage;
    s16 *pointer;
    FileLlist *file_llist;
    NewsObject2 *news_object2;
    char *text;
    char *text_2;
    news_object2 = 0;
    if (competition == 0) {
        REPORT_ERROR(club_history_source, 171);
        return 0;
    }
    if (*(s8 *)(competition + 68) != -1) {
        REPORT_ERROR(club_history_source, 179);
        return 0;
    }
    if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid(*(s32 *)(competition + 4)) != 0) {
        return 0;
    }
    if (has_club_league_table(*(s32 *)*(s32 *)(competition + 4)) != 0) {
        s32 stage_2 = competition;
        while (1) {
            if (*(s16 *)(stage_2 + 169) > 7 && *(s32 *)*(s32 *)(competition + 4) != POLISH_FIRST_DIVISION || *(s32 *)*(s32 *)(competition + 4) == POLISH_FIRST_DIVISION && *(s8 *)(stage_2 + 68) == 1) {
                ((League *)stage_2)->clear_table(news_object2);
                s32 value = *(s32 *)*(s32 *)(competition + 4);
                *(s16 *)&frame.record_2[4] = *(s16 *)(competition + 64);
                *(s32 *)frame.record_2 = value;
                if (*(s16 *)(stage_2 + 62) > (s16)(s32)news_object2) {
                    s32 value_2 = 0;
                    do {
                        text = (char *)*(s32 *)(stage_2 + 177);
                        s32 first_offset = *(s32 *)*(s32 *)(value_2 + (s32)text) * 16 + (s32)this->field_8;
                        frame.record_2[6] = *(s8 *)(value_2 + (s32)text + 4);
                        text_2 = (char *)*(s32 *)(stage_2 + 177);
                        s32 value_3 = value_2 + (s32)text_2 + 13;
                        *(s32 *)&frame.record_2[7] = *(s32 *)(value_2 + (s32)text_2 + 13);
                        *(Words2 *)(s32)&frame.record_2[11] = *(Words2 *)(value_3 + 4);
                        *(s16 *)&frame.record_2[19] = *(s16 *)(value_3 + 12);
                        if (*(s32 *)*(s32 *)(stage_2 + 4) == POLISH_FIRST_DIVISION) {
                            frame.record_2[11] += 14;
                        }
                        ((FileLlist *)*(s32 *)this)->append_file_record(first_offset, first_offset + 4, frame.record_2);
                        value_2 += 59;
                        news_object2 = (NewsObject2 *)((s32)news_object2 + 1);
                    } while ((s32)news_object2 < *(s16 *)(stage_2 + 62));
                    news_object2 = 0;
                }
            }
            s32 value_4 = *(s8 *)(stage_2 + 68);
            if (value_4 < *(s32 *)(competition + 48)) {
                stage_2 = ((Comp *)competition)->get_stage(value_4 + 1);
                if (*(s8 *)(stage_2 + 67) != 2) {
                    break;
                }
            } else {
                break;
            }
        }
    } else {
        if (*(s32 *)(competition + 69) == 0) {
            return 0;
        }
        result = (char *)allocate_zeroed(club_count, 4);
        if (result == 0) {
            REPORT_ERROR(club_history_source, 253);
            return 0;
        }
        s32 value_5 = *(s32 *)*(s32 *)(competition + 4);
        *(s16 *)&frame.record[4] = *(s16 *)(competition + 64);
        *(s32 *)frame.record = value_5;
        s32 count = *(s32 *)(competition + 48);
        if (count >= -1) {
            do {
                stage = (Comp *)((Comp *)competition)->get_stage(count);
                if (stage->stage_kind == 2) {
                    for (s32 i = 0; i < stage->team_count; i++) {
                        s32 value_6 = i * 59 + stage->table;
                        s32 value_7 = *(s32 *)*(s32 *)value_6;
                        if (((s32 *)result)[value_7] == 0) {
                            s32 value_8 = value_7 * 16 + (s32)this->field_8;
                            frame.record[6] = *(s8 *)(value_6 + 55);
                            *(s16 *)&frame.record[7] = stage->competition_name_id;
                            s32 last_offset = value_8 + 12;
                            file_llist = (FileLlist *)this->field_4;
                            s32 first_offset_2 = value_8 + 8;
                            *(s16 *)&frame.record[9] = -1;
                            file_llist->append_file_record(first_offset_2, last_offset, frame.record);
                            ((s32 *)result)[*(s32 *)*(s32 *)(i * 59 + stage->table)] = 1;
                        }
                    }
                } else {
                    s32 count_2 = stage->field_3c - 1;
                    if (count_2 >= 0) {
                        s32 value_9 = count_2 * 104;
                        do {
                            if (*(s16 *)(value_9 + stage->rounds + 26) > 0) {
                                s32 count_3 = 0;
                                s32 value_10 = value_9;
                                s32 value_11 = count_2;
                                do {
                                    pointer = (s16 *)(((s32 *)stage->split_phase)[value_11] + count_3 * 53);
                                    s16 value_12 = *pointer;
                                    if (value_12 != -1) {
                                        s32 value_13 = stage->matches_per_team + value_12 * 6;
                                        s32 value_14 = *(s32 *)*(s32 *)value_13;
                                        if (((s32 *)result)[value_14] == 0) {
                                            frame.record[6] = *(s8 *)(value_13 + 5);
                                            *(s16 *)&frame.record[7] = stage->competition_name_id;
                                            s32 value_15 = value_14 * 16 + (s32)this->field_8;
                                            *(s16 *)&frame.record[9] = *(s16 *)(value_10 + stage->rounds + 7);
                                            ((FileLlist *)this->field_4)->append_file_record(value_15 + 8, value_15 + 12, frame.record);
                                            ((s32 *)result)[value_14] = 1;
                                            value_10 = value_9;
                                        }
                                    }
                                    s16 value_16 = pointer[1];
                                    if (value_16 != -1) {
                                        s32 value_17 = stage->matches_per_team + value_16 * 6;
                                        s32 value_18 = *(s32 *)*(s32 *)value_17;
                                        if (((s32 *)result)[value_18] == 0) {
                                            frame.record[6] = *(s8 *)(value_17 + 5);
                                            *(s16 *)&frame.record[7] = stage->competition_name_id;
                                            s32 value_19 = value_18 * 16 + (s32)this->field_8;
                                            *(s16 *)&frame.record[9] = *(s16 *)(value_10 + stage->rounds + 7);
                                            ((FileLlist *)this->field_4)->append_file_record(value_19 + 8, value_19 + 12, frame.record);
                                            ((s32 *)result)[value_18] = 1;
                                            value_10 = value_9;
                                        }
                                    }
                                    count_3++;
                                    value_11 = count_2;
                                } while (count_3 < *(s16 *)(value_10 + stage->rounds + 26));
                                value_9 = value_10;
                            }
                            count_2--;
                            value_9 -= 104;
                        } while (count_2 >= 0);
                    }
                }
                count--;
            } while (count >= -1);
        }
        free_memory((s32)result);
    }
    return 1;
}
