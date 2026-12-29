#include "game.h"
extern "C" u8 g_00ae23bc[];

u32 PlayerSearch::cancel_assignment()
{
    u8 whole_frame[512];
    char *report;
    if (this->search_type == 4) {
        s32 scout_id = this->scout_index;
        if (scout_id > -1 && matches_person_identity((Person *)(*(s32 *)g_00ae23bc + scout_id * 110), this->field_174, this->field_178, this->field_17c, (CompStats *)((s32)this + 388)) != 0 && *(s32 *)g_00ae23bc + this->scout_index * 110 != 0) {
            report = this->club_report;
            this->club_index = -1;
            if (report != 0) {
                report_list.remove_matching_item(report);
                delete_object((s32)report);
                this->club_report = 0;
            }
            this->nation_index = -1;
            this->region = -1;
            this->competition_index = -1;
            this->youth_search = 0;
            this->opposition_club = 0;
            this->field_1a1 = -1;
            return 1;
        }
    }
    REPORT_ERROR(player_search_source, 567);
    return 0;
}
