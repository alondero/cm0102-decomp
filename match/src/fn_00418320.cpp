#include "game.h"
extern "C" s32 *memset(s32 *, s32, u32);

void AwardShortlist2::clear_nominees()
{
    this->nominee_count = 0;
    memset((s32 *)this->manager_votes, -1, 32);
}
