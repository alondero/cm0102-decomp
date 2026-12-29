#include "game.h"

u32 open_compare_error_dialog()
{
    return screens.open_page((u32)draw_compare_error_dialog, (char *)(u32)on_okay_click, 1, 0, 0);
}
