#include "game.h"

void YearAward::save_to_disk(char *file)
{
    char unused[256];
    char unused_2[256];
    AwardShortlist *shortlist;
    if (write_buffered((char *)&this->field_23, 4, 1, file) != 1) {
        REPORT_ERROR(year_award_source, 148);
        return;
    }
    if (write_buffered((char *)&this->field_27, 4, 1, file) != 1) {
        REPORT_ERROR(year_award_source, 155);
        return;
    }
    shortlist = (AwardShortlist *)this->shortlist;
    if (shortlist != 0) {
        shortlist->save_shortlist(file);
    }
}
