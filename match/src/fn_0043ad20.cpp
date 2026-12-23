#include "match.h"

extern "C" u8 g_00ae2a38[];
void fn_0042bba0();
struct T {
    void fn_0043ad20();
    void fn_0048e3e0(s32, s32, s32, s32, s32, s32, s32);
    void fn_005999a0(s32);
    s32 fn_005a0590(s32);
    void fn_00684640();
};
struct V30_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void call(); };

void T::fn_0043ad20()
{
    s32 self = (s32)this;
    if (*(s32 *)(self + 48) == 2) {
        ((V30_0 *)*(s32 *)(*(s32 *)(self + 12) + 8))->call();
        fn_0042bba0();
        return;
    }
    ((T *)self)->fn_00684640();
    ((T *)((T *)*(s32 *)g_00ae2a38)->fn_005a0590(*(s32 *)*(s32 *)(self + 177)))->fn_005999a0(0xa4cb8);
    ((T *)self)->fn_0048e3e0(*(s32 *)*(s32 *)(self + 177), 0xa4cb8, 0, 1, 0, 0, -2);
    ((T *)((T *)*(s32 *)g_00ae2a38)->fn_005a0590(*(s32 *)(*(s32 *)(self + 177) + 59)))->fn_005999a0(0x3d090);
    ((T *)self)->fn_0048e3e0(*(s32 *)(*(s32 *)(self + 177) + 59), 0x3d090, 0, 2, 0, 0, -2);
    fn_0042bba0();
}
