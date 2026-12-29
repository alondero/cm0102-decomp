#include "game.h"

void EnglandRules::give_season_awards()
{
    Person *manager = (Person *)staff_records->find_manager_of_month(ENGLISH_PREMIER_DIVISION);
    if (manager != 0) {
        ((MonthAward *)*(s32 *)(this->awards + 12))->record_winner(manager->id, manager->club->id, staff_records->field_14, staff_records->field_16);
    }
    Person *manager_2 = (Person *)staff_records->find_manager_of_month(ENGLISH_FIRST_DIVISION);
    if (manager_2 != 0) {
        ((MonthAward *)*(s32 *)(this->awards + 36))->record_winner(manager_2->id, manager_2->club->id, staff_records->field_14, staff_records->field_16);
    }
    Person *manager_3 = (Person *)staff_records->find_manager_of_month(ENGLISH_SECOND_DIVISION);
    if (manager_3 != 0) {
        ((MonthAward *)*(s32 *)(this->awards + 60))->record_winner(manager_3->id, manager_3->club->id, staff_records->field_14, staff_records->field_16);
    }
    Person *manager_4 = (Person *)staff_records->find_manager_of_month(ENGLISH_THIRD_DIVISION);
    if (manager_4 != 0) {
        ((MonthAward *)*(s32 *)(this->awards + 84))->record_winner(manager_4->id, manager_4->club->id, staff_records->field_14, staff_records->field_16);
    }
    if ((s8)(*(s8 *)(this->field_e + 284) & 4) != 0) {
        Person *manager_5 = (Person *)staff_records->find_manager_of_month(ENGLISH_CONFERENCE);
        if (manager_5 != 0) {
            ((MonthAward *)*(s32 *)(this->awards + 108))->record_winner(manager_5->id, manager_5->club->id, staff_records->field_14, staff_records->field_16);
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
