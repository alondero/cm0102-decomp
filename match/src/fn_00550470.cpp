#include "game.h"

u32 write_101_byte_records(char *stream, u32 mode, char *buffer, u32 count)
{
    u32 result;
    if (mode != 0) {
        result = write_buffered(buffer, 0x65u, count, stream);
    } else {
        result = write_file((s32)buffer, 0x65u, count, stream);
    }
    return result == count;
}
