#include "game.h"

u32 read_dword(Club *stream)
{
    u8 *bytes;
    s32 position = *(s32 *)stream->name;
    bytes = (u8 *)(*(s32 *)stream + position);
    *(s32 *)stream->name = position + 4;
    return ((*bytes * 256 | bytes[1]) * 256 | bytes[2]) * 256 | bytes[3];
}
