#include "match.h"
#include "classes.h"
void before() {}

struct Plain { s16 day, year; s32 leap; Plain fn_0040a7d0(s16); };
struct T {
    Date fn_0040a7d0(s32);
    Date fn_00417c10(s32);
    Date fn_0054c770(s32);
    Date fn_0054c8e0(s32);
    s8 fn_0054cfb0();
    void fn_008c4e10(s32);
    void fn_008c6bc0(u32);
};
struct V2c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void call(s32, s32, s32); };
struct V2c_1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void call(s32, s8, s32); };

inline void *operator new(unsigned int, void *place) { return place; }

void T::fn_008c6bc0(u32 a1)
{
    u8 record_0[16];
    s32 self = (s32)this;
    u8 local_44[8];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s8 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s8 v10;
    s8 v11;
    *(s16 *)local_44 = 0;
    *(s16 *)(local_44 + 2) = 0;
    *(s16 *)(local_44 + 4) = 0;
    Date &o_frame_0 = *new (record_0) Date;
    v7 = *(s32 *)&a1;
    v11 = ((T *)v7)->fn_0054cfb0() - 1;
    *(s8 *)&a1 = v11;
    if (v11 < 0) {
        *(s8 *)&a1 = 11;
        *(s16 *)local_44 = -1;
    }
    *(s8 *)((u8 *)&a1 + 1) = ((T *)v7)->fn_0054cfb0();
    v10 = ((T *)v7)->fn_0054cfb0() + 1;
    *(s8 *)((u8 *)&a1 + 2) = v10;
    if (v10 > 11) {
        *(s8 *)((u8 *)&a1 + 2) = 0;
        *(s16 *)(local_44 + 4) = 1;
    }
    Date o_frame_18 = ((T *)v7)->fn_0054c770(1);
    Date o_frame_10 = ((T *)v7)->fn_0054c8e0(1);
    v2 = *(s32 *)(self + 2212);
    for (v1 = 0; v1 < *(s32 *)(self + 2216); v1 = v1 + 1, v2 = v2 + 4) {
        v5 = 0;
        while (1) {
            v9 = *(s32 *)v2;
            if (*(s8 *)(v9 + 4) == *(s8 *)((u32)&a1 + v5)) {
                ((T *)(u32)(u8 *)&o_frame_0)->fn_00417c10((u32)&(((Plain *)v9)->fn_0040a7d0((s16)(*(s16 *)((u32)local_44 + v5 * 2) + *(s16 *)(v7 + 2)))));
                v6 = *(s32 *)v7;
                v8 = *(s32 *)(v7 + 4);
                v3 = *(s32 *)((u8 *)&o_frame_0 + 2);
                *(s32 *)&(*(u8 (*)[8])(record_0 + 8)) = v6;
                *(s32 *)((u8 *)&(*(u8 (*)[8])(record_0 + 8)) + 4) = v8;
                if (*(s16 *)((u8 *)&(*(u8 (*)[8])(record_0 + 8)) + 2) == (s16)v3 && (s16)v6 == (s16)*(s32 *)&o_frame_0) {
                    break;
                }
                if (*(s16 *)((u8 *)&o_frame_10 + 2) == (s16)v3 && *(s16 *)&o_frame_10 == (s16)*(s32 *)&o_frame_0 && *(s8 *)(*(s32 *)v2 + 5) == 0) {
                    ((V2c_0 *)*(s32 *)(self + *(s8 *)*(s32 *)v2 * 4 + 2220))->call(*(s32 *)v2, 0, v3);
                    v4 = *(s32 *)(*(s32 *)(self + *(s8 *)*(s32 *)v2 * 4 + 2220) + 10);
                    if (v4 != 0) {
                        ((T *)self)->fn_008c4e10(v4);
                        goto L23_l;
                    }
                    goto L23_l;
                }
                if (*(s16 *)((u8 *)&o_frame_18 + 2) == (s16)v3 && *(s16 *)&o_frame_18 == (s16)*(s32 *)&o_frame_0 && *(s8 *)(*(s32 *)v2 + 5) == 0) {
                    ((V2c_0 *)*(s32 *)(self + *(s8 *)*(s32 *)v2 * 4 + 2220))->call(*(s32 *)v2, 2, v3);
                    goto L23_l;
                }
            }
            v5 = v5 + 1;
            if (v5 < 3) {
            } else {
                goto L23_l;
            }
        }
        ((V2c_1 *)*(s32 *)(self + *(s8 *)*(s32 *)v2 * 4 + 2220))->call(*(s32 *)v2, (s8)(*(s8 *)(*(s32 *)v2 + 5) != 0 ? 3 : 1), v3);
    L23_l:;
        ;
    }
}
