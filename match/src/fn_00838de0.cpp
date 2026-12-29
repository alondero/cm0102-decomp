#include "game.h"

u32 is_new_manager_page()
{
    u32 index = (u32)(s32)current_page;
    u32 pointer = *(u32 *)((u32)page_managers + index * 0x300u);
    if (pointer != 0 && *(u8 *)(pointer + 0x5fu) == 5) {
        return 1;
    }
    return 0;
}
