#include "game.h"

void init_club_screen_data()
{
    club_screens.construct_pages();
    at_exit((u32)free_club_screen_data);
}
