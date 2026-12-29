#include "game.h"

char *get_game_title()
{
    format_text(title_text, g_00a80288);
    return title_text;
}
