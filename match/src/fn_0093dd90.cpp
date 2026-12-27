#include "match.h"
extern "C" s32 _setjmp(s32 *);
s32 fn_009443a0(s32, s32);
void fn_00944350(s32);

extern "C" s32 fn_0093dd90(s32 a1, s32 a2, s32 *a3)
{
    if (a1 == 0) {
        *a3 = 10000;
        return 0;
    }
    if ((*a3 = _setjmp((s32 *)(a1 + 0x10))) == 0) {
        s32 self = fn_009443a0(a1, 0x5ed);
        *(s32 *)(self + 4) = a1;
        *(s32 *)(self + 0x139) = a2;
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
    fn_00944350(a1);
    return 0;
}
