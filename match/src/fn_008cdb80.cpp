#include "game.h"

s32 TransferManager::is_move_form_blocked(TransferOffer *offer, Club *club, Club *old_club, Person *person, Club *new_club, s32 out_reason)
{
    s32 flags;
    Club *wage;
    LinkedList *players_2;
    wage = (Club *)offer->get_perceived_value(0, 0, 1, 0, 1);
    if (offer != 0) {
        players_2 = offer->exchange_list;
        if (players_2 == 0 || players_2->field_0 == 0) {
            flags = manager_manager->judge_player_loss(person, new_club, (s32)wage, (s8)(new_club == club));
            goto L5_l;
        }
    }
    flags = 0;
L5_l:;
    ;
    if ((flags & 0x2000) != 0) {
        if (out_reason != 0) {
            *(s16 *)out_reason = 36;
        }
        person->player->current_reputation = (s32)((float)person->player->current_reputation * 0.9);
        person->player->home_reputation = (s32)((float)person->player->home_reputation * 0.9);
        person->player->world_reputation = (s32)((float)person->player->world_reputation * 0.9);
        return 1;
    }
    if ((flags & 2048) != 0) {
        if (out_reason != 0) {
            *(s16 *)out_reason = 23;
        }
        return 1;
    }
    if ((flags & 512) != 0) {
        if (out_reason != 0) {
            *(s16 *)out_reason = 24;
        }
        return 1;
    }
    return 0;
}
