#include "game.h"

u32 close_file_search(s32 object)
{
    u32 handle = *(u32 *)object;
    if (handle == 0xffffffffu) {
        return 0xffffffffu;
    }
    fn_0094695d(handle);
    *(u32 *)object = 0xffffffffu;
    return 0;
}
