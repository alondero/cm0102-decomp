#include "game.h"

void clear_scout_list()
{
    ((CompScreens *)&report_list)->delete_all_items();
}
