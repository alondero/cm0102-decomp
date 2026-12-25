#include "match.h"

extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae2c90[];
s32 fn_00600a50(s32, s32, s32, s32, s32);
s32 fn_0090cfc0(s32);
struct T {
    s32 fn_0054cdb0(s32, s32);
    void fn_0068d0d0(s32, s32);
    void fn_0069aba0(s32, s32);
    void fn_006a5610(s32, s32);
    void fn_006a5a60(s32, s32, s32);
};
struct V74_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual s8 call(s32); };

void T::fn_006a5610(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    u8 local_8[8];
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
    s16 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s16 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    u32 v35;
    s32 v36;
    s32 v37;
    s32 v38;
    s32 v39;
    v39 = *(s32 *)(a2 + 207);
    if (v39 != 0 && *(s32 *)(g_00adadfc + *(s32 *)a1 * 4) != 0) {
        v9 = ((T *)(u32)g_00ae2c90)->fn_0054cdb0(*(s32 *)(v39 + 62), *(s32 *)(v39 + 66));
        if (v9 < 365) {
            v38 = *(s32 *)a2 * 73;
            v37 = *(s32 *)self;
            v36 = v38 + v37 + 6;
            if (*(s16 *)(v38 + v37 + 6) < 0x1964) {
                *(s16 *)v36 = 0x1964;
            }
        }
        v35 = ((V74_0 *)*(s32 *)(g_00adadfc + *(s32 *)a1 * 4))->call(a2) + 3;
        switch ((s32)v35) {
        case 6:
            *(s16 *)(*(s32 *)a2 * 73 + *(s32 *)self + 6) += 1250;
            v34 = *(s32 *)a2 * 73;
            v33 = *(s32 *)self;
            v32 = v34 + v33 + 6;
            if (*(s16 *)(v34 + v33 + 6) > 0x2710) {
                *(s16 *)v32 = 0x2710;
            }
            v31 = *(s32 *)a2 * 73;
            v30 = *(s32 *)self;
            v29 = v31 + v30 + 6;
            if (*(s16 *)(v31 + v30 + 6) < 0x2134) {
                *(s16 *)v29 = 0x2134;
            }
            ((T *)self)->fn_006a5a60(a1, a2, 3);
            return;
        case 5:
            *(s16 *)(*(s32 *)a2 * 73 + *(s32 *)self + 6) += 750;
            v28 = *(s32 *)a2 * 73;
            v27 = *(s32 *)self;
            v26 = v28 + v27 + 6;
            if (*(s16 *)(v28 + v27 + 6) > 0x2710) {
                *(s16 *)v26 = 0x2710;
            }
            v25 = *(s32 *)a2 * 73;
            v24 = *(s32 *)self;
            v23 = v25 + v24 + 6;
            if (*(s16 *)(v25 + v24 + 6) < 0x1964) {
                *(s16 *)v23 = 0x1964;
            }
            ((T *)self)->fn_006a5a60(a1, a2, 2);
            if (fn_00600a50(a2, 0, 1, 0, 0) == 0 && v9 > 3650 && (s16)(fn_0090cfc0(0x3a98) + 3750) < *(s16 *)(a2 + 128)) {
                v22 = *(s32 *)a2;
                *(s8 *)local_8 = 1;
                *(s32 *)(local_8 + 2) = v22;
                *(s8 *)(local_8 + 1) = 6;
                goto L50_l;
            }
            return;
        case 3:
            *(s16 *)(*(s32 *)a2 * 73 + *(s32 *)self + 6) -= 250;
            v21 = *(s32 *)self + *(s32 *)a2 * 73;
            if (*(s16 *)(v21 + 14) == -3) {
                *(s16 *)(v21 + 6) = 3500;
                ((T *)self)->fn_006a5a60(a1, a2, 0);
                if (v9 > 3650) {
                    v20 = *(s32 *)a2;
                    *(s8 *)local_8 = 1;
                    *(s32 *)(local_8 + 2) = v20;
                    *(s8 *)(local_8 + 1) = 6;
                    goto L50_l;
                }
                if (*(s16 *)(a2 + 128) > 0x1a5e && v9 > 1460) {
                    if (fn_0090cfc0(0x3a98) < *(s16 *)(a2 + 128)) {
                        v19 = *(s32 *)(self + 4);
                        *(s32 *)(local_8 + 2) = *(s32 *)a2;
                        *(s8 *)local_8 = 1;
                        *(s8 *)(local_8 + 1) = 6;
                        ((T *)v19)->fn_0068d0d0((u32)local_8, 6);
                        return;
                    }
                    goto L43_l;
                }
            }
            return;
        case 2:
            v8 = 1;
            *(s16 *)(*(s32 *)a2 * 73 + *(s32 *)self + 6) -= 750;
            v17 = *(s32 *)a2 * 73;
            v16 = *(s32 *)self;
            v18 = *(s16 *)(v17 + v16 + 6);
            v15 = v17 + v16 + 6;
            if (v18 > 3500) {
                *(s16 *)v15 = 3500;
            } else if (v18 < 1) {
                *(s16 *)v15 = 1;
            }
            ((T *)self)->fn_006a5a60(a1, a2, -1);
            if (v9 > 1460) {
                v14 = *(s32 *)a2;
                *(s8 *)local_8 = 1;
                *(s32 *)(local_8 + 2) = v14;
                *(s8 *)(local_8 + 1) = 6;
                goto L50_l;
            }
            if (v9 > 730) {
                if (fn_0090cfc0(0x4e20) < *(s16 *)(a2 + 128)) {
                } else {
                    goto L43_l;
                }
            } else {
                return;
            }
            break;
        case 1:
            v2 = 1;
            v8 = 1;
            *(s16 *)(*(s32 *)a2 * 73 + *(s32 *)self + 6) -= 1250;
            v12 = *(s32 *)a2 * 73;
            v11 = *(s32 *)self;
            v13 = *(s16 *)(v12 + v11 + 6);
            v10 = v12 + v11 + 6;
            if (v13 > 3000) {
                *(s16 *)v10 = 3000;
            } else if (v13 < 1) {
                *(s16 *)v10 = 1;
            }
            ((T *)self)->fn_006a5a60(a1, a2, -2);
            if (v9 <= 730) {
                if (fn_0090cfc0(0x3a98) + 1250 >= *(s16 *)(a2 + 128)) {
                    goto L43_l;
                }
            } else {
                goto L49_l;
            }
            break;
        case 0:
            v2 = 1;
            *(s16 *)(*(s32 *)a2 * 73 + *(s32 *)self + 6) -= 1750;
            v5 = *(s32 *)a2 * 73;
            v4 = *(s32 *)self;
            v6 = *(s16 *)(v5 + v4 + 6);
            v3 = v5 + v4 + 6;
            if (v6 > 3000) {
                *(s16 *)v3 = 3000;
            } else if (v6 < 1) {
                *(s16 *)v3 = 1;
            }
            ((T *)self)->fn_006a5a60(a1, a2, -3);
            goto L49_l;
        default:
            return;
        }
        v7 = *(s32 *)(self + 4);
        *(s32 *)(local_8 + 2) = *(s32 *)a2;
        *(s8 *)local_8 = v8;
        *(s8 *)(local_8 + 1) = 0;
        ((T *)v7)->fn_0068d0d0((u32)local_8, 6);
        return;
    L43_l:;
        ;
        ((T *)self)->fn_0069aba0(a2, 0);
        return;
    L49_l:;
        ;
        v1 = *(s32 *)a2;
        *(s8 *)local_8 = v2;
        *(s32 *)(local_8 + 2) = v1;
        *(s8 *)(local_8 + 1) = 0;
    L50_l:;
        ;
        ((T *)*(s32 *)(self + 4))->fn_0068d0d0((u32)local_8, 6);
    }
}
