#include "match.h"

extern "C" s32 *memset(s32 *, s32, u32);
struct T {
    u32 fn_008cf6b0(u32, u32, u32);
    s32 fn_008d2fa0(s32, s32, s32, s32);
};
struct V1c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void call(s32, s32); };

u32 T::fn_008cf6b0(u32 a1, u32 a2, u32 a3)
{
    s32 self = (s32)this;
    s32 local_4;
    s32 v1;
    s32 v2;
    s32 v3;
    s8 v4;
    s8 v5;
    s8 v6;
    s8 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s8 v11;
    s32 v12;
    v3 = *(s32 *)&a2;
    v9 = *(s32 *)&a1;
    memset((s32 *)v3, -1, 42);
    if (v9 != 0) {
        v2 = ((T *)self)->fn_008d2fa0(v9, (u32)&a2, (u32)&local_4, (u32)&a1);
        v11 = *(s8 *)&a2;
        if (v11 != -1) {
            v10 = 0;
            v8 = self + 2220;
            while (v10 < 28) {
                if (v11 != 4) {
                    v12 = *(s32 *)v8;
                    if (v11 == 2) {
                        if (*(s32 *)(v12 + 14) == *(s32 *)&a1) {
                            if (*(s8 *)(v12 + 18) != 2) {
                            } else {
                                goto L12_l;
                            }
                        }
                    } else if (*(s32 *)(v12 + 10) == *&local_4 && *(s8 *)(v12 + 18) == v11) {
                        goto L12_l;
                    }
                }
                v10 = v10 + 1;
                v8 = v8 + 4;
            }
            goto L13_l;
        L12_l:;
            ;
            ((V1c_0 *)*(s32 *)v8)->call(v9, v3);
        L13_l:;
            ;
            v1 = *(s32 *)((u8 *)&a2 + 4);
            if (v1 != 0) {
                v7 = *(s8 *)(v3 + 5);
                if (v7 == -1) {
                    v7 = *(s8 *)(v3 + 3);
                    if (v7 == -1) {
                        v6 = *(s8 *)(v3 + 2);
                        if (v6 == -1) {
                            v6 = *(s8 *)v3;
                            if (v6 == -1) {
                                v5 = *(s8 *)(v3 + 22);
                                if (v5 != -1) {
                                    v4 = *(s8 *)(v3 + 23);
                                    memset((s32 *)v3, -1, 42);
                                    *(s8 *)(v3 + 22) = v5;
                                    *(s8 *)(v3 + 23) = v4;
                                    return -1;
                                }
                                memset((s32 *)v3, -1, 42);
                                return -1;
                            }
                        }
                        memset((s32 *)v3, -1, 42);
                        *(s8 *)(v3 + 2) = v6;
                        return -1;
                    }
                }
                memset((s32 *)v3, -1, 42);
                *(s8 *)(v3 + 5) = v7;
                return -1;
            }
            return v1;
        }
        return v2;
    }
    return -1;
}
