#include "game.h"

s32 compare_person_ids(s32 left, s32 right)
{
    return *(s32 *)left - *(s32 *)right;
}
