#include "match.h"

extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae2c90[];
s32 fn_0053b900(s32);
s32 fn_00547770(s32, s32);
s32 fn_0090cfc0(s32);
struct T {
    s32 fn_004a4850(s32);
    void fn_004ae300(s32, s32, s32, s32);
    s32 fn_004cf5f0(s32, s32);
    s32 fn_0054cdb0(s32, s32);
    void fn_00690c30(s32, s32, s32);
    u8 fn_0069b350(s32);
};
struct V9c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual s32 call(); };

#pragma optimize("p", on)
u8 T::fn_0069b350(s32 a1)
{
    u8 whole_frame[24];
    s32 self = (s32)this;





    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s16 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s8 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    v3 = a1 * 581;
    v12 = v3 + *(s32 *)g_00ae23b4;
    if (fn_0053b900(v12) == 0) {
        v9 = fn_00547770(v12, (u32)g_00ae2c90);
        ((T *)self)->fn_00690c30(v12, (u32)&(*(s8 *)(whole_frame + 4)), (u32)&(*(s8 *)(whole_frame + 5)));
        v17 = 0;
        v21 = v12 + 215;
        v18 = 50;
        do {
            v20 = *(s32 *)v21;
            if (v20 != 0 && *(s32 *)(v20 + 97) != 0) {
                v19 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5f0(v20, v12);
                if (v19 != 0 && (*(s32 *)(v19 + 69) & 0x10000000) != 0) {
                    v17 = v17 + 1;
                }
            }
            v21 = v21 + 4;
            v18 = v18 - 1;
        } while (v18 != 0);
        if (v17 > 2) {
            return 9;
        }
        if (v9 != 0) {
            v15 = *(s32 *)(v12 + 87);
            if (v15 != 0) {
                v16 = *(s32 *)(v12 + 83);
                if (v16 != 0 && *(s8 *)(v16 + 284) != 0) {
                    v14 = *(s32 *)(g_00adadfc + *(s32 *)v15 * 4);
                    if (v14 != 0) {
                        v13 = ((T *)*(s32 *)(v14 + 8))->fn_004a4850(v12);
                        ((T *)*(s32 *)(*(s32 *)(g_00adadfc + *(s32 *)*(s32 *)(v12 + 87) * 4) + 8))->fn_004ae300(v12, (u32)&(*(s32 *)(whole_frame + 16)), (u32)&(*(s8 *)(whole_frame + 7)), (u32)&(*(s8 *)(whole_frame + 6)));
                        if (*(u8 *)(v13 + 4) > 25 && *(s32 *)(v13 + 85) > 1 && ((V9c_0 *)*(s32 *)(g_00adadfc + *(s32 *)*(s32 *)(v12 + 87) * 4))->call() != 0) {
                            v11 = *(s16 *)(*(s32 *)(g_00adadfc + *(s32 *)*(s32 *)(v12 + 87) * 4) + 62) - *(s8 *)(*(s32 *)(g_00adadfc + *(s32 *)*(s32 *)(v12 + 87) * 4) + 193);
                            if (*(u8 *)(v13 + 115) >= v11 && (u8)*&(*(s32 *)(whole_frame + 16)) < v11) {
                                return 11;
                            }
                        }
                    }
                }
            }
            v10 = *(s32 *)self + a1 * 73;
            if (*(double *)(v10 + 48) < *(double *)(v10 + 56) && *(s16 *)(v10 + 18) < -300) {
                return 10;
            }
        }
        v4 = a1 * 73;
        if (*(s16 *)(v4 + *(s32 *)self + 18) < -750 && *&(*(s8 *)(whole_frame + 4)) != 1 && fn_0090cfc0(3) == 0) {
            return 2;
        }
        if (v9 != 0 && (s8)(*(s8 *)(v4 + *(s32 *)self + 2) & 8) != 0) {
            return 7;
        }
        v8 = *(s32 *)self;
        v7 = v4 + v8;
        if (*(s16 *)(v4 + v8 + 16) < -350) {
            return 3;
        }
        if (*(s16 *)(v7 + 20) < -750) {
            return 5;
        }
        v6 = *(s16 *)(v7 + 10);
        if (v6 < *(s16 *)(v7 + 6)) {
            v5 = fn_0090cfc0(*(s16 *)(v4 + *(s32 *)self + 6));
            if (fn_0090cfc0(v6) < v5) {
                return 8;
            }
        }
        if (*(s16 *)(v4 + *(s32 *)self + 22) < -750 && fn_0090cfc0(3) != 0) {
            return 4;
        }
        v2 = *(s32 *)(v3 + *(s32 *)g_00ae23b4 + 207);
        if (v2 != 0) {
            v1 = ((T *)(u32)g_00ae2c90)->fn_0054cdb0(*(s32 *)(v2 + 62), *(s32 *)(v2 + 66));
            if (v1 > fn_0090cfc0(2000) + 1000) {
                return 6;
            }
        }
    }
    return 0;
}
