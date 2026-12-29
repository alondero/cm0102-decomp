#include "game.h"
#pragma optimize("p", on)

u32 ClubRecords::collect_record_history(Club *club, s32 out_count)
{
    u8 whole_frame[512];
    Date *result;
    ClubRecords2 *club_records2;
    ClubRecords2 *club_records2_2;
    ClubRecords2 *club_records2_3;
    ClubRecords2 *club_records2_4;
    ClubRecords2 *club_records2_5;
    *(s32 *)out_count = 0;
    if (club == 0) {
        REPORT_ERROR(club_records_source, 0x14c1);
        return 0;
    }
    s32 season_record = get_season_record(club, 0);
    s32 all_time_record = get_all_time_record(club, 0);
    s32 entries = allocate(0x6ef64);
    if (entries == 0) {
        REPORT_ERROR(club_records_source, 0x14cd);
        return 0;
    }
    *(s16 *)(*(s32 *)out_count * 909 + entries) = 0;
    s32 value = *(s32 *)out_count;
    s32 value_2 = value * 5;
    if (all_time_record != 0) {
        s32 value_3 = value * 9 + value_2 * 180 + entries + 2;
        *(s32 *)value_3 = *(s32 *)all_time_record;
        *(s16 *)(value_3 + 4) = *(s16 *)(all_time_record + 4);
        s32 value_4 = value_3 + 7;
        *(s8 *)(value_3 + 6) = *(s8 *)(all_time_record + 6);
        s32 value_5 = all_time_record + 7;
        *(s32 *)value_4 = *(s32 *)(all_time_record + 7);
        *(s16 *)(value_4 + 4) = *(s16 *)(value_5 + 4);
        club_records2_5 = (ClubRecords2 *)(all_time_record + 18);
        *(s8 *)(value_4 + 6) = *(s8 *)(value_5 + 6);
        club_records2_4 = (ClubRecords2 *)(value_3 + 18);
        *(s32 *)(value_3 + 14) = *(s32 *)(all_time_record + 14);
        club_records2_4->copy_match_record(club_records2_5);
        club_records2_3 = (ClubRecords2 *)(all_time_record + 53);
        club_records2_2 = (ClubRecords2 *)(value_3 + 53);
        *(s32 *)(value_3 + 49) = *(s32 *)(all_time_record + 49);
        club_records2_2->copy_match_record(club_records2_3);
        ((CompStats *)(value_3 + 84))->copy_history_entry(all_time_record + 84);
        s32 value_6 = all_time_record + 119;
        s32 value_7 = value_3 + 119;
        *(s32 *)value_7 = *(s32 *)value_6;
        club_records2 = (ClubRecords2 *)(value_3 + 125);
        *(s16 *)(value_7 + 4) = *(s16 *)(value_6 + 4);
        club_records2->copy_match_record((ClubRecords2 *)(all_time_record + 125));
        ((ClubRecords2 *)(value_3 + 156))->copy_match_record((ClubRecords2 *)(all_time_record + 156));
        ((ClubRecords2 *)(value_3 + 187))->copy_match_record((ClubRecords2 *)(all_time_record + 187));
        ((ClubRecords2 *)(value_3 + 218))->copy_match_record((ClubRecords2 *)(all_time_record + 218));
        ((ClubRecords2 *)(value_3 + 249))->copy_match_record((ClubRecords2 *)(all_time_record + 249));
        s32 index_1 = 14;
        ((ClubRecords *)(value_3 + index_1++ * 20))->copy_dated_pair((u8 *)(all_time_record + 280));
        ((ClubRecords *)(value_3 + index_1++ * 20))->copy_dated_pair((u8 *)(all_time_record + 300));
        ((ClubRecords *)(value_3 + index_1++ * 20))->copy_dated_pair((u8 *)(all_time_record + 320));
        ((ClubRecords *)(value_3 + index_1++ * 20))->copy_dated_pair((u8 *)(all_time_record + 340));
        ((ClubRecords4 *)(value_3 + 360))->copy_single_streak_record((u8 *)(all_time_record + 360));
        ((ClubRecords4 *)(value_3 + 387))->copy_single_streak_record((u8 *)(all_time_record + 387));
        ((ClubRecords *)(value_3 + 414))->copy_match_streak_record((u8 *)(all_time_record + 414));
        ((ClubRecords4 *)(value_3 + 470))->copy_single_streak_record((u8 *)(all_time_record + 470));
        ((ClubRecords3 *)(value_3 + 497))->copy_rating_record((u8 *)(all_time_record + 497));
        ((ClubRecords4 *)(value_3 + 528))->copy_single_streak_record((u8 *)(all_time_record + 528));
        ((ClubRecords3 *)(value_3 + 555))->copy_pair_streak_record((u8 *)(all_time_record + 555));
        ((ClubRecords2 *)(value_3 + 583))->copy_count_record((u8 *)(all_time_record + 583));
        ((ClubRecords2 *)(value_3 + 609))->copy_count_record((u8 *)(all_time_record + 609));
        ((ClubRecords2 *)(value_3 + 635))->copy_match_record_comp_stats((Date *)(all_time_record + 635));
        ((ClubRecords2 *)(value_3 + 698))->copy_match_record_comp_stats((Date *)(all_time_record + 698));
        ((ClubRecords2 *)(value_3 + 761))->copy_count_record((u8 *)(all_time_record + 761));
        ((ClubRecords3 *)(value_3 + 787))->copy_transfer_record((ClubRecords3 *)(all_time_record + 787));
        ((ClubRecords3 *)(value_3 + 828))->copy_transfer_record((ClubRecords3 *)(all_time_record + 828));
        s32 value_8 = all_time_record + 869;
        s32 value_9 = value_3 + 869;
        *(s32 *)value_9 = *(s32 *)value_8;
        s32 value_10 = value_3 + 875;
        *(s16 *)(value_9 + 4) = *(s16 *)(value_8 + 4);
        s32 value_11 = all_time_record + 875;
        s32 value_12 = all_time_record + 881;
        *(s32 *)value_10 = *(s32 *)value_11;
        *(s16 *)(value_10 + 4) = *(s16 *)(value_11 + 4);
        ((ClubRecords3 *)(value_3 + 881))->copy_fan_player_record((u8 *)value_12);
    } else {
        clear_club_record(value * 9 + value_2 * 180 + entries + 2);
    }
    *(s32 *)out_count += 1;
    if (season_record != 0 && *(float *)(season_record + 497) == -1.0) {
        update_best_rating(club);
    }
    *(s16 *)(*(s32 *)out_count * 909 + entries) = get_club_season_year(club);
    if (season_record != 0) {
        ((ClubRecords *)(*(s32 *)out_count * 909 + entries + 2))->copy_all_records(season_record);
    } else {
        clear_club_record(*(s32 *)out_count * 909 + entries + 2);
    }
    *(s32 *)out_count += 1;
    s32 file_records = (s32)((FileLlist2 *)*(s32 *)this)->read_file_records((Club *)*(s32 *)((s32)this->club_records + *(s32 *)club * 106 + 8), (Club *)*(s32 *)((s32)this->club_records + *(s32 *)club * 106 + 12));
    if (file_records != 0) {
        *(s32 *)(file_records + 10) = *(s32 *)(file_records + 6);
        result = ((LinkedList *)file_records)->previous_item();
        if (result != 0) {
            do {
                s32 value_13 = *(s32 *)out_count;
                if (value_13 == 500) {
                    break;
                }
                s32 value_14 = value_13 * 909 + entries;
                *(s32 *)out_count = value_13 + 1;
                *(s16 *)value_14 = (*result).day;
                ((ClubRecords *)(value_14 + 2))->copy_all_records((s32)&result->year);
                result = ((LinkedList *)file_records)->previous_item();
            } while (result != 0);
        }
        ((CompScreens *)file_records)->delete_all_items();
        delete_object(file_records);
    }
    return entries;
}
