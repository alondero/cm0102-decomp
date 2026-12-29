#include "game.h"

void free_city_table_database()
{
    char *text;
    text = g_00ae23e4;
    if (text != 0) {
        if (g_00ae2340 != 0) {
            (*(void (__stdcall **)(s32))g_009670f4)((s32)text);
        } else {
            free_memory((s32)text);
        }
        g_00ae23e4 = 0;
        g_00ae238c = 0;
    }
}
