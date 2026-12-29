#include "game.h"
namespace here {
    s32 fn_009467ce(s32, s32) throw();
    s32 fn_00946898(s32, s32) throw();
}

u32 find_first_matching_file(char *pattern, s32 search, s32 attribute)
{
    s32 values[5];
    char text[260];
    *(s32 *)(search + 272) = attribute;
    s32 value = here::fn_009467ce((s32)pattern, (u32)values);
    *(s32 *)search = value;
    if (value != -1) {
        do {
            if (*(s32 *)(search + 272) == 16 && (s8)(values[0] & 16) != 0 || *(s32 *)(search + 272) == 0 && (s8)(values[0] & 16) == 0) {
                s32 value_2 = values[4];
                *(s32 *)(search + 8) = values[0];
                *(s32 *)(search + 4) = value_2;
                fn_009466d0((char *)(search + 16), text, 255);
                *(s8 *)(search + 271) = 0;
                return 0;
            }
        } while (here::fn_00946898(*(s32 *)search, (u32)values) != -1);
    }
    return -1;
}
