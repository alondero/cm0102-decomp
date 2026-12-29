#include "game.h"
struct T {
    s32 get_asking_price(s32, s32, s32);  // fn_004d42d0
    s32 fn_00867b50();
};
struct Bits0_6 {
    u8 field : 6;
};
extern "C" s32 g_00b63c98;
#pragma optimize("p", on)

u32 ShortlistManager::judge_transfer_bid(Club *club, Person *person, s64 bid, Club *buyer, s64 price, s8 check_willing)
{
    Club *contract;
    s32 asking;
    s32 player;
    Club *is_managed_by_human_2;
    s32 value;
    s8 short_name;
    s8 attitude;
    s8 value_2;
    asking = (s32)price;
    contract = (Club *)contract_manager_2->find_contract_with_club(person, club);
    if (club != 0) {
        value = (s32)contract;
        if (contract != 0) {
            short_name = contract->short_name[17];
            value = (u8)short_name;
            if (short_name != 0) {
                contract = (Club *)value;
                goto L45_l;
            }
        }
        if (club->manager == person) {
            return 2;
        }
        if (contract != 0 && ((Bits0_6 *)(s32)&contract->name[49])->field == 2) {
            if (check_willing != 0) {
                is_managed_by_human_2 = (Club *)is_managed_by_human(club, 0, 1, 0, 0);
                if (is_managed_by_human_2 != 0) {
                    contract = is_managed_by_human_2;
                    goto L45_l;
                }
                if (has_contract_status_flags_database(person, is_managed_by_human_2) != 0 && (double)person->player->current_reputation < (double)buyer->reputation * 1.25) {
                    goto L45_l;
                }
                value_2 = contract->short_name[23] & 240;
                if (value_2 != 96 && value_2 != 112) {
                    player = (s32)person->player;
                    if (*(s8 *)(player + 15) != 20) {
                        goto L18_l;
                    }
                }
                if ((double)person->player->current_reputation * 0.75 < (double)buyer->reputation && contract->short_name[5] < -50) {
                    player = EUROPEAN_CHAMPIONS_CUP;
                    contract = (Club *)player;
                    if (club->euro_flag != player) {
                        goto L45_l;
                    }
                }
            } else {
                if (is_managed_by_human(club, 0, 1, 0, 0) != 0) {
                    asking = (s32)((double)((T *)contract_manager_2)->get_asking_price((s32)club, (s32)buyer, (s32)person) * 0.8);
                    if (((T *)contract)->fn_00867b50() == 0 && ((HumanManager *)(T *)g_00b63c98)->get_holiday_value(get_acting_manager(club)) != 0) {
                        attitude = ((HumanManager *)(T *)g_00b63c98)->get_match_option(0, get_acting_manager(club));
                        player = attitude - 1;
                        switch (attitude) {
                        case 1:
                            goto L18_l;
                        case 2:
                            asking = person->value;
                            break;
                        default:
                            ;
                        }
                    }
                } else if (price <= -1) {
                    if (person->player == 0) {
                        asking = person->value;
                    } else {
                        asking = (s32)contract_manager_2->calculate_asking_price(club, buyer, person, 0, 1, 1);
                    }
                }
                contract = (Club *)asking;
                if (bid >= asking) {
                    goto L45_l;
                }
                if (is_managed_by_human(club, 0, 1, 0, 0) != 0 && asking - 0x16e360 < bid && has_first_contract_flag(person, 0) != 0) {
                    return 1;
                }
                if ((double)bid >= (double)asking * 0.7142857142857143) {
                    return 1;
                }
            }
        L18_l:;
            ;
            return 2;
        }
        if (check_willing != 0) {
            return 2;
        }
        return 0;
    }
L45_l:;
    ;
    return 0;
}
