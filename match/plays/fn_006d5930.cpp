#include "game.h"

u8 MatchEng::is_past_alert_minute()
{
    s8 alert_minute = this->field_f638;
    if (alert_minute == -1) {
        return 0;
    }
    s8 result = (s16)(alert_minute * 11) < this->match_clock;
    return result;
}
