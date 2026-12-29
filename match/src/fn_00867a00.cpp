#include "game.h"

char *get_release_clause_name(s8 clause, char *out)
{
    switch (clause) {
    case 0:
        return format_text(out, g_00a8380c);
    case 1:
        return format_text(out, g_00a837f0);
    case 2:
        return format_text(out, g_00a837d4);
    case 3:
        return format_text(out, g_00a837b8);
    case 4:
        return format_text(out, g_00a8379c);
    default:
        return format_text(out, g_00a83788);
    }
}
