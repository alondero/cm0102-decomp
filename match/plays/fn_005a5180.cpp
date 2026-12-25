#include "match.h"
#include "classes.h"
void before() {}
struct Held6 { u8 gap[0x6]; Date date; Held6() {} ~Held6() {} };
struct Held9 { u8 gap[0x9]; Date date; Held9() {} ~Held9() {} };

extern "C" u8 g_009ca1d4[];
s32 fn_009326e0(s32, s32, s32, s32, s32);
void fn_00932b00(s32);
s32 fn_00932c30(s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
struct T {
    s8 fn_005a5180(s32);
    void fn_0068d0d0(s32, s32);
};

s8 T::fn_005a5180(s32 a1)
{
    s32 self = (s32)this;
    u8 frame__0[8];
    s32 local_3c;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    Held6 o_frame_8;
    Held9 o_frame_18;
    if (a1 != 0) {
        *&local_3c = fn_009326e0(a1, (u32)g_009ca1d4, 0, 22, 4);
        if (*&local_3c != 0) {
            if (fn_00932c30((u32)(u8 *)&frame__0, 4, 1, *&local_3c) == 1) {
                v12 = (u32)new fn_0068d020();
                *(s32 *)self = v12;
                v11 = *(s32 *)&frame__0;
                if (v11 != 0) {
                    v10 = 0;
                    if (v11 > 0) {
                        do {
                            if (fn_00932c30((u32)(u8 *)&o_frame_8, 14, 1, *&local_3c) != 1) {
                                goto L12_l;
                            }
                            ((T *)*(s32 *)self)->fn_0068d0d0((u32)(u8 *)&o_frame_8, 14);
                            v10 = v10 + 1;
                        } while (v10 < *(s32 *)&frame__0);
                    }
                }
                if (fn_00932c30((u32)(u8 *)&frame__0, 4, 1, *&local_3c) == 1) {
                    v9 = fn_00944e46(*(s32 *)&frame__0);
                    v7 = *&local_3c;
                    v8 = *(s32 *)&frame__0;
                    *(s32 *)(self + 8) = v9;
                    v6 = fn_00932c30(v9, 1, v8, v7);
                    if (v6 == *(s32 *)&frame__0) {
                        v4 = (u32)new fn_0068d020();
                        v3 = *&local_3c;
                        *(s32 *)(self + 4) = v4;
                        if (fn_00932c30((u32)((u8 *)&frame__0 + 4), 4, 1, v3) == 1) {
                            v2 = *(s32 *)((u8 *)&frame__0 + 4);
                            if (v2 != 0) {
                                v1 = 0;
                                if (v2 > 0) {
                                    do {
                                        if (fn_00932c30((u32)(u8 *)&o_frame_18, 17, 1, *&local_3c) != 1) {
                                            goto L3_l;
                                        }
                                        ((T *)*(s32 *)(self + 4))->fn_0068d0d0((u32)(u8 *)&o_frame_18, 17);
                                        v1 = v1 + 1;
                                    } while (v1 < *(s32 *)((u8 *)&frame__0 + 4));
                                }
                            }
                            fn_00932b00((u32)&local_3c);
                            return 1;
                        }
                    }
                    fn_00932b00((u32)&local_3c);
                    return 0;
                }
            L12_l:;
                ;
                fn_00932b00((u32)&local_3c);
                return 0;
            }
        L3_l:;
            ;
            fn_00932b00((u32)&local_3c);
            return 0;
        }
    }
    return 0;
}
