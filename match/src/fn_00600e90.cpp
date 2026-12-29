#include "game.h"

Person *get_best_coach(Club *club)
{
    Person *best;
    Person *coache;
    NonPlayer *non_player;
    best = 0;
    for (s8 index = -1; index < 5; index++) {
        if (index == -1) {
            best = club->assistant_manager;
            if (best != 0) {
                return best;
            }
        } else {
            coache = club->coaches[index];
            if (coache != 0) {
                non_player = coache->non_player;
                if (non_player != 0 && (best == 0 || non_player->current_reputation > best->non_player->current_reputation)) {
                    best = coache;
                }
            }
        }
    }
    return best;
}
