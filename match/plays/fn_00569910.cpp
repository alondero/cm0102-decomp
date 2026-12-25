#include "match.h"
#include "classes.h"
void before() {}
struct Held8t11 { u8 gap[0x8]; Date date; u8 rest[0x1]; Held8t11() {} ~Held8t11() {} };

extern "C" u8 g_009c384c[];
extern "C" s32 g_00dd7110;
extern "C" s32 abs(s32);
s32 fn_009326e0(s32, s32, s32, s32, s32);
void fn_00932b00(s32);
s32 fn_00932c30(s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
struct T {
    u8 fn_00569910(s32);
    void fn_0068d0d0(s32, s32);
};

u8 T::fn_00569910(s32 a1)
{
    s32 self = (s32)this;
    u8 frame__0[8];
    s32 local_2c;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    Held8t11 o_frame_8;
    if (abs(g_00dd7110) >= 0x3e046 && a1 != 0) {
        *&local_2c = fn_009326e0(a1, (u32)g_009c384c, 0, 22, 4);
        if (*&local_2c != 0) {
            if (fn_00932c30((u32)(u8 *)&frame__0, 4, 1, *&local_2c) == 1) {
                v6 = *(s32 *)&frame__0;
                if (v6 == 0) {
                    fn_00932b00((u32)&local_2c);
                    return 0;
                }
                v5 = fn_00944e46(v6);
                *(s32 *)(self + 4) = v5;
                if (v5 != 0) {
                    v4 = fn_00932c30(v5, 1, *(s32 *)&frame__0, *&local_2c);
                    if (v4 == *(s32 *)&frame__0 && fn_00932c30((u32)((u8 *)&frame__0 + 4), 4, 1, *&local_2c) == 1) {
                        v2 = (u32)new fn_0068d020();
                        *(s32 *)self = v2;
                        for (v1 = 0; v1 < *(s32 *)((u8 *)&frame__0 + 4); v1 = v1 + 1) {
                            if (fn_00932c30((u32)(u8 *)&o_frame_8, 17, 1, *&local_2c) != 1) {
                                goto L4_l;
                            }
                            ((T *)*(s32 *)self)->fn_0068d0d0((u32)(u8 *)&o_frame_8, 17);
                        }
                        fn_00932b00((u32)&local_2c);
                        return 1;
                    }
                }
                fn_00932b00((u32)&local_2c);
                return 0;
            }
        L4_l:;
            ;
            fn_00932b00((u32)&local_2c);
            return 0;
        }
    }
    return 0;
}
