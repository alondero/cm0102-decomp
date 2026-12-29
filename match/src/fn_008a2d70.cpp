#include "game.h"

void close_tactics_screen_applying()
{
    TacticsScreens *state;
    state = (TacticsScreens *)screens.get_page_value(0);
    if (state != 0) {
        state->commit_tactics();
        state->destroy_contents();
        delete_object((s32)state);
        screens.set_page_value(0, 0, 0);
    }
}
