#include "game.h"
#pragma optimize("p", on)
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

void UefaSeeding::rank_nation_coefficients()
{
    s16 zero = 0;
    s8 rank = 0;
    for (s8 i = 0; i < this->nation_count; i++) {
        s32 row = i * 18 + (s32)this;
        s32 record = row;
        s32 nation = *(s32 *)(row + 4);
        if (game_year != 2001) {
            *(s32 *)(nation + 224) = *(s32 *)(nation + 232);
            *(s32 *)(nation + 228) = *(s32 *)(nation + 236);
            *(s32 *)(nation + 232) = *(s32 *)(nation + 240);
            *(s32 *)(nation + 236) = *(s32 *)(nation + 244);
            *(s32 *)(nation + 240) = *(s32 *)(nation + 248);
            *(s32 *)(nation + 244) = *(s32 *)(nation + 252);
            *(s32 *)(nation + 248) = *(s32 *)(nation + 256);
            *(s32 *)(nation + 252) = *(s32 *)(nation + 260);
            *(s32 *)(nation + 256) = *(s32 *)(nation + 264);
            *(s32 *)(nation + 260) = *(s32 *)(nation + 268);
            s8 clubs_entered = *(s8 *)(record + 17);
            if (clubs_entered != 0) {
                zero = 0;
                *(double *)(nation + 264) = (double)*(s16 *)(record + 15) / (double)clubs_entered;
            } else {
                zero = 0;
                *(s32 *)(nation + 264) = 0;
                *(s32 *)(nation + 268) = 0;
            }
        }
        rank = zero;
        *(float *)(record + 8) = *(double *)(nation + 256) + *(double *)(nation + 248) + *(double *)(nation + 240) + *(double *)(nation + 232) + *(double *)(nation + 224);
        *(s8 *)(record + 17) = zero;
        *(s16 *)(record + 15) = zero;
    }
    here::fn_00945333((s32)this, this->nation_count, 18, (u32)compare_scores_descending_uefa_seeding);
    if (this->nation_count > rank) {
        do {
            get_national_team((Nation *)*(s32 *)((s32)this + rank * 18 + 4))->euro_seeding = rank;
            rank++;
        } while (rank < this->nation_count);
    }
}
