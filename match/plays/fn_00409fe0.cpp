#include "game.h"

void ArgSecond::record_final_placings()
{
    u8 whole_frame[512];
    Finance *sorted_clubs;
    s16 value;
    if (this->statistics == 0) {
        REPORT_ERROR(arg_second_source, 1950);
        return;
    }
    sorted_clubs = (Finance *)allocate(100);
    if (sorted_clubs == 0) {
        REPORT_ERROR(arg_second_source, 1958);
        return;
    }
    s16 index = 0;
    if (this->team_count > 0) {
        do {
            value = index + 1;
            ((s32 *)sorted_clubs)[index] = *(s32 *)(index * 59 + this->table);
            index = value;
        } while (value < this->team_count);
    }
    sort_clubs_by_strength((s32)sorted_clubs, 25);
    this->statistics->add_club_result((Club *)sorted_clubs->field_0, 1);
    this->statistics->add_club_result(sorted_clubs->competition, 2);
    this->statistics->add_club_result((Club *)sorted_clubs->club_id, 2);
    this->statistics->add_club_result(sorted_clubs->stages, 2);
    this->statistics->add_club_result((Club *)sorted_clubs->field_10, 4);
    this->statistics->add_club_result((Club *)sorted_clubs->field_14, 6);
    this->statistics->add_club_result(sorted_clubs->average_table, 6);
    this->statistics->add_club_result(sorted_clubs->field_1c, 8);
    this->statistics->add_club_result(sorted_clubs->field_20, 8);
    this->statistics->add_club_result(sorted_clubs->field_24, 8);
    this->statistics->add_club_result(sorted_clubs->field_28, 11);
    this->statistics->add_club_result(sorted_clubs->field_2c, 11);
    this->statistics->add_club_result(sorted_clubs->current_stage, 11);
    this->statistics->add_club_result(sorted_clubs->average_count, 14);
    this->statistics->add_club_result(sorted_clubs->field_38, 14);
    this->statistics->add_club_result(sorted_clubs->field_3c, 14);
    this->statistics->add_club_result(sorted_clubs->year, 17);
    this->statistics->add_club_result(sorted_clubs->group_index, 17);
    this->statistics->add_club_result(sorted_clubs->field_48, 17);
    this->statistics->add_club_result(sorted_clubs->field_4c, 20);
    this->statistics->add_club_result(sorted_clubs->field_50, 20);
    this->statistics->add_club_result(sorted_clubs->field_54, 20);
    this->statistics->add_club_result(sorted_clubs->field_58, 23);
    this->statistics->add_club_result((Club *)sorted_clubs->field_5c, 23);
    this->statistics->add_club_result(sorted_clubs->field_60, 23);
    free_memory((s32)sorted_clubs);
}
