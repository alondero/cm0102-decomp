#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a8d514[];
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2a38[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00de1f64[];
void fn_0053dba0(s32, s32, s32, u8);
s32 fn_00544670(s32);
void fn_005e8290(s32, s32, s32);
s8 fn_0090cfc0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct Plain { s16 day, year; s32 leap; Plain fn_0054c5b0(s16); Plain fn_0054c8e0(s32); };
struct fn_008e5680_008e5710 { u8 body[68]; fn_008e5680_008e5710(); ~fn_008e5680_008e5710(); };
struct Two { u8 a : 2; u8 b : 2; };
struct T {
    Date fn_00417c10(s32);
    void fn_004cc490(s32, s32, s32, u8, s32, s32, s32);
    s32 fn_004cf5a0(s32);
    Date fn_0054c5b0(s16);
    Date fn_0054c8e0(s32);
    s32 fn_005968d0(s32, s32);
    s32 fn_005a0590(s32);
    void fn_0085fc50(s32, s32, s32, s8, s8, s32, s32);
    void fn_008be300(s32, s32);
    void fn_008bf060(s32, s32, s32, s32, s32, s8);
    s32 fn_008c5cf0(s32, s32, s32);
    void fn_008cb9a0(s32, s32);
    void fn_008e5680();
    void fn_008e5710();
    void fn_008e5d60(s32, s32, s32, s32, s8, s32);
};

void T::fn_008bf060(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s8 a6)
{
    s32 self = (s32)this;
    s32 local_100020;
    u8 local_100010[8];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    double v5;
            fn_008e5680_008e5710 obj_frame__18;
    {
    Search o_frame_5c;
    if (a4 == -1) {
        a4 = *(s32 *)(a1 + 82);
    }
    *&local_100020 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(a1);
    if (((T *)self)->fn_008c5cf0(a1, 0, 0) != 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a8d514, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1742);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_0053dba0(a1, (u32)g_00de1f64, 2000, 1);
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00a8d514, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 1744);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        ((T *)(u32)(u8 *)&obj_frame__18.body)->fn_008e5d60(a1, a2, 0, a4, (s8)(a4 == 0), 0);
        obj_frame__18.body[48] = obj_frame__18.body[48] & 0xf3 | 3;
        *(s32 *)(obj_frame__18.body + 27) = a4;
        obj_frame__18.body[17] = 11;
        ((T *)self)->fn_008be300((u32)(u8 *)&obj_frame__18.body, 0);
        ((T *)(u32)(u8 *)&o_frame_5c)->fn_0085fc50(a1, a2, *(s32 *)(obj_frame__18.body + 32), 2, 11, 0, 0);
        if (a5 == -1) {
            a5 = ((T *)((T *)*(s32 *)g_00ae2a38)->fn_005a0590(a2))->fn_005968d0(a1, a5);
            if (*(s32 *)((u8 *)&o_frame_5c + 12) <= a5) {
                goto L7_l;
            }
        }
        *(s32 *)((u8 *)&o_frame_5c + 12) = a5;
    L7_l:;
        ;
        if (*(s32 *)((u8 *)&o_frame_5c + 33) != 0) {
            *(s32 *)local_100010 = a4 + 0x3d090;
            v5 = (float)*(s32 *)local_100010;
            *(double *)local_100010 = (float)a4 * 1.5;
            if (v5 <= *(double *)local_100010) {
                v5 = *(double *)local_100010;
            }
            *(s32 *)((u8 *)&o_frame_5c + 33) = (s32)v5;
        }
        if (a6 < 1) {
            a6 = fn_0090cfc0(4) + 2;
        }
        ((T *)(u32)((u8 *)&o_frame_5c + 37))->fn_00417c10(a3);
        ((T *)(u32)((u8 *)&o_frame_5c + 45))->fn_00417c10((u32)&(((Plain *)a3)->fn_0054c5b0((s16)(a6 * 365))));
        ((T *)*(s32 *)g_00ae1050)->fn_004cc490((u32)(u8 *)&o_frame_5c, *(s32 *)(obj_frame__18.body + 32), *(s32 *)(obj_frame__18.body + 36), 11, 0, 0, 1);
        ((T *)self)->fn_008cb9a0(*(s32 *)(*(s32 *)self + *(s32 *)(obj_frame__18.body + 32) * 4), a3);
        if (a4 == 0) {
            if (club_of(a1) != 0) {
                v2 = club_of(a1);
                if (fn_00544670(*(s32 *)(v2 + 83)) != 0) {
                    v1 = *&local_100020;
                    *(s8 *)(v1 + 73) = 1;
                    *(s8 *)(v1 + 78) = *(s8 *)(v1 + 78) & 247;
                    ((T *)(v1 + 45))->fn_00417c10((u32)&(((Plain *)a3)->fn_0054c8e0(1)));
                }
            }
        }
    }
    }
}
