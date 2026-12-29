#include "game.h"
extern "C" u8 g_00adadfc[];
SLOT(4, V10_0, s8, (s32, s32));

void WcAsiaLeague::advance_stage_wc_oceania_league()
{
    char unused[256];
    char unused_2[256];
    if (this->current_stage != 1 || ((V10_0 *)((s32 *)*(s32 *)g_00adadfc)[WORLD_CUP_SOUTH_AMERICAN_QUALIFYING_SECTION])->call(1, 1) != 0) {
        s32 stage = this->current_stage;
        if (stage >= this->stage_count - 1) {
            REPORT_ERROR(wc_oceania_league_source, 809);
            return;
        }
        s32 next = stage + 1;
        this->current_stage = next;
        switch (next) {
        case 2:
            build_intercontinental_playoff();
            return;
        case 1:
            build_final();
            break;
        }
    }
}
