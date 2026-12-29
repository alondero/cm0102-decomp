#include "game.h"
struct T {
    Date fn_0054c770(s32);
    Date fn_0054cab0(s32);
    s32 make_offer_for_player(s32, s32, s32, s32, s32, s32);  // fn_008bed60
};
struct Bits1_4 {
    u8 before : 1;
    u8 field : 4;
};
struct Words2 {
    u32 at[2];
};
extern "C" s32 g_00de1f54;
#pragma optimize("p", on)
#pragma pack(1)
void before() {}

u32 ShortlistManager::offer_loan_for_player(Person *person, u32 club)
{
    struct Frame {
        u8 unused[3];
        s8 value;
        s16 value_2;
        s16 value_3;
        char text[8];
        u8 unused_2[32];
    } frame;
    s8 years;
    Club *target_club;
    s32 result;
    Nation *nation;
    Club *club_2;
    Person *slot;
    s32 offer;
    target_club = (Club *)*(s32 *)&club;
    slot = find_shortlist_slot(target_club, person, 0, 0);
    s32 owner = (s32)club_of(person);
    if (owner != 0) {
        if (((ShortlistManager *)*(s32 *)(g_00de1f54 + 2134))->rate_player_interest(person, target_club, 0, 1, ((Bits1_4 *)(s32)&slot->national_job_nation)->field, 0) >= 3.5) {
            s8 month = ((DbFiles *)&game_date)->month_index();
            club_2 = club_of(person);
            ((TransferManager *)(T *)g_00de1f54)->get_loan_period(target_club, club_2, person, (u32)&frame.value, (u32)&frame.value_3, (u32)&club, (u32)&frame.value_2);
            s16 game_year_2 = game_year;
            s16 value_4 = frame.value_2 - game_year_2;
            *(s32 *)frame.text = 1;
            s16 months_left = value_4 * 12 + *(s8 *)&club - month;
            s8 value_5 = months_left;
            s8 value_6 = months_left;
            s8 value_7 = months_left;
            s8 duration = months_left;
            s32 months_to_expiry = (u16)(frame.value_3 - game_year_2) * 12 + (u16)frame.value - (u16)month;
            if ((s16)months_to_expiry >= 1) {
                *(s32 *)frame.text = months_to_expiry;
            }
            if (*(s16 *)frame.text <= months_left) {
                nation = target_club->nation;
                if (!(nation != 0 && *(s32 *)nation == g_009cf408 && (month >= 10 || month <= 2))) {
                    if (rate_player_interest(person, target_club, 0, 0, 1, 0) >= 2.75) {
                        s32 nation_2 = *(s32 *)target_club->nation;
                        duration = value_7;
                        if (nation_2 != g_009cf488) {
                            duration = value_6;
                            if (nation_2 != g_009cf434) {
                                duration = value_5;
                                if (nation_2 != g_009cf360) {
                                    duration = frame.text[0];
                                }
                            }
                        }
                    }
                    s16 game_year_3 = game_year;
                    s8 value_8 = duration + month;
                    frame.text[0] = value_8;
                    if (value_8 > 11) {
                        s32 value_9 = (u32)value_8 / 12;
                        game_year_3 += value_9;
                        frame.text[0] = value_8 + value_9 * 244;
                    }
                    if (((DbFiles *)&game_date)->day_of_month() > 28) {
                        result = 28;
                    } else {
                        result = ((DbFiles *)&game_date)->day_of_month();
                    }
                    Date date(result, *(s32 *)frame.text, game_year_3, -1);
                    if (((TransferManager *)(T *)g_00de1f54)->check_nation_signing_rules(target_club, person, 0, &date, 1) != 0) {
                        s32 contract = (s32)contract_manager_2->find_contract(person);
                        if (contract != 0) {
                            *(Words2 *)(s32)frame.text = *(Words2 *)(contract + 45);
                            if (date_earlier((u32)frame.text, (u32)&date) == 0) {
                                s8 club_nation_slot = get_club_nation_slot(target_club);
                                s32 value_10 = club_nation_slot * 9;
                                *(s32 *)frame.text = *(s32 *)((u32)&g_00b63d8a + value_10 * 8);
                                *(s32 *)&frame.text[4] = *(s32 *)((u32)g_00b63d8e + value_10 * 8);
                                if (date_later((u32)frame.text, (u32)&((T *)&date)->fn_0054cab0(4)) == 0) {
                                    *(Words2 *)(s32)frame.text = *(Words2 *)&((T *)&game_date)->fn_0054c770(3);
                                    if (date_later((u32)frame.text, (u32)&date) == 0) {
                                        s32 value_11 = target_club->reputation - *(s16 *)(owner + 128);
                                        if (value_11 > 2500) {
                                            years = 100;
                                        } else {
                                            years = value_11 > -1500 ? 50 : 0;
                                        }
                                        offer = ((T *)g_00de1f54)->make_offer_for_player((s32)person, (s32)target_club, (u32)&date, years, 1, 1);
                                        return offer;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    } else if (slot != 0) {
        update_shortlist_entry(person, target_club, 1, 0);
    }
    offer = -1;
    return offer;
}
