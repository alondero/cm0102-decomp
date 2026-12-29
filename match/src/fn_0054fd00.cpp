#include "game.h"

u32 write_preference_records(char *stream, u32 mode, Preferences *buffer, u32 count)
{
    u32 result;
    if (mode != 0) {
        result = write_buffered((char *)buffer, 0x34u, count, stream);
    } else {
        result = write_file((s32)buffer, 0x34u, count, stream);
    }
    return result == count;
}
