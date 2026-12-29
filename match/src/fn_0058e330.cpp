#include "game.h"

void FileLlist::destroy_file_list()
{
    u32 self = (u32)this;
    char *value;
    value = (char *)*(u32 *)self;
    if (value) {
        free_memory((s32)value);
        return;
    }
    0;
}
