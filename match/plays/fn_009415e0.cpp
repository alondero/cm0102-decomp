#include "game.h"
extern "C" s32 *memcpy(s32 *, s32 *, u32);

void copy_stream_bytes(Club *stream, s32 out, s32 count)
{
    if (count > 0) {
        s32 position = *(s32 *)stream->name;
        memcpy((s32 *)out, (s32 *)(*(s32 *)stream + position), count);
        *(s32 *)stream->name = position + count;
    }
}
