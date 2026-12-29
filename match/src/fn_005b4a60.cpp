#include "game.h"

u32 Formation::find_place_for_man(s8 man)
{
    s32 point;
    char unused[256];
    char unused_2[256];
    if (man < 0 || man > 10) {
        REPORT_ERROR(formation_source, 1336);
        return 0;
    }
    for (s8 i = 0; i < 2; i++) {
        for (s16 j = 0; j < 3; j++) {
            s16 count = 0;
            *(s16 *)&point = j;
            while (count < 4) {
                *(s16 *)((u8 *)&point + 2) = count;
                if (check_place_for_man(man, i, point) != 0) {
                    return 1;
                }
                count++;
            }
        }
    }
    return 0;
}
