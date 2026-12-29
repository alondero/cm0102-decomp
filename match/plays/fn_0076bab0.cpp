#include "game.h"
struct T {
    Date fn_0054cab0(s32);
};
struct Bits0_1 {
    u8 field : 1;
};
void before() {}

void NationalTeams::call_up_for_fixture(s32 fixture)
{
    char frame__c8[8];
    char frame__b0[8];
    char frame__98[8];
    char frame__80[8];
    char frame__68[8];
    char frame__50[8];
    char frame__0[8];
    s32 *away_other_date;
    Club *away_team;
    s32 *away_youth_date;
    s32 *away_senior_date;
    s32 *other_date;
    Club *home_team;
    s32 *youth_date;
    s32 *senior_date;
    Person *today_part;
    if ((*(s8 *)(fixture + 64) != 0 || ((Bits0_1 *)(fixture + 78))->field == 0) && (is_youth_national_team((Club *)*(s32 *)(fixture + 28)) == 0 || (s8)(*(s8 *)(fixture + 78) & 2) == 0)) {
        Date match_date(*(s16 *)(fixture + 42), *(s16 *)(fixture + 40));
        today_part = g_00ae2c94;
        *(s32 *)&frame__0 = *(s32 *)&game_date;
        *(s32 *)((u8 *)&frame__0 + 4) = (s32)today_part;
        if (date_earlier((u32)(u8 *)&frame__0, (u32)&((T *)&match_date)->fn_0054cab0(2)) == 0) {
            home_team = (Club *)*(s32 *)(fixture + 28);
            s32 home_record = this->nation_records + *(s32 *)home_team->nation * 110;
            if (is_youth_national_team(home_team) == 0) {
                senior_date = (s32 *)(home_record + 58);
                if (((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)(home_record + 58), (Person *)*(s32 *)(home_record + 62)) <= 14 && *(s8 *)(home_record + 67) != 0) {
                    ((ClubRecords2 *)(home_record + 50))->copy_date(&game_date);
                    Date date(*(s16 *)(fixture + 42), *(s16 *)(fixture + 40));
                    s32 value = senior_date[1];
                    *(s32 *)&frame__c8 = *senior_date;
                    *(s32 *)((u8 *)&frame__c8 + 4) = value;
                    if (date_earlier((u32)(u8 *)&frame__c8, (u32)&date) != 0) {
                        ((ClubRecords2 *)senior_date)->copy_date(&date);
                    }
                } else {
                    select_national_squad((Nation *)*(s32 *)(*(s32 *)(fixture + 28) + 83), 0, &game_date, fixture, 0);
                }
                if ((s8)(*(s8 *)(fixture + 78) & 2) == 0) {
                    release_overage_youths((Nation *)*(s32 *)(*(s32 *)(fixture + 28) + 83));
                    release_overage_youths((Nation *)*(s32 *)(*(s32 *)(fixture + 32) + 83));
                }
            }
            u16 flags = *(u16 *)(fixture + 77);
            if ((s8)(flags >> 8 & 1) != 0) {
                youth_date = (s32 *)(home_record + 78);
                if (((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)(home_record + 78), (Person *)*(s32 *)(home_record + 82)) <= 14 && *(s8 *)(home_record + 87) != 0) {
                    ((ClubRecords2 *)(home_record + 70))->copy_date(&game_date);
                    Date date_2(*(s16 *)(fixture + 42), *(s16 *)(fixture + 40));
                    s32 value_2 = youth_date[1];
                    *(s32 *)&frame__b0 = *youth_date;
                    *(s32 *)((u8 *)&frame__b0 + 4) = value_2;
                    if (date_earlier((u32)(u8 *)&frame__b0, (u32)&date_2) != 0) {
                        ((ClubRecords2 *)youth_date)->copy_date(&date_2);
                    }
                } else {
                    select_national_squad((Nation *)*(s32 *)(*(s32 *)(fixture + 28) + 83), 1, &game_date, fixture, 0);
                }
            } else if ((s8)(flags >> 8 & 2) != 0 || is_youth_national_team((Club *)*(s32 *)(fixture + 28)) != 0) {
                other_date = (s32 *)(home_record + 98);
                if (((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)(home_record + 98), (Person *)*(s32 *)(home_record + 102)) <= 14 && *(s8 *)(home_record + 107) != 0 && (*(s32 *)fixture == FOOTBALL_TOURNAMENT_OF_THE_OLYMPIC_GAMES || *(s8 *)(*(s32 *)*(s32 *)(*(s32 *)(fixture + 28) + 83) + (s32)this->field_36) == 0)) {
                    ((ClubRecords2 *)(home_record + 90))->copy_date(&game_date);
                    Date date_3(*(s16 *)(fixture + 42), *(s16 *)(fixture + 40));
                    s32 value_3 = other_date[1];
                    *(s32 *)&frame__98 = *other_date;
                    *(s32 *)((u8 *)&frame__98 + 4) = value_3;
                    if (date_earlier((u32)(u8 *)&frame__98, (u32)&date_3) != 0) {
                        ((ClubRecords2 *)other_date)->copy_date(&date_3);
                    }
                } else {
                    select_national_squad((Nation *)*(s32 *)(*(s32 *)(fixture + 28) + 83), 2, &game_date, fixture, 0);
                }
            }
            away_team = (Club *)*(s32 *)(fixture + 32);
            s32 away_record = this->nation_records + *(s32 *)away_team->nation * 110;
            if (is_youth_national_team(away_team) == 0) {
                away_senior_date = (s32 *)(away_record + 58);
                if (((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)(away_record + 58), (Person *)*(s32 *)(away_record + 62)) <= 14 && *(s8 *)(away_record + 67) != 0) {
                    ((ClubRecords2 *)(away_record + 50))->copy_date(&game_date);
                    Date date_4(*(s16 *)(fixture + 42), *(s16 *)(fixture + 40));
                    s32 value_4 = away_senior_date[1];
                    *(s32 *)&frame__80 = *away_senior_date;
                    *(s32 *)((u8 *)&frame__80 + 4) = value_4;
                    if (date_earlier((u32)(u8 *)&frame__80, (u32)&date_4) != 0) {
                        ((ClubRecords2 *)away_senior_date)->copy_date(&date_4);
                    }
                } else {
                    select_national_squad((Nation *)*(s32 *)(*(s32 *)(fixture + 32) + 83), 0, &game_date, fixture, 0);
                }
            }
            u16 away_flags = *(u16 *)(fixture + 77);
            if ((s8)(away_flags >> 8 & 1) != 0) {
                away_youth_date = (s32 *)(away_record + 78);
                if (((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)(away_record + 78), (Person *)*(s32 *)(away_record + 82)) <= 14 && *(s8 *)(away_record + 87) != 0) {
                    ((ClubRecords2 *)(away_record + 70))->copy_date(&game_date);
                    Date date_5(*(s16 *)(fixture + 42), *(s16 *)(fixture + 40));
                    s32 value_5 = away_youth_date[1];
                    *(s32 *)&frame__68 = *away_youth_date;
                    *(s32 *)((u8 *)&frame__68 + 4) = value_5;
                    if (date_earlier((u32)(u8 *)&frame__68, (u32)&date_5) != 0) {
                        ((ClubRecords2 *)away_youth_date)->copy_date(&date_5);
                    }
                } else {
                    select_national_squad((Nation *)*(s32 *)(*(s32 *)(fixture + 32) + 83), 1, &game_date, fixture, 0);
                }
            } else if ((s8)(away_flags >> 8 & 2) != 0 || is_youth_national_team((Club *)*(s32 *)(fixture + 32)) != 0) {
                away_other_date = (s32 *)(away_record + 98);
                if (((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)(away_record + 98), (Person *)*(s32 *)(away_record + 102)) <= 14 && *(s8 *)(away_record + 107) != 0 && (*(s32 *)fixture == FOOTBALL_TOURNAMENT_OF_THE_OLYMPIC_GAMES || *(s8 *)(*(s32 *)*(s32 *)(*(s32 *)(fixture + 32) + 83) + (s32)this->field_36) == 0)) {
                    ((ClubRecords2 *)(away_record + 90))->copy_date(&game_date);
                    Date date_6(*(s16 *)(fixture + 42), *(s16 *)(fixture + 40));
                    s32 value_6 = away_other_date[1];
                    *(s32 *)&frame__50 = *away_other_date;
                    *(s32 *)((u8 *)&frame__50 + 4) = value_6;
                    if (date_earlier((u32)(u8 *)&frame__50, (u32)&date_6) != 0) {
                        ((ClubRecords2 *)away_other_date)->copy_date(&date_6);
                    }
                } else {
                    select_national_squad((Nation *)*(s32 *)(*(s32 *)(fixture + 32) + 83), 2, &game_date, fixture, 0);
                }
            }
            remove_duplicate_picks((Nation *)*(s32 *)(*(s32 *)(fixture + 28) + 83));
            remove_duplicate_picks((Nation *)*(s32 *)(*(s32 *)(fixture + 32) + 83));
        }
    }
}
