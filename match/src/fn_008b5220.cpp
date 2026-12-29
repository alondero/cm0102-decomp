#include "game.h"
extern "C" s32 *memcpy(s32 *, s32 *, u32);

u32 TrainingSchedule::load_schedule_file(char *path)
{
    u8 text[108];
    char *file;
    if (path == 0) {
        return (u32)path;
    }
    file = open_file(path, binary_read_mode);
    if (file == 0) {
        return (u32)file;
    }
    if (read_file((u32)text, 106, 1, file) != 1) {
        close_file((s32)file);
        return 0;
    }
    if (*(s32 *)text != 0x200cb) {
        close_file((s32)file);
        return 0;
    }
    if (*(s8 *)&text[4] != 1) {
        close_file((s32)file);
        return 0;
    }
    memcpy((s32 *)((s32)this + 41), (s32 *)text, 106);
    if (read_file((s32)this + 4, 1, 5, file) != 5) {
        close_file((s32)file);
        return 0;
    }
    if (read_file((s32)this + 9, 1, 12, file) != 12) {
        close_file((s32)file);
        return 0;
    }
    if (read_file((s32)this + 21, 1, 1, file) != 1) {
        close_file((s32)file);
        return 0;
    }
    if (read_file((s32)this + 22, 2, 1, file) != 1) {
        close_file((s32)file);
        return 0;
    }
    if (read_file((s32)this + 24, 17, 1, file) != 1) {
        close_file((s32)file);
        return 0;
    }
    close_file((s32)file);
    split_path(path, 0, 0, (char *)((s32)this + 46), 0);
    this->field_93 = 1;
    this->field_97 = 1;
    return 1;
}
