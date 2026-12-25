#include "match.h"
#include "classes.h"
void before() {}
struct Held3 { u8 gap[0x3]; Date date; Held3() {} ~Held3() {} };

extern "C" u8 g_00ae2350[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00ae2c92[];
extern "C" s32 g_00dd6ec8;
extern "C" s32 g_00dd6ecc;
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" u32 fn_00946464(s32, s32, s32, s32, s32);
void fn_005cc5f0();
void fn_005cc610();
struct T {
    Date fn_00417c10(s32);
    s32 fn_00456740(s32, s32);
    s32 fn_00456770(s32, s32);
    Date fn_0054c770(s32);
    void fn_005cbb00();
    void fn_005cbdd0(s32);
    void fn_005cbdf0(s32, s32);
    void fn_0068d080();
};

void T::fn_005cbb00()
{
    s32 self = (s32)this;
    u8 frame__0[8];
    u8 local_100018[8];
    s32 local_100010;
    s32 v1;
    u32 v2;
    u32 v3;
    u32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    u16 v10;
    u16 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    Held3 o_frame_10;
    v8 = 0;
    Date o_frame_8 = ((T *)(u32)g_00ae2c90)->fn_0054c770(12);
    v8 = 0;
    if (*(s16 *)g_00ae2c90 == 0) {
        for (v19 = 0; v19 < *(s32 *)g_00ae2350; v19 = v19 + 1) {
            v20 = *(s32 *)(*(s32 *)(self + 0x34f6) + v19 * 4);
            if (v20 != 0) {
                ((T *)v20)->fn_0068d080();
            }
        }
        fn_00945333(*(s32 *)(self + 0x34fa), *(s32 *)(self + 0x34fe), 4, (u32)fn_005cc5f0);
        *(s16 *)local_100018 = *(s16 *)g_00ae2c92;
        v18 = *(s32 *)local_100018;
        if (((u16)v18 - 2) % 4 != 0) {
            do {
                v18 = v18 + 1;
            } while (((u16)v18 - 2) % 4 != 0);
        }
        v14 = *(s32 *)(self + 0x34f0);
        *&local_100010 = 0;
        if (v14 > 0) {
            v16 = 0;
            do {
                v15 = *(s32 *)(self + 0x34ec) + v16;
                v17 = (u16)*(s8 *)(v15 + 11) + v18;
                if ((u16)v17 - *(u16 *)g_00ae2c92 > 3) {
                    v17 = v17 + 0xfffc;
                }
                ((T *)v15)->fn_005cbdd0(v17);
                v13 = *(s32 *)(self + 0x34f0);
                v14 = *&local_100010 + 1;
                v16 = v16 + 20;
                *&local_100010 = v14;
            } while (v14 < v13);
            v8 = 0;
        }
        fn_00945333(*(s32 *)(self + 0x34ec), *(s32 *)(self + 0x34f0), 20, (u32)fn_005cc610);
    }
    v9 = g_00dd6ec8;
    v12 = g_00dd6ecc;
    *(s32 *)&frame__0 = v9;
    v11 = *(u16 *)((u8 *)&frame__0 + 2);
    *(s32 *)((u8 *)&frame__0 + 4) = v12;
    v10 = *(u16 *)((u8 *)&o_frame_8 + 2);
    if (v11 <= v10 && (v11 < v10 || (s16)v9 > *(s16 *)&o_frame_8 == v8) && *(u16 *)(self + 0x34f4) != *(s16 *)g_00ae2c90) {
        ((T *)(u32)((u8 *)&o_frame_10 + 3))->fn_00417c10((u32)(u8 *)&o_frame_8);
        v2 = fn_00946464((u32)(u8 *)&o_frame_10, *(s32 *)(self + 0x34ec), *(s32 *)(self + 0x34f0), 20, (u32)fn_005cc610);
        if (v2 != v8) {
            if (v2 > *(u32 *)(self + 0x34ec)) {
                v7 = v2 + 3;
                while (1) {
                    v6 = v7 - 20;
                    v3 = v2 - 20;
                    if (((T *)(u32)((u8 *)&o_frame_10 + 3))->fn_00456770(*(s32 *)(v7 - 20), *(s32 *)(v7 - 16)) == 0 && ((T *)(u32)((u8 *)&o_frame_10 + 3))->fn_00456740(*(s32 *)v6, *(s32 *)(v6 + 4)) == 0) {
                        v2 = v3;
                        if (v3 > *(u32 *)(self + 0x34ec)) {
                            v2 = v3;
                            v7 = v6;
                        } else {
                            break;
                        }
                    } else {
                        break;
                    }
                }
            }
            v1 = 0;
            if (v2 <= (u32)(*(s32 *)(self + 0x34ec) + *(s32 *)(self + 0x34f0) * 20 - 20)) {
                v5 = v2 + 3;
                v1 = 0;
                v4 = v2;
                do {
                    if (((T *)(u32)((u8 *)&o_frame_10 + 3))->fn_00456770(*(s32 *)v5, *(s32 *)(v5 + 4)) != 0 || ((T *)(u32)((u8 *)&o_frame_10 + 3))->fn_00456740(*(s32 *)v5, *(s32 *)(v5 + 4)) != 0) {
                        break;
                    }
                    v4 = v4 + 20;
                    v1 = v1 + 1;
                    v5 = v5 + 20;
                } while (v4 <= (u32)(*(s32 *)(self + 0x34ec) + *(s32 *)(self + 0x34f0) * 20 - 20));
            }
            ((T *)self)->fn_005cbdf0(v2, v1);
            *(s16 *)(self + 0x34f4) = *(s16 *)g_00ae2c90;
        }
    }
}
