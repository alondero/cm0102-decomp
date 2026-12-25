#include "match.h"
#include "classes.h"
void before() {}

extern "C" void fn_00944c94(s32);
static __forceinline void make__76__0(u32);
struct New0 { u8 body[0x76]; New0() { make__76__0((u32)this); } };
struct T {
    s32 fn_004a4850(s32);
    u32 fn_004ae300(s32, s32, s32, s32);
    void fn_0054a110();
    void fn_005a53c0();
};
struct V80_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual s32 call(s32); };
struct V84_1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual s32 call(s32); };

static __forceinline void make__76__0(u32 v7)
{
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    v11 = v7 + 25;
    ((T *)(v11 + 4))->fn_0054a110();
    ((T *)(v11 + 12))->fn_0054a110();
    v10 = v7 + 45;
    ((T *)(v10 + 4))->fn_0054a110();
    ((T *)(v10 + 12))->fn_0054a110();
    v9 = v7 + 65;
    ((T *)(v9 + 4))->fn_0054a110();
    ((T *)(v9 + 12))->fn_0054a110();
    v8 = v7 + 85;
    ((T *)(v8 + 4))->fn_0054a110();
    ((T *)(v8 + 12))->fn_0054a110();
}

u32 T::fn_004ae300(s32 a1, s32 a2, s32 a3, s32 a4)
{
    s32 self = (s32)this;
    u8 frame[4];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s8 v6;
    s32 v7;
    s8 v12;
    v6 = *(s8 *)(*(s32 *)(self + 1282) + 48);
    v12 = -1;
    if (v6 >= -1) {
        do {
            if (v6 == v12) {
                v5 = *(s32 *)(self + 1282);
            } else {
                v5 = *(s32 *)(*(s32 *)(*(s32 *)(self + 1282) + 12) + v6 * 4);
            }
            if (((V80_0 *)v5)->call(a1) != 0) {
                v7 = (u32)new New0;
                *(s32 *)(self + 1382) = v7;
                if (((V84_1 *)v5)->call(a1) != 0) {
                    *(s8 *)a2 = *(s8 *)(*(s32 *)(self + 1382) + 116);
                    *(s8 *)a3 = *(s8 *)(*(s32 *)(self + 1382) + 115);
                    *(s8 *)a4 = *(s8 *)(*(s32 *)(self + 1382) + 117);
                    v4 = *(s32 *)(self + 1382);
                    if (v4 != 0) {
                        ((T *)(v4 + 25))->fn_005a53c0();
                        fn_00944c94(v4);
                    }
                    *(s32 *)(self + 1382) = 0;
                    v1 = 1;
                    return v1;
                }
                v3 = *(s32 *)(self + 1382);
                if (v3 != 0) {
                    ((T *)(v3 + 25))->fn_005a53c0();
                    fn_00944c94(v3);
                }
                *(s32 *)(self + 1382) = 0;
                break;
            }
            v6 = v6 - 1;
            v12 = -1;
        } while (v6 >= -1);
    }
    v2 = ((T *)self)->fn_004a4850(a1);
    if (v2 != 0) {
        *(s8 *)a2 = *(s8 *)(v2 + 116);
        *(s8 *)a3 = *(s8 *)(v2 + 115);
        *(s8 *)a4 = *(s8 *)(v2 + 117);
    }
    v1 = 0;
    return v1;
}
