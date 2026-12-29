#include "game.h"

char *get_short_month_name(s8 month_index_2)
{
    switch (month_index_2) {
    case 0:
        format_text(g_00ae24a0, g_009b8d2c);
        return g_00ae24a0;
    case 1:
        format_text(g_00ae24a0, g_009b8d28);
        return g_00ae24a0;
    case 2:
        format_text(g_00ae24a0, g_009b8d00, empty_text);
        return g_00ae24a0;
    case 3:
        format_text(g_00ae24a0, g_009b8cfc);
        return g_00ae24a0;
    case 4:
        format_text(g_00ae24a0, g_009b8cf8);
        return g_00ae24a0;
    case 5:
        format_text(g_00ae24a0, g_009b8cf4);
        return g_00ae24a0;
    case 6:
        format_text(g_00ae24a0, g_009b8cf0);
        return g_00ae24a0;
    case 7:
        format_text(g_00ae24a0, g_009b8cec);
        return g_00ae24a0;
    case 8:
        format_text(g_00ae24a0, g_009b8ce8);
        return g_00ae24a0;
    case 9:
        format_text(g_00ae24a0, g_009b8ce4);
        return g_00ae24a0;
    case 10:
        format_text(g_00ae24a0, g_009b8ce0);
        return g_00ae24a0;
    case 11:
        format_text(g_00ae24a0, g_009b8cb8, empty_text);
        return g_00ae24a0;
    default:
        strcpy(g_00ae24a0, empty_text);
        return g_00ae24a0;
    }
}
