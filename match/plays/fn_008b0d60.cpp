#include "game.h"

void TrainingEditSession::list_current_schedule_players(s32 out_list, s32 compare)
{
    s8 count;
    LinkedList *list;
    if (out_list != 0) {
        list = (LinkedList *)((s32)this + 2058);
        *(s32 *)out_list = (s32)list;
        count = ((TrainingManager *)(this->current_schedule * 155 + (s32)this + 250))->list_players_on_schedule(list, this, compare);
    } else {
        count = ((TrainingManager *)(this->current_schedule * 155 + (s32)this + 250))->list_players_on_schedule(0, this, 0);
    }
    this->field_818 = count;
}
