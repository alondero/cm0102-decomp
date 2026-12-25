#include "match.h"

struct T {
    s32 fn_00521b30(s16, s16);
};
struct V68_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual s32 call(s32, s32, s32, s32, s32); };
struct V68_1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual s32 call(s32, s8, s32, s32, s32); };
struct V68_2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual s32 call(s32, s8, s8, s32, s8); };
struct V68_3 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual s32 call(s32, s8, s8, s8, s8); };

s32 T::fn_00521b30(s16 a1, s16 a2)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s16 v10;
    s32 v11;
    s8 v12;
    s32 v13;
    s8 v14;
    s8 v15;
    v10 = *(s16 *)(self + 60);
    if (v10 > 0) {
        v4 = *(s32 *)(self + 163);
        if (*(s16 *)(v4 + v10 * 104 - 97) == 140) {
            v13 = v10 - 2;
            if (a2 == v13) {
                v2 = *(s32 *)(self + 167) + a1 * 6;
                v15 = *(s8 *)(v2 + 5);
                if (v15 == 1) {
                    return ((V68_0 *)self)->call(*(s32 *)v2, *(s8 *)(self + 68), 1, 1, 1);
                }
                if (v15 == 2) {
                    return ((V68_0 *)self)->call(*(s32 *)v2, *(s8 *)(self + 68), 2, 2, 2);
                }
                return v2;
            }
            if (a2 == v10 - 1) {
                v1 = *(s32 *)(self + 167) + a1 * 6;
                v14 = *(s8 *)(v1 + 5);
                if (v14 == 3) {
                    return ((V68_0 *)self)->call(*(s32 *)v1, *(s8 *)(self + 68), 3, 3, 3);
                }
                if (v14 == 4) {
                    return ((V68_0 *)self)->call(*(s32 *)v1, *(s8 *)(self + 68), 4, 4, 4);
                }
                return v1;
            }
            v5 = *(s32 *)(self + 167) + a1 * 6;
            if (*(s8 *)(v5 + 5) == 0) {
                if (a2 + 1 == v13) {
                    return ((V68_1 *)self)->call(*(s32 *)v5, *(s8 *)(self + 68), 4, 1, 4);
                }
                v8 = a2 * 13;
            } else {
                v3 = a2 * 13;
                goto L27_l;
            }
        } else {
            goto L18_l;
        }
    } else {
        goto L18_l;
    }
L16_l:;
    ;
    return ((V68_2 *)self)->call(*(s32 *)v5, *(s8 *)(self + 68), *(s8 *)(v4 + v8 * 8 + 195), 1, *(s8 *)(v4 + v8 * 8 + 195));
L18_l:;
    ;
    v6 = a1 * 3;
    v9 = v10 - 1;
    if (a2 == v9) {
        v11 = *(s32 *)(self + 167) + v6 * 2;
        v12 = *(s8 *)(v11 + 5);
        if (v12 == 1) {
            return ((V68_1 *)self)->call(*(s32 *)v11, *(s8 *)(self + 68), 1, 1, 1);
        }
        if (v12 == 2) {
            return ((V68_3 *)self)->call(*(s32 *)v11, *(s8 *)(self + 68), (s8)(*(s8 *)(*(s32 *)(self + 163) + a2 * 104 + 26) + 1), (s8)(*(s8 *)(*(s32 *)(self + 163) + a2 * 104 + 26) + 1), (s8)(*(s8 *)(*(s32 *)(self + 163) + a2 * 104 + 26) + 1));
        }
        return a2;
    }
    v7 = *(s32 *)(self + 167);
    v5 = v7 + v6 * 2;
    if (*(s8 *)(v7 + v6 * 2 + 5) == 0) {
        v8 = a2 * 13;
        v4 = *(s32 *)(self + 163);
        if (a2 + 1 == v9) {
            return ((V68_2 *)self)->call(*(s32 *)v5, *(s8 *)(self + 68), (s8)(*(s8 *)(v4 + v8 * 8 + 130) + 1), 1, (s8)(*(s8 *)(v4 + v8 * 8 + 130) + 1));
        }
        goto L16_l;
    }
    v3 = a2 * 13;
    v4 = *(s32 *)(self + 163);
L27_l:;
    ;
    return ((V68_3 *)self)->call(*(s32 *)v5, *(s8 *)(self + 68), *(s8 *)(v4 + v3 * 8 + 91), *(s8 *)(v4 + v3 * 8 + 91), *(s8 *)(v4 + v3 * 8 + 91));
}
