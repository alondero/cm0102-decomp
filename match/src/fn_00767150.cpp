#include "game.h"
extern "C" u8 g_00ae23bc[];

void MonthAward::pick_month_winner(Nation *ratings, s32 age_limit)
{
    s32 division_id;
    if (this->field_9 != 0) {
        division_id = *(s32 *)this->field_9;
    } else {
        division_id = -1;
    }
    s32 best_entry = ((MonthRatings *)ratings)->find_best_rated(division_id, age_limit);
    if (best_entry != 0) {
        if (*(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)best_entry * 110 + 57) != 0) {
            record_winner(*(s32 *)best_entry, *(s32 *)*(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)best_entry * 110 + 57), ratings->name[8], *(s16 *)&ratings->name[9]);
            return;
        }
        record_winner(*(s32 *)best_entry, -1, ratings->name[8], *(s16 *)&ratings->name[9]);
    }
}
