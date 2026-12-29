#include "match.h"
extern "C" float g_009713cc[];
extern "C" float g_00968f18[];

extern "C" u8 g_00ae23bc[];

s32 fn_00932590(s32 first, s32 second)
{
    s8 first_games = *(s8 *)(first + 14);
    if (first_games < 3) {
        return *(s8 *)(second + 14) >= 3;
    }
    s8 second_games = *(s8 *)(second + 14);
    if (second_games < 3) {
        return -1;
    }
    s32 first_person = *(s32 *)g_00ae23bc + *(s32 *)first * 110;
    s32 second_person = *(s32 *)g_00ae23bc + *(s32 *)second * 110;
    float first_score = (float)(*(s16 *)(first + 15) * 5 + *(s16 *)(first + 17) * 3 + *(s16 *)(first + 12)) / (float)first_games;
    float second_score = (float)(*(s16 *)(second + 15) * 5 + *(s16 *)(second + 17) * 3 + *(s16 *)(second + 12)) / (float)second_games;
    if (*(s32 *)(first_person + 97) != 0) {
        first_score *= (float)((float)*(s16 *)(*(s32 *)(first_person + 97) + 11) * g_009713cc[0] + 4.0);
    }
    s32 second_player = *(s32 *)(second_person + 97);
    if (second_player != 0) {
        second_score *= (float)((float)*(s16 *)(second_player + 11) * g_009713cc[0] + 4.0);
    }
    if (*(s8 *)(first_person + 88) < 10 || *(s8 *)(first_person + 89) < 10 || *(s8 *)(first_person + 92) < 10) {
        first_score *= 0.5f;
    }
    if (*(s8 *)(second_person + 88) < 10 || *(s8 *)(second_person + 89) < 10 || *(s8 *)(second_person + 92) < 10) {
        second_score *= 0.5f;
    }
    if (first_score > second_score) {
        return -1;
    }
    if (first_score < second_score) {
        return 1;
    }
    return 0;
}
