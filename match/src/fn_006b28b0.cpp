#include "game.h"

u32 open_resign_confirm()
{
    return screens.open_page((u32)draw_resign_confirm, (char *)(u32)resign_confirm_click, 1, 0, 0);
}
