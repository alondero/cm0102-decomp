#include "match.h"
extern "C" s32 _setjmp(s32 *);
void free_pool_memory(s32);  // fn_00944350
s32 allocate_guarded_memory(s32, s32);  // fn_009443a0

extern "C" s32 fn_009416c0(s32 memory, s32 file, s32 length, s32 *out_error)
{
    s32 stream;
    if (out_error != 0 && (*out_error = _setjmp((s32 *)(memory + 0x10))) != 0) {
        stream = 0;
        free_pool_memory(memory);
        return stream;
    }
    stream = allocate_guarded_memory(memory, 0x1d);
    *(s32 *)(stream + 0x11) = memory;
    *(s32 *)stream = file;
    *(s32 *)(stream + 4) = 0;
    *(s32 *)(stream + 0xc) = 0;
    *(s32 *)(stream + 8) = length;
    *(s32 *)(stream + 0x15) = 0;
    *(s32 *)(stream + 0x19) = 0;
    *(u8 *)(stream + 0x10) = 3;
    return stream;
}
