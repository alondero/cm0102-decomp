#include "game.h"
extern "C" u8 g_00ae23bc[];
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

u32 CompStats::update_best_rating_record()
{
    s32 *top_record;
    if (this->player_records == 0) {
        return 0;
    }
    if (this->player_sort_stat != 17) {
        if (this->club_sort_stat != -1) {
            this->club_sort_stat = -1;
            sorting_stats = this;
            here::fn_00945333((s32)this->club_records, this->club_record_count, 118, (u32)compare_club_records);
        }
        this->player_sort_stat = 17;
        sorting_stats = this;
        here::fn_00945333((s32)this->player_records, this->player_record_count, 45, (u32)compare_player_records);
    }
    top_record = (s32 *)this->player_records;
    this->best_rating = get_player_record_stat((s32)top_record, 17);
    this->field_434 = (s32)get_player_record_stat((s32)top_record, 1);
    fill_person_record((Person *)(*(s32 *)g_00ae23bc + top_record[1] * 110), (s32)this + 1052);
    this->field_435 = top_record[2];
    this->field_439 = 0;
    return 1;
}
