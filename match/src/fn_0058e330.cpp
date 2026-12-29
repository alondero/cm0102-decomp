#include "game.h"

void FileLlist::destroy_file_list()
{
    FileLlist *self = this;
    char *value;
    value = self->field_0;
    if (value) {
        free_memory((s32)value);
        return;
    }
    0;
}
