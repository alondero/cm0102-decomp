#include "match.h"
extern "C" s32 _setjmp(s32 *);
void free_pool_memory(s32);  // fn_00944350
void check_guarded_memory(s32, s32);  // fn_009445d0

extern "C" void fn_00941760(s32 stream, s32 *out_error)
{
    if (stream == 0) {
        return;
    }
    if (out_error != 0 && (*out_error = _setjmp((s32 *)(*(s32 *)(stream + 0x11) + 0x10))) != 0) {
        free_pool_memory(*(s32 *)(stream + 0x11));
        return;
    }
    if (*(u8 *)(stream + 0x10) == 1) {
        check_guarded_memory(*(s32 *)(stream + 0x11), *(s32 *)stream);
        check_guarded_memory(*(s32 *)(stream + 0x11), stream);
    } else if (stream == *(s32 *)(*(s32 *)(stream + 0x11) + 0x58)) {
        *(s32 *)(*(s32 *)(stream + 0x11) + 0x88) = 1;
    } else {
        check_guarded_memory(*(s32 *)(stream + 0x11), stream);
    }
}
