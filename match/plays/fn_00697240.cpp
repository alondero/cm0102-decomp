#include "game.h"
struct Bits0_6 {
    u8 field : 6;
};
#pragma optimize("p", on)

u32 ManagerManager::rate_player_release(Person *person, Club *club)
{
    Player *player;
    Club *contract;
    s32 value;
    s8 club_squad_count;
    double number;
    s32 player_value;
    Preferences *preferences_2;
    Person *chairman;
    s8 value_2;
    contract = (Club *)contract_manager_2->find_contract_with_club(person, club);
    value_2 = ((Bits0_6 *)(s32)&contract->name[49])->field;
    if (value_2 != 1 && value_2 != 5) {
        number = (double)club->reputation * 0.2;
        if (is_managed_by_human(club, 0, 1, 0, 0) != 0) {
            player_value = contract_manager_2->calculate_player_value(person, club, 1, -1, 1);
        } else {
            player_value = contract_manager_2->calculate_player_value(person, club, 1, -1, 0);
        }
        if (player_value < 0x2625a0) {
            chairman = club->chairman;
            if (chairman != 0 && chairman->non_player != 0) {
                preferences_2 = chairman->preferences;
                if (preferences_2 != 0 && (preferences_2->disliked_staff[0] == person || preferences_2->disliked_staff[1] == person || preferences_2->disliked_staff[2] == person)) {
                    return 4;
                }
            }
        }
        if (player_value > (s32)(number * number)) {
            club_squad_count = count_club_squad(club, 0, 0);
            value = (s32)&contract->short_name[5];
            if (club_squad_count < 15) {
                if (*(s8 *)value <= 0) {
                    send_player_exit_news(person, club, 50);
                    return 1024;
                }
            } else if (*(s8 *)value <= 0) {
                goto L22_l;
            }
            send_player_exit_news(person, club, 2048);
            return 2048;
        }
        if (contract->short_name[5] > 0) {
            if (count_club_squad(club, 0, 0) < 15) {
                send_player_exit_news(person, club, 50);
                return 2048;
            }
        } else {
            player = person->player;
            if (player != 0 && (double)player->home_reputation > (double)club->reputation * 0.8) {
                if (count_club_squad(club, 0, 0) < 15) {
                    send_player_exit_news(person, club, 50);
                    return 1;
                }
                send_player_exit_news(person, club, 2);
                return 2;
            }
            if (count_club_squad(club, 0, 0) < 15) {
                send_player_exit_news(person, club, 50);
                return 2;
            }
            return 4;
        }
    L22_l:;
        ;
        send_player_exit_news(person, club, 1);
        return 1;
    }
    return 4;
}
