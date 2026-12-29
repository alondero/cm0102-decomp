#include "game.h"
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

void WorldCup::rank_entrants()
{
    u8 whole_frame[512];
    Finance *sorted;
    s16 next;
    if (this->statistics == 0) {
        REPORT_ERROR(world_cup_source, 1649);
        return;
    }
    if (this->qualifier_count < 32) {
        REPORT_ERROR(world_cup_source, 1656);
        this->qualifier_count = 32;
    }
    sorted = (Finance *)allocate(this->qualifier_count * 4);
    if (sorted == 0) {
        REPORT_ERROR(world_cup_source, 1664);
        return;
    }
    s16 i = 0;
    if (this->qualifier_count > 0) {
        do {
            next = i + 1;
            ((s32 *)sorted)[i] = *(s32 *)(this->qualifiers + i * 6);
            i = next;
        } while (next < this->qualifier_count);
    }
    here::fn_00945333((s32)sorted, this->qualifier_count, 4, (u32)compare_club_reputation_nulls_last);
    this->statistics->add_club_result((Club *)*(s32 *)sorted, 1);
    this->statistics->add_club_result(sorted->competition, 2);
    this->statistics->add_club_result((Club *)sorted->club_id, 3);
    this->statistics->add_club_result(sorted->stages, 4);
    this->statistics->add_club_result((Club *)sorted->field_10, 5);
    this->statistics->add_club_result((Club *)sorted->field_14, 5);
    this->statistics->add_club_result(sorted->average_table, 5);
    this->statistics->add_club_result(sorted->field_1c, 5);
    this->statistics->add_club_result(sorted->field_20, 9);
    this->statistics->add_club_result(sorted->field_24, 9);
    this->statistics->add_club_result(sorted->field_28, 9);
    this->statistics->add_club_result(sorted->field_2c, 9);
    this->statistics->add_club_result(sorted->current_stage, 9);
    this->statistics->add_club_result(sorted->average_count, 9);
    this->statistics->add_club_result(sorted->field_38, 9);
    this->statistics->add_club_result(sorted->field_3c, 9);
    this->statistics->add_club_result(sorted->year, 17);
    this->statistics->add_club_result(sorted->group_index, 17);
    this->statistics->add_club_result(sorted->field_48, 17);
    this->statistics->add_club_result(sorted->field_4c, 17);
    this->statistics->add_club_result(sorted->field_50, 17);
    this->statistics->add_club_result(sorted->field_54, 17);
    this->statistics->add_club_result(sorted->field_58, 17);
    this->statistics->add_club_result((Club *)sorted->field_5c, 17);
    this->statistics->add_club_result(sorted->field_60, 25);
    this->statistics->add_club_result(sorted->field_64, 25);
    this->statistics->add_club_result(sorted->field_68, 25);
    this->statistics->add_club_result(sorted->field_6c, 25);
    this->statistics->add_club_result(sorted->field_70, 25);
    this->statistics->add_club_result(sorted->field_74, 25);
    this->statistics->add_club_result(sorted->field_78, 25);
    this->statistics->add_club_result(sorted->field_7c, 25);
    for (s16 j = 0; j < this->qualifier_count; j++) {
        competition_manager->set_nation_competition((Nation *)*(s32 *)(((s32 *)sorted)[j] + 83), this->competition);
    }
    free_memory((s32)sorted);
}
