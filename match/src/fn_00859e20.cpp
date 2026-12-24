#include "match.h"

extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae2c92[];
extern "C" u8 g_00b7431c[];
s32 fn_00540a50(s32, s32, s32);
void fn_00541f90(s32, s32, s32);
extern "C" void fn_009452ca(s32);
struct T {
    s32 fn_007875e0(s32);
    void fn_00859e20(s32, s32, s32);
    void fn_00859fe0(s32, s32);
    s8 fn_0085a760(s32, s32);
    void fn_0085a850(s32, s32, s8);
    void fn_0085aec0(s32);
};
struct V58_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual s16 call(s32, s32); };

void T::fn_00859e20(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    s32 local_d8;
    s32 local_cc;
    u8 local_c8[200];
    s32 v1;
    s32 v2;
    s16 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s8 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    if (*(s16 *)g_00ae2c92 == 1998) {
        a2 = 1;
    }
    v3 = ((V58_0 *)a1)->call((u32)&local_d8, 0);
    if (v3 > 0) {
        v4 = 0;
        v2 = v3;
        do {
            if (fn_00540a50(*(s32 *)(v4 + *&local_d8), (u32)&local_cc, 1) == 0 || *&local_cc != 0) {
                fn_00541f90(*(s32 *)(v4 + *&local_d8), (u32)local_c8, 0);
                if (((T *)*(s32 *)g_00b7431c)->fn_007875e0(*(s32 *)(v4 + *&local_d8)) != 0 && a3 == 0) {
                    v11 = 50;
                    v13 = (u32)local_c8;
                    do {
                        v12 = *(s32 *)v13;
                        if (v12 != 0 && ((T *)self)->fn_0085a760(v12, *(s32 *)(v4 + *&local_d8)) < 0) {
                            ((T *)self)->fn_0085a850(v12, *(s32 *)(v4 + *&local_d8), (s8)-((T *)self)->fn_0085a760(v12, *(s32 *)(v4 + *&local_d8)));
                        }
                        v13 = v13 + 4;
                        v11 = v11 - 1;
                    } while (v11 != 0);
                    ((T *)self)->fn_0085aec0(*(s32 *)(v4 + *&local_d8));
                } else {
                    if (a2 != 0) {
                        v5 = 50;
                        v10 = (u32)local_c8;
                        do {
                            v9 = *(s32 *)v10;
                            if (v9 != 0 && *(s32 *)v9 < *(s32 *)g_00ae2364) {
                                v8 = *(s32 *)(v9 + 97);
                                if (v8 != 0) {
                                    v7 = *(s8 *)(v8 + 4);
                                    if (v7 < 0) {
                                        v6 = 0;
                                    } else if (v7 > 50) {
                                        v6 = 50;
                                    } else {
                                        v6 = v7;
                                    }
                                    ((T *)self)->fn_0085a850(v9, *(s32 *)(v4 + *&local_d8), v6);
                                }
                            }
                            v10 = v10 + 4;
                            v5 = v5 - 1;
                        } while (v5 != 0);
                    }
                    ((T *)self)->fn_00859fe0(*(s32 *)(v4 + *&local_d8), 1);
                }
            }
            v4 = v4 + 4;
            v2 = v2 - 1;
        } while (v2 != 0);
    }
    v1 = *&local_d8;
    if (v1 != 0) {
        fn_009452ca(v1);
    }
}
