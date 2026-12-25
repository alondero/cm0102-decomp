#include "match.h"
#include "classes.h"
void before() {}
struct Held4 { u8 gap[0x4]; Date date; Held4() {} ~Held4() {} };
struct Held4td { u8 gap[0x4]; Date date; u8 rest[0x1]; Held4td() {} ~Held4td() {} };
struct Held8t11 { u8 gap[0x8]; Date date; u8 rest[0x1]; Held8t11() {} ~Held8t11() {} };

extern "C" u8 g_009880e8[];
extern "C" s32 g_00dd7110;
extern "C" s32 abs(s32);
s32 fn_009326e0(s32, s32, s32, s32, s32);
void fn_00932b00(s32);
s32 fn_00932c30(s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
struct T {
    u8 fn_00418670(s32);
    void fn_0068d0d0(s32, s32);
};

u8 T::fn_00418670(s32 a1)
{
    s32 self = (s32)this;
    u8 frame__0[8];
    s32 local_48;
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
    Held4 o_frame_8;
    Held4td o_frame_14;
    Held8t11 o_frame_24;
    if (a1 != 0) {
        *&local_48 = fn_009326e0(a1, (u32)g_009880e8, 0, 22, 4);
        if (*&local_48 != 0) {
            if (fn_00932c30((u32)((u8 *)&frame__0 + 4), 4, 1, *&local_48) != 1) {
                fn_00932b00((u32)&local_48);
                return 0;
            }
            v12 = *(s32 *)((u8 *)&frame__0 + 4);
            if (v12 != 0) {
                v11 = fn_00944e46(v12);
                *(s32 *)(self + 12) = v11;
                if (v11 != 0) {
                    v10 = fn_00932c30(v11, 1, *(s32 *)((u8 *)&frame__0 + 4), *&local_48);
                    if (v10 == *(s32 *)((u8 *)&frame__0 + 4) && fn_00932c30((u32)(u8 *)&frame__0, 4, 1, *&local_48) == 1) {
                        v8 = (u32)new fn_0068d020();
                        *(s32 *)self = v8;
                        for (v7 = 0; v7 < *(s32 *)&frame__0; v7 = v7 + 1) {
                            if (fn_00932c30((u32)(u8 *)&o_frame_8, 12, 1, *&local_48) != 1) {
                                goto L16_l;
                            }
                            ((T *)*(s32 *)self)->fn_0068d0d0((u32)(u8 *)&o_frame_8, 12);
                        }
                        if (fn_00932c30((u32)(u8 *)&frame__0, 4, 1, *&local_48) == 1) {
                            v5 = (u32)new fn_0068d020();
                            *(s32 *)(self + 4) = v5;
                            for (v4 = 0; v4 < *(s32 *)&frame__0; v4 = v4 + 1) {
                                if (fn_00932c30((u32)(u8 *)&o_frame_14, 13, 1, *&local_48) != 1) {
                                    goto L28_l;
                                }
                                ((T *)*(s32 *)(self + 4))->fn_0068d0d0((u32)(u8 *)&o_frame_14, 13);
                            }
                            v2 = (u32)new fn_0068d020();
                            *(s32 *)(self + 8) = v2;
                            if (abs(g_00dd7110) > 0x3e005) {
                                if (fn_00932c30((u32)(u8 *)&frame__0, 4, 1, *&local_48) != 1) {
                                    goto L28_l;
                                }
                                for (v1 = 0; v1 < *(s32 *)&frame__0; v1 = v1 + 1) {
                                    if (fn_00932c30((u32)(u8 *)&o_frame_24, 17, 1, *&local_48) != 1) {
                                        goto L8_l;
                                    }
                                    ((T *)*(s32 *)(self + 8))->fn_0068d0d0((u32)(u8 *)&o_frame_24, 17);
                                }
                            }
                            fn_00932b00((u32)&local_48);
                            return 1;
                        }
                    L16_l:;
                        ;
                        fn_00932b00((u32)&local_48);
                        return 0;
                    }
                }
            L8_l:;
                ;
                fn_00932b00((u32)&local_48);
                return 0;
            }
        L28_l:;
            ;
            fn_00932b00((u32)&local_48);
        }
    }
    return 0;
}
