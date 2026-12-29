#include "game.h"

void FifaRankings::destroy_fifa_rankings()
{
    if (*(s32 *)this != 0) {
        s32 index = 0;
        if (nation_count > 0) {
            do {
                s32 value = *(s32 *)(index * 44 + *(s32 *)this + 4);
                if (value != 0) {
                    free_memory(value);
                }
                index++;
            } while (index < nation_count);
        }
        free_memory(*(s32 *)this);
    }
}
