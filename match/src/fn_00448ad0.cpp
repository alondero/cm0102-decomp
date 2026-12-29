#include "game.h"

u32 ClubRecords::add_transfer_totals(s32 fee, Club *buyer, Club *seller)
{
    s32 season_record;
    s32 value;
    s32 count;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s16 club_season_year;
    s32 all_time_record;
    s32 season_record_2;
    s32 value_6;
    s32 count_2;
    s32 value_7;
    s32 value_8;
    s32 value_9;
    s32 value_10;
    s32 value_11;
    if (buyer == 0 || seller == 0) {
        return 1;
    }
    season_record_2 = get_season_record(seller, 1);
    all_time_record = get_all_time_record(seller, 1);
    value_11 = *(s32 *)(season_record_2 + 875);
    if (value_11 == -1) {
        value_10 = fee;
    } else {
        value_10 = value_11 + fee;
    }
    *(s32 *)(season_record_2 + 875) = value_10;
    *(s16 *)(season_record_2 + 879) = 0;
    club_season_year = get_club_season_year(seller);
    value_9 = *(s32 *)(season_record_2 + 875);
    if (value_9 > *(s32 *)(all_time_record + 875)) {
        if (value_9 >= seller->reputation * 1000 + 0x7a120 && club_season_year != *(s16 *)(all_time_record + 879)) {
            value_6 = (s32)this->field_2c;
            count_2 = 0;
            if (value_6 > 0) {
                value_8 = *(s32 *)seller;
                value_7 = (s32)this->field_24;
                do {
                    if (*(s32 *)value_7 == value_8 && *(s8 *)(value_7 + 4) == 31) {
                        goto L16_l;
                    }
                    count_2++;
                    value_7 += 6;
                } while (count_2 < value_6);
            }
            queue_record_news(*(s32 *)seller, 31);
        }
    L16_l:;
        ;
        *(s32 *)(all_time_record + 875) = *(s32 *)(season_record_2 + 875);
        *(s16 *)(all_time_record + 879) = club_season_year;
    }
    season_record = get_season_record(buyer, 1);
    all_time_record = get_all_time_record(buyer, 1);
    value_5 = *(s32 *)(season_record + 869);
    if (value_5 == -1) {
        *(s32 *)(season_record + 869) = fee;
    } else {
        *(s32 *)(season_record + 869) = value_5 + fee;
    }
    *(s16 *)(season_record + 873) = 0;
    club_season_year = get_club_season_year(buyer);
    value_4 = *(s32 *)(all_time_record + 869);
    if (*(s32 *)(season_record + 869) > value_4) {
        if (value_4 >= buyer->reputation * 1000 + 0x7a120) {
            value = (s32)this->field_2c;
            count = 0;
            if (value > 0) {
                value_3 = *(s32 *)buyer;
                value_2 = (s32)this->field_24;
                do {
                    if (*(s32 *)value_2 == value_3 && *(s8 *)(value_2 + 4) == 30) {
                        goto L28_l;
                    }
                    count++;
                    value_2 += 6;
                } while (count < value);
            }
            queue_record_news(*(s32 *)buyer, 30);
        L28_l:;
            ;
        }
        *(s32 *)(all_time_record + 869) = *(s32 *)(season_record + 869);
        *(s16 *)(all_time_record + 873) = club_season_year;
    }
    return 1;
}
