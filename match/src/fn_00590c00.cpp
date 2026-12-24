#include "match.h"
#include "classes.h"
void before() {}
extern "C" const float g_0096a358;
extern "C" const float g_0096a35c;

extern "C" u8 g_00988078[];
extern "C" u8 g_00990f7c[];
extern "C" u8 g_009a8120[];
extern "C" u8 g_009af334[];
extern "C" u8 g_009af3e0[];
extern "C" u8 g_009c7a48[];
extern "C" u8 g_009c7b84[];
extern "C" u8 g_009c7ce4[];
extern "C" u8 g_009c7d0c[];
extern "C" u8 g_009c7d18[];
extern "C" u8 g_009c7d2c[];
extern "C" u8 g_009c7d40[];
extern "C" u8 g_009c7d50[];
extern "C" u8 g_009c7d74[];
extern "C" u8 g_009c7d88[];
extern "C" u8 g_009c7da4[];
extern "C" u8 g_009c7dbc[];
extern "C" u8 g_009c7dcc[];
extern "C" u8 g_009c7de4[];
extern "C" u8 g_009c7e08[];
extern "C" u8 g_009c7e2c[];
extern "C" u8 g_009c7e70[];
extern "C" u8 g_009c7ebc[];
extern "C" u8 g_009c7ed0[];
extern "C" u8 g_009c7f54[];
extern "C" u8 g_009c7f60[];
extern "C" u8 g_009c7f68[];
extern "C" u8 g_009c7fe4[];
extern "C" u8 g_009c7ff0[];
extern "C" u8 g_009c7ffc[];
extern "C" u8 g_009c800c[];
extern "C" u8 g_009c8058[];
extern "C" u8 g_009c80a8[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae26c4[];
extern "C" u8 g_00ae28bc[];
extern "C" u8 g_00ae317e[];
extern "C" u8 g_00ae3184[];
extern "C" u8 g_00aebdea[];
extern "C" u8 g_00aebdec[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c4c[];
extern "C" u8 g_00b77c7a[];
extern "C" u8 g_00de1f64[];
extern "C" s32 abs(s32);
void fn_0041c0d0(s32);
s32 fn_0054d170(s16);
s32 fn_0054d3b0(s8);
s16 fn_005e4800(s32, s32, s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0066f4d0();
void fn_0066f4e0(s32, s32, ...);
void fn_008ac600(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 fn_0090d130();
s32 fn_009326e0(s32, s32, s32, s32, s32);
void fn_00932b00(s32);
s32 fn_00932c30(s32, s32, s32, s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00946c40(s32);
extern "C" s8 *strcpy(s8 *, s8 *);
struct Save { char name[1000]; char leagues[1000]; char manager[20]; char list[16][120]; Date date; s32 played; s32 time; };
struct T {
    void fn_004ae660(s32);
    void fn_004aeaf0(s32, s32, s32, s32, s32, s16, s32, s32);
    void fn_0054ba20(s32, s32, s32);
    s32 fn_0055fba0(s32, s32, s32, s32, u8, s32, u8, s32, s32, u16, s32);
    s32 fn_007ff010(s32);
    void fn_00803fd0(s32, s32, s32, s32, s32, u16, s32, s32, u16, s32, s32);
    void fn_008040a0(s32, s32, s32, s32, u16, s32, s32, u16, s32, s32, s32);
    void fn_00804100(s32, s32, s32, s32, s32, s32, s32, u16, s32);
};

void fn_00590c00()
{
    u8 local_119c__0[5];
    s32 local_11b0__4;
    s32 local_11b0__0;
    s32 size;
    s32 local_11a8;
    s32 local_1190;
    s32 local_118c;
    s32 local_1188;
    s32 local_1184;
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
    s8 v16;
    s8 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s16 v21;
    s8 v22;
    v9 = 0;
    // guard 0x00ae2a36
    static s16 g_00ae2a34 = fn_005e4800(0, 192, 0, 0);
    *(s8 *)&local_119c__0 = 2;
    *(s8 *)((u8 *)&local_119c__0 + 1) = 5;
    Save save;
    Text o_frame_0(v9);
    v18 = ((T *)(u32)g_00b74450)->fn_007ff010(v9);
    *&local_11a8 = fn_009326e0(v18, (u32)g_009c7b84, v9, 21, 4);
    if (*&local_11a8 == v9) {
        {
        u8 file[256]; u8 type[256];
        fn_00944cff((u32)g_009c7a48, v9, v9, (u32)file, (u32)type);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)file, (u32)type, 1171, (u32)g_009c80a8);
        fn_0066f4e0((u32)g_00ae28bc, (u32)g_009af3e0);
        fn_0066f4e0((u32)g_00ae26c4, (u32)g_009af334, (u32)g_00ae24d0);
        fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, v9);
        }
        return;
    }
    if (fn_00932c30((u32)&size, 4, 1, *&local_11a8) != 1) {
        {
        u8 file[256]; u8 type[256];
        fn_00944cff((u32)g_009c7a48, v9, v9, (u32)file, (u32)type);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)file, (u32)type, 1178, (u32)g_009c8058);
        fn_0066f4e0((u32)g_00ae28bc, (u32)g_009af3e0);
        fn_0066f4e0((u32)g_00ae26c4, (u32)g_009af334, (u32)g_00ae24d0);
        fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, v9);
        }
        fn_00932b00((u32)&local_11a8);
        return;
    }
    if (abs(size) < 0x3e027) {
        if (fn_00932c30((u32)&save, 3952, 1, *&local_11a8) != 1) {
            {
            u8 file[256]; u8 type[256];
            fn_00944cff((u32)g_009c7a48, v9, v9, (u32)file, (u32)type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)file, (u32)type, 1189, (u32)g_009c800c);
            fn_0066f4e0((u32)g_00ae28bc, (u32)g_009af3e0);
            fn_0066f4e0((u32)g_00ae26c4, (u32)g_009af334, (u32)g_00ae24d0);
            fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, v9);
            }
            fn_00932b00((u32)&local_11a8);
            return;
        }
        save.time = 0;
    } else {
        if (fn_00932c30((u32)&save, 3956, 1, *&local_11a8) != 1) {
            {
            u8 file[256]; u8 type[256];
            fn_00944cff((u32)g_009c7a48, v9, v9, (u32)file, (u32)type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)file, (u32)type, 1202, (u32)g_009c800c);
            fn_0066f4e0((u32)g_00ae28bc, (u32)g_009af3e0);
            fn_0066f4e0((u32)g_00ae26c4, (u32)g_009af334, (u32)g_00ae24d0);
            fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, v9);
            }
            fn_00932b00((u32)&local_11a8);
            return;
        }
    }
    fn_00932b00((u32)&local_11a8);
    fn_0041c0d0(v9);
    ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055fba0(v9, v9, 799, 599, 1, v9, 1, v9, 2, v9, -1);
    s16 back = fn_005e4800(0, 56, 0, 0);
    ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055fba0(120, 100, 769, 499, 1, v9, 1, v9, 48, back, -1);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_009c7ffc);
    ((T *)(u32)g_00b74450)->fn_00803fd0(130, 110, 754, 155, 48, *(s16 *)g_00aebdea, 12, 4, *(s16 *)g_00ae3184, (u32)g_00de1f64, 1);
    v20 = ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055fba0(130, 459, 754, 489, 1, v9, 1, v9, 1, v9, -1);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_00990f7c);
    ((T *)(u32)g_00b74450)->fn_008040a0(v20, v9, v9, 48, *(s16 *)g_00ae317e, 12, 3, *(s16 *)g_00ae3184, (u32)g_00de1f64, 1, v9);
    fn_008ac600(140, 175, 744, 439, (u32)&local_1184, (u32)&local_1190, (u32)&local_1188, (u32)&local_118c, 1, v20, 0x40800000);
    v2 = ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055fba0(145, 185, 739, 434, 2, (u32)(u8 *)&local_119c__0, 12, v9, 1, v9, -1);
    v19 = (u8)*(s32 *)&local_119c__0;
    local_11b0__0 = v19;
    local_11b0__4 = (u8)*(s32 *)((u8 *)&local_119c__0 + 1) + v19;
    float ratio = (float)local_11b0__4 / (float)local_11b0__0;
    local_11b0__4 = (s32)(g_0096a35c / ratio + g_0096a358);
    local_11b0__0 = v9;
    fn_0066f4e0((u32)g_00de1f64, (u32)g_009c7ff0);
    ((T *)(u32)g_00b74450)->fn_00804100(v2, v9, local_11b0__0, 1, v9, 1, 2, *(s16 *)g_00ae3184, (u32)g_00de1f64);
    ((T *)(u32)g_00b74450)->fn_00804100(v2, 1, local_11b0__0, 1, v9, 1, 2, *(s16 *)g_00aebdec, v18);
    local_11b0__0 += 1;
    fn_0066f4e0((u32)g_00de1f64, (u32)g_009c7fe4);
    ((T *)(u32)g_00b74450)->fn_00804100(v2, v9, local_11b0__0, 1, v9, 1, 2, *(s16 *)g_00ae3184, (u32)g_00de1f64);
    v13 = fn_00946c40((u32)&save.time);
    v16 = *(s8 *)(v13 + 24);
    v16 -= 1;
    if (v16 < 0) {
        v16 += 7;
    }
    fn_0066f4e0((u32)g_00de1f64, (u32)g_009c7f68, 100, 100, *(s32 *)(v13 + 8), *(s32 *)(v13 + 4), fn_0054d170(v16), *(s32 *)(v13 + 12), fn_0054d3b0(*(s8 *)(v13 + 16)), *(s32 *)(v13 + 20) + 1900);
    ((T *)(u32)g_00b74450)->fn_00804100(v2, 1, local_11b0__0, 1, v9, 1, 2, *(s16 *)g_00aebdec, (u32)g_00de1f64);
    local_11b0__0 += 1;
    fn_0066f4e0((u32)g_00de1f64, (u32)g_009c7f60);
    ((T *)(u32)g_00b74450)->fn_00804100(v2, v9, local_11b0__0, 1, v9, 1, 2, *(s16 *)g_00ae3184, (u32)g_00de1f64);
    ((T *)(u32)g_00b74450)->fn_00804100(v2, 1, local_11b0__0, 1, v9, 1, 2, *(s16 *)g_00aebdec, (u32)save.manager);
    local_11b0__0 += 1;
    fn_0066f4e0((u32)g_00de1f64, (u32)g_00988078);
    ((T *)(u32)g_00b74450)->fn_00804100(v2, v9, local_11b0__0, 1, v9, 1, 2, *(s16 *)g_00ae3184, (u32)g_00de1f64);
    ((T *)&save.date)->fn_0054ba20((u32)g_00de1f64, 2000, 255);
    ((T *)(u32)g_00b74450)->fn_00804100(v2, 1, local_11b0__0, 1, v9, 1, 2, *(s16 *)g_00aebdec, (u32)g_00de1f64);
    local_11b0__0 += 1;
    fn_0066f4e0((u32)g_00de1f64, (u32)g_009c7f54);
    v7 = save.played;
    v8 = v7 / 0x15180;
    v6 = v7 % 0x15180;
    v5 = v6 / 3600;
    v11 = v6 % 3600;
    v10 = v11 / 60;
    save.played = v11 % 60;
    ((T *)(u32)g_00b74450)->fn_00804100(v2, 0, local_11b0__0, 1, 0, 1, 2, *(s16 *)g_00ae3184, (u32)g_00de1f64);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_009c7ed0, v8, v5, v10, save.played);
    ((T *)(u32)g_00b74450)->fn_00804100(v2, 1, local_11b0__0, 1, 0, 1, 2, *(s16 *)g_00aebdec, (u32)g_00de1f64);
    local_11b0__0 += 1;
    if (fn_0066f4d0() == 0 && v8 > 0) {
        fn_00944c9f((u32)g_00de1f64, (u32)g_009c7ebc);
        ((T *)(u32)g_00b74450)->fn_00804100(v2, 0, local_11b0__0, 1, 0, 1, 2, *(s16 *)g_00ae3184, (u32)g_00de1f64);
        if (v8 > 10) {
            fn_00944c9f((u32)g_00de1f64, (u32)g_009c7e70);
        } else {
            if (v8 > 8) {
                fn_00944c9f((u32)g_00de1f64, (u32)g_009c7e2c);
            } else {
                if (v8 > 7) {
                    fn_00944c9f((u32)g_00de1f64, (u32)g_009c7e08);
                } else {
                    if (v8 > 6) {
                        fn_00944c9f((u32)g_00de1f64, (u32)g_009c7de4);
                    } else {
                        if (v8 > 5) {
                            fn_00944c9f((u32)g_00de1f64, (u32)g_009c7dcc);
                        } else {
                            if (v8 > 4) {
                                fn_00944c9f((u32)g_00de1f64, (u32)g_009c7dbc);
                            } else {
                                if (v8 > 3) {
                                    fn_00944c9f((u32)g_00de1f64, (u32)g_009c7da4);
                                } else {
                                    if (v8 > 2) {
                                        fn_00944c9f((u32)g_00de1f64, (u32)g_009c7d88);
                                    } else {
                                        if (v8 > 1) {
                                            fn_00944c9f((u32)g_00de1f64, (u32)g_009c7d74);
                                        } else {
                                            if (v5 > 12) {
                                                fn_00944c9f((u32)g_00de1f64, (u32)g_009c7d50);
                                            } else {
                                                fn_00944c9f((u32)g_00de1f64, (u32)g_009c7d40);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        ((T *)(u32)g_00b74450)->fn_00804100(v2, 1, local_11b0__0, 1, 0, 1, 2, *(s16 *)g_00aebdec, (u32)g_00de1f64);
        local_11b0__0 += 1;
    }
    fn_0066f4e0((u32)g_00de1f64, (u32)g_009c7d2c);
    ((T *)(u32)g_00b74450)->fn_00804100(v2, 0, local_11b0__0, 1, 0, 1, 2, *(s16 *)g_00ae3184, (u32)g_00de1f64);
    fn_0066f4e0((u32)g_00de1f64, (u32)&save);
    ((T *)(u32)(u8 *)&o_frame_0)->fn_004ae660((u32)g_00de1f64);
    v4 = local_11b0__4;
    ((T *)(u32)(u8 *)&o_frame_0)->fn_004aeaf0(v2, v4, 739, (u32)(u8 *)&local_11b0__0, 2, *(s16 *)g_00aebdec, 0, 0);
    local_11b0__0 += 1;
    if (save.leagues[0] != 0) {
        fn_0066f4e0((u32)g_00de1f64, (u32)g_009c7d18);
        ((T *)(u32)g_00b74450)->fn_00804100(v2, 0, local_11b0__0, 1, 0, 1, 2, *(s16 *)g_00ae3184, (u32)g_00de1f64);
        fn_0066f4e0((u32)g_00de1f64, (u32)save.leagues);
        ((T *)(u32)(u8 *)&o_frame_0)->fn_004ae660((u32)g_00de1f64);
        ((T *)(u32)(u8 *)&o_frame_0)->fn_004aeaf0(v2, v4, 739, (u32)(u8 *)&local_11b0__0, 2, *(s16 *)g_00aebdec, 0, 0);
        local_11b0__0 += 1;
    }
    fn_0066f4e0((u32)g_00de1f64, (u32)g_009c7d0c);
    ((T *)(u32)g_00b74450)->fn_00804100(v2, 0, local_11b0__0, 1, 0, 1, 2, *(s16 *)g_00ae3184, (u32)g_00de1f64);
    local_11b0__4 = 16;
    v3 = (u32)save.list;
    do {
        if (*(s8 *)v3 != 0) {
            if (*(s8 *)(v3 + 60) != 0) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009c7ce4, v3, v3 + 60);
            } else {
                strcpy((s8 *)g_00de1f64, (s8 *)v3);
            }
            ((T *)(u32)g_00b74450)->fn_00804100(v2, 1, local_11b0__0, 1, 0, 1, 2, *(s16 *)g_00aebdec, (u32)g_00de1f64);
            local_11b0__0 += 1;
        }
        v3 = v3 + 120;
        v1 = local_11b0__4 -= 1;
    } while (v1 != 0);
}
