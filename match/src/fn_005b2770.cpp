#include "game.h"

s32 read_bytes_at(s32 file, s32 offset, char *text, s32 length)
{
    char *result;
    result = (char *)*(s32 *)file;
    if (result == 0) {
        return (s32)result;
    }
    if (fn_00946a22((s32)result, offset, 0) != 0) {
        return 0;
    }
    return read_file((s32)text, length, 1, (char *)*(s32 *)file) - 1 == 0;
}
