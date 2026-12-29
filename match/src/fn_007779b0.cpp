#include "game.h"

void NationalTeams::queue_qualification(Club *team, Competition *competition)
{
    Club *club[2];
    if (team != 0 && competition != 0) {
        club[1] = (Club *)competition;
        club[0] = team;
        ((LinkedList *)&this->year)->append_item((u32)club, 8);
    }
}
