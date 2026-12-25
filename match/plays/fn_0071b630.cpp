#include "match.h"
#include "classes.h"
void before() {}
struct fn_004568f0_005a53c0 { u8 body[0xd4]; fn_004568f0_005a53c0(); ~fn_004568f0_005a53c0() {} };
struct fn_00453c30_00453c10 { u8 body[0x625]; fn_00453c30_00453c10(); ~fn_00453c30_00453c10(); };

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00987ff0[];
extern "C" u8 g_0098806c[];
extern "C" u8 g_00a161d4[];
extern "C" u8 g_00a16354[];
extern "C" u8 g_00a16364[];
extern "C" u8 g_00a1637c[];
extern "C" u8 g_00a1638c[];
extern "C" u8 g_00a1639c[];
extern "C" u8 g_00a163a8[];
extern "C" u8 g_00a16454[];
extern "C" u8 g_00a164c4[];
extern "C" u8 g_00ad9c64[];
extern "C" u8 g_00ae24d0[];
extern "C" s16 g_00ae3184;
extern "C" s16 g_00aebdea;
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00b6b7c0;
extern "C" u8 g_00b74450[];
extern "C" u8 g_00de1f64[];
void fn_0041bfb0();
void fn_0041c250(s32, s32, s32);
s32 fn_0041c410(s32, s32, s32);
s32 fn_0041c670(s32, s32, s32);
void fn_0053b640(s32, s32, s32, s32);
void fn_005e8290(s32, s32, s32);
void fn_005ed780(s32, s32, s32, s32, s32, s32);
void fn_005edcc0(s32, s32);
void fn_0066f4e0(s32, s32, ...);
void fn_0071c270(s32, s32);
void fn_0071e040(s32, s32);
void fn_0071f500(s32, s32);
void fn_00721000(s32, s32);
void fn_007217a0(s32, s32, s32);
void fn_00722ed0(s32, s32);
void fn_0075db00(s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c94(s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" s32 fn_00944cf1(s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void __stdcall fn_009462bb(s32, s32, s32, s32);
struct New0 { u8 gap[0x11f]; fn_00453c30_00453c10 items[2]; u8 rest[0x11]; New0() {} };
void fn_00453c10();
struct T {
    s32 fn_00729600(s32, s32);
    s32 fn_00729e30(s32, s32);
    s32 fn_007febb0();
    s32 fn_007fec60(s32);
    s32 fn_007ff010(s32);
    void fn_007ff270(s32, s32, s32);
    void fn_00803fd0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_00804030(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
};

void fn_0071b630()
{
    u8 whole_frame[6360];





    u32 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    s8 v5;
    s32 v6;
    u8 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    fn_004568f0_005a53c0 o_frame[25];
    if (((T *)(u32)g_00b74450)->fn_007ff010(29) != 0) {
        v11 = ((T *)(u32)g_00b74450)->fn_007ff010(29);
        if (v11 != 0) {
            fn_009462bb(v11 + 287, 1573, 2, (u32)fn_00453c10);
            fn_00944c94(v11);
        }
        ((T *)(u32)g_00b74450)->fn_007ff270(29, 0, 0);
    }
    v2 = ((T *)(u32)g_00b74450)->fn_007ff010(2);
    v10 = ((T *)(u32)g_00b74450)->fn_007ff010(30);
    v4 = ((T *)(u32)g_00b74450)->fn_007ff010(31);
    v6 = ((T *)(u32)g_00b74450)->fn_007ff010(32);
    if (v4 == 0) {
        v4 = fn_00944cf1(79);
        if (((T *)g_00b6b7c0)->fn_00729e30(v10, v4) == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_00a161d4, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 2314);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            fn_00944c94(v4);
            return;
        }
        ((T *)(u32)g_00b74450)->fn_007ff270(31, v4, 0);
    }
    if (v6 == 0) {
        v6 = (u32)new New0;
        if (((T *)g_00b6b7c0)->fn_00729600(v10, v6) == 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_00a161d4, 0, 0, (s32)file_name_1, (s32)file_type_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 2330);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            if (v6 != 0) {
                fn_009462bb(v6 + 287, 1573, 2, (u32)fn_00453c10);
                fn_00944c94(v6);
                goto L40_l;
            }
            goto L40_l;
        }
        ((T *)(u32)g_00b74450)->fn_007ff270(32, v6, 0);
    }
    v9 = *(s32 *)(v4 + 24);
    if (v9 == 0 || fn_0041c670(v9, 0, 1) == 0) {
        v8 = fn_0041c410(*(s32 *)(v4 + 20), 0, 1);
        if (v8 == 0) {
            fn_0041c250(*(s32 *)(v4 + 28), v8, 1);
            fn_0041bfb0();
        }
    }
    fn_0053b640(*(s32 *)(v4 + 28), *(s8 *)(v6 + 338), (u32)&(*(s32 *)(whole_frame + 12)), (u32)&(*(s32 *)(whole_frame + 16)));
    fn_00944c9f((u32)g_00de1f64, (u32)g_00987ff0, *(s32 *)(v4 + 28) + 56);
    ((T *)(u32)g_00b74450)->fn_00803fd0(100, 10, 444, 70, 48, *&(*(s32 *)(whole_frame + 16)), 1, 7, *&(*(s32 *)(whole_frame + 12)), (u32)g_00de1f64, 1);
    ((T *)(u32)g_00b74450)->fn_00804030(100, 10, 444, 70, 1, 0, 1, 7, 0, 0, 2, *(s32 *)(v4 + 28));
    v7 = *(u8 *)(v6 + 287);
    if (v7 == 253) {
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a164c4, (u32)g_00ad9c64);
    } else {
        fn_00944c9f((u32)g_00de1f64, (u32)g_0098806c, v7);
    }
    ((T *)(u32)g_00b74450)->fn_00803fd0(399, 15, 439, 65, 48, g_00ae3184, 12, 6, g_00aebdea, (u32)g_00de1f64, 1);
    fn_0053b640(*(s32 *)(v4 + 32), *(s8 *)(v6 + 1911), (u32)&(*(s32 *)(whole_frame + 12)), (u32)&(*(s32 *)(whole_frame + 16)));
    fn_00944c9f((u32)g_00de1f64, (u32)g_00987ff0, *(s32 *)(v4 + 32) + 56);
    ((T *)(u32)g_00b74450)->fn_00803fd0(446, 10, 790, 70, 48, *&(*(s32 *)(whole_frame + 16)), 1, 7, *&(*(s32 *)(whole_frame + 12)), (u32)g_00de1f64, 1);
    ((T *)(u32)g_00b74450)->fn_00804030(446, 10, 790, 70, 1, 0, 1, 7, 0, 0, 2, *(s32 *)(v4 + 32));
    if (*(s8 *)(v6 + 287) == -3) {
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a164c4, (u32)g_00ad9c64);
    } else {
        fn_00944c9f((u32)g_00de1f64, (u32)g_0098806c, *(u8 *)(v6 + 1860));
    }
    ((T *)(u32)g_00b74450)->fn_00803fd0(745, 15, 785, 65, 48, g_00ae3184, 12, 6, g_00aebdea, (u32)g_00de1f64, 1);
    v5 = *(s8 *)(v4 + 75);
    if (v5 > -1) {
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a16454, v5, *(s8 *)(v4 + 76));
        ((T *)(u32)g_00b74450)->fn_00803fd0(451, 55, 740, 65, 1, 0, 64, 1, *&(*(s32 *)(whole_frame + 12)), (u32)g_00de1f64, 1);
    }
    fn_0075db00(4, 0);
    fn_0066f4e0((u32)((u8 *)&o_frame + 4), (u32)g_00a163a8);
    *(s32 *)((u8 *)&o_frame + 204) = 1;
    *(s32 *)((u8 *)&o_frame + 208) = 1;
    fn_0066f4e0((u32)((u8 *)&o_frame + 216), (u32)g_00a1639c);
    *(s32 *)((u8 *)&o_frame + 416) = 1;
    *(s32 *)((u8 *)&o_frame + 420) = 2;
    fn_0066f4e0((u32)((u8 *)&o_frame + 428), (u32)g_00a1638c);
    *(s32 *)((u8 *)&o_frame + 628) = 1;
    *(s32 *)((u8 *)&o_frame + 632) = 3;
    fn_0066f4e0((u32)((u8 *)&o_frame + 640), (u32)g_00a1637c);
    *(s32 *)((u8 *)&o_frame + 840) = 1;
    *(s32 *)((u8 *)&o_frame + 844) = 4;
    fn_0066f4e0((u32)((u8 *)&o_frame + 852), (u32)g_00a16364, *(s8 *)(*(s32 *)(v4 + 28) + 82), *(s8 *)(*(s32 *)(v4 + 28) + 82), *(s32 *)(v4 + 28) + 56);
    *(s32 *)((u8 *)&o_frame + 1052) = 1;
    *(s32 *)((u8 *)&o_frame + 1056) = 5;
    fn_0066f4e0((u32)((u8 *)&o_frame + 1064), (u32)g_00a16354);
    *(s32 *)((u8 *)&o_frame + 1264) = 1;
    *(s32 *)((u8 *)&o_frame + 1268) = 6;
    fn_0066f4e0((u32)((u8 *)&o_frame + 1276), (u32)g_00a16364, *(s8 *)(*(s32 *)(v4 + 32) + 82), *(s8 *)(*(s32 *)(v4 + 32) + 82), *(s32 *)(v4 + 32) + 56);
    *(s32 *)((u8 *)&o_frame + 1476) = 1;
    *(s32 *)((u8 *)&o_frame + 1480) = 7;
    *&(*(s32 *)(whole_frame + 0)) = 80;
    *(s32 *)(*(u8 (*)[7])(whole_frame + 4)) = 545;
    fn_005ed780((u32)(u8 *)&o_frame, 7, v2, (u32)&(*(s32 *)(whole_frame + 0)), (u32)(*(u8 (*)[7])(whole_frame + 4)), 1);
    v3 = ((T *)(u32)g_00b74450)->fn_007febb0();
    fn_005edcc0(((T *)(u32)g_00b74450)->fn_007fec60(0) == 0, v3 == 0);
    v1 = v2 - 1;
    switch ((s32)v1) {
    case 0:
        fn_0071c270((u32)&(*(s32 *)(whole_frame + 0)), (u32)(*(u8 (*)[7])(whole_frame + 4)));
        break;
    case 1:
        fn_0071e040((u32)&(*(s32 *)(whole_frame + 0)), (u32)(*(u8 (*)[7])(whole_frame + 4)));
        break;
    case 2:
        fn_0071f500((u32)&(*(s32 *)(whole_frame + 0)), (u32)(*(u8 (*)[7])(whole_frame + 4)));
        break;
    case 3:
        fn_00721000((u32)&(*(s32 *)(whole_frame + 0)), (u32)(*(u8 (*)[7])(whole_frame + 4)));
        break;
    case 4:
        fn_007217a0(0, (u32)&(*(s32 *)(whole_frame + 0)), (u32)(*(u8 (*)[7])(whole_frame + 4)));
        break;
    case 5:
        fn_00722ed0((u32)&(*(s32 *)(whole_frame + 0)), (u32)(*(u8 (*)[7])(whole_frame + 4)));
        break;
    case 6:
        fn_007217a0(1, (u32)&(*(s32 *)(whole_frame + 0)), (u32)(*(u8 (*)[7])(whole_frame + 4)));
        break;
    default:
        ;
    }
L40_l:;
    ;
}
