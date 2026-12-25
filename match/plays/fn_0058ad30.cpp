#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_0098a198[];
extern "C" u8 g_0098a1a0[];
extern "C" u8 g_009c740c[];
extern "C" u8 g_009c7450[];
extern "C" u8 g_00ae23b4[];
extern "C" s16 g_00ae317e;
extern "C" s16 g_00ae3184;
extern "C" s16 g_00aebdec;
extern "C" s32 g_00b67a44;
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c4c[];
extern "C" s16 g_00b77c7a;
extern "C" u8 g_00de1f64[];
void fn_0041c250(s32, s32, s32);
void fn_0053b640(s32, s32, s32, s32);
void fn_0053dba0(s32, s32, s32, s32);
s32 fn_005e5cd0(s32);
void fn_0066f4e0(s32, s32, ...);
void fn_0075db00(s32, s32);
struct T {
    void fn_004ae660(s32);
    void fn_004aeaf0(s32, s32, s32, s32, s32, s32, s32, s32);
    s32 fn_0055fba0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_006a9e20(s32, s32, s32);
    s32 fn_007ff010(s32);
    void fn_007ff270(s32, s32, s32);
    void fn_00803f30(s32, s32, s32);
    void fn_00803f80(s32, s32);
    s16 fn_008040a0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
};

void fn_0058ad30()
{
    u8 whole_frame[552];







    s16 v1;
    s8 v2;
    s16 v3;
    s16 v4;
    s16 v5;
    s8 v6;
    s32 v7;
    s32 v8;
    s16 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    *(s8 *)(*(u8 (*)[7])(whole_frame + 16)) = 2;
    *(s8 *)((*(u8 (*)[7])(whole_frame + 16)) + 1) = 20;
    *(s8 *)((*(u8 (*)[7])(whole_frame + 16)) + 2) = 2;
    *(s8 *)((*(u8 (*)[7])(whole_frame + 16)) + 3) = 10;
    *(s8 *)((*(u8 (*)[7])(whole_frame + 16)) + 4) = 2;
    *(s8 *)((*(u8 (*)[7])(whole_frame + 16)) + 5) = 4;
    *(s8 *)((*(u8 (*)[7])(whole_frame + 16)) + 6) = 3;
    *(s8 *)(*(u8 (*)[6])(whole_frame + 10)) = 3;
    *(s8 *)((*(u8 (*)[6])(whole_frame + 10)) + 1) = 1;
    *(s8 *)&(*(s16 *)(whole_frame + 8)) = 2;
    *(s8 *)((u8 *)&(*(s16 *)(whole_frame + 8)) + 1) = 17;
    Text o_frame(0);
    *(s32 *)(*(u8 (*)[7])(whole_frame + 0)) = 0;
    v13 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
    v14 = *(s32 *)g_00ae23b4 + v13;
    v12 = v13 * 580 + v14;
    v11 = *(s32 *)(v12 + 207);
    v15 = v12;
    if (v11 == 0) {
        return;
    }
    v6 = ((T *)(u32)g_00b74450)->fn_007ff010(1);
    ((T *)(u32)g_00b74450)->fn_007ff010(2);
    fn_0041c250(v15, 0, 0);
    fn_0053b640(v15, 1, (u32)&(*(s32 *)(whole_frame + 36)), (u32)&(*(s32 *)(whole_frame + 24)));
    fn_0053dba0(v11, (u32)(*(u8 (*)[500])(whole_frame + 40)), 500, 1);
    ((T *)(u32)g_00b74450)->fn_00803f30(*&(*(s32 *)(whole_frame + 24)), *&(*(s32 *)(whole_frame + 36)), (u32)(*(u8 (*)[500])(whole_frame + 40)));
    fn_0066f4e0((u32)g_00de1f64, (u32)g_009c7450);
    ((T *)(u32)g_00b74450)->fn_00803f80((u32)g_00de1f64, 1);
    *(s8 *)((*(u8 (*)[6])(whole_frame + 10)) + 2) = 405 / fn_005e5cd0(3);
    v8 = *(s32 *)((*(u8 (*)[6])(whole_frame + 10)) + 2);
    v10 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, 140, 780, 545, 7, (u32)(*(u8 (*)[7])(whole_frame + 16)), v8, 0, 2, 0, -1);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_009c740c);
    ((T *)(u32)(u8 *)&o_frame)->fn_004ae660((u32)g_00de1f64);
    v9 = g_00ae3184;
    *(s32 *)(*(u8 (*)[7])(whole_frame + 0)) = 0;
    ((T *)(u32)(u8 *)&o_frame)->fn_004aeaf0(v10, 110, 780, (u32)(*(u8 (*)[7])(whole_frame + 0)), 3, v9, 0, 0);
    v7 = *(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768);
    *(s32 *)(*(u8 (*)[7])(whole_frame + 0)) += 2;
    v5 = ((T *)v7)->fn_0055fba0(110, 140, 780, 545, 2, (u32)&(*(s16 *)(whole_frame + 8)), v8, 0, 1, 0, -1);
    v2 = 1;
    *(s8 *)((*(u8 (*)[6])(whole_frame + 10)) + 2) = 1;
    do {
        ((T *)g_00b67a44)->fn_006a9e20(*(s8 *)(s32 *)((*(u8 (*)[6])(whole_frame + 10)) + 2), (u32)g_00de1f64, 2000);
        v4 = g_00ae317e;
        if (v6 == v2) {
            v4 = g_00aebdec;
        }
        v3 = ((T *)(u32)g_00b74450)->fn_008040a0(v5, 1, *(s32 *)(*(u8 (*)[7])(whole_frame + 0)), 1, 0, 1, 3, v4, (u32)g_00de1f64, 100, v2);
        if (v2 == 1) {
            ((T *)(u32)g_00b74450)->fn_007ff270(2, v3, 0);
        }
        v2 = v2 + 1;
        *(s32 *)(*(u8 (*)[7])(whole_frame + 0)) += 1;
        *(s8 *)((*(u8 (*)[6])(whole_frame + 10)) + 2) = v2;
    } while (v2 <= 2);
    fn_0075db00(4, 0);
    v1 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(100, 555, 790, 590, 2, (u32)(*(u8 (*)[6])(whole_frame + 10)), 1, 0, 1, *&(*(s32 *)(whole_frame + 24)), -1);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098a1a0);
    ((T *)(u32)g_00b74450)->fn_008040a0(v1, 0, 0, 48, g_00ae317e, 12, 3, g_00ae3184, (u32)g_00de1f64, 4, 0);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098a198);
    ((T *)(u32)g_00b74450)->fn_008040a0(v1, 1, 0, 48, g_00ae317e, 12, 3, g_00ae3184, (u32)g_00de1f64, 5, 0);
}
