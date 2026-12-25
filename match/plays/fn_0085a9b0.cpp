#include "match.h"

extern "C" s32 g_009cf6e8;
extern "C" s32 g_009cf6f0;
extern "C" s32 g_009cf6f8;
extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23bc[];
extern "C" s16 g_00ae2c92;
extern "C" s32 g_00b7431c;
extern "C" s32 g_00dd7ef0;
extern "C" void fn_009452ca(s32);
struct T {
    s32 fn_007875e0(s32);
    u32 fn_0085a9b0(s32);
    void fn_0085aae0(s32, s32, s32);
    void fn_0085b020(s32, s32, s32);
};
struct V58_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual s16 call(s32, s32); };

u32 T::fn_0085a9b0(s32 a1)
{
    s32 self = (s32)this;
    s32 local_10;
    s32 v1;
    s32 v2;
    s32 v3;
    s16 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    v5 = 0;
    *&local_10 = 0;
    if ((s8)a1 == 1) {
        *(s16 *)self = g_00ae2c92;
        v12 = *(s32 *)g_00ae23bc;
        v11 = v12;
        for (v10 = 0; v10 < *(s32 *)g_00ae2364; v10 = v10 + 1, v11 = v11 + 110) {
            if (*(s8 *)(v11 + 109) != 0) {
                *(s8 *)(v11 + 109) = 0;
            }
        }
    }
    v1 = 0;
    v2 = 3;
    v7 = a1;
    do {
        v9 = v1 - v5;
        switch (v9) {
        case 2:
            v7 = g_009cf6f8;
            break;
        case 1:
            v7 = g_009cf6f0;
            break;
        case 0:
            v7 = g_009cf6e8;
            break;
        }
        v8 = *(s32 *)(g_00adadfc + v7 * 4);
        if (v8 != v5) {
            v4 = ((V58_0 *)v8)->call((u32)&local_10, a1);
            if (v4 > v5) {
                do {
                    v6 = *(s32 *)(*&local_10 + v5 * 4);
                    if (v6 != 0 && *(s32 *)(v6 + 475) == v7) {
                        if (((T *)g_00b7431c)->fn_007875e0(v6) != 0) {
                            ((T *)self)->fn_0085b020(v6, v7, a1);
                        } else {
                            ((T *)g_00dd7ef0)->fn_0085aae0(v6, a1, 0);
                        }
                    }
                    v5 = v5 + 1;
                } while (v5 < v4);
            }
            v3 = *&local_10;
            v5 = 0;
            v5 = 0;
            if (v3 != 0) {
                fn_009452ca(v3);
                *&local_10 = 0;
            }
        }
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v2 != 0);
    return v1;
}
