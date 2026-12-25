#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009c3478[];
extern "C" u8 g_00a7a858[];
extern "C" u8 g_00a7a894[];
extern "C" u8 g_00a7a8ec[];
extern "C" u8 g_00a7a948[];
extern "C" u8 g_00a7a990[];
extern "C" u8 g_00a7a9fc[];
extern "C" u8 g_00a7aa64[];
extern "C" u8 g_00a7aab8[];
extern "C" u8 g_00a7ab4c[];
extern "C" u8 g_00a7abdc[];
extern "C" u8 g_00ae24d0[];
extern "C" s32 g_00ae28f0;
extern "C" u8 g_00ae2c90[];
extern "C" s32 g_00ae2c94;
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
void fn_007e5780(s32, s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    void fn_0054a650(s32, s32, s32);
    Date fn_0054cc30(s32, s32);
    void fn_00556e90(s32, s32, s32);
    s32 fn_0055cae0(s32, s32, s32);
    void fn_0055d0a0(s32, s32, s32);
    u32 fn_007e88d0(s32, s32, s32);
};
struct V10_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void call(s32, s32, s32); };
struct V14_1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual s32 call(s32, s32, s32, s32); };

inline void *operator new(unsigned int, void *place) { return place; }

u32 T::fn_007e88d0(s32 a1, s32 a2, s32 a3)
{
    u8 whole_frame[856];
    u8 record_0[16];
    s32 self = (s32)this;







    s8 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s16 v7;
    s32 v8;
    s32 v9;
    s8 v10;
    s32 v11;
    s8 v12;
    s32 v13;
    s8 v14;
    s8 v15;
    s32 v16;
    v2 = 0;
    v3 = *(s32 *)(a1 + 57);
    if (v3 != 0) {
        v2 = *(s32 *)(v3 + 87);
    }
    if (a3 < 100) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a7a858, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 967);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        v5 = ((T *)g_00ae28f0)->fn_0055cae0(*(s32 *)a1, *(s8 *)(self + 4), *(s8 *)(self + 5));
        if (v5 != -1) {
            v4 = *(s32 *)(self + 11) + v5 * 14;
            ((T *)g_00ae28f0)->fn_00556e90(*(s32 *)a1, *(s8 *)(self + 5), 0);
            v7 = *(s16 *)(v4 + 6);
            if (v7 != -1) {
                v6 = *(s32 *)(g_00ae28f0 + 4) + v7 * 20;
                v14 = 0;
                while (1) {
                    v15 = *(s8 *)(v14 + v6 + 12);
                    if (v15 != -1 && v15 != *(s8 *)(self + 5)) {
                        break;
                    }
                    if (v15 != *(s8 *)(self + 5)) {
                        v14 = v14 + 1;
                        if (v14 >= 4) {
                            goto L13_l;
                        }
                    } else {
                        goto L13_l;
                    }
                }
                goto L4_l;
            L13_l:;
                ;
                if ((s8)(*(s8 *)(v6 + 19) & 2) != 0 && *(s8 *)(self + 5) == 0) {
                    fn_0066f4e0((u32)(*(u8 (*)[100])(whole_frame + 132)), (u32)g_009c3478);
                } else {
                    ((V10_0 *)self)->call((u32)(*(u8 (*)[100])(whole_frame + 132)), 100, 4);
                }
                ((T *)g_00ae28f0)->fn_0055d0a0(v6, (u32)(*(u8 (*)[32])(whole_frame + 16)), 30);
                v13 = g_00ae2c94;
                v8 = v6 + 4;
                *(s32 *)&(*(u8 (*)[8])(record_0 + 8)) = *(s32 *)g_00ae2c90;
                *(s32 *)((u8 *)&(*(u8 (*)[8])(record_0 + 8)) + 4) = v13;
                if (date_earlier((u32)(u8 *)&(*(u8 (*)[8])(record_0 + 8)), v8) != 0) {
                    ((T *)v8)->fn_0054a650((u32)(*(u8 (*)[52])(whole_frame + 80)), 50, 255);
                    v12 = *(s8 *)v6;
                    if (v12 > 0) {
                        v11 = v12 - *(s8 *)(v6 + 1);
                        if (v11 == 1) {
                            fn_0066f4e0(a2, (u32)g_00a7abdc, 100, 100, 100, (u32)(*(u8 (*)[100])(whole_frame + 132)), (u32)(*(u8 (*)[52])(whole_frame + 80)), (u32)(*(u8 (*)[32])(whole_frame + 16)));
                        } else {
                            fn_0066f4e0(a2, (u32)g_00a7ab4c, 100, 100, 100, v11, (u32)(*(u8 (*)[100])(whole_frame + 132)), (u32)(*(u8 (*)[52])(whole_frame + 80)), (u32)(*(u8 (*)[32])(whole_frame + 16)));
                            v16 = 1;
                            return v16;
                        }
                    } else {
                        Date o_frame_10 = ((T *)(u32)g_00ae2c90)->fn_0054cc30(*(s32 *)v8, *(s32 *)(v8 + 4));
                        fn_007e5780(*(s16 *)(v6 + 2) - (u16)*(s32 *)((u8 *)&o_frame_10 + 2) * 365 - *(s16 *)&o_frame_10, (u32)(*(u8 (*)[32])(whole_frame + 48)), 30, 0);
                        fn_0066f4e0(a2, (u32)g_00a7aab8, 100, 100, 100, (u32)(*(u8 (*)[32])(whole_frame + 48)), (u32)(*(u8 (*)[100])(whole_frame + 132)), (u32)(*(u8 (*)[52])(whole_frame + 80)), (u32)(*(u8 (*)[32])(whole_frame + 16)));
                        v16 = 1;
                        return v16;
                    }
                } else {
                    v10 = *(s8 *)v6;
                    if (v10 > 0) {
                        v9 = v10 - *(s8 *)(v6 + 1);
                        if (v9 == 1) {
                            fn_0066f4e0(a2, (u32)g_00a7aa64, 100, 100, (u32)(*(u8 (*)[100])(whole_frame + 132)), (u32)(*(u8 (*)[32])(whole_frame + 16)));
                            v16 = 1;
                            return v16;
                        }
                        fn_0066f4e0(a2, (u32)g_00a7a9fc, 100, 100, v9, (u32)(*(u8 (*)[100])(whole_frame + 132)), (u32)(*(u8 (*)[32])(whole_frame + 16)));
                        v16 = 1;
                        return v16;
                    }
                    Date &o_frame_0 = *new (record_0) Date(((T *)(u32)g_00ae2c90)->fn_0054cc30(*(s32 *)v8, *(s32 *)(v8 + 4)));
                    fn_007e5780(*(s16 *)(v6 + 2) - (u16)*(s32 *)((u8 *)&o_frame_0 + 2) * 365 - *(s16 *)&o_frame_0, (u32)(*(u8 (*)[32])(whole_frame + 48)), 30, 0);
                    fn_0066f4e0(a2, (u32)g_00a7a990, 100, 100, 100, (u32)(*(u8 (*)[32])(whole_frame + 48)), (u32)(*(u8 (*)[100])(whole_frame + 132)), (u32)(*(u8 (*)[32])(whole_frame + 16)));
                }
                v16 = 1;
                return v16;
            }
            if (((V14_1 *)self)->call(v4, (u32)&(*(s8 *)(whole_frame + 7)), (u32)&(*(s8 *)(whole_frame + 6)), v2) != 0) {
                ((V10_0 *)self)->call((u32)(*(u8 (*)[100])(whole_frame + 232)), 100, 4);
                v1 = *&(*(s8 *)(whole_frame + 7));
                if (v1 > -1) {
                    if (v1 == 1) {
                        fn_0066f4e0(a2, (u32)g_00a7a948, 100, 100, (u32)(*(u8 (*)[100])(whole_frame + 232)));
                        v16 = 1;
                        return v16;
                    }
                    fn_0066f4e0(a2, (u32)g_00a7a8ec, 100, 100, 100, (u32)(*(u8 (*)[100])(whole_frame + 232)), v1);
                } else {
                    fn_0066f4e0(a2, (u32)g_00a7a894, 100, 100, 100, (u32)(*(u8 (*)[100])(whole_frame + 232)), *&(*(s8 *)(whole_frame + 6)));
                }
                v16 = 1;
                return v16;
            }
        }
    }
L4_l:;
    ;
    v16 = 0;
    return v16;
}
