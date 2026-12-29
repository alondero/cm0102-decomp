#include "game.h"

u8 Weather::read_climate(char *file, s32 climate)
{
    char out_line[2000];
    if (read_text_line(file, out_line) == 0) {
        return 0;
    }
    if (fn_00946fd8(out_line, g_00ad4e24, climate, climate + 4) != 2) {
        return 0;
    }
    s8 first_ok = read_season(file, climate + 30);
    if (first_ok == 0) {
        return first_ok;
    }
    s8 second_ok = read_season(file, climate + 49);
    if (second_ok == 0) {
        return second_ok;
    }
    s8 third_ok = read_season(file, climate + 68);
    if (third_ok == 0) {
        return third_ok;
    }
    s8 result = read_season(file, climate + 87) != 0;
    return result;
}
