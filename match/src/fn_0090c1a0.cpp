#include "game.h"

u32 append_file_signature(char *stream, u32 output)
{
    fn_00946a22((s32)(u8 *)stream, 0, 2);
    return write_file((u32)&output, 4, 1, stream);
}
