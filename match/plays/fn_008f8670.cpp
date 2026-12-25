#include "match.h"
#include "classes.h"
void before() {}
#pragma pack(push, 1)
struct Lines { s8 first, second; s32 pounds; };
#pragma pack(pop)

struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_0098e8cc[];
extern "C" u8 g_0098e8d0[];
extern "C" u8 g_00aa1020[];
extern "C" u8 g_00aa107c[];
extern "C" u8 g_00aa1140[];
extern "C" u8 g_00ae1050[];
extern "C" s16 g_00ae317e;
extern "C" s16 g_00ae3184;
extern "C" s16 g_00aebdf0;
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c4c[];
extern "C" s16 g_00b77c7a;
extern "C" u8 g_00de1f64[];
void fn_0041c790(s32, s32, s32);
void fn_00441c10(s32, s32, s64, s32);
void fn_0053b640(s32, s32, s32, s32);
void fn_0053dba0(s32, s32, s32, s32);
s32 fn_005e5cd0(s32);
void fn_005ed070(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, ...);
void fn_0066f4e0(s32, s32, ...);
void fn_0075db00(s32, s32);
struct T {
    s64 fn_0043f460(s32);
    s32 fn_004cf5a0(s32);
    s16 fn_0055fba0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    s32 fn_007ff010(s32);
    void fn_007ff270(s32, s32, s32);
    void fn_00803f30(s32, s32, s32);
    void fn_00803f80(s32, s32);
    s32 fn_008040a0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    s16 fn_0085fa00();
    s32 fn_00866f60();
};

u32 fn_008f8670()
{
    u8 whole_frame[528];

    Lines lines;



    s16 v1;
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
    s16 v15;
    s32 v16;
    s8 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s16 v22;
    v22 = g_00ae3184;
    *(s16 *)&(*(s32 *)(whole_frame + 8)) = g_00aebdf0;
    *(s16 *)&(*(s32 *)(whole_frame + 4)) = v22;
    lines.first = 3;
    lines.second = 1;
    v14 = 0;
    lines.pounds = 0;
    v6 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
    fn_0041c790(v6, 0, 0);
    v20 = club_of(v6);
    fn_0053b640(v20, 1, (u32)&(*(s32 *)(whole_frame + 8)), (u32)&(*(s32 *)(whole_frame + 4)));
    v18 = club_of(v6);
    ((T *)(u32)g_00b74450)->fn_00803f30(*&(*(s32 *)(whole_frame + 4)), *&(*(s32 *)(whole_frame + 8)), v18 + 4);
    fn_0053dba0(v6, (u32)(*(u8 (*)[400])(whole_frame + 116)), 400, 1);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_00aa1140, (u32)(*(u8 (*)[400])(whole_frame + 116)));
    ((T *)(u32)g_00b74450)->fn_00803f80((u32)g_00de1f64, 1);
    fn_0053dba0(v6, (u32)(*(u8 (*)[400])(whole_frame + 116)), 400, 1);
    v16 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(v6);
    if (v16 != 0 && ((Bits0_6 *)(v16 + 53))->field == 2) {
        v15 = ((T *)v16)->fn_0085fa00();
        if (v15 > 0) {
            v14 = *(s32 *)(v16 + 12) * v15 / 7;
        } else {
            v14 = 0;
        }
        if (((T *)v16)->fn_00866f60() != 0) {
            v14 = v14 / 4;
        }
    }
    ((T *)(u32)g_00b74450)->fn_007ff270(1, v14, 0);
    Money o_frame_c(v14);
    if (((T *)(u32)(u8 *)&o_frame_c)->fn_0043f460(4) > 0) {
        v17 = 1;
    } else {
        v17 = 0;
    }
    if (v17 != 0) {
        lines.pounds = v14;
        fn_00441c10((u32)(*(u8 (*)[100])(whole_frame + 16)), 100, ((T *)(u32)(u8 *)&lines.pounds)->fn_0043f460(6), 6);
        v8 = club_of(v6);
        v10 = club_of(v6);
        v12 = club_of(v6);
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00aa107c, *(s8 *)(v12 + 82), *(s8 *)(v10 + 82), (u32)(*(u8 (*)[400])(whole_frame + 116)), v8 + 56, (u32)(*(u8 (*)[100])(whole_frame + 16)));
    } else {
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00aa1020, (u32)(*(u8 (*)[400])(whole_frame + 116)));
    }
    v7 = 405 / fn_005e5cd0(3);
    v2 = club_of(v6);
    v4 = club_of(v6);
    v5 = v4 + 56;
    *(s16 *)&v5 = g_00ae3184;
    fn_005ed070(110, 140, 780, 545, 2, 0, (s8)v7, 3, v5, (u32)g_00de1f64, (u32)(*(u8 (*)[400])(whole_frame + 116)), 2007, v6, v4 + 56, 2005, v2, 0);
    fn_0075db00(4, 0);
    v1 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(100, 555, 790, 590, 2, (u32)&lines, 1, 0, 1, 0, -1);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e8cc);
    ((T *)(u32)g_00b74450)->fn_008040a0(v1, 0, 0, 48, g_00ae317e, 12, 3, g_00ae3184, (u32)g_00de1f64, 1, 0);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e8d0);
    return ((T *)(u32)g_00b74450)->fn_008040a0(v1, 1, 0, 48, g_00ae317e, 12, 3, g_00ae3184, (u32)g_00de1f64, 2, 0);
}
