#include "game.h"
struct F8 { s16 f : 1; s16 rest : 7; };

void TransferManager::record_nation_game(Person *person, s16 team_games)
{
    s16 new_games = team_games - *(s16 *)((s32)this->person_flags + *(s32 *)person * 8 + 5);
    if (new_games > 0) {
        s32 shifts = new_games;
        do {
            *(s16 *)((s32)this->person_flags + *(s32 *)person * 8 + 3) <<= 1;
            ((F8 *)((s32)this->person_flags + *(s32 *)person * 8 + 3))->f = 0;
            shifts--;
        } while (shifts != 0);
    }
    ((F8 *)((s32)this->person_flags + *(s32 *)person * 8 + 3))->f = 1;
    *(s16 *)((s32)this->person_flags + *(s32 *)person * 8 + 5) = team_games;
}
