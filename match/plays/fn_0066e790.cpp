#include "game.h"
extern "C" __declspec(dllimport) u16 __stdcall GetKeyboardLayout(s32);

s32 init_language_from_keyboard(char *database_path, s32 use_cache)
{
    s32 current_language_2_2;
    s32 current_language_2_3;
    s32 current_language_2_4;
    g_00b647b0 = use_cache;
    strcpy(g_00b6586c, database_path);
    u16 value = GetKeyboardLayout(0);
    u32 value_2 = (value & 1023) - 4;
    switch ((s32)value_2) {
    case 5:
        current_language_2_4 = (value & 0xfffffc00u) == 1024;
        current_language_2 = current_language_2_4;
        return load_language(current_language_2_4, 0);
    case 6:
        current_language_2_3 = (value & 0xfffffc00u) - 2048 != 0 ? 5 : 18;
        current_language_2 = current_language_2_3;
        return load_language(current_language_2_3, 0);
    case 8:
        current_language_2 = 2;
        return load_language(2, 0);
    case 3:
        current_language_2 = 3;
        return load_language(3, 0);
    case 12:
        current_language_2 = 4;
        return load_language(4, 0);
    case 2:
        current_language_2 = 6;
        return load_language(6, 0);
    case 15:
        current_language_2 = 7;
        return load_language(7, 0);
    case 16:
        current_language_2 = 8;
        return load_language(8, 0);
    case 18:
        current_language_2_2 = (value & 0xfffffc00u) - 1024 != 0 ? 9 : 17;
        current_language_2 = current_language_2_2;
        return load_language(current_language_2_2, 0);
    case 25:
        current_language_2 = 10;
        return load_language(10, 0);
    case 13:
        current_language_2 = 11;
        return load_language(11, 0);
    case 14:
        current_language_2 = 12;
        return load_language(12, 0);
    case 17:
        current_language_2 = 13;
        return load_language(13, 0);
    case 21:
        current_language_2 = 14;
        return load_language(14, 0);
    case 0:
        current_language_2 = 0;
        return load_language(0, 0);
    case 1:
    case 4:
    case 7:
    case 9:
    case 10:
    case 11:
    case 19:
    case 20:
    case 22:
    case 23:
    case 24:
        current_language_2 = 0;
        return load_language(0, 0);
    default:
        current_language_2 = 0;
        return load_language(0, 0);
    }
}
