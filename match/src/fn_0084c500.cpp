#include "game.h"

void destroy_static_screens()
{
    ((ClubScreens *)g_00dd7168)->destroy_pages();
}
