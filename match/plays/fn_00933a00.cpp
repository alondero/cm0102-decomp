#include "game.h"
namespace here {
    s8 fn_0090c2f0(s32);
    s32 fn_00946540(s32, s32) throw();
}

u32 match_wildcard(char *pattern, char *name)
{
    s32 name_pos = 0;
    if (strcmp(name, g_00ad6ad8) != 0) {
        if (strcmp(name, pattern) != 0 && *pattern != 0) {
            s32 pattern_pos = 0;
            do {
                s8 symbol = *(s8 *)(pattern_pos + (s32)pattern);
                if (symbol == 42) {
                    if (*(s8 *)(pattern_pos + (s32)pattern + 1) == 46) {
                        while (*(s8 *)(name_pos + (s32)name) != 46 || here::fn_00946540(name_pos + (s32)name + 1, 46) != 0) {
                            if (*(s8 *)(name_pos + (s32)name) == 0) {
                                return 0;
                            }
                            name_pos++;
                        }
                        pattern_pos++;
                    } else {
                        return *(s8 *)(pattern_pos + (s32)pattern + 1) == 0;
                    }
                } else {
                    s8 folded = here::fn_0090c2f0(*(s8 *)(name_pos + (s32)name));
                    if (here::fn_0090c2f0(symbol) != folded) {
                        return 0;
                    }
                }
                pattern_pos++;
                name_pos++;
            } while (*(s8 *)(pattern_pos + (s32)pattern) != 0);
        }
        return 1;
    }
    return 0;
}
