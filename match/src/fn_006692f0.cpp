#include "game.h"
SLOT(7, V1c_0, void, (s32));

s32 update_nation_competitions()
{
    s32 *list;
    list = (s32 *)nation_competition_counts;
    do {
        if (list[1] != 0) {
            s32 index = 0;
            if (*list > 0) {
                do {
                    s32 value = ((s32 *)list[1])[index];
                    if (value != 0) {
                        ((V1c_0 *)value)->call(1);
                    }
                    index++;
                } while (index < *list);
            }
        }
        list += 18;
    } while ((s32)list < (s32)(u32)g_00b64744);
    return 1;
}
