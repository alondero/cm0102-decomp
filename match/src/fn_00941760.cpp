#include "match.h"
extern "C" s32 _setjmp(s32 *);
void fn_00944350(s32);
void fn_009445d0(s32, s32);

extern "C" void fn_00941760(s32 a1, s32 *a2)
{
    if (a1 == 0) {
        return;
    }
    if (a2 != 0 && (*a2 = _setjmp((s32 *)(*(s32 *)(a1 + 0x11) + 0x10))) != 0) {
        fn_00944350(*(s32 *)(a1 + 0x11));
        return;
    }
    if (*(u8 *)(a1 + 0x10) == 1) {
        fn_009445d0(*(s32 *)(a1 + 0x11), *(s32 *)a1);
        fn_009445d0(*(s32 *)(a1 + 0x11), a1);
    } else if (a1 == *(s32 *)(*(s32 *)(a1 + 0x11) + 0x58)) {
        *(s32 *)(*(s32 *)(a1 + 0x11) + 0x88) = 1;
    } else {
        fn_009445d0(*(s32 *)(a1 + 0x11), a1);
    }
}
