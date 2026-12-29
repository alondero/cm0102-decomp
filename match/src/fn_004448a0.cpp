#include "game.h"

void ClubRecords::destroy_2()
{
    void *self = (void *)this;
    char **base;
    base = (char **)self;
    FileLlist *value = (FileLlist *)(u32)*base;
    if (value != 0) {
        value->destroy_file_list();
        delete_object((s32)value);
        *base = 0;
    }
    value = (FileLlist *)(u32)base[1];
    if (value != 0) {
        free_memory((u32)value);
        base[1] = 0;
        base[2] = 0;
        base[3] = 0;
    }
    value = (FileLlist *)(u32)base[4];
    if (value != 0) {
        free_memory((u32)value);
        base[4] = 0;
        base[5] = 0;
        base[6] = 0;
    }
    value = (FileLlist *)(u32)base[7];
    if (value != 0) {
        free_memory((u32)value);
        base[7] = 0;
        base[8] = 0;
    }
    value = (FileLlist *)(u32)base[9];
    if (value != 0) {
        free_memory((u32)value);
        base[9] = 0;
        base[10] = 0;
        base[11] = 0;
    }
}
