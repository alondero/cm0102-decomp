#include "game.h"
struct V0_0 {  virtual void call(s32); };

void delete_nation_competitions()
{
    s32 *list;
    list = (s32 *)nation_competition_counts;
    do {
        if (list[1] != 0) {
            for (s32 index = 0; index < *list; index++) {
                s32 value = ((s32 *)list[1])[index];
                if (value != 0) {
                    ((V0_0 *)value)->call(1);
                    ((s32 *)list[1])[index] = 0;
                }
            }
            free_memory(list[1]);
            list[1] = 0;
            *list = 0;
        }
        list += 18;
    } while ((s32)list < (s32)(u32)g_00b64744);
}
