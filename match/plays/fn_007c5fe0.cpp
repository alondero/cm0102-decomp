#include "game.h"
struct Bits0_3 {
    u8 field : 3;
};
struct Bits3_5 {
    u8 before : 3;
    u8 field : 5;
};
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" s32 *memset(s32 *, s32, u32);
#pragma pack(1)

u32 PlayerStats::archive_season_stats(Person *person, s32 competition_id, s8 is_loan, s8 is_transfer, s32 club_index, s32 is_other)
{
    struct Frame {
        u8 record[6];
        char text[38];
        u8 unused[516];
    } frame;
    s32 file_records;
    s32 item;
    s32 record_2;
    Player *player_data;
    s32 value;
    s32 move_type;
    Club *club;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s8 nation_slot_key_nation;
    u16 game_year_2;
    Club *game_date_2;
    Nation *nation;
    s32 value_5;
    s32 value_6;
    s32 last_offset;
    s32 value_7;
    s32 value_8;
    char *area_stats;
    s32 value_9;
    s32 value_10;
    s32 last_offset_2;
    s32 value_11;
    s32 value_12;
    char *area_stats_2;
    s32 value_13;
    s32 value_14;
    s32 last_offset_3;
    s32 value_15;
    s32 value_16;
    s32 value_17;
    move_type = 0;
    if (is_loan != 0) {
        move_type = 2;
    } else if (is_transfer != 0) {
        move_type = 1;
    } else if (is_other != 0) {
        move_type = 3;
    }
    if (person == 0) {
        REPORT_ERROR(player_stats_source, 3880);
        return 0;
    }
    club = person->club;
    player_data = person->player;
    if (player_data == 0) {
        return 0;
    }
    record_2 = *(s32 *)player_data * 39 + (s32)this->season_records;
    value_16 = *(s32 *)record_2;
    if (value_16 != -1) {
        *(s16 *)frame.record = get_club_season_year(club);
        if (club != 0) {
            *(s32 *)&frame.record[2] = *(s32 *)club;
        } else {
            *(s32 *)&frame.record[2] = -1;
        }
        value_15 = value_16 * 32;
        value_17 = (s32)this->area_stats + value_15;
        frame.text[36] = ((Bits0_3 *)(s32)&frame.text[36])->field | 8;
        memcpy((s32 *)frame.text, (s32 *)value_17, 32);
        *(s32 *)&frame.text[32] = competition_id;
        ((Bits0_3 *)(s32)&frame.text[36])->field = move_type;
        ((FileLlist *)*(s32 *)this)->append_file_record(record_2 + 24, record_2 + 28, (char *)frame.record);
        memset((s32 *)((s32)this->area_stats + value_15), 0, 32);
    }
    value_14 = *(s32 *)(record_2 + 4);
    if (value_14 != -1) {
        *(s16 *)frame.record = get_club_season_year(club);
        if (club != 0) {
            *(s32 *)&frame.record[2] = *(s32 *)club;
        } else {
            *(s32 *)&frame.record[2] = -1;
        }
        value_13 = value_14 * 32;
        ((Bits3_5 *)(s32)&frame.text[36])->field = 2;
        memcpy((s32 *)frame.text, (s32 *)((s32)this->area_stats + value_13), 32);
        *(s32 *)&frame.text[32] = competition_id;
        last_offset_3 = record_2 + 28;
        ((Bits0_3 *)(s32)&frame.text[36])->field = move_type;
        ((FileLlist *)*(s32 *)this)->append_file_record(record_2 + 24, last_offset_3, (char *)frame.record);
        memset((s32 *)((s32)this->area_stats + value_13), 0, 32);
    }
    value_12 = *(s32 *)(record_2 + 8);
    if (value_12 != -1) {
        *(s16 *)frame.record = get_club_season_year(club);
        if (club != 0) {
            *(s32 *)&frame.record[2] = *(s32 *)club;
        } else {
            *(s32 *)&frame.record[2] = -1;
        }
        value_11 = value_12 * 32;
        area_stats_2 = this->area_stats;
        ((Bits3_5 *)(s32)&frame.text[36])->field = 3;
        memcpy((s32 *)frame.text, (s32 *)((s32)area_stats_2 + value_11), 32);
        *(s32 *)&frame.text[32] = competition_id;
        ((Bits0_3 *)(s32)&frame.text[36])->field = move_type;
        ((FileLlist *)*(s32 *)this)->append_file_record(record_2 + 24, record_2 + 28, (char *)frame.record);
        memset((s32 *)((s32)this->area_stats + value_11), 0, 32);
    }
    value_10 = *(s32 *)(record_2 + 12);
    if (value_10 != -1) {
        *(s16 *)frame.record = get_club_season_year(club);
        if (club != 0) {
            *(s32 *)&frame.record[2] = *(s32 *)club;
        } else {
            *(s32 *)&frame.record[2] = -1;
        }
        value_9 = value_10 * 32;
        ((Bits3_5 *)(s32)&frame.text[36])->field = 4;
        memcpy((s32 *)frame.text, (s32 *)((s32)this->area_stats + value_9), 32);
        *(s32 *)&frame.text[32] = competition_id;
        last_offset_2 = record_2 + 28;
        ((Bits0_3 *)(s32)&frame.text[36])->field = move_type;
        ((FileLlist *)*(s32 *)this)->append_file_record(record_2 + 24, last_offset_2, (char *)frame.record);
        memset((s32 *)((s32)this->area_stats + value_9), 0, 32);
    }
    value_8 = *(s32 *)(record_2 + 16);
    if (value_8 != -1) {
        *(s16 *)frame.record = get_club_season_year(club);
        if (club != 0) {
            *(s32 *)&frame.record[2] = *(s32 *)club;
        } else {
            *(s32 *)&frame.record[2] = -1;
        }
        value_7 = value_8 * 32;
        area_stats = this->area_stats;
        ((Bits3_5 *)(s32)&frame.text[36])->field = 5;
        memcpy((s32 *)frame.text, (s32 *)((s32)area_stats + value_7), 32);
        *(s32 *)&frame.text[32] = competition_id;
        ((Bits0_3 *)(s32)&frame.text[36])->field = move_type;
        ((FileLlist *)*(s32 *)this)->append_file_record(record_2 + 24, record_2 + 28, (char *)frame.record);
        memset((s32 *)((s32)this->area_stats + value_7), 0, 32);
    }
    value_6 = *(s32 *)(record_2 + 20);
    value_3 = 0;
    if (value_6 != -1) {
        *(s16 *)frame.record = get_club_season_year(club);
        if (club != 0) {
            *(s32 *)&frame.record[2] = *(s32 *)club;
        } else {
            *(s32 *)&frame.record[2] = -1;
        }
        value_5 = value_6 * 32;
        ((Bits3_5 *)(s32)&frame.text[36])->field = 6;
        memcpy((s32 *)frame.text, (s32 *)((s32)this->area_stats + value_5), 32);
        *(s32 *)&frame.text[32] = competition_id;
        last_offset = record_2 + 28;
        ((Bits0_3 *)(s32)&frame.text[36])->field = move_type;
        ((FileLlist *)*(s32 *)this)->append_file_record(record_2 + 24, last_offset, (char *)frame.record);
        value_3 = 1;
        memset((s32 *)((s32)this->area_stats + value_5), 0, 32);
    }
    if (club != 0) {
        nation = club->nation;
        if (nation != 0) {
            nation_slot_key_nation = find_nation_slot_key_nation(nation);
            if (nation_slot_key_nation >= 0 && nation_slot_key_nation < 35) {
                game_date_2 = (Club *)*(s32 *)&game_date;
                game_year_2 = game_year;
                value_4 = nation_slot_key_nation * 72;
                if ((s16)(s32)game_date_2 <= *(s16 *)((u32)&g_00b63d8a + value_4) || game_year_2 != (u16)*(s16 *)((u32)g_00b63d8c + value_4)) {
                    value_2 = 0;
                    if (game_year_2 <= *(u16 *)((u32)g_00b63d8c + value_4)) {
                        goto L51_l;
                    }
                }
                if ((s16)(s32)game_date_2 >= *(s16 *)((u32)&g_00b63d99 + value_4) || game_year_2 != (u16)*(s16 *)((u32)g_00b63d9b + value_4)) {
                    value_2 = 0;
                    if (game_year_2 >= *(u16 *)((u32)g_00b63d9b + value_4)) {
                        goto L51_l;
                    }
                }
            }
        }
    }
    value_2 = 1;
L51_l:;
    ;
    if (value_3 == 0) {
        if (competition_id <= -1 && is_transfer == 0) {
            if (club_index > -1) {
                if ((s8)value_2 != 0 && ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap) >= 365) {
                    goto L61_l;
                }
            } else {
                goto L62_l;
            }
        }
        *(s16 *)frame.record = get_club_season_year(club);
        if (club != 0) {
            *(s32 *)&frame.record[2] = *(s32 *)club;
        } else {
            *(s32 *)&frame.record[2] = -1;
        }
        *(s32 *)&frame.text[32] = competition_id;
        ((Bits3_5 *)(s32)&frame.text[36])->field = 6;
        ((Bits0_3 *)(s32)&frame.text[36])->field = move_type;
        memset((s32 *)frame.text, 0, 32);
        ((FileLlist *)*(s32 *)this)->append_file_record(record_2 + 24, record_2 + 28, (char *)frame.record);
    }
L61_l:;
    ;
    if (club_index > -1) {
        goto L63_l;
    }
L62_l:;
    ;
    if (competition_id <= -1) {
        goto L70_l;
    }
L63_l:;
    ;
    value = record_2 + 28;
    *(s16 *)(record_2 + 32) = 0;
    *(s16 *)(record_2 + 34) = 0;
    file_records = (s32)((FileLlist2 *)*(s32 *)this)->read_file_records((Club *)*(s32 *)(record_2 + 24), (Club *)*(s32 *)value);
    if (file_records != 0) {
        *(s32 *)(file_records + 10) = *(s32 *)(file_records + 2);
        item = ((LinkedList *)file_records)->next_item();
        if (item != 0) {
            do {
                if (*(s32 *)(item + 2) == club_index && (s8)(*(s8 *)(item + 42) & 248) == 16) {
                    *(s16 *)(record_2 + 32) += *(u8 *)(item + 6);
                    *(s16 *)(record_2 + 34) += *(u8 *)(item + 8);
                }
                item = ((LinkedList *)file_records)->next_item();
            } while (item != 0);
        }
        ((CompScreens *)file_records)->delete_all_items();
        delete_object(file_records);
    }
L70_l:;
    ;
    return 1;
}
