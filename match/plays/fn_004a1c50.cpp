#include "game.h"
struct T {
    void do_nothing();  // fn_005a53c0
};
struct OwnDate {
    u8 b[8];
};
struct OwnMoney {
    u8 b[4];
};
struct OwnMessage {
    u8 b[224];
};
struct OwnList {
    u8 b[14];
};
struct OwnText {
    u8 b[8];
};
struct OwnSearch {
    u8 b[79];
};

u32 CompStats::close_stats_season(s32 save_history)
{
    u8 frame[632];
    char *player_records;
    char *club_records_2;
    s32 value;
    ((CompStats *)&frame[2])->init_record_book();
    if (save_history != 0) {
        s32 book = (s32)this + 655;
        *(s16 *)frame = *(s16 *)(this->comp + 64);
        *(s32 *)&frame[2] = *(s32 *)book;
        s32 value_2 = *(s32 *)(book + 9);
        s32 value_3 = *(s32 *)(book + 5);
        *(s8 *)&frame[6] = *(s8 *)(book + 4);
        s32 value_4 = *(s32 *)(book + 13);
        *(s32 *)&frame[7] = value_3;
        s32 value_5 = *(s32 *)(book + 17);
        *(s32 *)(*(u8 (*)[67])(s32)&frame[11] + 4) = value_4;
        s32 value_6 = *(s32 *)(book + 25);
        *(s32 *)(*(u8 (*)[67])(s32)&frame[11] + 8) = value_5;
        s32 value_7 = *(s32 *)(book + 29);
        *(s32 *)*(u8 (*)[67])(s32)&frame[11] = value_2;
        s32 value_8 = *(s32 *)(book + 21);
        *(s32 *)(*(u8 (*)[67])(s32)&frame[11] + 16) = value_6;
        s32 value_9 = *(s32 *)(book + 37);
        *(s32 *)(*(u8 (*)[67])(s32)&frame[11] + 20) = value_7;
        *(s32 *)(*(u8 (*)[67])(s32)&frame[11] + 12) = value_8;
        s32 value_10 = *(s32 *)(book + 33);
        *(s32 *)(*(u8 (*)[67])(s32)&frame[11] + 28) = value_9;
        *(s32 *)(*(u8 (*)[67])(s32)&frame[11] + 24) = value_10;
        ((ClubRecords2 *)(u32)(*(u8 (*)[67])(s32)&frame[11] + 32))->copy_match_record((ClubRecords2 *)(book + 41));
        *(s32 *)(*(u8 (*)[67])(s32)&frame[11] + 63) = *(s32 *)(book + 72);
        ((ClubRecords2 *)(u32)*(u8 (*)[41])(s32)&frame[78])->copy_match_record((ClubRecords2 *)(book + 76));
        s32 value_11 = book + 107;
        *(s32 *)(*(u8 (*)[41])(s32)&frame[78] + 31) = *(s32 *)(book + 107);
        *(s32 *)(*(u8 (*)[41])(s32)&frame[78] + 35) = *(s32 *)(value_11 + 4);
        *(s16 *)(*(u8 (*)[41])(s32)&frame[78] + 39) = *(s16 *)(value_11 + 8);
        ((ClubRecords2 *)(u32)*(u8 (*)[31])(s32)&frame[119])->copy_match_record((ClubRecords2 *)(book + 117));
        ((ClubRecords2 *)(u32)*(u8 (*)[31])(s32)&frame[150])->copy_match_record((ClubRecords2 *)(book + 148));
        s32 value_12 = book + 179;
        ((ClubRecords *)(u32)*(u8 (*)[24])(s32)&frame[181])->copy_dated_pair((u8 *)value_12);
        s32 value_13 = book + 203;
        *(s32 *)(*(u8 (*)[24])(s32)&frame[181] + 20) = *(s32 *)(value_12 + 20);
        {
            ((ClubRecords *)(u32)*(u8 (*)[24])(s32)&frame[205])->copy_dated_pair((u8 *)value_13);
            value = book + 227;
            *(s32 *)(*(u8 (*)[24])(s32)&frame[205] + 20) = *(s32 *)(value_13 + 20);
        }
        {
            ((ClubRecords *)(u32)*(u8 (*)[24])(s32)&frame[229])->copy_dated_pair((u8 *)value);
            *(s32 *)(*(u8 (*)[24])(s32)&frame[229] + 20) = *(s32 *)(value + 20);
        }
        {
            ((ClubRecords *)(u32)*(u8 (*)[24])(s32)&frame[253])->copy_scored_record((u8 *)(book + 251));
        }
        ((CompStats2 *)(u32)*(u8 (*)[31])(s32)&frame[277])->copy_dated_club_record((u8 *)(book + 275));
        ((ClubRecords *)(u32)*(u8 (*)[56])(s32)&frame[308])->copy_match_streak_record((u8 *)(book + 306));
        ((CompStats2 *)(u32)*(u8 (*)[31])(s32)&frame[364])->copy_dated_club_record((u8 *)(book + 362));
        ((CompStats4 *)(u32)*(u8 (*)[35])(s32)&frame[395])->copy_keyed_club_record((u8 *)(book + 393));
        ((CompStats2 *)(u32)*(u8 (*)[31])(s32)&frame[430])->copy_dated_club_record((u8 *)(book + 428));
        ((CompStats3 *)(u32)*(u8 (*)[32])(s32)&frame[461])->copy_two_flag_club_record((u8 *)(book + 459));
        {
            ((ClubRecords2 *)(u32)*(u8 (*)[63])(s32)&frame[493])->copy_match_record_comp_stats((Date *)(book + 491));
        }
        ((ClubRecords2 *)(u32)*(u8 (*)[64])(s32)&frame[556])->copy_match_record_comp_stats((Date *)(book + 554));
        ((FileLlist *)record_history_file)->append_file_record((s32)&this->field_4f8, (s32)&this->field_4fc, (char *)frame);
    }
    reset_record_book((s32)this + 655);
    pack_club_totals();
    club_records_2 = this->club_records;
    if (club_records_2 != 0) {
        free_memory((s32)club_records_2);
        this->club_records = 0;
        this->club_record_capacity = 0;
        this->club_record_count = 0;
        this->club_sort_stat = -2;
    }
    player_records = this->player_records;
    if (player_records != 0) {
        free_memory((s32)player_records);
        this->player_records = 0;
        this->player_record_capacity = 0;
        this->player_record_count = 0;
        this->player_sort_stat = -2;
    }
    {
        ((T *)(u32)*(u8 (*)[63])(s32)&frame[493])->do_nothing();
    }
    ((T *)(u32)*(u8 (*)[56])(s32)&frame[308])->do_nothing();
    {
        ((T *)(u32)*(u8 (*)[24])(s32)&frame[253])->do_nothing();
    }
    {
        ((T *)(u32)*(u8 (*)[24])(s32)&frame[229])->do_nothing();
    }
    {
        ((T *)(u32)*(u8 (*)[24])(s32)&frame[205])->do_nothing();
    }
    ((T *)(u32)*(u8 (*)[24])(s32)&frame[181])->do_nothing();
    return 1;
}
