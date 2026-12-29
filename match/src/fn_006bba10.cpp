#include "game.h"

u32 MatchEng::clear_pending_foul()
{
    this->foul_action = -1;
    this->offending_player = 0;
    this->fouled_player = 0;
    this->offside_player = 0;
    this->pending_foul_type = 0;
    this->foul_spot_column = -1;
    this->foul_spot_row = -1;
    this->field_475d = -1;
    this->foul_severity = -1;
    return -1;
}
