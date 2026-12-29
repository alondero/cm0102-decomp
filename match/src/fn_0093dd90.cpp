#include "match.h"
extern "C" s32 _setjmp(s32 *);
s32 allocate_guarded_memory(s32, s32);  // fn_009443a0
void free_pool_memory(s32);  // fn_00944350

extern "C" s32 fn_0093dd90(s32 memory, s32 font, s32 *out_error)
{
    if (memory == 0) {
        *out_error = 10000;
        return 0;
    }
    if ((*out_error = _setjmp((s32 *)(memory + 0x10))) == 0) {
        s32 self = allocate_guarded_memory(memory, 0x5ed);
        *(s32 *)(self + 4) = memory;
        *(s32 *)(self + 0x139) = font;
        *(s32 *)self = 0x5a1234a5;
        *(s32 *)(self + 0x5e9) = 0xa5fedc5a;
        *(s32 *)(self + 0xc8) = 0;
        *(s16 *)(self + 0xcc) = 0;
        *(s32 *)(self + 0x13d) = 0;
        *(s32 *)(self + 0xda) = 0;
        *(s32 *)(self + 0xde) = 0;
        *(s32 *)(self + 0x20) = 0;
        *(s32 *)(self + 0x24) = 0;
        *(s32 *)(self + 0x12a) = -1;
        *(s32 *)(self + 0x126) = -1;
        for (s32 i = 0; i < 149; i++) {
            *(s32 *)(self + 0x141 + i * 4) = -1;
        }
        *(u16 *)(*(s32 *)(self + 0x139) + 0x30) = 0xffff;
        *(u16 *)(*(s32 *)(self + 0x139) + 0x32) = 0xffff;
        *(s32 *)(self + 0x18) = 0;
        return self;
    }
    free_pool_memory(memory);
    return 0;
}
