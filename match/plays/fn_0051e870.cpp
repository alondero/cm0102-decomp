#include "match.h"

struct T {
    void fn_0051e870(s16, s16);
};
struct V90_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual s32 call(s32, s32); };

void T::fn_0051e870(s16 a1, s16 a2)
{
    s32 self = (s32)this;
    s32 v1;
    s16 v2;
    s16 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s16 v7;
    s16 v8;
    s16 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s16 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s16 v17;
    s16 v18;
    s16 v19;
    s16 v20;
    s32 v21;
    s16 v22;
    s32 v23;
    s32 v24;
    s16 v25;
    s32 v26;
    s16 v27;
    s32 v28;
    s16 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s16 v33;
    if (a2 != -1) {
        v2 = a2 + 1;
    } else {
        a2 = 0;
        v2 = *(s16 *)(*(s32 *)(self + 163) + a1 * 104 + 26);
    }
    v20 = *(s16 *)(*(s32 *)(self + 163) + a1 * 104 + 11);
    if ((s8)(v20 & 1) != 0) {
        if (a2 < v2) {
            v23 = a2 * 53;
            v21 = v2 - a2;
            do {
                v30 = *(s32 *)(*(s32 *)(self + 173) + a1 * 4) + v23;
                v33 = *(s16 *)v30;
                if (v33 != -1) {
                    v29 = *(s16 *)(v30 + 2);
                    if (v29 != -1) {
                        v31 = *(s32 *)(self + 167);
                        v28 = *(s32 *)(v31 + v29 * 6);
                        v32 = ((V90_0 *)self)->call(*(s32 *)(v31 + v33 * 6), v28);
                        if (v32 != 0 && v32 == v28) {
                            v24 = *(s32 *)(*(s32 *)(self + 173) + a1 * 4);
                            v27 = *(s16 *)(v24 + v23);
                            v22 = *(s16 *)(v24 + v23 + 10);
                            v26 = v24 + v23;
                            v25 = *(s16 *)(v26 + 14);
                            *(s16 *)v26 = *(s16 *)(v26 + 2);
                            *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + a1 * 4) + v23 + 14) = *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + a1 * 4) + v23 + 16);
                            *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + a1 * 4) + v23 + 10) = *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + a1 * 4) + v23 + 12);
                            *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + a1 * 4) + v23 + 2) = v27;
                            *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + a1 * 4) + v23 + 16) = v25;
                            *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + a1 * 4) + v23 + 12) = v22;
                        }
                    }
                }
                v23 = v23 + 53;
                v21 = v21 - 1;
            } while (v21 != 0);
            return;
        }
    } else if ((s8)(v20 & 8) != 0) {
        if (a2 < v2) {
            v15 = a2 * 53;
            v12 = v2 - a2;
            do {
                v16 = *(s32 *)(*(s32 *)(self + 173) + a1 * 4);
                v18 = *(s16 *)(v16 + v15);
                v14 = v16 + v15;
                if (v18 != -1) {
                    v19 = *(s16 *)(v14 + 2);
                    if (v19 != -1 && *(s8 *)(*(s32 *)(self + 167) + v18 * 6 + 4) < *(s8 *)(*(s32 *)(self + 167) + v19 * 6 + 4)) {
                        v17 = *(s16 *)(v14 + 14);
                        v13 = *(s16 *)(v14 + 10);
                        *(s16 *)v14 = *(s16 *)(v14 + 2);
                        *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + a1 * 4) + v15 + 14) = *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + a1 * 4) + v15 + 16);
                        *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + a1 * 4) + v15 + 10) = *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + a1 * 4) + v15 + 12);
                        *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + a1 * 4) + v15 + 2) = v18;
                        *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + a1 * 4) + v15 + 16) = v17;
                        *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + a1 * 4) + v15 + 12) = v13;
                    }
                }
                v15 = v15 + 53;
                v12 = v12 - 1;
            } while (v12 != 0);
            return;
        }
    } else if (*(s32 *)(self + 36) != -1 && a2 < v2) {
        v5 = a2 * 53;
        v1 = v2 - a2;
        do {
            v6 = *(s32 *)(*(s32 *)(self + 173) + a1 * 4);
            v8 = *(s16 *)(v6 + v5);
            v4 = v6 + v5;
            if (v8 != -1) {
                v9 = *(s16 *)(v4 + 2);
                if (v9 != -1) {
                    v11 = *(s32 *)(*(s32 *)(self + 167) + v9 * 6);
                    if (v11 != 0) {
                        v10 = *(s32 *)(v11 + 105);
                        if (v10 != 0 && *(s32 *)v10 == *(s32 *)(self + 36)) {
                            v7 = *(s16 *)(v4 + 14);
                            v3 = *(s16 *)(v4 + 10);
                            *(s16 *)v4 = v9;
                            *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + a1 * 4) + v5 + 14) = *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + a1 * 4) + v5 + 16);
                            *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + a1 * 4) + v5 + 10) = *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + a1 * 4) + v5 + 12);
                            *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + a1 * 4) + v5 + 2) = v8;
                            *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + a1 * 4) + v5 + 16) = v7;
                            *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + a1 * 4) + v5 + 12) = v3;
                        }
                    }
                }
            }
            v5 = v5 + 53;
            v1 = v1 - 1;
        } while (v1 != 0);
    }
}
