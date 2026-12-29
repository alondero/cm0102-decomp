#include "game.h"
SLOT(12, V30_0, void, ());

void BraRegGaucho::finish_season()
{
    ((V30_0 *)*(s32 *)*(s32 *)&this->stages)->call();
    fill_state_qualifiers();
}
