#include "game.h"
namespace here {
    s32 fn_00946898(s32, s32) throw();
}

u32 find_next_matching_file(s32 search)
{
    s32 values[5];
    char text[260];
    if (*(s32 *)search != -1) {
        s32 value = *(s32 *)(search + 8);
        values[4] = *(s32 *)(search + 4);
        values[0] = value;
        fn_009466d0(text, (char *)(search + 16), 256);
        if (here::fn_00946898(*(s32 *)search, (u32)values) != -1) {
            do {
                s32 value_2 = values[0];
                if (*(s32 *)(search + 272) == 16 && (s8)(value_2 & 16) != 0 || *(s32 *)(search + 272) == 0 && (s8)(value_2 & 16) == 0) {
                    *(s32 *)(search + 4) = values[4];
                    *(s32 *)(search + 8) = value_2;
                    fn_009466d0((char *)(search + 16), text, 255);
                    *(s8 *)(search + 271) = 0;
                    return 0;
                }
            } while (here::fn_00946898(*(s32 *)search, (u32)values) != -1);
        }
    }
    return -1;
}
