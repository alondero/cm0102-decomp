#include "game.h"

char *get_language_name(s8 language)
{
    u32 value = language - 1;
    switch ((s32)value) {
    case 0:
    case 33:
        format_text(language_name_text, g_009b73dc, empty_text);
        return language_name_text;
    case 1:
        format_text(language_name_text, g_009b73bc, empty_text);
        return language_name_text;
    case 2:
        format_text(language_name_text, g_009b7398, empty_text);
        return language_name_text;
    case 3:
        format_text(language_name_text, g_009b7374, empty_text);
        return language_name_text;
    case 4:
        format_text(language_name_text, g_009b7350, empty_text);
        return language_name_text;
    case 5:
        format_text(language_name_text, g_009b7330, empty_text);
        return language_name_text;
    case 6:
        format_text(language_name_text, g_009b7310, empty_text);
        return language_name_text;
    case 7:
        format_text(language_name_text, g_009b72ec, empty_text);
        return language_name_text;
    case 8:
        format_text(language_name_text, g_009b72c8, empty_text);
        return language_name_text;
    case 9:
        format_text(language_name_text, g_009b72a8, empty_text);
        return language_name_text;
    case 10:
        format_text(language_name_text, g_009b7288, empty_text);
        return language_name_text;
    case 11:
        format_text(language_name_text, g_009b7268, empty_text);
        return language_name_text;
    case 12:
        format_text(language_name_text, g_009b7248, empty_text);
        return language_name_text;
    case 13:
        format_text(language_name_text, g_009b7224, empty_text);
        return language_name_text;
    case 14:
        format_text(language_name_text, g_009b7200, empty_text);
        return language_name_text;
    case 15:
        format_text(language_name_text, g_009b71dc, empty_text);
        return language_name_text;
    case 16:
        format_text(language_name_text, g_009b71bc, empty_text);
        return language_name_text;
    case 17:
        format_text(language_name_text, g_009b719c, empty_text);
        return language_name_text;
    case 18:
        format_text(language_name_text, g_009b7178, empty_text);
        return language_name_text;
    case 19:
        format_text(language_name_text, g_009b7154, empty_text);
        return language_name_text;
    case 20:
        format_text(language_name_text, g_009b7130, empty_text);
        return language_name_text;
    case 21:
        format_text(language_name_text, g_009b710c, empty_text);
        return language_name_text;
    case 22:
        format_text(language_name_text, g_009b70e8, empty_text);
        return language_name_text;
    case 23:
        format_text(language_name_text, g_009b70c4, empty_text);
        return language_name_text;
    case 24:
        format_text(language_name_text, g_009b70a0, empty_text);
        return language_name_text;
    case 25:
        format_text(language_name_text, g_009b707c, empty_text);
        return language_name_text;
    case 26:
        format_text(language_name_text, g_009b705c, empty_text);
        return language_name_text;
    case 27:
        format_text(language_name_text, g_009b7038, empty_text);
        return language_name_text;
    case 28:
        format_text(language_name_text, g_009b7018, empty_text);
        return language_name_text;
    case 31:
        format_text(language_name_text, g_009b6ff8, empty_text);
        return language_name_text;
    case 30:
        format_text(language_name_text, g_009b6fd4, empty_text);
        return language_name_text;
    case 29:
        format_text(language_name_text, g_009b6fb0, empty_text);
        return language_name_text;
    case 32:
        format_text(language_name_text, g_009b6f8c, empty_text);
        return language_name_text;
    case 34:
        format_text(language_name_text, g_009b6f68, empty_text);
        return language_name_text;
    case 35:
        format_text(language_name_text, g_009b6f44, empty_text);
        return language_name_text;
    case 36:
        format_text(language_name_text, g_009b6f24, empty_text);
        return language_name_text;
    case 37:
        format_text(language_name_text, g_009b6f04, empty_text);
        return language_name_text;
    case 38:
        format_text(language_name_text, g_009b6ee0, empty_text);
        return language_name_text;
    case 39:
        format_text(language_name_text, g_009b6ebc, empty_text);
        return language_name_text;
    case 40:
        format_text(language_name_text, g_009b6e9c, empty_text);
        return language_name_text;
    case 41:
        format_text(language_name_text, g_009b6e78, empty_text);
        return language_name_text;
    case 42:
        format_text(language_name_text, g_009b6e58, empty_text);
        return language_name_text;
    case 43:
        format_text(language_name_text, g_009b6e38, empty_text);
        return language_name_text;
    case 44:
        format_text(language_name_text, g_009b6e18, empty_text);
        return language_name_text;
    case 45:
        format_text(language_name_text, g_009b6df4, empty_text);
        return language_name_text;
    case 46:
        format_text(language_name_text, g_009b6dcc, empty_text);
        return language_name_text;
    case 47:
        format_text(language_name_text, g_009b6da8, empty_text);
        return language_name_text;
    case 48:
        format_text(language_name_text, g_009b6d84, empty_text);
        return language_name_text;
    case 49:
        format_text(language_name_text, g_009b6d60, empty_text);
        return language_name_text;
    case 50:
        format_text(language_name_text, g_009b6d3c, empty_text);
        return language_name_text;
    case 51:
        format_text(language_name_text, g_009b6d18, empty_text);
        return language_name_text;
    case 52:
        format_text(language_name_text, g_009b6cf4, empty_text);
        return language_name_text;
    case 53:
        format_text(language_name_text, g_009b6cd4, empty_text);
        return language_name_text;
    case 54:
        format_text(language_name_text, g_009b6cb0, empty_text);
        return language_name_text;
    case 55:
        format_text(language_name_text, g_009b6c90, empty_text);
        return language_name_text;
    case 56:
        format_text(language_name_text, g_009b6c70, empty_text);
        return language_name_text;
    case 57:
        format_text(language_name_text, g_009b6c50, empty_text);
        return language_name_text;
    case 58:
        format_text(language_name_text, g_009b6c30, empty_text);
        return language_name_text;
    case 59:
        format_text(language_name_text, g_009b6c0c, empty_text);
        return language_name_text;
    case 60:
        format_text(language_name_text, g_009b6bec, empty_text);
        return language_name_text;
    case 61:
        format_text(language_name_text, g_009b6bc8, empty_text);
        return language_name_text;
    case 62:
        format_text(language_name_text, g_009b6ba4, empty_text);
        return language_name_text;
    case 63:
        format_text(language_name_text, g_009b6b84, empty_text);
        return language_name_text;
    default:
        format_text(language_name_text, g_009b6b60, empty_text);
        return language_name_text;
    }
}
