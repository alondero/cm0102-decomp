#include "game.h"

void reset_optional_window()
{
    MatchDay *window;
    window = match_day;
    if (window != 0) {
        window->step_live_match(0);
    }
}
