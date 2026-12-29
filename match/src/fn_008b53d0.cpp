#include "game.h"

u32 TrainingSchedule::save_schedule_file(char *path)
{
    u32 self = (u32)this;
    char *stream;
    if (path == 0) {
        return 0;
    }
    stream = open_file(path, g_009a7f28);
    if (stream == 0) {
        return 0;
    }
    if (write_file(self + 0x29, 0x6a, 1, stream) != 1) {
        close_file((s32)stream);
        return 0;
    }
    if (write_file(self + 0x04, 1, 5, stream) != 5) {
        close_file((s32)stream);
        return 0;
    }
    if (write_file(self + 0x09, 1, 0x0c, stream) != 0x0c) {
        close_file((s32)stream);
        return 0;
    }
    if (write_file(self + 0x15, 1, 1, stream) != 1) {
        close_file((s32)stream);
        return 0;
    }
    if (write_file(self + 0x16, 2, 1, stream) != 1) {
        close_file((s32)stream);
        return 0;
    }
    if (write_file(self + 0x18, 0x11, 1, stream) != 1) {
        close_file((s32)stream);
        return 0;
    }
    close_file((s32)stream);
    split_path(path, 0, 0, (char *)(void *)(self + 0x2e), (char *)(void *)0);
    *(u32 *)(self + 0x93) = 1;
    *(u32 *)(self + 0x97) = 1;
    return 1;
}
