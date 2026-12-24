#include "match.h"

extern "C" u8 g_009cf624[];
extern "C" u8 g_009cf628[];
extern "C" u8 g_009cf62c[];
extern "C" u8 g_009cf630[];
extern "C" u8 g_009cf634[];
extern "C" u8 g_009cf638[];
extern "C" u8 g_00adadfc[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23d0[];
s32 fn_00540a50(s32, s32, s32);
struct T {
    void fn_0048ece0(u32, u32, u32, s8);
    s32 fn_006826d0(s32);
    void fn_006830b0(s32, s32, s32);
    void fn_006831a0(s32, s32, s32);
    void fn_008500c0();
};

void T::fn_008500c0()
{
    s32 self = (s32)this;
    s32 local_4;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s16 v8;
    s16 v9;
    s8 v10;
    s16 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    v18 = *(s32 *)(*(s32 *)g_00adadfc + *(s32 *)g_009cf628 * 4);
    v10 = 0;
    v10 = 0;
    for (v19 = 0; v19 < *(s16 *)(v18 + 62); v19 = v19 + 1) {
        v23 = *(s32 *)((T *)v18)->fn_006826d0(v19);
        v22 = fn_00540a50(v23, (u32)&local_4, 1);
        if (v22 != 0 && *&local_4 == 0) {
            v24 = *(s32 *)(v22 + 87);
            if (v24 != 0 && *(s32 *)v24 == *(s32 *)g_009cf628 && *(s32 *)*(s32 *)(v23 + 87) != *(s32 *)g_009cf624) {
                *(s8 *)(((T *)v18)->fn_006826d0(v19) + 55) = 3;
                ((T *)v18)->fn_0048ece0(*(s32 *)(self + 4), v23, v22, 1);
            }
        }
        if (*(s8 *)(((T *)v18)->fn_006826d0(v19) + 55) == 3) {
            v10 = v10 + 1;
            v21 = *(s32 *)g_009cf62c;
            ((T *)self)->fn_006831a0(*(s32 *)((T *)v18)->fn_006826d0(v19), v21 * 107 + *(s32 *)g_00ae23d0, 1);
        }
    }
    v12 = *(s32 *)(self + 238);
    v11 = 0;
    v13 = 0;
    v11 = 0;
    if (*(s16 *)(v12 + 62) > 0) {
        while (1) {
            if (v11 < v10) {
                v15 = *(s32 *)((T *)v12)->fn_006826d0(v13);
                v17 = fn_00540a50(v15, (u32)&local_4, 1);
                v14 = *(s32 *)g_009cf628;
                if (v17 != 0 && *&local_4 == 0) {
                    v16 = *(s32 *)(v17 + 87);
                    if (v16 != 0 && *(s32 *)v16 == v14) {
                        goto L19_l;
                    }
                }
                ((T *)self)->fn_006830b0(v15, v14 * 107 + *(s32 *)g_00ae23d0, 1);
                v11 = v11 + 1;
            L19_l:;
                ;
                v12 = *(s32 *)(self + 238);
                v13 = v13 + 1;
                if (v13 >= *(s16 *)(v12 + 62)) {
                    break;
                }
            } else {
                break;
            }
        }
    }
    if (v11 < v10) {
        v3 = *(s32 *)g_00ae23b4;
        v1 = 0;
        if (*(s32 *)g_00ae235c > 0) {
            while (1) {
                if (v11 < v10) {
                    v7 = *(s32 *)(v3 + 87);
                    if (v7 != 0) {
                        v6 = *(s32 *)v7;
                        if (v6 == *(s32 *)g_009cf62c || v6 == *(s32 *)g_009cf630 || v6 == *(s32 *)g_009cf634 || v6 == *(s32 *)g_009cf638) {
                            v5 = fn_00540a50(v3, (u32)&local_4, 1);
                            v2 = *(s32 *)g_009cf628;
                            if (v5 != 0 && *&local_4 == 0) {
                                v4 = *(s32 *)(v5 + 87);
                                if (v4 != 0 && *(s32 *)v4 == v2) {
                                    goto L35_l;
                                }
                            }
                            ((T *)self)->fn_006830b0(v3, v2 * 107 + *(s32 *)g_00ae23d0, 1);
                            v11 = v11 + 1;
                        }
                    }
                L35_l:;
                    ;
                    v1 = v1 + 1;
                    v3 = v3 + 581;
                    if (v1 >= *(s32 *)g_00ae235c) {
                        break;
                    }
                } else {
                    break;
                }
            }
        }
    }
}
