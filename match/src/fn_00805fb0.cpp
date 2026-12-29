#include "game.h"

u32 nation_matches_text(Nation *nation, char *pattern)
{
    char *nationality;
    char *code;
    char *short_name;
    char *name;
    if (nation != 0 && pattern != 0) {
        name = nation->name;
        if (name == 0 || contains_text(name, pattern, 0) == 0) {
            short_name = nation->short_name;
            if (short_name == 0 || contains_text(short_name, pattern, 0) == 0) {
                code = nation->code;
                if (code == 0 || contains_text(code, pattern, 0) == 0) {
                    nationality = nation->nationality;
                    if (nationality == 0 || contains_text(nationality, pattern, 0) == 0) {
                        return 0;
                    }
                }
            }
        }
        return 1;
    }
    return 0;
}
