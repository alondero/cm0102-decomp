#include "game.h"

void NorthernIrelandRules::give_nir_monthly_awards()
{
    s32 first_record = staff_records->find_manager_of_month(NORTHERN_IRELAND_PREMIER_DIVISION);
    if (first_record != 0) {
        ((MonthAward *)*(s32 *)(this->field_4 + 24))->record_winner(*(s32 *)first_record, *(s32 *)*(s32 *)(first_record + 57), staff_records->field_14, staff_records->field_16);
    }
    s32 second_record = staff_records->find_manager_of_month(NORTHERN_IRELAND_FIRST_DIVISION);
    if (second_record != 0) {
        ((MonthAward *)*(s32 *)(this->field_4 + 48))->record_winner(*(s32 *)second_record, *(s32 *)*(s32 *)(second_record + 57), staff_records->field_14, staff_records->field_16);
    }
}
