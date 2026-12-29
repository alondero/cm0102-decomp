#include "game.h"

u32 set_hinter_size(s32 hinter, s32 x_ppem, s32 y_ppem, s32 out_is_small)
{
    if ((hinter != 0 && *(s32 *)hinter == -0x5a5f0a5b && *(s32 *)(hinter + 1100) == 0xfa55af0) == 0) {
        return -1;
    }
    *(s32 *)(hinter + 670) = x_ppem;
    *(s32 *)(hinter + 674) = y_ppem;
    return scale_hinter_values(hinter, 1, out_is_small);
}
