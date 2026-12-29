#include "game.h"

u32 hint_outline(s32 hinter, s32 outline, s32 command, s32 direction, s32 mode, s16 is_light, s16 extra_points)
{
    s32 point_total;
    s32 j;
    s32 *source;
    s32 i;
    s32 target;
    *(s32 *)(hinter + 1096) = is_light != 0;
    switch ((s16)command) {
    case 0:
        source = (s32 *)*(s32 *)(outline + 24);
        point_total = extra_points + *(s16 *)(outline + 2);
        target = *(s32 *)(hinter + 968);
        for (i = 0; i < point_total; i++) {
            ((s32 *)target)[i] = source[i];
        }
        *(s32 *)(outline + 32) = source[*(s16 *)(outline + 2) + 1] - source[*(s16 *)(outline + 2)];
        source = (s32 *)*(s32 *)(outline + 28);
        target = *(s32 *)(hinter + 972);
        for (j = 0; j < point_total; j++) {
            ((s32 *)target)[j] = source[j];
        }
        break;
    }
    s32 result = run_auto_hinter(hinter, outline, direction, mode, command, 0, 0, 0, 0);
    *(s32 *)(outline + 36) = ((s32 *)*(s32 *)(outline + 24))[*(s16 *)(outline + 2) + 1] - ((s32 *)*(s32 *)(outline + 24))[*(s16 *)(outline + 2)] + 32 >> 6;
    return result;
}
