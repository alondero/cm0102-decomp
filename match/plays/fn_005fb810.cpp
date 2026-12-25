#include "match.h"
#include "classes.h"
void before() {}

struct Bits0_4 {
    u8 field : 4;
};
struct Bits7_1 {
    u8 before : 7;
    u8 field : 1;
};
struct SBits0_6 {
    s8 field : 6;
};
struct SBits6_1 {
    u8 before : 6;
    s8 field : 1;
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009898f4[];
extern "C" u8 g_009cf11c[];
extern "C" u8 g_009cf14c[];
extern "C" u8 g_009cf154[];
extern "C" u8 g_009cf15c[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74c26[];
extern "C" s16 g_00b77c7a;
extern "C" s32 g_00de1d08;
void fn_005e8290(s32, s32, s32);
void fn_0090bea0(s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c94(s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_009466d0(s32, s32, s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" s32 *memset(s32 *, s32, u32);
struct T {
    Date fn_00417c10(s32);
    void fn_00487810();
    s32 fn_005fb810(s32);
    s32 fn_00896570(s32, s32);
    void fn_008e5710();
};

s32 T::fn_005fb810(s32 a1)
{
    u8 whole_frame[1056];
    s32 self = (s32)this;




    u8 frame__10[16];
    s32 local_100010;
    s32 local_100008;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s8 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s8 v9;
    s32 v10;
    s8 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s8 unset8;
    *&local_100008 = self;
    Search o_frame_20;
    ((T *)(u32)(u8 *)&frame__10)->fn_00487810();
    if (a1 == 0) {
        a1 = *(s32 *)((u32)g_00b74c26 + g_00b77c7a * 768);
        if (a1 == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_009cf11c, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 174);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            v1 = 0;
            return v1;
        }
    }
    v3 = *(s32 *)a1 - *(s32 *)g_00ae2364 + 16;
    if (v3 < 0 || v3 > *(s32 *)(self + 4) - 1) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_009cf11c, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 186);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        v1 = 0;
        return v1;
    }
    fn_0090bea0((u32)g_009cf15c, (u32)(*(u8 (*)[260])(whole_frame + 524)));
    fn_0090bea0((u32)g_009cf154, (u32)(*(u8 (*)[260])(whole_frame + 4)));
    fn_0090bea0((u32)g_009898f4, (u32)(*(u8 (*)[260])(whole_frame + 264)));
    fn_0090bea0((u32)g_009cf14c, (u32)(*(u8 (*)[260])(whole_frame + 784)));
    v4 = v3 * 5;
    *&local_100010 = 5;
    v2 = v4 * 0x21c0 + *(s32 *)self - v3 * 465;
    v26 = v2 + 0x18e5;
    do {
        memcpy((s32 *)(v26 - 0x18e5), (s32 *)((T *)g_00de1d08)->fn_00896570(0, 0), 0x18e3);
        *(s16 *)(v26 - 2) = 0;
        *(s16 *)v26 = 0;
        *(s16 *)(v26 + 2) = 0;
        *(s16 *)(v26 + 4) = 0;
        *(s8 *)(v26 + 6) = 1;
        *(s8 *)(v26 + 7) = 1;
        *(s32 *)(v26 + 8) = 0;
        fn_009466d0(v26 + 12, (u32)(*(u8 (*)[260])(whole_frame + 524)), 260);
        *(s8 *)(v26 + 271) = 0;
        memset((s32 *)(v26 + 272), 0, 1040);
        memset((s32 *)(v26 + 1312), -1, 200);
        v26 = v26 + 0x1ecd;
        v25 = *&local_100010 -= 1;
    } while (v25 != 0);
    v24 = *&local_100008;
    if (*(s32 *)(v2 + 0x9ace) != 0) {
        *(s32 *)(v24 + 8) -= 1;
    }
    if (*(s32 *)(v2 + 0x9a01) != 0) {
        *(s32 *)(v24 + 12) -= 1;
    }
    v23 = *(s32 *)(v2 + 0x9a59);
    if (v23 != 0) {
        *(s32 *)v23 = 0;
        v22 = *(s32 *)(v2 + 0x9a59);
        if (v22 != 0) {
            ((T *)v22)->fn_008e5710();
            fn_00944c94(v22);
        }
    }
    v21 = *(s32 *)(v2 + 0x9a5d);
    if (v21 != 0) {
        *(s32 *)v21 = 0;
        v20 = *(s32 *)(v2 + 0x9a5d);
        if (v20 != 0) {
            ((T *)v20)->fn_008e5710();
            fn_00944c94(v20);
        }
    }
    *(s32 *)(v2 + 0x9a01) = 0;
    *(s8 *)(v2 + 0x9a05) = 0;
    v10 = v2 + 0x9a09;
    *(s32 *)v10 = *(s32 *)&o_frame_20;
    *(s32 *)(v10 + 4) = *(s32 *)((u8 *)&o_frame_20 + 4);
    *(s32 *)(v10 + 8) = *(s32 *)((u8 *)&o_frame_20 + 8);
    *(s32 *)(v10 + 12) = *(s32 *)((u8 *)&o_frame_20 + 12);
    v19 = v10 + 16;
    v16 = 3;
    v17 = (u32)((u8 *)&o_frame_20 + 16);
    do {
        v18 = v17 + 4;
        *(s32 *)v19 = *(s32 *)v17;
        v19 = v19 + 4;
        v16 = v16 - 1;
        v17 = v18;
    } while (v16 != 0);
    v15 = (u32)(u8 *)&o_frame_20 - v10;
    v13 = v10 + 28;
    v14 = -v10 - 28;
    do {
        *(s8 *)v13 = *(s8 *)(v15 + v13);
        v13 = v13 + 1;
    } while ((u32)(v14 + v13) < 5);
    v12 = v10 + 37;
    *(s32 *)(v10 + 33) = *(s32 *)((u8 *)&o_frame_20 + 33);
    ((T *)v12)->fn_00417c10((u32)((u8 *)&o_frame_20 + 37));
    ((T *)(v10 + 45))->fn_00417c10((u32)((u8 *)&o_frame_20 + 45));
    ((SBits0_6 *)(v10 + 53))->field = ((SBits0_6 *)((u8 *)&o_frame_20 + 53))->field;
    ((SBits6_1 *)(v10 + 53))->field = ((SBits6_1 *)((u8 *)&o_frame_20 + 53))->field;
    ((Bits7_1 *)(v10 + 53))->field = ((Bits7_1 *)((u8 *)&o_frame_20 + 53))->field;
    *(s32 *)(v10 + 54) = *(s32 *)((u8 *)&o_frame_20 + 54);
    *(s8 *)(v10 + 58) = *(s8 *)((u8 *)&o_frame_20 + 58);
    *(s16 *)(v10 + 59) = *(s16 *)((u8 *)&o_frame_20 + 59);
    *(s8 *)(v10 + 61) = *(s8 *)((u8 *)&o_frame_20 + 61);
    *(s8 *)(v10 + 62) = *(s8 *)((u8 *)&o_frame_20 + 62);
    *(s8 *)(v10 + 63) = *(s8 *)((u8 *)&o_frame_20 + 63);
    *(s32 *)(v10 + 64) = *(s32 *)((u8 *)&o_frame_20 + 64);
    *(s8 *)(v10 + 68) = *(s8 *)((u8 *)&o_frame_20 + 68);
    *(s32 *)(v10 + 69) = *(s32 *)((u8 *)&o_frame_20 + 69);
    *(s8 *)(v10 + 73) = *(s8 *)((u8 *)&o_frame_20 + 73);
    *(s32 *)(v10 + 74) = *(s32 *)((u8 *)&o_frame_20 + 74);
    *(s8 *)(v10 + 78) = *(s8 *)((u8 *)&o_frame_20 + 78);
    v9 = *(s8 *)(v10 + 79);
    v11 = (v9 ^ unset8) & 15;
    ((Bits0_4 *)(v10 + 79))->field = unset8;
    *(s8 *)(v10 + 79) = (v11 ^ v9 ^ *(u16 *)((u8 *)&o_frame_20 + 78) >> 8) & 15 ^ *(u16 *)((u8 *)&o_frame_20 + 78) >> 8;
    *(s32 *)(v2 + 0x9a59) = 0;
    *(s32 *)(v2 + 0x9a5d) = 0;
    *(s32 *)(v2 + 0x9a61) = 0;
    *(s32 *)(v2 + 0x9a65) = 0;
    *(s8 *)(v2 + 0x9a69) = 0;
    *(s8 *)(v2 + 0x9a6a) = 0;
    *(s8 *)(v2 + 0x9a9c) = 0;
    *(s32 *)(v2 + 0x9ace) = 0;
    *(s16 *)(v2 + 0x9ad2) = 125;
    memset((s32 *)(v2 + 0x9ad4), 0, 79);
    fn_009466d0(v2 + 0x9ba8, (u32)(*(u8 (*)[260])(whole_frame + 4)), 260);
    v8 = v2 + 0x9cac;
    *(s8 *)(v2 + 0x9cab) = 0;
    memset((s32 *)v8, 0, 1040);
    fn_009466d0(v2 + 0xa0bc, (u32)(*(u8 (*)[260])(whole_frame + 264)), 260);
    v7 = v2 + 0xa1c0;
    *(s8 *)(v2 + 0xa1bf) = 0;
    memset((s32 *)v7, 0, 1040);
    fn_009466d0(v2 + 0xa5d0, (u32)(*(u8 (*)[260])(whole_frame + 784)), 260);
    *(s8 *)(v2 + 0xa6d3) = 0;
    v6 = v2 + 0xa6d4;
    *(s32 *)v6 = *(s32 *)&frame__10;
    *(s32 *)(v6 + 4) = *(s32 *)((u8 *)&frame__10 + 4);
    *(s32 *)(v6 + 8) = *(s32 *)((u8 *)&frame__10 + 8);
    *(s16 *)(v6 + 12) = *(s16 *)((u8 *)&frame__10 + 12);
    v5 = *(s8 *)((u8 *)&frame__10 + 14);
    *(s32 *)(v2 + 0xa6e3) = 0;
    *(s32 *)(v2 + 0xa6e7) = 0;
    *(s8 *)(v6 + 14) = v5;
    *(s32 *)(v2 + 0xa6eb) = 0;
    v1 = 1;
    return v1;
    return v1;
}
