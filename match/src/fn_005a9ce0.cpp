#include "game.h"

void clear_fix_list()
{
    ((CompScreens *)&fixture_leg_list)->delete_all_items();
}
