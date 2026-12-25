#include "match.h"

struct T {
    s8 fn_005f6d20();
    void fn_005f7330(s32, s32);
    s32 fn_006826d0(s32);
    void fn_00684cd0();
};
struct V68_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void call(s32, s8, s32, s32, s32); };

s8 T::fn_005f6d20()
{
    s32 self = (s32)this;
    s8 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s8 v5;
    s8 v6;
    s8 v7;
    s8 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s8 v16;
    s32 v17;
    s32 v18;
    ((T *)self)->fn_00684cd0();
    if (*(s8 *)(self + 238) == 0) {
        v5 = 1;
    } else if (*(s8 *)(self + 239) == 0) {
        v5 = 2;
    } else if (*(s8 *)(self + 240) == 0) {
        v5 = 3;
    } else {
        v6 = *(s8 *)(self + 241);
        if (v6 == 0) {
            v5 = 4;
        } else {
            return v6;
        }
    }
    v4 = v5;
    v3 = v4 - 1;
    if (*(s32 *)(self + 48) >= v3) {
        v15 = *(s16 *)(self + 62);
        v2 = 0;
        if (v15 > 0) {
            v11 = *(s32 *)(*(s32 *)(*(s32 *)(self + 12) + v4 * 4 - 4) + 177);
            v18 = v11 + 55;
            do {
                if (*(s8 *)v18 == 1) {
                    v10 = *(s32 *)(v11 + v2 * 59);
                    if (v10 != 0) {
                        v13 = 0;
                        if (v15 > 0) {
                            v14 = *(s32 *)(self + 177);
                            v17 = v14;
                            do {
                                if (*(s32 *)v17 == v10) {
                                    v16 = *(s8 *)(v17 + 55);
                                    if (v16 != 0 && v16 != 5) {
                                        v12 = v13 * 59;
                                        *(s8 *)(v12 + v14 + 55) = 1;
                                        ((T *)self)->fn_005f7330(*(s32 *)(v12 + *(s32 *)(self + 177)), v5);
                                        ((V68_0 *)self)->call(*(s32 *)(v12 + *(s32 *)(self + 177)), *(s8 *)(self + 68), 2, 2, 7);
                                        break;
                                    }
                                }
                                v13 = v13 + 1;
                                v17 = v17 + 59;
                            } while (v13 < v15);
                        }
                        if (v4 <= *(s32 *)(self + 48)) {
                            do {
                                for (v9 = 0; v9 < *(s16 *)(self + 62); v9 = v9 + 1) {
                                    if (*(s32 *)*(s32 *)((T *)*(s32 *)(*(s32 *)(self + 12) + v4 * 4))->fn_006826d0(v9) == *(s32 *)v10) {
                                        *(s8 *)(((T *)*(s32 *)(*(s32 *)(self + 12) + v4 * 4))->fn_006826d0(v9) + 55) = -2;
                                        break;
                                    }
                                }
                                v4 = v4 + 1;
                            } while (v4 <= *(s32 *)(self + 48));
                        }
                        v8 = *(s8 *)(self + 238);
                        if (v8 == 0) {
                            *(s8 *)(self + 238) = 1;
                            return v8;
                        }
                        v7 = *(s8 *)(self + 239);
                        if (v7 == 0) {
                            *(s8 *)(self + 239) = 1;
                            return v7;
                        }
                        v1 = *(s8 *)(self + 240);
                        if (v1 == 0) {
                            *(s8 *)(self + 240) = 1;
                            return v1;
                        }
                        *(s8 *)(self + 241) = 1;
                        return v1;
                    }
                    return v2;
                }
                v2 = v2 + 1;
                v18 = v18 + 59;
            } while (v2 < v15);
            return v2;
        }
        return 0;
    }
    return v3;
}
