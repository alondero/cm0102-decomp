#include "match.h"

extern "C" s32 g_00de1f58;
extern "C" s32 fn_00944e46(s32);
extern "C" s32 *memset(s32 *, s32, u32);
struct T {
    s8 fn_00642880(s32, s32);
    void fn_006471a0(s32);
    s8 fn_006847c0(s32, s32);
    void fn_00905c60(s32, s32, s32);
};
struct V28_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void call(); };
struct V94_1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void call(); };

s8 T::fn_00642880(s32 a1, s32 a2)
{
    u8 whole_frame[32];
    s32 self = (s32)this;




    s8 v1;
    s16 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s8 v7;
    s32 v8;
    s8 v9;
    s8 v10;
    s32 v11;
    v11 = *&a2;
    *&(*(s8 *)(whole_frame + 12)) = 1;
    *(s8 *)(*(u8 (*)[16])(whole_frame + 13)) = 0;
    *(s8 *)((*(u8 (*)[16])(whole_frame + 13)) + 1) = 0;
    *(s8 *)((*(u8 (*)[16])(whole_frame + 13)) + 2) = 0;
    *(s8 *)((*(u8 (*)[16])(whole_frame + 13)) + 3) = 0;
    *(s8 *)((*(u8 (*)[16])(whole_frame + 13)) + 4) = 0;
    *(s8 *)((*(u8 (*)[16])(whole_frame + 13)) + 5) = 0;
    *(s8 *)((*(u8 (*)[16])(whole_frame + 13)) + 6) = 0;
    *(s8 *)((*(u8 (*)[16])(whole_frame + 13)) + 7) = 0;
    *(s8 *)((*(u8 (*)[16])(whole_frame + 13)) + 8) = 0;
    *(s8 *)((*(u8 (*)[16])(whole_frame + 13)) + 9) = 0;
    *(s8 *)((*(u8 (*)[16])(whole_frame + 13)) + 10) = 0;
    *(s8 *)((*(u8 (*)[16])(whole_frame + 13)) + 11) = 0;
    *(s8 *)((*(u8 (*)[16])(whole_frame + 13)) + 12) = 0;
    *(s8 *)((*(u8 (*)[16])(whole_frame + 13)) + 13) = 0;
    *(s8 *)((*(u8 (*)[16])(whole_frame + 13)) + 14) = 0;
    *(s8 *)((*(u8 (*)[16])(whole_frame + 13)) + 15) = 0;
    *(s8 *)(*(u8 (*)[3])(whole_frame + 29)) = 0;
    v1 = ((T *)self)->fn_006847c0(a1, v11);
    if (*(s32 *)(self + 221) != 0 && *(s32 *)(self + 44) == 0 && v11 != 0 && *(s32 *)(self + 230) != 0) {
        ((T *)g_00de1f58)->fn_00905c60(*(s32 *)(*(s32 *)(self + 4) + 93), (u32)&(*(s8 *)(whole_frame + 7)), (u32)&a2);
        v9 = *&(*(s8 *)(whole_frame + 7));
        if (v9 > 1) {
            memset((s32 *)(*(u8 (*)[16])(whole_frame + 13)), 2, v9 - 1);
        }
        v10 = *(s8 *)&a2;
        if (v10 > 0) {
            memset((s32 *)((u32)&(*(s8 *)(whole_frame + 12)) + v9), 3, v10);
        }
        *(s16 *)((u32)&(*(s8 *)(whole_frame + 12)) + *(s8 *)&a2 + v9) = 1028;
        v7 = *(s8 *)(self + 193);
        if (v7 > 0) {
            v6 = v7;
            v8 = (u32)(*(u8 (*)[3])(whole_frame + 29));
            do {
                *(s8 *)v8 = 5;
                v8 = v8 - 1;
                v6 = v6 - 1;
            } while (v6 != 0);
        }
        v4 = *(s16 *)(self + 62) - 1;
        v2 = 0;
        *(s32 *)(self + 76) = 0;
        if (v4 > 0) {
            v3 = *(s32 *)(self + 177);
            v5 = 0;
            do {
                if (*(s16 *)(v5 * 59 + v3 + 25) == *(s16 *)(v5 * 59 + v3 + 84) && *(s8 *)((u32)&(*(s8 *)(whole_frame + 12)) + v5) != *(s8 *)((u32)(*(u8 (*)[16])(whole_frame + 13)) + v5)) {
                    ((T *)self)->fn_006471a0(*(s16 *)(v3 + v2 * 59 + 25));
                    *(s32 *)(self + 44) = 1;
                    *(s32 *)(self + 12) = fn_00944e46(4);
                    ((V28_0 *)self)->call();
                    return v1;
                }
                v2 = v2 + 1;
                v5 = v2;
            } while (v5 < v4);
        }
        *(s32 *)(self + 221) = 0;
        *(s32 *)(self + 230) = 0;
        ((V94_1 *)self)->call();
    }
    return v1;
}
