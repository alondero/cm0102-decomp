#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cc208[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2a48[];
extern "C" u8 g_00ae2c90[];
extern "C" s32 g_00ae2c94;
extern "C" u8 g_00b67a34[];
s8 fn_004b0850(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c94(s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct Plain { s16 day, year; s32 leap; Plain fn_0054c770(s32); Plain fn_0054c5b0(s16); Plain fn_0054c8e0(s32); };
struct T {
    Date fn_00417c10(s32);
    void fn_0054a2d0(s32, s32);
    Date fn_0054c5b0(s32);
    Date fn_0054c770(s32);
    Date fn_0054c8e0(s32);
    void fn_005ab510(s32);
    s32 fn_005ad780(s32, s32, s32);
    s8 fn_005af2f0(s32, s32);
    void fn_0068d040();
    void fn_0068d0d0(s32, s32);
};

inline void *operator new(unsigned int, void *place) { return place; }

void T::fn_005ab510(s32 a1)
{
    u8 whole_frame[720];
    u8 record_20[56];
    s32 self = (s32)this;
    u8 frame__160[16];
    s32 local_100028;


    s16 v1;
    s32 v2;
    s8 v3;
    s8 v4;
    s8 v5;
    s32 v6;
    s32 v7;
    s16 v8;
    s32 v9;
    s16 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    u16 v15;
    u16 v16;
    s16 v17;
    u32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s16 v22;
    Date o_frame_18;
    Date o_frame_8;
    Date o_frame_0;
    Date o_frame_58;
    Date &o_frame_20 = *new (record_20) Date;
    *(s16 *)(*(u8 (*)[20])(whole_frame + 24)) = 2;
    *(s16 *)((*(u8 (*)[20])(whole_frame + 24)) + 2) = 1;
    *(s16 *)((*(u8 (*)[20])(whole_frame + 24)) + 4) = -1;
    *(s16 *)((*(u8 (*)[20])(whole_frame + 24)) + 6) = 5;
    *(s16 *)((*(u8 (*)[20])(whole_frame + 24)) + 8) = 6;
    *(s16 *)((*(u8 (*)[20])(whole_frame + 24)) + 10) = -1;
    *(s16 *)((*(u8 (*)[20])(whole_frame + 24)) + 12) = 0;
    *(s16 *)((*(u8 (*)[20])(whole_frame + 24)) + 14) = 3;
    *(s16 *)((*(u8 (*)[20])(whole_frame + 24)) + 16) = 4;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009cc208, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1239);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        ((T *)(u32)(u8 *)&o_frame_0)->fn_00417c10((u32)&(Date(*(s16 *)(a1 + 42), *(s16 *)(a1 + 40))));
        if (fn_004b0850(*(s16 *)(a1 + 48)) == 3 || fn_004b0850(*(s16 *)(a1 + 48)) == 4) {
            v22 = *(s16 *)(a1 + 52);
            v21 = *(s32 *)a1;
            *(s8 *)((u8 *)&(*(u8 (*)[48])(record_20 + 8)) + 16) = *(s8 *)(a1 + 66);
            v20 = *(s32 *)(a1 + 16);
            *(s16 *)((u8 *)&(*(u8 (*)[48])(record_20 + 8)) + 17) = v22;
            *(s32 *)((u8 *)&(*(u8 (*)[48])(record_20 + 8)) + 12) = v21;
            v19 = *(s32 *)(a1 + 12);
            *(s32 *)((u8 *)&(*(u8 (*)[48])(record_20 + 8)) + 23) = v20;
            *(s32 *)((u8 *)&(*(u8 (*)[48])(record_20 + 8)) + 19) = v19;
            ((T *)(u32)g_00ae2a48)->fn_0068d0d0((u32)((u8 *)&(*(u8 (*)[48])(record_20 + 8)) + 12), 15);
        }
        v18 = *(s8 *)(a1 + 58) - 2;
        switch ((s32)v18) {
        case 0:
            v17 = *(s16 *)(a1 + 36);
            if (v17 == 0) {
                {
                    u8 file_name_1[256];
                    u8 file_type_2[256];
                    fn_00944cff((u32)g_009cc208, 0, 0, (s32)file_name_1, (s32)file_type_2);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 1273);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                ((T *)(u32)(u8 *)&o_frame_8)->fn_00417c10((u32)&(((Plain *)(u32)(u8 *)&o_frame_0)->fn_0054c770(2)));
            } else {
                ((T *)(u32)(u8 *)&o_frame_8)->fn_00417c10((u32)&(Date(*(s16 *)(a1 + 38), v17)));
            }
            v14 = *(s32 *)&o_frame_8;
            *(s32 *)&(*(u8 (*)[48])(record_20 + 8)) = v14;
            *(s32 *)((u8 *)&(*(u8 (*)[48])(record_20 + 8)) + 4) = *(s32 *)((u8 *)&o_frame_8 + 4);
            {
            Date o_frame_b8 = ((T *)(u32)(u8 *)&o_frame_0)->fn_0054c770(20);
            v13 = (u32)&o_frame_b8;
            v15 = *(u16 *)(v13 + 2);
            v16 = *(u16 *)((u8 *)&(*(u8 (*)[48])(record_20 + 8)) + 2);
            if (v16 <= v15 && (v16 < v15 || (s16)v14 <= *(s16 *)v13)) {
                ((T *)(u32)(u8 *)&o_frame_18)->fn_00417c10((u32)&(((Plain *)(u32)(u8 *)&o_frame_0)->fn_0054c5b0(3)));
            } else {
                ((T *)(u32)(u8 *)&o_frame_18)->fn_00417c10((u32)&(((Plain *)(u32)(u8 *)&o_frame_0)->fn_0054c770(4)));
            }
            break;
            }
        case 3:
            ((T *)(u32)(u8 *)&o_frame_8)->fn_00417c10((u32)&(((Plain *)(u32)(u8 *)&o_frame_0)->fn_0054c770(1)));
            ((T *)(u32)(u8 *)&o_frame_18)->fn_00417c10((u32)(u8 *)&o_frame_0);
            break;
        case 2:
        case 4:
            ((T *)(u32)(u8 *)&o_frame_8)->fn_00417c10((u32)&(((Plain *)(u32)(u8 *)&o_frame_0)->fn_0054c770(2)));
            ((T *)(u32)(u8 *)&o_frame_18)->fn_00417c10((u32)&(((Plain *)(u32)(u8 *)&o_frame_0)->fn_0054c5b0(3)));
            break;
        case 5:
        case 6:
        case 8:
            ((T *)(u32)(u8 *)&o_frame_8)->fn_00417c10((u32)&(((Plain *)(u32)(u8 *)&o_frame_0)->fn_0054c770(1)));
            ((T *)(u32)(u8 *)&o_frame_18)->fn_00417c10((u32)&(((Plain *)(u32)(u8 *)&o_frame_0)->fn_0054c8e0(3)));
            break;
        }
        v3 = 0;
        while (1) {
            v4 = 0;
            do {
                v5 = 0;
                *&local_100028 = v4 * 3;
                do {
                    v8 = *(s16 *)((u32)(*(u8 (*)[20])(whole_frame + 24)) + v5 * 2 + *&local_100028 * 2);
                    if (v8 != -1) {
                        ((T *)(u32)(u8 *)&o_frame_20)->fn_00417c10((u32)(u8 *)&o_frame_18);
                        while (1) {
                            if (date_later((u32)(u8 *)&o_frame_8, (u32)(u8 *)&o_frame_20) != 0) {
                                ((T *)(u32)(u8 *)&o_frame_20)->fn_0054a2d0(v8, (u32)(u8 *)&o_frame_58);
                                Date o_frame_138 = ((T *)(u32)g_00ae2c90)->fn_0054c5b0(2);
                                v12 = (u32)&o_frame_138;
                                v11 = *(s32 *)(v12 + 4);
                                v10 = *(s16 *)((u8 *)&o_frame_58 + 2);
                                *(s32 *)((u8 *)&frame__160 + 8) = *(s32 *)v12;
                                *(s32 *)((u8 *)&frame__160 + 12) = v11;
                                v9 = *(s32 *)&o_frame_58;
                                if (date_later((u32)((u8 *)&frame__160 + 8), (u32)(u8 *)&o_frame_58) == 0 && date_earlier((u32)(u8 *)&o_frame_8, (u32)(u8 *)&o_frame_58) == 0) {
                                    *(s16 *)(a1 + 40) = v10;
                                    *(s16 *)(a1 + 42) = v9;
                                    *(s8 *)(a1 + 63) = ((T *)self)->fn_005af2f0(*(s32 *)(a1 + 20), v8);
                                    v7 = ((T *)self)->fn_005ad780(a1, (u32)&(*(s32 *)(whole_frame + 4)), v3 == 1);
                                    if (v7 == 0) {
                                        v6 = *&(*(s32 *)(whole_frame + 4));
                                        if (v6 != 0) {
                                        } else {
                                            return;
                                        }
                                    } else {
                                        ((T *)v7)->fn_0068d040();
                                        fn_00944c94(v7);
                                        v6 = *&(*(s32 *)(whole_frame + 4));
                                    }
                                    if (v6 == 1 || *(s8 *)(a1 + 58) > v6) {
                                        return;
                                    }
                                }
                                ((T *)(u32)(u8 *)&o_frame_20)->fn_00417c10((u32)&(((Plain *)(u32)(u8 *)&o_frame_20)->fn_0054c5b0(4)));
                            } else {
                                break;
                            }
                        }
                    }
                    v5 = v5 + 1;
                } while (v5 < 3);
                v4 = v4 + 1;
            } while (v4 < 3);
            v3 = v3 + 1;
            if (v3 >= 2) {
                v2 = g_00ae2c94;
                *(s32 *)&frame__160 = *(s32 *)g_00ae2c90;
                *(s32 *)((u8 *)&frame__160 + 4) = v2;
                if (date_later((u32)(u8 *)&frame__160, (u32)(u8 *)&o_frame_0) != 0) {
                    ((T *)(u32)(u8 *)&o_frame_0)->fn_00417c10((u32)g_00ae2c90);
                }
                ((T *)(u32)(u8 *)&o_frame_0)->fn_00417c10((u32)&(((Plain *)(u32)(u8 *)&o_frame_0)->fn_0054c5b0(2)));
                v1 = *(s16 *)((u8 *)&o_frame_0 + 2);
                *(s16 *)(a1 + 42) = *(s16 *)&o_frame_0;
                *(s16 *)(a1 + 40) = v1;
                break;
            }
        }
    }
}
