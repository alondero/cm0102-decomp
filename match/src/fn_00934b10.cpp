#include "game.h"

u32 hint_glyph_checked(s32 hinter, s32 outline, s32 direction, s32 mode, s32 out_x, s32 x_count, s32 out_y, s32 y_count)
{
    if ((hinter != 0 && *(s32 *)hinter == -0x5a5f0a5b && *(s32 *)(hinter + 1100) == 0xfa55af0) == 0) {
        return -1;
    }
    return run_auto_hinter(hinter, outline, direction, mode, 2, out_x, x_count, out_y, y_count);
}
