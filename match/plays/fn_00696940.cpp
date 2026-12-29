#include "game.h"
struct Bits0_6 {
    u8 field : 6;
};
#pragma optimize("p", on)

u32 ManagerManager::judge_player_departure(Person *person, Club *club)
{
    Club *contract;
    s32 value;
    char *text;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    char *text_2;
    s32 value_5;
    s8 club_squad_count;
    double number;
    s32 player_value;
    Dispute *dispute_manager_2;
    s8 value_6;
    contract = (Club *)contract_manager_2->find_contract_with_club(person, club);
    if (contract != 0) {
        value_6 = ((Bits0_6 *)&contract->name[49])->field;
        if (value_6 != 1 && value_6 != 3) {
            dispute_manager_2 = dispute_manager;
            if (dispute_manager_2 == 0 || dispute_manager_2->is_in_dispute(person, 0) == 0) {
                number = (double)club->reputation * 0.2;
                if (is_managed_by_human(club, 0, 1, 0, 0) != 0) {
                    player_value = contract_manager_2->calculate_player_value(person, club, 1, -1, 1);
                } else {
                    player_value = contract_manager_2->calculate_player_value(person, club, 1, -1, 0);
                }
                if (player_value > (s32)(number * number)) {
                    club_squad_count = count_club_squad(club, 0, 0);
                    value_3 = (s32)&contract->short_name[5];
                    if (club_squad_count < 15) {
                        if (*(s8 *)value_3 <= 0) {
                            goto L22_l;
                        }
                    } else {
                        if (*(s8 *)value_3 > 0) {
                            *(s16 *)(club->id * 73 + (s32)this->club_records + 6) -= 1250;
                            *(s16 *)(club->id * 73 + (s32)this->club_records + 20) -= 1250;
                            *(s16 *)(club->id * 73 + (s32)this->club_records + 22) -= 750;
                            text = this->club_records;
                            value_2 = club->id * 73;
                            value = value_2 + (s32)text + 6;
                            if (*(s16 *)(value_2 + (s32)text + 6) < 1) {
                                *(s16 *)value = 1;
                            }
                            return 2048;
                        }
                        goto L22_l;
                    }
                } else if (contract->short_name[5] <= 0 || count_club_squad(club, 0, 0) >= 15) {
                    goto L22_l;
                }
                *(s16 *)(club->id * 73 + (s32)this->club_records + 6) -= 1250;
                *(s16 *)(club->id * 73 + (s32)this->club_records + 20) -= 1250;
                *(s16 *)(club->id * 73 + (s32)this->club_records + 22) -= 750;
                text_2 = this->club_records;
                value_5 = club->id * 73;
                value_4 = value_5 + (s32)text_2 + 6;
                if (*(s16 *)(value_5 + (s32)text_2 + 6) < 1) {
                    *(s16 *)value_4 = 1;
                }
                return 512;
            }
        }
    }
L22_l:;
    ;
    return 0;
}
