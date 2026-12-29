#include "game.h"
struct T {
    void add_club_result(s32, s16);  // fn_004a2540
};
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

void PolFirst::rank_entrants()
{
    s32 self = (s32)this;
    char unused[256];
    char unused_2[256];
    if (*(s32 *)(self + 8) == 0) {
        REPORT_ERROR(pol_first_source, 838);
        return;
    }
    here::fn_00945333(*(s32 *)(self + 238), 16, 4, (u32)compare_club_reputation_nulls_last);
    for (s16 i = 0; i < 16; i++) {
        ((T *)*(s32 *)(self + 8))->add_club_result(((s32 *)*(s32 *)(self + 238))[i], i);
    }
}
