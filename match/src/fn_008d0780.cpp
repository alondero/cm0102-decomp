#include "game.h"
struct T {
    s32 calculate_player_value(s32, s32, s32, s32, s32);  // fn_004d0c60
};
struct Bits0_6 {
    u8 field : 6;
};

u32 TransferManager::get_compensation_amount(Person *person, Club *club, s32 ignore_type)
{
    ContractManager *early_1;
    Person *staff_contract;
    Person *contract;
    Club *old_club;
    Person *player_contract;
    Date date;
    if (person == 0 || club == 0) {
        REPORT_ERROR(transfer_manager_source, 0x372e);
    } else if (person->player == 0 && person->non_player != 0) {
        contract = contract_manager_2->find_contract(person);
        if (contract != 0 && ((Bits0_6 *)(s32)&contract->nation_contract_expires.leap)->field == 2) {
            s32 amount = ((DbFiles *)&contract->joined_nation.leap)->get_days_since((Club *)*(s32 *)&game_date, g_00ae2c94) * (s32)contract->common_name / 7;
            if (amount < 1000) {
                amount = 1000;
                return amount;
            }
            if (amount > 0xf4240) {
                amount = 0xf4240;
                return amount;
            }
            return amount;
        }
    } else if (g_00ae233c == 1 && ignore_type == 0) {
        staff_contract = contract_manager_2->find_contract(person);
        if (staff_contract != 0 && ((Bits0_6 *)(s32)&staff_contract->nation_contract_expires.leap)->field == 2) {
            early_1 = contract_manager_2;
            { s32 t = ((DbFiles *)&staff_contract->joined_nation.leap)->get_days_since((Club *)*(s32 *)&game_date, g_00ae2c94) * (s32)staff_contract->common_name / 7;
            return (t + ((T *)contract_manager_2)->calculate_player_value((s32)person, (s32)&clubs[(s32)staff_contract->first_name], 1, -1, 0)) / 2; }
        }
    } else {
        player_contract = contract_manager_2->find_contract(person);
        if (player_contract != 0) {
            s8 contract_type = ((Bits0_6 *)(s32)&player_contract->nation_contract_expires.leap)->field;
            if (contract_type != 5) {
                old_club = &clubs[(s32)player_contract->first_name];
                if (club->nation != 0 && old_club->nation != 0) {
                    if (contract_type == 2) {
                        ((ClubRecords2 *)&date)->copy_date((Date *)&player_contract->joined_nation.leap);
                    } else {
                        ((ClubRecords2 *)&date)->copy_date(&game_date);
                    }
                    s32 home_nation = g_009cf4a8;
                    if (*(s32 *)old_club->nation == home_nation && *(s32 *)club->nation == home_nation) {
                        return ((T *)contract_manager_2)->calculate_player_value((s32)person, (s32)old_club, 1, -1, 0) / 2;
                    }
                    if (get_age_on_date(person, (u32)&date) < 24 && is_in_nation_group_2(club->nation) != 0 && is_in_nation_group_2(old_club->nation) != 0) {
                        return ((T *)contract_manager_2)->calculate_player_value((s32)person, (s32)old_club, 1, -1, 0) / 2;
                    }
                }
            }
        }
    }
    return 0;
}
