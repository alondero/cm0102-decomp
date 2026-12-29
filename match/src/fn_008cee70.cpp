#include "game.h"
struct Bits0_4 {
    u8 field : 4;
};
struct Bits0_6 {
    u8 field : 6;
};
struct Words2 {
    u32 at[2];
};
extern "C" u8 g_00ae23bc[];
struct T {
    Words2 copy_date(s32);  // fn_00417c10
    Words2 add_days_to_date(s32);  // fn_0054c5b0
};

u16 TransferManager::get_offer_completion_date(TransferOffer *offer, s32 out_date)
{
    char unused[256];
    char unused_2[256];
    Person *own_contract;
    Person *person;
    Club *club;
    Person *contract;
    person = (Person *)(*(s32 *)g_00ae23bc + (s32)offer->person_id * 110);
    contract = contract_manager_2->find_contract(person);
    found_contract = contract;
    if (contract != 0 && ((Bits0_6 *)(s32)&contract->nation_contract_expires.leap)->field != 5) {
        club = &clubs[(s32)contract->first_name];
    } else {
        club = 0;
    }
    s8 timing = ((Bits0_4 *)(s32)&offer->completion_timing)->field;
    if (timing == 0) {
        {
            ((T *)out_date)->copy_date((u32)&game_date);
        }
        return 0;
    }
    if (timing == 5) {
        get_transfer_window_dates((ClubRecords2 *)out_date, 0);
        return 0;
    }
    if (timing != 1 && timing != 4) {
        if (timing == 2) {
            if (club == 0) {
                REPORT_ERROR(transfer_manager_source, 0x31da);
                return 0;
            }
            if (get_club_season_dates(club, 0, out_date) != 0) {
                {
                    {
                        ((T *)out_date)->copy_date((u32)&((T *)out_date)->add_days_to_date(7));
                    }
                }
                return 0;
            }
            {
                ((T *)out_date)->copy_date((u32)&game_date);
            }
            return 0;
        }
        if (timing == 3) {
            own_contract = contract_manager_2->find_contract(person);
            if (own_contract != 0) {
                {
                    {
                        Words2 when = ((T *)out_date)->copy_date((u32)&((T *)&own_contract->joined_nation.leap)->add_days_to_date(1));
                        when = *(Words2 *)(s32)&game_date;
                        if (date_later((u32)&when, out_date) != 0) {
                            ((T *)out_date)->copy_date((u32)&game_date);
                            return 0;
                        }
                    }
                }
            } else {
                {
                    ((T *)out_date)->copy_date((u32)&game_date);
                }
            }
        }
        return 0;
    }
    return find_next_window_date(offer, (ClubRecords2 *)out_date);
}
