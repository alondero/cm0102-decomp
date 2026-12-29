#include "game.h"

u32 write_staff_history_records(char *stream, u32 mode, u32 buffer, u32 count)
{
    u32 result;
    if (mode != 0) {
        result = write_buffered((char *)buffer, 0x11u, count, stream);
    } else {
        result = write_file(buffer, 0x11u, count, stream);
    }
    return result == count;
}
