#include "game.h"

u32 continent_matches_text(Continent *continent, char *pattern)
{
    char *other;
    char *adjective;
    char *short_name;
    char *code;
    char *name;
    if (continent != 0 && pattern != 0) {
        name = continent->name;
        if (name == 0 || contains_text(name, pattern, 0) == 0) {
            code = (char *)((s32)continent + 31);
            if (code == 0 || contains_text(code, pattern, 0) == 0) {
                short_name = (char *)((s32)continent + 35);
                if (short_name == 0 || contains_text(short_name, pattern, 0) == 0) {
                    adjective = (char *)((s32)continent + 61);
                    if (adjective == 0 || contains_text(adjective, pattern, 0) == 0) {
                        other = (char *)((s32)continent + 163);
                        if (other == 0 || contains_text(other, pattern, 0) == 0) {
                            return 0;
                        }
                    }
                }
            }
        }
        return 1;
    }
    return 0;
}
