#include "game.h"

u32 IreSuperCup::get_round_schedule(s8 stage, s32 count_out, s32 extra_out, s32 flag_out)
{
    char unused[256];
    char unused_2[256];
    if (stage == -1) {
        if (flag_out != 0) {
            *(s32 *)flag_out = 1;
        }
        *(s16 *)count_out = 3;
        *(s16 *)extra_out = 0;
        s32 rounds = allocate(195);
        if (rounds == 0) {
            REPORT_ERROR(ire_super_cup_source, 145);
        } else {
            set_round_date(rounds, 0, 27, 5, 0, 2, 2, this->year, 0);
            set_round_draw(rounds, 0, 0, -1, -1, -1, 0);
            set_round_date(rounds, 1, 29, 5, 0, 4, 2, this->year, 0);
            set_round_draw(rounds, 1, 0, -1, -1, -1, 0);
            set_round_date(rounds, 2, 1, 6, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 2, 0, -1, -1, -1, 0);
            return rounds;
        }
    }
    return 0;
}
