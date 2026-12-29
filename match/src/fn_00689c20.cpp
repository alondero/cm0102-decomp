#include "game.h"
extern "C" u8 g_00adadfc[];
SLOT(41, Va4_0, void, ());

void League::run_promotion_chain(s32 release_players)
{
    League *league;
    League *league_2;
    if (this->field_1c < 0) {
        league_2 = this;
        ((Va4_0 *)(s32)this)->call();
        s32 value = this->field_20;
        while (value >= 0) {
            league = (League *)((s32 *)*(s32 *)g_00adadfc)[value];
            ((Va4_0 *)(s32)league)->call();
            swap_promoted_clubs((s32)league_2, league, 1, release_players, -1, -1);
            value = league->field_20;
            league_2 = league;
        }
    }
}
