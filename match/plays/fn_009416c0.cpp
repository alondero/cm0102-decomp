#include "match.h"
extern "C" s32 _setjmp(s32 *);
void fn_00944350(s32);
s32 fn_009443a0(s32, s32);

extern "C" s32 fn_009416c0(s32 a1, s32 a2, s32 a3, s32 *a4)
{
    s32 stream;
    if (a4 != 0 && (*a4 = _setjmp((s32 *)(a1 + 0x10))) != 0) {
        stream = 0;
        fn_00944350(a1);
        return stream;
    }
    stream = fn_009443a0(a1, 0x1d);
    *(s32 *)(stream + 0x11) = a1;
    *(s32 *)stream = a2;
    *(s32 *)(stream + 4) = 0;
    *(s32 *)(stream + 0xc) = 0;
    *(s32 *)(stream + 8) = a3;
    *(s32 *)(stream + 0x15) = 0;
    *(s32 *)(stream + 0x19) = 0;
    *(u8 *)(stream + 0x10) = 3;
    return stream;
}
