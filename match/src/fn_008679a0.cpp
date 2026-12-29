#include "game.h"

char *get_bonus_name(s8 kind, char *dst)
{
    switch (kind) {
    case 0:
        return format_text(dst, g_00a83744);
    case 1:
        return format_text(dst, g_00a83750);
    case 2:
        return format_text(dst, g_00a83760);
    }
    return format_text(dst, g_00a83774);
}
