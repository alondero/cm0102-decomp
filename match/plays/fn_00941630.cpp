#include "match.h"
extern "C" s32 _setjmp(s32 *);
void free_pool_memory(s32);  // fn_00944350
s32 allocate_cached_block(s32, s32, s32);  // fn_00944250
s32 allocate_guarded_memory(s32, s32);  // fn_009443a0

extern "C" s32 fn_00941630(s32 memory, s32 *pointer, s32 start, s32 length, s32 is_cached, s32 *out_error)
{
    s32 stream;
    if (out_error != 0 && (*out_error = _setjmp((s32 *)(memory + 0x10))) != 0) {
        stream = 0;
        free_pool_memory(memory);
        return stream;
    }
    if (is_cached != 0) {
        stream = allocate_cached_block(memory, 0x1d, 2);
    } else {
        stream = allocate_guarded_memory(memory, 0x1d);
    }
    *(s32 *)(stream + 0x11) = memory;
    *(s32 *)stream = *pointer;
    *(s32 *)(stream + 4) = start;
    *(s32 *)(stream + 0xc) = start;
    *(s32 *)(stream + 8) = start + length;
    *(s32 *)(stream + 0x15) = 0;
    *(s32 *)(stream + 0x19) = 0;
    *(u8 *)(stream + 0x10) = 2;
    return stream;
}
