#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cd0a0[];
extern "C" s32 g_009cf668;
extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae24d0[];
extern "C" s32 g_00ae2a58;
extern "C" u8 g_00ae2c90[];
extern "C" s32 g_00ae2c94;
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00b7431c;
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    Date fn_0054c5b0(s32);
    Date fn_0054c8e0(s32);
    void fn_005ab230(s32);
    void fn_005abc30(s32);
    s32 fn_005ac7a0(s32);
    void fn_005acbe0(s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_005c8260(s32, s32);
    s32 fn_0068d1b0();
    void fn_0068d1f0(s32);
    void fn_00785790(s32, s32);
    void fn_007861e0(s32, s32);
};
struct V0_0 {  virtual void call(s32); };

inline void *operator new(unsigned int, void *place) { return place; }

void T::fn_005c8260(s32 a1, s32 a2)
{
    u8 record_0[16];
    s32 self = (s32)this;
    u8 frame__118[16];
    u8 local_100020[16];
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
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009cd0a0, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x10ad);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        Date o_frame_30 = ((T *)(u32)g_00ae2c90)->fn_0054c8e0(7);
        v17 = (u32)&o_frame_30;
        v16 = *(s32 *)(v17 + 4);
        v8 = a1 + 4;
        *(s32 *)&frame__118 = *(s32 *)v17;
        *(s32 *)((u8 *)&frame__118 + 4) = v16;
        if (date_earlier((u32)(u8 *)&frame__118, v8) != 0) {
            Message o_frame_38(11, 0);
            ((T *)(u32)(u8 *)&o_frame_38)->fn_00785790(0, *(s32 *)*(s32 *)a1);
            ((T *)(u32)(u8 *)&o_frame_38)->fn_00785790(1, *(s16 *)v8);
            ((T *)(u32)(u8 *)&o_frame_38)->fn_00785790(2, *(u16 *)(a1 + 6));
            v15 = a1 + 37;
            v13 = a1 + 21;
            *(s32 *)local_100020 = 4;
            do {
                v12 = *(s32 *)v13;
                if (v12 != 0) {
                    v14 = *(s32 *)a1;
                    if ((v12 != v14 || a2 == 0) && (*(s8 *)v15 != 1 || v12 == v14)) {
                        ((T *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_frame_38, v12);
                    }
                }
                v15 = v15 + 1;
                v13 = v13 + 4;
                v11 = *(s32 *)local_100020 -= 1;
            } while (v11 != 0);
        }
        v10 = *(s32 *)(self + 0x34d0);
        if (v10 != 0) {
            *(s32 *)(v10 + 10) = *(s32 *)(v10 + 2);
            v9 = ((T *)*(s32 *)(self + 0x34d0))->fn_0068d1b0();
            if (v9 != 0) {
                do {
                    if (a1 == *(s32 *)v9) {
                        ((T *)*(s32 *)(self + 0x34d0))->fn_0068d1f0(v9);
                        *(s32 *)(*(s32 *)(self + 0x34d0) + 10) = *(s32 *)(*(s32 *)(self + 0x34d0) + 2);
                    }
                    v9 = ((T *)*(s32 *)(self + 0x34d0))->fn_0068d1b0();
                } while (v9 != 0);
            }
        }
        Date o_frame_20 = ((T *)v8)->fn_0054c8e0(7);
        Date o_frame_28 = ((T *)v8)->fn_0054c5b0(10);
        {
        List o_frame_10;
        v7 = *(s32 *)(a1 + 101);
        if (v7 != 0) {
            ((T *)g_00ae2a58)->fn_005acbe0(*(s32 *)&o_frame_20, *(s32 *)((u8 *)&o_frame_20 + 2), *(s32 *)&o_frame_28, *(s32 *)((u8 *)&o_frame_28 + 2), -1, (u32)(u8 *)&o_frame_10, *(s32 *)*(s32 *)(v7 + 4), -2, -1);
            *(s32 *)((u8 *)&o_frame_10 + 10) = *(s32 *)((u8 *)&o_frame_10 + 2);
            v2 = ((T *)(u32)(u8 *)&o_frame_10)->fn_0068d1b0();
            if (v2 != 0) {
                do {
                    Date &o_frame_0 = *new (record_0) Date(*(s16 *)(v2 + 42), *(s16 *)(v2 + 40));
                    v5 = *(s32 *)g_00ae2c90;
                    v6 = g_00ae2c94;
                    *(s32 *)&(*(u8 (*)[8])(record_0 + 8)) = v5;
                    *(s32 *)((u8 *)&(*(u8 (*)[8])(record_0 + 8)) + 4) = v6;
                    if (*(s16 *)((u8 *)&(*(u8 (*)[8])(record_0 + 8)) + 2) == *(s16 *)((u8 *)&o_frame_0 + 2) && (s16)v5 == *(s16 *)&o_frame_0) {
                        v3 = ((T *)g_00ae2a58)->fn_005ac7a0(v2);
                        if (v3 != 0) {
                            v4 = *(s32 *)(self + 4);
                            *(s8 *)(v3 + 66) = -1;
                            *(s32 *)(v3 + 20) = v4;
                            *(s32 *)v3 = g_009cf668;
                        }
                    } else {
                        ((T *)g_00ae2a58)->fn_005abc30(v2);
                        if (*(s8 *)(v2 + 67) != -1) {
                            *(s8 *)(v2 + 66) = -1;
                            *(s32 *)(v2 + 20) = *(s32 *)(self + 4);
                            *(s32 *)v2 = g_009cf668;
                            ((T *)g_00ae2a58)->fn_005ab230(v2);
                        }
                    }
                    v2 = ((T *)(u32)(u8 *)&o_frame_10)->fn_0068d1b0();
                } while (v2 != 0);
            }
            v1 = *(s32 *)(a1 + 101);
            if (v1 != 0) {
                ((V0_0 *)v1)->call(1);
            }
            *(s32 *)(a1 + 101) = 0;
        }
        *(s32 *)(g_00adadfc + *(s16 *)(self + 175) * 4 + *(s8 *)(a1 + 100) * 4) = 0;
        *(s32 *)a1 = 0;
        }
    }
}
