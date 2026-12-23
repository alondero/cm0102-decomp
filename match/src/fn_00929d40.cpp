#include "match.h"

extern "C" u8 g_00b5e134[];
extern "C" void fn_009452ca(s32);
struct T {
    void fn_004a1c50(s32);
    void fn_005fab70();
    void fn_00687970(s32);
    u32 fn_00929d40();
};
struct V0_0 {  virtual void call(s32); };
struct V8c_1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual s32 call(); };

u32 T::fn_00929d40()
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    *(s32 *)(self + 76) = 0;
    ((T *)self)->fn_00687970(0);
    v4 = *(s32 *)(self + 186);
    if (v4 != 0) {
        fn_009452ca(v4);
        *(s32 *)(self + 186) = 0;
    }
    v3 = *(s32 *)(self + 8);
    if (v3 != 0) {
        ((T *)v3)->fn_004a1c50(1);
    }
    v1 = 0;
    if (*(s32 *)(self + 48) >= 0) {
        do {
            v2 = *(s32 *)(*(s32 *)(self + 12) + v1 * 4);
            if (v2 != 0) {
                ((V0_0 *)v2)->call(1);
            }
            v1 = v1 + 1;
        } while (v1 <= *(s32 *)(self + 48));
    }
    *(s16 *)(self + 64) += 2;
    *(s32 *)(self + 48) = -1;
    ((T *)*(s32 *)g_00b5e134)->fn_005fab70();
    *(s32 *)(self + 69) = 0;
    return ((V8c_1 *)self)->call();
}
