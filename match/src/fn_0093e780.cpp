#include "match.h"

void fn_0093e7d0(s32, s32);
void fn_00944350(s32);
extern "C" s32 _setjmp(s32 *);

void fn_0093e780(s32 a1, s32 a2, s32 a3)
{
    s32 v1;
    v1 = _setjmp((s32 *)(*(s32 *)(a1 + 4) + 16));
    *(s32 *)a3 = v1;
    if (v1 == 0) {
        fn_0093e7d0(a1, a2);
        return;
    }
    fn_00944350(*(s32 *)(a1 + 4));
}
