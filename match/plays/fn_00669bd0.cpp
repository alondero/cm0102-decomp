#include "game.h"
struct Held0tf { Date date; u8 rest[0x7]; Held0tf() {} ~Held0tf() {} };
void before() {}

u32 get_club_season_dates(Club *club, s32 start_out, s32 end_out)
{
    Club *game_date_2;
    Nation **nation_season_table_2;
    Nation *nation;
    s32 value = (u32)g_00b63e38;
    Held0tf held0tf;
    nation = club->nation;
    value = (u32)g_00b63e38;
    if (nation != 0) {
        s32 count = 0;
        nation_season_table_2 = (Nation **)nation_season_table;
        while ((s32)nation_season_table_2 < (s32)(u32)&active_nation_count) {
            if (*nation_season_table_2 == nation) {
                value = (u32)nation_season_table + count * 72;
                s32 value_2 = value + 57;
                ((ClubRecords2 *)&held0tf)->copy_date((Date *)value_2);
                s16 value_3 = *(s16 *)(value_2 + 8);
                s8 value_4 = *(s8 *)(value_2 + 10);
                *(s16 *)((u8 *)&held0tf + 11) = *(s16 *)(value_2 + 11);
                s32 euro_flag = club->euro_flag;
                *(s16 *)((u8 *)&held0tf + 8) = value_3;
                s16 value_5 = *(s16 *)(value_2 + 13);
                *(s8 *)((u8 *)&held0tf + 10) = value_4;
                *(s16 *)((u8 *)&held0tf + 13) = value_5;
                if (euro_flag != -1 && (value_4 == 3 || value_4 == 4 || value_4 == 5)) {
                    *(s8 *)((u8 *)&held0tf + 10) = 4;
                    *(s16 *)((u8 *)&held0tf + 8) = 30;
                    break;
                }
                break;
            }
            nation_season_table_2 += 18;
            count++;
        }
    }
    s16 value_6 = *(s16 *)(value + 42);
    s16 value_7 = *(s16 *)&held0tf;
    game_date_2 = (Club *)*(s32 *)&game_date;
    if (value_6 > value_7) {
        if ((s16)(s32)game_date_2 > value_6) {
            if (start_out != 0) {
                ((ClubRecords2 *)start_out)->copy_date((Date *)(u32)&Date(value_6, game_year));
            }
            if (end_out != 0) {
                ((ClubRecords2 *)end_out)->copy_date((Date *)(u32)&Date(*(s32 *)&held0tf, (s16)(game_year + 1)));
            }
        } else if ((s16)(s32)game_date_2 < value_7) {
            if (start_out != 0) {
                ((ClubRecords2 *)start_out)->copy_date((Date *)(u32)&Date(value_6, (s16)(game_year - 1)));
            }
            if (end_out != 0) {
                ((ClubRecords2 *)end_out)->copy_date((Date *)(u32)&Date(*(s32 *)&held0tf, game_year));
            }
        } else {
            if (start_out != 0) {
                ((ClubRecords2 *)start_out)->copy_date((Date *)(u32)&Date(value_6, game_year));
            }
            if (end_out != 0) {
                ((ClubRecords2 *)end_out)->copy_date((Date *)(u32)&Date(*(s32 *)&held0tf, game_year));
            }
            return 0;
        }
    } else {
        if ((s16)(s32)game_date_2 < value_6) {
            if (start_out != 0) {
                ((ClubRecords2 *)start_out)->copy_date((Date *)(u32)&Date(value_6, game_year));
            }
            if (end_out != 0) {
                ((ClubRecords2 *)end_out)->copy_date((Date *)(u32)&Date(*(s32 *)&held0tf, game_year));
            }
            return 0;
        }
        if ((s16)(s32)game_date_2 > value_7) {
            if (start_out != 0) {
                ((ClubRecords2 *)start_out)->copy_date((Date *)(u32)&Date(value_6, (s16)(game_year + 1)));
            }
            if (end_out != 0) {
                ((ClubRecords2 *)end_out)->copy_date((Date *)(u32)&Date(*(s32 *)&held0tf, (s16)(game_year + 1)));
            }
        } else {
            if (start_out != 0) {
                ((ClubRecords2 *)start_out)->copy_date((Date *)(u32)&Date(value_6, game_year));
            }
            if (end_out != 0) {
                ((ClubRecords2 *)end_out)->copy_date((Date *)(u32)&Date(*(s32 *)&held0tf, game_year));
            }
        }
    }
    return 1;
}
