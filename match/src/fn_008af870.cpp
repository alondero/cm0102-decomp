#include "game.h"

void TeamAward::save_to_file(char *file)
{
    char unused[256];
    char unused_2[256];
    if (write_buffered((char *)((s32)this + 29), 8, 1, file) != 1) {
        REPORT_ERROR(team_award_source, 150);
        return;
    }
    if (write_buffered((char *)&this->position_masks[20], 517, 1, file) != 1) {
        REPORT_ERROR(team_award_source, 157);
        return;
    }
    if (write_buffered((char *)&this->substitute_count, 1, 1, file) != 1) {
        REPORT_ERROR(team_award_source, 164);
        return;
    }
    if (write_buffered((char *)&this->field_254, 4, 1, file) != 1) {
        REPORT_ERROR(team_award_source, 171);
        return;
    }
    if (write_buffered((char *)&this->field_258, 4, 1, file) != 1) {
        REPORT_ERROR(team_award_source, 178);
        return;
    }
}
