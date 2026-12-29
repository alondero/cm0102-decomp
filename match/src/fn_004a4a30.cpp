#include "game.h"
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
    s32 fn_00946464(s32, s32, s32, s32, s32) throw();
}

u32 CompStats::find_player_record(Player *player)
{
    s32 values[12];
    char unused[256];
    char unused_2[256];
    if (player == 0) {
        REPORT_ERROR(comp_stats_source, 3342);
        return 0;
    }
    if (this->player_records == 0) {
        return 0;
    }
    if (this->player_sort_stat != -1) {
        this->player_sort_stat = -1;
        sorting_stats = this;
        here::fn_00945333((s32)this->player_records, this->player_record_count, 45, (u32)compare_player_records);
    }
    values[0] = *(s32 *)player;
    sorting_stats = this;
    return here::fn_00946464((u32)values, (s32)this->player_records, this->player_record_count, 45, (u32)compare_player_records);
}
