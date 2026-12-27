#include "match.h"
extern "C" s32 _setjmp(s32 *);
void fn_00944180(s32, s32);
void fn_00944350(s32);
void fn_0093e7d0(s32, s32);
void fn_009445d0(s32, s32);
void fn_009442c0(s32);

extern "C" void fn_0093fa90(s32 a1, s32 *a2)
{
    if ((*a2 = _setjmp((s32 *)(*(s32 *)(a1 + 4) + 0x10))) == 0) {
        if (*(u32 *)a1 != 0x5a1234a5 || *(u32 *)(a1 + 0x5e9) != 0xa5fedc5a) {
            fn_00944180(*(s32 *)(a1 + 4), 0x2717);
        }
        fn_0093e7d0(a1, 2);
        fn_009445d0(*(s32 *)(a1 + 4), *(s32 *)(*(s32 *)(a1 + 0x139) + 0x38));
        *(s32 *)(*(s32 *)(a1 + 0x139) + 0x38) = 0;
        fn_009445d0(*(s32 *)(a1 + 4), *(s32 *)(a1 + 0x20));
        fn_009445d0(*(s32 *)(a1 + 4), *(s32 *)(a1 + 0x24));
        s32 *hints = *(s32 **)(a1 + 0x18);
        if (hints != 0) {
            fn_009445d0(hints[0], hints[4]);
            fn_009445d0(hints[0], (s32)hints);
        }
        fn_009442c0(*(s32 *)(a1 + 4));
        fn_009445d0(*(s32 *)(a1 + 4), a1);
    } else {
        fn_00944350(*(s32 *)(a1 + 4));
    }
}
