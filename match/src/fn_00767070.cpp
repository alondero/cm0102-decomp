#include "game.h"

void MonthAward::save_winners(char *file)
{
    char unused[256];
    char unused_2[256];
    if (write_buffered((char *)((s32)this + 29), 11, 12, file) != 12) {
        REPORT_ERROR(month_award_source, 135);
        return;
    }
    if (write_buffered((char *)&this->field_a1, 1, 1, file) != 1) {
        REPORT_ERROR(month_award_source, 142);
        return;
    }
}
