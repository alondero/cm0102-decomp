#include "game.h"

s32 handle_single_button_screen(s16 button)
{
    s32 value = row_first_or_usual((u32)&screens, button);
    if ((s16)(value - 1)) return 0; return -9;
}
