#include "game.h"
struct T {
    void add_club_result(s32, s16);  // fn_004a2540
};
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

void PolFirst::rank_entrants()
{
    PolFirst *self = this;
    char unused[256];
    char unused_2[256];
    if (self->statistics == 0) {
        REPORT_ERROR(pol_first_source, 838);
        return;
    }
    here::fn_00945333(self->field_ee, 16, 4, (u32)compare_club_reputation_nulls_last);
    for (s16 i = 0; i < 16; i++) {
        ((T *)self->statistics)->add_club_result(((s32 *)self->field_ee)[i], i);
    }
}
