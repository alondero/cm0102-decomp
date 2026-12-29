#include "game.h"

s16 get_reputation_seen_by(Person *person, Person *viewer, s32 use_staff)
{
    s32 world_reputation;
    if (use_staff != 0) {
        s8 reputation_scope = get_reputation_scope(person, viewer);
        if (reputation_scope == 4) {
            return person->non_player->world_reputation;
        }
        if (reputation_scope == 2) {
            return person->non_player->home_reputation;
        }
        if (reputation_scope == 0) {
            return person->non_player->current_reputation;
        }
        if (reputation_scope == 3) {
            return person->non_player->world_reputation / 2 + person->non_player->home_reputation / 2;
        }
        return person->non_player->current_reputation / 2 + person->non_player->home_reputation / 2;
    }
    s8 reputation_scope_2 = get_reputation_scope(person, viewer);
    if (reputation_scope_2 == 4) {
        return person->player->world_reputation;
    }
    if (reputation_scope_2 == 2) {
        return person->player->home_reputation;
    }
    if (reputation_scope_2 == 0) {
        return person->player->current_reputation;
    }
    if (reputation_scope_2 == 3) {
        world_reputation = person->player->world_reputation;
        return world_reputation / 2 + person->player->home_reputation / 2;
    } else {
        world_reputation = person->player->current_reputation;
        return world_reputation / 2 + person->player->home_reputation / 2;
    }
}
