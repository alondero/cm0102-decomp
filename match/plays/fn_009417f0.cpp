#include "game.h"

u32 read_variable_integer(Club *stream)
{
    s8 byte;
    s32 result = 0;
    s8 shift = 0;
    s32 base = *(s32 *)stream;
    do {
        s32 position = *(s32 *)stream->name;
        s8 next_shift = shift + 7;
        byte = *(s8 *)(base + position);
        *(s32 *)stream->name = position + 1;
        result = result | (u8)(byte & 127) << shift;
        shift = next_shift;
    } while ((s8)(byte & 128) != 0);
    return result;
}
