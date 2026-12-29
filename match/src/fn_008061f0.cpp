#include "game.h"

u32 competition_matches_text(Competition *competition, char *pattern)
{
    char *code;
    char *short_name;
    char *name;
    if (competition != 0 && pattern != 0) {
        name = competition->name;
        if (name == 0 || contains_text(name, pattern, 0) == 0) {
            short_name = competition->short_name;
            if (short_name == 0 || contains_text(short_name, pattern, 0) == 0) {
                code = competition->code;
                if (code == 0 || contains_text(code, pattern, 0) == 0) {
                    return 0;
                }
            }
        }
        return 1;
    }
    return 0;
}
