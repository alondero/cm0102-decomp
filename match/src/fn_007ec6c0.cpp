#include "game.h"
extern "C" u8 g_00ae23bc[];

void RussiaRules::pick_russian_month_awards()
{
    s32 second_club_id;
    Club *second_club;
    s32 club_id;
    Club *club;
    s32 month_data = (s32)this->monthly_ratings;
    if (*(s8 *)(month_data + 12) != 5) {
        s32 best = ((MonthRatings *)month_data)->find_best_rated(RUSSIAN_PREMIER_DIVISION, -1);
        if (best != 0) {
            s32 person_id = *(s32 *)best;
            club = (Club *)*(s32 *)(*(s32 *)g_00ae23bc + person_id * 110 + 57);
            if (club != 0) {
                club_id = *(s32 *)club;
            } else {
                club_id = 0;
            }
            ((MonthAward *)*(s32 *)(this->transfer_windows + 12))->record_winner(person_id, club_id, this->monthly_ratings->field_c, this->monthly_ratings->field_d);
        }
        s32 second_best = this->monthly_ratings->find_best_rated(RUSSIAN_FIRST_DIVISION, -1);
        if (second_best != 0) {
            s32 second_person = *(s32 *)second_best;
            second_club = (Club *)*(s32 *)(*(s32 *)g_00ae23bc + second_person * 110 + 57);
            if (second_club != 0) {
                second_club_id = *(s32 *)second_club;
            } else {
                second_club_id = 0;
            }
            ((MonthAward *)*(s32 *)(this->transfer_windows + 24))->record_winner(second_person, second_club_id, this->monthly_ratings->field_c, this->monthly_ratings->field_d);
        }
    }
}
