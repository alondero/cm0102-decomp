#include "game.h"

void Olympics::give_olympic_monthly_awards()
{
    s32 first_record = staff_records->find_manager_of_month(g_009cf80c);
    if (first_record != 0) {
        ((MonthAward *)*(s32 *)&this->competition->name[32])->record_winner(*(s32 *)first_record, *(s32 *)*(s32 *)(first_record + 57), staff_records->field_14, staff_records->field_16);
    }
    s32 second_record = staff_records->find_manager_of_month(g_009cf810);
    if (second_record != 0) {
        ((MonthAward *)*(s32 *)&this->competition->short_name[8])->record_winner(*(s32 *)second_record, *(s32 *)*(s32 *)(second_record + 57), staff_records->field_14, staff_records->field_16);
    }
}
