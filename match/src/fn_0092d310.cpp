#include "game.h"
SLOT(12, V30_0, u32, ());

void WorldCup::finish_season()
{
    u32 *self = (u32 *)this;
    u32 object = self[3];
    u32 receiver = *(u32 *)(object + 0x1c);
    u32 table = *(u32 *)receiver;
    ((V30_0 *)receiver)->call();
    object = self[1];
    receiver = (u32)competition_manager;
    ((NationalTeams *)receiver)->clear_human_competitions((Competition *)object);
}
