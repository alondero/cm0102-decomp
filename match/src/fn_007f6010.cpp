#include "game.h"
extern "C" u8 g_00ae23bc[];

void ScotlandRules::pick_scottish_month_awards()
{
    s32 club_id;
    Club *club;
    s32 club_id_2;
    Club *club_2;
    s32 club_id_3;
    Club *club_3;
    s32 club_id_4;
    Club *club_4;
    s32 club_id_5;
    Club *club_5;
    s32 club_id_6;
    Club *club_6;
    s32 young_club_id;
    Club *young_club;
    s32 club_id_7;
    Club *club_7;
    s32 manager = staff_records->find_manager_of_month(SCOTTISH_PREMIER_DIVISION);
    if (manager != 0) {
        ((MonthAward *)*(s32 *)(this->awards + 16))->record_winner(*(s32 *)manager, *(s32 *)*(s32 *)(manager + 57), staff_records->field_14, staff_records->field_16);
    }
    s32 manager_2 = staff_records->find_manager_of_month(SCOTTISH_FIRST_DIVISION);
    if (manager_2 != 0) {
        ((MonthAward *)*(s32 *)(this->awards + 40))->record_winner(*(s32 *)manager_2, *(s32 *)*(s32 *)(manager_2 + 57), staff_records->field_14, staff_records->field_16);
    }
    s32 manager_3 = staff_records->find_manager_of_month(SCOTTISH_SECOND_DIVISION);
    if (manager_3 != 0) {
        ((MonthAward *)*(s32 *)(this->awards + 64))->record_winner(*(s32 *)manager_3, *(s32 *)*(s32 *)(manager_3 + 57), staff_records->field_14, staff_records->field_16);
    }
    s32 manager_4 = staff_records->find_manager_of_month(SCOTTISH_THIRD_DIVISION);
    if (manager_4 != 0) {
        ((MonthAward *)*(s32 *)(this->awards + 88))->record_winner(*(s32 *)manager_4, *(s32 *)*(s32 *)(manager_4 + 57), staff_records->field_14, staff_records->field_16);
    }
    s32 best = this->month_ratings->find_best_rated(SCOTTISH_PREMIER_DIVISION, -1);
    if (best != 0) {
        s32 person_id = *(s32 *)best;
        club_7 = (Club *)*(s32 *)(*(s32 *)g_00ae23bc + person_id * 110 + 57);
        if (club_7 != 0) {
            club_id_7 = *(s32 *)club_7;
        } else {
            club_id_7 = 0;
        }
        ((MonthAward *)*(s32 *)(this->awards + 20))->record_winner(person_id, club_id_7, this->month_ratings->field_c, this->month_ratings->field_d);
    }
    s32 young_best = this->month_ratings->find_best_rated(SCOTTISH_PREMIER_DIVISION, 21);
    if (young_best != 0) {
        s32 young_person = *(s32 *)young_best;
        young_club = (Club *)*(s32 *)(*(s32 *)g_00ae23bc + young_person * 110 + 57);
        if (young_club != 0) {
            young_club_id = *(s32 *)young_club;
        } else {
            young_club_id = 0;
        }
        ((MonthAward *)*(s32 *)(this->awards + 24))->record_winner(young_person, young_club_id, this->month_ratings->field_c, this->month_ratings->field_d);
    }
    s32 best_rated = this->month_ratings->find_best_rated(SCOTTISH_FIRST_DIVISION, -1);
    if (best_rated != 0) {
        s32 person_id_2 = *(s32 *)best_rated;
        club_6 = (Club *)*(s32 *)(*(s32 *)g_00ae23bc + person_id_2 * 110 + 57);
        if (club_6 != 0) {
            club_id_6 = *(s32 *)club_6;
        } else {
            club_id_6 = 0;
        }
        ((MonthAward *)*(s32 *)(this->awards + 44))->record_winner(person_id_2, club_id_6, this->month_ratings->field_c, this->month_ratings->field_d);
    }
    s32 best_rated_2 = this->month_ratings->find_best_rated(SCOTTISH_FIRST_DIVISION, 21);
    if (best_rated_2 != 0) {
        s32 person_id_3 = *(s32 *)best_rated_2;
        club_5 = (Club *)*(s32 *)(*(s32 *)g_00ae23bc + person_id_3 * 110 + 57);
        if (club_5 != 0) {
            club_id_5 = *(s32 *)club_5;
        } else {
            club_id_5 = 0;
        }
        ((MonthAward *)*(s32 *)(this->awards + 48))->record_winner(person_id_3, club_id_5, this->month_ratings->field_c, this->month_ratings->field_d);
    }
    s32 best_rated_3 = this->month_ratings->find_best_rated(SCOTTISH_SECOND_DIVISION, -1);
    if (best_rated_3 != 0) {
        s32 person_id_4 = *(s32 *)best_rated_3;
        club_4 = (Club *)*(s32 *)(*(s32 *)g_00ae23bc + person_id_4 * 110 + 57);
        if (club_4 != 0) {
            club_id_4 = *(s32 *)club_4;
        } else {
            club_id_4 = 0;
        }
        ((MonthAward *)*(s32 *)(this->awards + 68))->record_winner(person_id_4, club_id_4, this->month_ratings->field_c, this->month_ratings->field_d);
    }
    s32 best_rated_4 = this->month_ratings->find_best_rated(SCOTTISH_SECOND_DIVISION, 21);
    if (best_rated_4 != 0) {
        s32 person_id_5 = *(s32 *)best_rated_4;
        club_3 = (Club *)*(s32 *)(*(s32 *)g_00ae23bc + person_id_5 * 110 + 57);
        if (club_3 != 0) {
            club_id_3 = *(s32 *)club_3;
        } else {
            club_id_3 = 0;
        }
        ((MonthAward *)*(s32 *)(this->awards + 72))->record_winner(person_id_5, club_id_3, this->month_ratings->field_c, this->month_ratings->field_d);
    }
    s32 other_best = this->month_ratings->find_best_rated(SCOTTISH_THIRD_DIVISION, -1);
    if (other_best != 0) {
        s32 other_person = *(s32 *)other_best;
        club_2 = (Club *)*(s32 *)(*(s32 *)g_00ae23bc + other_person * 110 + 57);
        if (club_2 != 0) {
            club_id_2 = *(s32 *)club_2;
        } else {
            club_id_2 = 0;
        }
        ((MonthAward *)*(s32 *)(this->awards + 92))->record_winner(other_person, club_id_2, this->month_ratings->field_c, this->month_ratings->field_d);
    }
    s32 best_rated_5 = this->month_ratings->find_best_rated(SCOTTISH_THIRD_DIVISION, 21);
    if (best_rated_5 != 0) {
        s32 person_id_6 = *(s32 *)best_rated_5;
        club = (Club *)*(s32 *)(*(s32 *)g_00ae23bc + person_id_6 * 110 + 57);
        if (club != 0) {
            club_id = *(s32 *)club;
        } else {
            club_id = 0;
        }
        ((MonthAward *)*(s32 *)(this->awards + 96))->record_winner(person_id_6, club_id, this->month_ratings->field_c, this->month_ratings->field_d);
    }
}
