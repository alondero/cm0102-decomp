#include "game.h"
extern "C" u8 g_00b7431c[];

void post_coach_report_news(Person *player, Person *coach, Club *club, s32 is_assistant_report)
{
    s32 value;
    s32 result;
    s32 contract;
    s8 status;
    s32 result_2;
    if (player != 0 && player->player != 0 && coach != 0 && coach->non_player != 0 && club != 0) {
        Message message(0x138d, 0);
        ((NewsObject *)&message)->set_value(0, *(s32 *)player);
        ((NewsObject *)&message)->set_value(1, player->first_name->id);
        ((NewsObject *)&message)->set_value(2, player->second_name->id);
        ((NewsObject *)&message)->set_value(3, player->common_name->id);
        ((NewsObject *)&message)->set_value(4, *(s32 *)coach);
        ((NewsObject *)&message)->set_value(5, coach->first_name->id);
        ((NewsObject *)&message)->set_value(6, coach->second_name->id);
        ((NewsObject *)&message)->set_value(7, coach->common_name->id);
        if (is_assistant_report != 0) {
            if (*(s8 *)&player->year_of_birth > 24) {
                result_2 = random_below(2);
            } else {
                result_2 = random_below(3);
            }
            ((NewsObject *)&message)->set_value(8, result_2);
            ((NewsObject *)&message)->set_value(9, 999);
        } else {
            contract = (s32)contract_manager_2->find_contract(player);
            if (contract != 0) {
                status = contract_manager_2->get_player_happiness_level(player, (StaffContracts *)contract);
                if (status < 4) {
                    if (player->professionalism < random_below(7)) {
                        value = 0;
                        goto L28_l;
                    }
                    if (player->ambition < random_below(7)) {
                        value = 1;
                        goto L28_l;
                    }
                    if (*(s8 *)&player->year_of_birth < 21 && player->pressure < random_below(8)) {
                        value = 2;
                        goto L28_l;
                    }
                    if ((*(s32 *)(contract + 69) & 0x30321) != 0) {
                        value = 3;
                        goto L28_l;
                    }
                    result = random_below(4);
                    goto L27_l;
                }
                if (status == 7) {
                    value = 4;
                    goto L28_l;
                }
            }
            result = (*(s32 *)(contract + 69) & 0x30321) != 0 ? -2 : 0;
        L27_l:;
            ;
            value = result + 5;
        L28_l:;
            ;
            ((NewsObject *)&message)->set_value(8, value);
            ((NewsObject *)&message)->set_value(9, 0);
        }
        ((NewsObject *)*(s32 *)g_00b7431c)->send_to_club((char *)&message, club);
    }
}
