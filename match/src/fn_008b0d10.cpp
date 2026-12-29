#include "game.h"

u8 TrainingEditSession::count_players_on_schedule(s8 schedule)
{
    if (schedule == -1) {
        return ((TrainingManager *)(this->current_schedule * 155 + (s32)this + 250))->list_players_on_schedule(0, this, 0);
    }
    return ((TrainingManager *)(schedule * 155 + (s32)this + 250))->list_players_on_schedule(0, this, 0);
}
