#include "match.h"
extern "C" s32 _setjmp(s32 *);
void fn_00944180(s32, s32);
void fn_00944350(s32);
void fn_0093e970(s32, s32, s32, s32, s32, s32, s32);
void fn_0093fb70(s32);

extern "C" void fn_0093e8c0(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 *a7)
{
    if ((*a7 = _setjmp((s32 *)(*(s32 *)(a1 + 4) + 0x10))) == 0) {
        if (*(u32 *)(*(s32 *)(a1 + 4) + 0x9c) != 0xaa005501) {
            fn_00944180(*(s32 *)(a1 + 4), 0x2723);
        }
        *(s32 *)(a1 + 0xe2) = 0;
        fn_0093e970(a1, a2, 0, a3, a4, a5, a6);
        *(s32 *)(a1 + 0x90) = 1;
        *(s32 *)(a1 + 0xac) = 0;
        if (a6 & 0x100) {
            fn_0093fb70(a1);
        }
    } else {
        fn_00944350(*(s32 *)(a1 + 4));
    }
}
