#include "match.h"

extern "C" u8 g_009eb328[];
extern "C" u8 g_009eb32c[];
extern "C" u8 g_009eb330[];
extern "C" u8 g_009eb334[];
extern "C" s32 strcmp(s8 *, s8 *);
extern "C" s8 *strcpy(s8 *, s8 *);

void fn_006820a0(s32 a1, s8 a2)
{
    s32 i;
    for (i = 0; *(s8 *)((s32 *)g_009eb328)[i] != 0; i += 4) {
        if (strcmp((s8 *)((s32 *)g_009eb328)[i], (s8 *)a1) == 0) {
            s32 v;
            if (a2 == 1) {
                v = ((s32 *)g_009eb32c)[i];
            } else if (a2 == 2) {
                v = ((s32 *)g_009eb330)[i];
            } else if (a2 == 3) {
                v = ((s32 *)g_009eb334)[i];
            } else {
                return;
            }
            strcpy((s8 *)a1, (s8 *)v);
            return;
        }
    }
}
