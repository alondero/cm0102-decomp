#include "game.h"

void EnglandRules::give_season_awards()
{
    s32 manager = staff_records->find_manager_of_month(ENGLISH_PREMIER_DIVISION);
    if (manager != 0) {
        ((MonthAward *)*(s32 *)(this->awards + 12))->record_winner(*(s32 *)manager, *(s32 *)*(s32 *)(manager + 57), staff_records->field_14, staff_records->field_16);
    }
    s32 manager_2 = staff_records->find_manager_of_month(ENGLISH_FIRST_DIVISION);
    if (manager_2 != 0) {
        ((MonthAward *)*(s32 *)(this->awards + 36))->record_winner(*(s32 *)manager_2, *(s32 *)*(s32 *)(manager_2 + 57), staff_records->field_14, staff_records->field_16);
    }
    s32 manager_3 = staff_records->find_manager_of_month(ENGLISH_SECOND_DIVISION);
    if (manager_3 != 0) {
        ((MonthAward *)*(s32 *)(this->awards + 60))->record_winner(*(s32 *)manager_3, *(s32 *)*(s32 *)(manager_3 + 57), staff_records->field_14, staff_records->field_16);
    }
    s32 manager_4 = staff_records->find_manager_of_month(ENGLISH_THIRD_DIVISION);
    if (manager_4 != 0) {
        ((MonthAward *)*(s32 *)(this->awards + 84))->record_winner(*(s32 *)manager_4, *(s32 *)*(s32 *)(manager_4 + 57), staff_records->field_14, staff_records->field_16);
    }
    if ((s8)(*(s8 *)(this->field_e + 284) & 4) != 0) {
        s32 manager_5 = staff_records->find_manager_of_month(ENGLISH_CONFERENCE);
        if (manager_5 != 0) {
            ((MonthAward *)*(s32 *)(this->awards + 108))->record_winner(*(s32 *)manager_5, *(s32 *)*(s32 *)(manager_5 + 57), staff_records->field_14, staff_records->field_16);
        }
    }
    ((MonthAward *)*(s32 *)(this->awards + 16))->pick_month_winner(this->month_ratings, -1);
    ((MonthAward *)*(s32 *)(this->awards + 20))->pick_month_winner(this->month_ratings, 20);
    ((MonthAward *)*(s32 *)(this->awards + 40))->pick_month_winner(this->month_ratings, -1);
    ((MonthAward *)*(s32 *)(this->awards + 44))->pick_month_winner(this->month_ratings, 20);
    ((MonthAward *)*(s32 *)(this->awards + 64))->pick_month_winner(this->month_ratings, -1);
    ((MonthAward *)*(s32 *)(this->awards + 68))->pick_month_winner(this->month_ratings, 20);
    ((MonthAward *)*(s32 *)(this->awards + 88))->pick_month_winner(this->month_ratings, -1);
    ((MonthAward *)*(s32 *)(this->awards + 92))->pick_month_winner(this->month_ratings, 20);
    if ((s8)(*(s8 *)(this->field_e + 284) & 4) != 0) {
        ((MonthAward *)*(s32 *)(this->awards + 112))->pick_month_winner(this->month_ratings, -1);
        ((MonthAward *)*(s32 *)(this->awards + 116))->pick_month_winner(this->month_ratings, 20);
    }
}
