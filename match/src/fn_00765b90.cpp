#include "game.h"
#pragma pack(push, 1)
struct R { u8 p[4]; u8 name[194]; };
#pragma pack(pop)

s32 compare_continent_names(s32 left_index, s32 right_index)
{
    if (left_index == 0) {
        return 1;
    }
    if (right_index == 0) {
        return -1;
    }
    R *x = (R *)(s32)continents + *(s8 *)left_index; R *y = (R *)(s32)continents + *(s8 *)right_index; return compare_text_folded((char *)(s32)x->name, (char *)(s32)y->name, 1, 0);
}
