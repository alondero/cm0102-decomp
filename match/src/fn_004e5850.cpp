#include "game.h"

s32 compare_player_ratings(s32 left, s32 right)
{
    Player *player;
    Player *player_2;
    s32 value = *(s32 *)left;
    s32 value_2 = *(s32 *)right;
    float left_rating = 0.0f;
    left_rating = 0.0f;
    if (value != 0) {
        player_2 = (Player *)*(s32 *)(value + 97);
        if (player_2 != 0) {
            left_rating = ((PlayerStats2 *)player_stats)->get_weighted_stat(player_2, 6, 1, 6.5f);
        }
    }
    float right_rating = 0.0f;
    right_rating = 0.0f;
    if (value_2 != 0) {
        player = (Player *)*(s32 *)(value_2 + 97);
        if (player != 0) {
            right_rating = ((PlayerStats2 *)player_stats)->get_weighted_stat(player, 6, 1, 6.5f);
        }
    }
    if (left_rating < right_rating) {
        return 1;
    }
    if (left_rating > right_rating) {
        return -1;
    }
    s16 value_3 = 0;
    value_3 = 0;
    if (value != 0) {
        Player *value_4 = (Player *)*(s32 *)(value + 97);
        if (value_4 != 0) {
            value_3 = value_4->home_reputation;
        }
    }
    s16 value_5 = 0;
    value_5 = 0;
    if (value_2 != 0) {
        Player *value_6 = (Player *)*(s32 *)(value_2 + 97);
        if (value_6 != 0) {
            value_5 = value_6->home_reputation;
        }
    }
    if (value_3 < value_5) {
        return 1;
    }
    return value_3 <= value_5 ? 0 : -1;
}
