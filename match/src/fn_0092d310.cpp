#include "game.h"
SLOT(12, V30_0, u32, ());

void WorldCup::finish_season()
{
    u32 *self = (u32 *)this;
    u32 object = self[3];
    NationalTeams *receiver = (NationalTeams *)*(u32 *)(object + 0x1c);
    LinkedList *table = receiver->field_0;
    ((V30_0 *)receiver)->call();
    object = self[1];
    receiver = competition_manager;
    receiver->clear_human_competitions((Competition *)object);
}
