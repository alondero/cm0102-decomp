#include "game.h"

char *get_month_name(s8 month_index_2)
{
    switch (month_index_2) {
    case 0:
        format_text(g_00ae2450, g_009b8db8);
        return g_00ae2450;
    case 1:
        format_text(g_00ae2450, g_009b8dac);
        return g_00ae2450;
    case 2:
        format_text(g_00ae2450, g_009b8da4);
        return g_00ae2450;
    case 3:
        format_text(g_00ae2450, g_009b8d9c);
        return g_00ae2450;
    case 4:
        format_text(g_00ae2450, g_009b8d74, empty_text);
        return g_00ae2450;
    case 5:
        format_text(g_00ae2450, g_009b8d6c);
        return g_00ae2450;
    case 6:
        format_text(g_00ae2450, g_009b8d64);
        return g_00ae2450;
    case 7:
        format_text(g_00ae2450, g_009b8d5c);
        return g_00ae2450;
    case 8:
        format_text(g_00ae2450, g_009b8d50);
        return g_00ae2450;
    case 9:
        format_text(g_00ae2450, g_009b8d48);
        return g_00ae2450;
    case 10:
        format_text(g_00ae2450, g_009b8d3c);
        return g_00ae2450;
    case 11:
        format_text(g_00ae2450, g_009b8d30);
        return g_00ae2450;
    default:
        strcpy(g_00ae2450, empty_text);
        return g_00ae2450;
    }
}
