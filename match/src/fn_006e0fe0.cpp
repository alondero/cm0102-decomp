#include "game.h"
struct T {
    s16 get_player_flags();  // fn_00717410
};

s32 compare_players_by_condition(s32 left, s32 right)
{
    s32 first = *(s32 *)left;
    s32 second = *(s32 *)right;
    if (first != 0 && *(s32 *)(first + 109) != 0) {
        if (second != 0 && *(s32 *)(second + 109) != 0) {
            if (*(s8 *)(first + 25) == -2) {
                return -1;
            }
            if (*(s8 *)(second + 25) == -2) {
                return 1;
            }
            if (((T *)first)->get_player_flags() == 1 && *(s8 *)(*(s32 *)(first + 109) + 15) < 20) {
                return -1;
            }
            if (((T *)second)->get_player_flags() == 1 && *(s8 *)(*(s32 *)(second + 109) + 15) < 20) {
                return 1;
            }
            return (s32)((float)*(s16 *)(first + 53) + *(float *)(first + 77)) - (s32)((float)*(s16 *)(second + 53) + *(float *)(second + 77));
        }
        return -1;
    }
    return 1;
}
