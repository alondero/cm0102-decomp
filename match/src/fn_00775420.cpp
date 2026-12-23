#include "match.h"

extern "C" u8 g_00adadfc[];
extern "C" u8 g_00b67a44[];
s32 fn_0053b900(s32);
extern "C" void fn_009452ca(s32);
struct T {
    void fn_006a5610(s32, s32);
    void fn_00775420(s32);
};
struct V58_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual s16 call(s32, s32); };

void T::fn_00775420(s32 a1)
{
    s32 self = (s32)this;
    u8 local_8[8];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    v6 = ((V58_0 *)*(s32 *)(*(s32 *)g_00adadfc + *(s32 *)a1 * 4))->call((u32)local_8, 0);
    v2 = 0;
    *(s32 *)(local_8 + 4) = v6;
    if (v6 > 0) {
        do {
            v4 = *(s32 *)(*(s32 *)local_8 + v2 * 4);
            v5 = *(s32 *)(v4 + 83);
            if (fn_0053b900(v4) != 0) {
                *(s32 *)(*(s32 *)(self + 4) + *(s32 *)v5 * 110 + 4) = -1;
                v3 = *(s32 *)g_00b67a44;
                if (v3 != 0) {
                    ((T *)v3)->fn_006a5610(a1, v4);
                }
            }
            v2 = v2 + 1;
        } while (v2 < *(s32 *)(local_8 + 4));
    }
    v1 = *(s32 *)local_8;
    if (v1 != 0) {
        fn_009452ca(v1);
    }
}
