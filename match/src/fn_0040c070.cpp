#include "game.h"

void AsiaClubChamp::advance_stage()
{
    char unused[256];
    char unused_2[256];
    s32 stage_index = this->stage_index;
    if (stage_index >= this->field_2c - 1) {
        REPORT_ERROR(asia_club_champ_source, 853);
        return;
    }
    s32 stage_index_2 = stage_index + 1;
    this->stage_index = stage_index_2;
    switch (stage_index_2) {
    case 3:
        create_knockout_stage();
        return;
    case 1:
        create_group_stages();
        break;
    }
}
