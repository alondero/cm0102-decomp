#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00987da0[];
extern "C" u8 g_009a8120[];
extern "C" u8 g_009af828[];
extern "C" u8 g_009af90c[];
extern "C" u8 g_009c7680[];
extern "C" u8 g_009c7774[];
extern "C" u8 g_009c7b84[];
extern "C" s32 g_009cd1fc;
extern "C" s32 g_00a801bc;
extern "C" u8 g_00a801dc[];
extern "C" u8 g_00a813ac[];
extern "C" u8 g_00a817a4[];
extern "C" u8 g_00a817dc[];
extern "C" u8 g_00a81814[];
extern "C" u8 g_00a81848[];
extern "C" u8 g_00a81880[];
extern "C" u8 g_00a818c0[];
extern "C" u8 g_00a818fc[];
extern "C" u8 g_00a8194c[];
extern "C" u8 g_00a81994[];
extern "C" u8 g_00a819d0[];
extern "C" u8 g_00a81a04[];
extern "C" u8 g_00a81a3c[];
extern "C" u8 g_00a81a6c[];
extern "C" u8 g_00a81aa4[];
extern "C" u8 g_00a81ae0[];
extern "C" u8 g_00a81b1c[];
extern "C" u8 g_00a81b5c[];
extern "C" u8 g_00a81c70[];
extern "C" u8 g_00a81c88[];
extern "C" u8 g_00a81cc0[];
extern "C" u8 g_00a81ce0[];
extern "C" u8 g_00a81cf4[];
extern "C" s32 g_00ad9c60;
extern "C" u8 g_00ad9c64[];
extern "C" s32 g_00ad9c6c;
extern "C" s32 g_00ad9da8;
extern "C" s32 g_00ad9dac;
extern "C" s32 g_00ae1000;
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae26c4[];
extern "C" u8 g_00ae28bc[];
extern "C" s32 g_00ae28f0;
extern "C" s32 g_00ae2a30;
extern "C" s32 g_00ae2a38;
extern "C" s32 g_00ae2a3c;
extern "C" s32 g_00ae2a58;
extern "C" s32 g_00ae2a60;
extern "C" s32 g_00ae2c74;
extern "C" u8 g_00ae2c78[];
extern "C" u8 g_00ae2c88[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00ae2cfc[];
extern "C" u8 g_00ae2d00[];
extern "C" u8 g_00ae2d04[];
extern "C" s32 g_00ae2d08;
extern "C" s32 g_00ae2d0c;
extern "C" u8 g_00ae2d10[];
extern "C" s32 g_00ae2d14;
extern "C" s32 g_00ae2d18;
extern "C" s32 g_00ae2d1c;
extern "C" s32 g_00ae3138;
extern "C" s32 g_00b5ded8;
extern "C" s32 g_00b5e134;
extern "C" s32 g_00b63c98;
extern "C" s32 g_00b63d28;
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00b67a44;
extern "C" s32 g_00b6b7c0;
extern "C" s32 g_00b6b7c8;
extern "C" s32 g_00b74318;
extern "C" s32 g_00b7431c;
extern "C" s32 g_00b7433c;
extern "C" s32 g_00b74340;
extern "C" s32 g_00b7434c;
extern "C" s32 g_00b74350;
extern "C" s32 g_00b74448;
extern "C" u8 g_00b74450[];
extern "C" u8 g_00dd6ec8[];
extern "C" u8 g_00dd70a0[];
extern "C" u8 g_00dd7110[];
extern "C" u8 g_00dd7114[];
extern "C" u8 g_00dd7120[];
extern "C" s32 g_00dd7130;
extern "C" s32 g_00dd7134;
extern "C" s32 g_00dd7138;
extern "C" s32 g_00dd7ee4;
extern "C" s32 g_00dd7ef0;
extern "C" s32 g_00dd7ef4;
extern "C" s32 g_00dd7f00;
extern "C" s32 g_00de1d08;
extern "C" s32 g_00de1f44;
extern "C" s32 g_00de1f54;
extern "C" s32 g_00de1f58;
void fn_00524d30(s32, s32, s32);
void fn_00591f80(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_006692f0();
void fn_0066f4e0(s32, s32, ...);
s32 fn_007a1710();
s32 fn_007a1820(s32);
void fn_008395b0(s32);
s32 fn_0090bde0(s32, s32);
s32 fn_0090c120(s32);
s32 fn_0090d130();
s32 fn_009326e0(s32, s32, s32, s32, s32);
void fn_00932b00(s32);
s32 fn_00932e10(s32, s32, s32, s32);
s32 fn_00933610(s32, s32, s32, s32, s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_00945b13(s32, s32, s32, s32, s32);
extern "C" void fn_00945ba4(s32, s32);
extern "C" s32 fn_0094643a(s32);
extern "C" s8 *strcpy(s8 *, s8 *);
struct T {
    void fn_004141a0(s32);
    Date fn_00417c10(s32);
    void fn_00418980(s32);
    void fn_00443f50(s32);
    void fn_00451ff0(s32);
    void fn_004c6b70();
    void fn_004dc3a0(s32);
    void fn_00555dd0(s32);
    void fn_00569ae0(s32);
    void fn_0059b3b0(s32);
    void fn_005a53d0(s32);
    void fn_005ac060(s32);
    void fn_005afad0(s32);
    void fn_005f00c0();
    void fn_005fb320();
    void fn_005ff9e0(s32);
    void fn_0062b2d0(s32);
    void fn_0068e920(s32);
    void fn_0072adf0(s32);
    void fn_0072b5f0(s32);
    void fn_00776a20(s32);
    void fn_00787c30(s32);
    void fn_00794f00(s32);
    void fn_0079bb80(s32);
    void fn_007ad7c0(s32);
    void fn_007c55a0(s32);
    void fn_007f8020(s32);
    void fn_00802f80(s32, s32, s32, s32);
    void fn_0084c680(s32);
    void fn_00859cc0(s32);
    void fn_0085bea0();
    void fn_0086ffd0(s32);
    void fn_008995d0(s32);
    void fn_008b1450(s32);
    void fn_008bd4b0(s32);
    void fn_00905510();
};
struct V1c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void call(s32); };

inline void *operator new(unsigned int, void *place) { return place; }

u32 fn_0082e430(s32 a1, s32 a2)
{
    u8 joined_8[5700];
    u8 whole_frame[5992];








    s32 local_100008;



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
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    s32 v35;
    s32 v36;
    s32 v37;
    s32 v38;
    s32 v39;
    s32 v40;
    s32 v41;
    s32 v42;
    s32 v43;
    *(s32 *)g_00dd7110 = -0x3e047;
    Date &o_frame_163c = *new ((joined_8 + 5684)) Date;
    if ((*(s32 *)(g_00ae3138 + 4) & 0x20000000) != 0) {
        if (fn_007a1820(0) < 25) {
            g_00dd7134 = 1;
        } else if (g_009cd1fc != 0 && fn_007a1710() < 1) {
            g_00dd7138 = 1;
        } else {
            goto L8_l;
        }
        if (a1 != 0) {
            fn_0094643a(a1);
            v1 = 0;
            goto L249_l;
        }
        goto L254_l;
    }
L8_l:;
    ;
    v43 = fn_0090bde0((u32)g_00987da0, (u32)g_00ad9c64);
    strcpy((s8 *)(*(u8 (*)[260])(whole_frame + 992)), (s8 *)v43);
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a801dc, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x2958);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        v1 = 0;
    } else {
        if ((*(s32 *)(g_00ae3138 + 4) & 0x20000000) != 0) {
            fn_00944cff(a1, (u32)&(*(s32 *)(whole_frame + 268)), (u32)(*(u8 (*)[260])(whole_frame + 1252)), (u32)(*(u8 (*)[256])(whole_frame + 1768)), (u32)(*(u8 (*)[256])(whole_frame + 1512)));
            fn_00945b13((u32)(*(u8 (*)[260])(whole_frame + 8)), (u32)&(*(s32 *)(whole_frame + 268)), (u32)(*(u8 (*)[260])(whole_frame + 1252)), (u32)g_00a81cf4, (u32)(*(u8 (*)[256])(whole_frame + 1512)));
        } else {
            strcpy((s8 *)(*(u8 (*)[260])(whole_frame + 8)), (s8 *)a1);
        }
        if (fn_0090c120((u32)(*(u8 (*)[260])(whole_frame + 8))) != 0 && fn_0094643a((u32)(*(u8 (*)[260])(whole_frame + 8))) == -1) {
            v1 = 0;
        } else {
            if ((*(s32 *)(g_00ae3138 + 4) & 0x40000000) != 0) {
                if (fn_007a1820(0) < 25) {
                    g_00dd7134 = 1;
                    fn_0094643a(a1);
                    v1 = 0;
                    goto L249_l;
                }
                if (g_009cd1fc != 0) {
                    v1 = 1;
                    if (fn_007a1710() < 1) {
                        g_00dd7138 = 1;
                        fn_0094643a(a1);
                        v1 = 0;
                        goto L249_l;
                    }
                    goto L23_l;
                }
            }
            v1 = 1;
        L23_l:;
            ;
            if ((*(s32 *)(g_00ae3138 + 4) & 0x8000) != 0) {
                fn_00524d30((u32)(*(u8 (*)[260])(whole_frame + 8)), a2, 3);
            } else {
                fn_00524d30((u32)(*(u8 (*)[260])(whole_frame + 8)), a2, 4);
            }
            *&local_100008 = v1;
            v42 = 2;
            v3 = v1;
            v2 = v1;
            do {
                if (v2 == v42) {
                    if (fn_007a1820(0) >= 25) {
                        if (g_009cd1fc != 0 && fn_007a1710() < v1) {
                            g_00dd7138 = v1;
                            if ((u32)(*(u8 (*)[260])(whole_frame + 8)) != 0) {
                                fn_0094643a((u32)(*(u8 (*)[260])(whole_frame + 8)));
                                goto L254_l;
                            }
                            goto L254_l;
                        }
                        fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 280)), (u32)g_00a81ce0);
                        ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 280)), v1, v3, -1);
                        if ((*(s32 *)(g_00ae3138 + 4) & 0x8000) != 0) {
                            v41 = fn_009326e0((u32)(*(u8 (*)[260])(whole_frame + 8)), (u32)g_009c7b84, v1, a2, 3);
                        } else {
                            v41 = fn_009326e0((u32)(*(u8 (*)[260])(whole_frame + 8)), (u32)g_009c7b84, v1, a2, 4);
                        }
                        *&(*(s32 *)(whole_frame + 0)) = v41;
                        if (v41 != 0) {
                            if (fn_00932e10((u32)g_00dd7110, 4, v1, v41) == v1) {
                                fn_00591f80((u32)((u8 *)&(*(u8 (*)[5684])joined_8) + 1744));
                                if (fn_00932e10((u32)((u8 *)&(*(u8 (*)[5684])joined_8) + 1744), 3956, v1, *&(*(s32 *)(whole_frame + 0))) == v1) {
                                    if (fn_00932e10((u32)g_00dd7120, 4, v1, *&(*(s32 *)(whole_frame + 0))) == v1) {
                                        if (fn_00932e10((u32)g_00dd7114, v1, v1, *&(*(s32 *)(whole_frame + 0))) == v1) {
                                            if (fn_00932e10((u32)g_00dd6ec8, 8, v1, *&(*(s32 *)(whole_frame + 0))) == v1) {
                                                if (fn_00932e10((u32)g_00ae2c90, 8, v1, *&(*(s32 *)(whole_frame + 0))) == v1) {
                                                    if (fn_00932e10((u32)g_00ae2c88, v1, v1, *&(*(s32 *)(whole_frame + 0))) == v1) {
                                                        if (fn_00932e10((u32)g_00ae2c78, 8, v1, *&(*(s32 *)(whole_frame + 0))) == v1) {
                                                            if (fn_00932e10((u32)g_00ae2cfc, v1, v1, *&(*(s32 *)(whole_frame + 0))) == v1) {
                                                                if (fn_00932e10((u32)g_00ae2d00, 4, v1, *&(*(s32 *)(whole_frame + 0))) == v1) {
                                                                    if (fn_00932e10((u32)g_00ae2d04, 4, v1, *&(*(s32 *)(whole_frame + 0))) == v1) {
                                                                        v40 = g_00ae2d08;
                                                                        if (v40 != 0) {
                                                                            *&(*(s32 *)(whole_frame + 4)) = *(s32 *)v40;
                                                                        } else {
                                                                            *&(*(s32 *)(whole_frame + 4)) = -1;
                                                                        }
                                                                        if (fn_00932e10((u32)&(*(s32 *)(whole_frame + 4)), 4, v1, *&(*(s32 *)(whole_frame + 0))) == v1) {
                                                                            if (fn_00932e10((u32)g_00ae2d10, 4, v1, *&(*(s32 *)(whole_frame + 0))) == v1) {
                                                                                v39 = fn_00932e10(g_00ae2d0c, 79, *(s32 *)g_00ae2d10, *&(*(s32 *)(whole_frame + 0)));
                                                                                if (v39 == *(s32 *)g_00ae2d10) {
                                                                                    v38 = fn_00932e10(g_00ae2d14, 6, g_00ae2d18, *&(*(s32 *)(whole_frame + 0)));
                                                                                    if (v38 == g_00ae2d18) {
                                                                                        v37 = fn_00932e10(g_00ae2d1c, 4, *(s32 *)g_00ae235c, *&(*(s32 *)(whole_frame + 0)));
                                                                                        if (v37 == *(s32 *)g_00ae235c) {
                                                                                            fn_00932b00((u32)&(*(s32 *)(whole_frame + 0)));
                                                                                            if (fn_007a1820(0) >= 25) {
                                                                                                if (g_009cd1fc != 0 && fn_007a1710() < v1) {
                                                                                                    goto L292_l;
                                                                                                }
                                                                                                ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 280)), 2, v3, -1);
                                                                                                v36 = g_00b63c98;
                                                                                                if (v36 != 0) {
                                                                                                    ((T *)v36)->fn_005ff9e0((u32)(*(u8 (*)[260])(whole_frame + 8)));
                                                                                                }
                                                                                                if (fn_007a1820(0) >= 25) {
                                                                                                    if (g_009cd1fc != 0 && fn_007a1710() < v1) {
                                                                                                        goto L299_l;
                                                                                                    }
                                                                                                    ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 280)), 3, v3, -1);
                                                                                                    v35 = g_00b74448;
                                                                                                    if (v35 != 0) {
                                                                                                        ((T *)v35)->fn_007f8020((u32)(*(u8 (*)[260])(whole_frame + 8)));
                                                                                                    }
                                                                                                    if (fn_007a1820(0) >= 25) {
                                                                                                        if (g_009cd1fc != 0 && fn_007a1710() < v1) {
                                                                                                            goto L303_l;
                                                                                                        }
                                                                                                        ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 280)), 4, v3, -1);
                                                                                                        v34 = g_00b7431c;
                                                                                                        if (v34 != 0) {
                                                                                                            ((T *)v34)->fn_00787c30((u32)(*(u8 (*)[260])(whole_frame + 8)));
                                                                                                        }
                                                                                                        if (fn_007a1820(0) >= 25) {
                                                                                                            if (g_009cd1fc != 0 && fn_007a1710() < v1) {
                                                                                                                goto L292_l;
                                                                                                            }
                                                                                                            ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 280)), 5, v3, -1);
                                                                                                            v33 = g_00ae2c74;
                                                                                                            if (v33 != 0) {
                                                                                                                ((V1c_0 *)v33)->call(v1);
                                                                                                            }
                                                                                                            if (fn_007a1820(0) >= 25) {
                                                                                                                if (g_009cd1fc != 0 && fn_007a1710() < v1) {
                                                                                                                    goto L299_l;
                                                                                                                }
                                                                                                                ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 280)), 6, v3, -1);
                                                                                                                v32 = g_00de1f58;
                                                                                                                if (v32 != 0) {
                                                                                                                    ((T *)v32)->fn_00905510();
                                                                                                                }
                                                                                                                if (fn_007a1820(0) >= 25) {
                                                                                                                    if (g_009cd1fc != 0 && fn_007a1710() < v1) {
                                                                                                                        goto L303_l;
                                                                                                                    }
                                                                                                                    ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 280)), 7, v3, -1);
                                                                                                                    v31 = g_00ae1000;
                                                                                                                    if (v31 != 0) {
                                                                                                                        ((T *)v31)->fn_004c6b70();
                                                                                                                    }
                                                                                                                    if (fn_007a1820(0) >= 25) {
                                                                                                                        if (g_009cd1fc != 0 && fn_007a1710() < v1) {
                                                                                                                            goto L292_l;
                                                                                                                        }
                                                                                                                        ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 280)), 8, v3, -1);
                                                                                                                        v30 = g_00dd7f00;
                                                                                                                        if (v30 != 0) {
                                                                                                                            ((T *)v30)->fn_0086ffd0((u32)(*(u8 (*)[260])(whole_frame + 8)));
                                                                                                                        }
                                                                                                                        if (fn_007a1820(0) >= 25) {
                                                                                                                            if (g_009cd1fc != 0 && fn_007a1710() < v1) {
                                                                                                                                goto L299_l;
                                                                                                                            }
                                                                                                                            ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 280)), 9, v3, -1);
                                                                                                                            v29 = g_00b6b7c0;
                                                                                                                            if (v29 != 0) {
                                                                                                                                ((T *)v29)->fn_0072adf0((u32)(*(u8 (*)[260])(whole_frame + 8)));
                                                                                                                            }
                                                                                                                            if (fn_007a1820(0) >= 25) {
                                                                                                                                if (g_009cd1fc != 0 && fn_007a1710() < v1) {
                                                                                                                                    goto L303_l;
                                                                                                                                }
                                                                                                                                ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 280)), 10, v3, -1);
                                                                                                                                v28 = g_00b74350;
                                                                                                                                if (v28 != 0) {
                                                                                                                                    ((T *)v28)->fn_007c55a0((u32)(*(u8 (*)[260])(whole_frame + 8)));
                                                                                                                                }
                                                                                                                                if (fn_007a1820(0) >= 25) {
                                                                                                                                    if (g_009cd1fc != 0 && fn_007a1710() < v1) {
                                                                                                                                        goto L292_l;
                                                                                                                                    }
                                                                                                                                    ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 280)), 11, v3, -1);
                                                                                                                                    v27 = g_00ad9da8;
                                                                                                                                    if (v27 != 0) {
                                                                                                                                        ((T *)v27)->fn_00443f50((u32)(*(u8 (*)[260])(whole_frame + 8)));
                                                                                                                                    }
                                                                                                                                    if (fn_007a1820(0) >= 25) {
                                                                                                                                        if (g_009cd1fc != 0 && fn_007a1710() < v1) {
                                                                                                                                            goto L299_l;
                                                                                                                                        }
                                                                                                                                        ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 280)), 12, v3, -1);
                                                                                                                                        v26 = g_00ad9dac;
                                                                                                                                        if (v26 != 0) {
                                                                                                                                            ((T *)v26)->fn_00451ff0((u32)(*(u8 (*)[260])(whole_frame + 8)));
                                                                                                                                        }
                                                                                                                                        if (fn_007a1820(0) >= 25) {
                                                                                                                                            if (g_009cd1fc != 0 && fn_007a1710() < v1) {
                                                                                                                                                goto L303_l;
                                                                                                                                            }
                                                                                                                                            ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 280)), 13, v3, -1);
                                                                                                                                            v25 = g_00de1d08;
                                                                                                                                            if (v25 != 0) {
                                                                                                                                                ((T *)v25)->fn_008995d0((u32)(*(u8 (*)[260])(whole_frame + 8)));
                                                                                                                                            }
                                                                                                                                            if (fn_007a1820(0) >= 25) {
                                                                                                                                                if (g_009cd1fc != 0 && fn_007a1710() < v1) {
                                                                                                                                                    goto L292_l;
                                                                                                                                                }
                                                                                                                                                ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 280)), 14, v3, -1);
                                                                                                                                                v24 = g_00b5e134;
                                                                                                                                                if (v24 != 0) {
                                                                                                                                                    ((T *)v24)->fn_005fb320();
                                                                                                                                                }
                                                                                                                                                if (fn_007a1820(0) >= 25) {
                                                                                                                                                    if (g_009cd1fc != 0 && fn_007a1710() < v1) {
                                                                                                                                                        goto L299_l;
                                                                                                                                                    }
                                                                                                                                                    ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 280)), 15, v3, -1);
                                                                                                                                                    v23 = g_00ae28f0;
                                                                                                                                                    if (v23 != 0) {
                                                                                                                                                        ((T *)v23)->fn_00555dd0((u32)(*(u8 (*)[260])(whole_frame + 8)));
                                                                                                                                                    }
                                                                                                                                                    if (fn_007a1820(0) >= 25) {
                                                                                                                                                        if (g_009cd1fc != 0 && fn_007a1710() < v1) {
                                                                                                                                                            goto L303_l;
                                                                                                                                                        }
                                                                                                                                                        ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 280)), 16, v3, -1);
                                                                                                                                                        v22 = g_00ad9c60;
                                                                                                                                                        if (v22 != 0) {
                                                                                                                                                            ((T *)v22)->fn_004141a0((u32)(*(u8 (*)[260])(whole_frame + 8)));
                                                                                                                                                        }
                                                                                                                                                        if (fn_007a1820(0) >= 25) {
                                                                                                                                                            if (g_009cd1fc != 0 && fn_007a1710() < 25) {
                                                                                                                                                                g_00dd7138 = v1;
                                                                                                                                                                v1 = 0;
                                                                                                                                                                goto L249_l;
                                                                                                                                                            }
                                                                                                                                                            ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 280)), 17, v3, -1);
                                                                                                                                                            v21 = g_00ae2a3c;
                                                                                                                                                            if (v21 != 0) {
                                                                                                                                                                ((T *)v21)->fn_005a53d0((u32)(*(u8 (*)[260])(whole_frame + 8)));
                                                                                                                                                            }
                                                                                                                                                            if (fn_007a1820(0) >= 25) {
                                                                                                                                                                if (g_009cd1fc != 0 && fn_007a1710() < v1) {
                                                                                                                                                                    goto L292_l;
                                                                                                                                                                }
                                                                                                                                                                ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 280)), 18, v3, -1);
                                                                                                                                                                v20 = g_00ad9c6c;
                                                                                                                                                                if (v20 != 0) {
                                                                                                                                                                    ((T *)v20)->fn_00418980((u32)(*(u8 (*)[260])(whole_frame + 8)));
                                                                                                                                                                }
                                                                                                                                                                if (fn_007a1820(0) >= 25) {
                                                                                                                                                                    if (g_009cd1fc != 0 && fn_007a1710() < v1) {
                                                                                                                                                                        goto L299_l;
                                                                                                                                                                    }
                                                                                                                                                                    ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 280)), 19, v3, -1);
                                                                                                                                                                    v19 = g_00ae2a30;
                                                                                                                                                                    if (v19 != 0) {
                                                                                                                                                                        ((T *)v19)->fn_00569ae0((u32)(*(u8 (*)[260])(whole_frame + 8)));
                                                                                                                                                                    }
                                                                                                                                                                    if (fn_007a1820(0) >= 25) {
                                                                                                                                                                        if (g_009cd1fc != 0 && fn_007a1710() < v1) {
                                                                                                                                                                            goto L303_l;
                                                                                                                                                                        }
                                                                                                                                                                        ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 280)), 20, v3, -1);
                                                                                                                                                                        v18 = g_00b7433c;
                                                                                                                                                                        if (v18 != 0) {
                                                                                                                                                                            ((T *)v18)->fn_00794f00((u32)(*(u8 (*)[260])(whole_frame + 8)));
                                                                                                                                                                        }
                                                                                                                                                                        if (fn_007a1820(0) >= 25) {
                                                                                                                                                                            if (g_009cd1fc != 0 && fn_007a1710() < v1) {
                                                                                                                                                                                goto L292_l;
                                                                                                                                                                            }
                                                                                                                                                                            ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 280)), 21, v3, -1);
                                                                                                                                                                            v17 = g_00b63d28;
                                                                                                                                                                            if (v17 != 0) {
                                                                                                                                                                                ((T *)v17)->fn_0062b2d0((u32)(*(u8 (*)[260])(whole_frame + 8)));
                                                                                                                                                                            }
                                                                                                                                                                            if (fn_007a1820(0) >= 25) {
                                                                                                                                                                                if (g_009cd1fc != 0 && fn_007a1710() < v1) {
                                                                                                                                                                                    goto L299_l;
                                                                                                                                                                                }
                                                                                                                                                                                ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 280)), 22, v3, -1);
                                                                                                                                                                                v16 = g_00b74318;
                                                                                                                                                                                if (v16 != 0) {
                                                                                                                                                                                    ((T *)v16)->fn_00776a20((u32)(*(u8 (*)[260])(whole_frame + 8)));
                                                                                                                                                                                }
                                                                                                                                                                                if (fn_007a1820(0) >= 25) {
                                                                                                                                                                                    if (g_009cd1fc != 0 && fn_007a1710() < v1) {
                                                                                                                                                                                        goto L303_l;
                                                                                                                                                                                    }
                                                                                                                                                                                    ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 280)), 23, v3, -1);
                                                                                                                                                                                    v15 = g_00dd7ef4;
                                                                                                                                                                                    if (v15 != 0) {
                                                                                                                                                                                        ((T *)v15)->fn_0085bea0();
                                                                                                                                                                                    }
                                                                                                                                                                                    if (fn_007a1820(0) >= 25) {
                                                                                                                                                                                        if (g_009cd1fc != 0 && fn_007a1710() < v1) {
                                                                                                                                                                                            goto L292_l;
                                                                                                                                                                                        }
                                                                                                                                                                                        ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 280)), 24, v3, -1);
                                                                                                                                                                                        v14 = g_00ae2a58;
                                                                                                                                                                                        if (v14 != 0) {
                                                                                                                                                                                            ((T *)v14)->fn_005ac060(v1);
                                                                                                                                                                                        }
                                                                                                                                                                                        if (fn_007a1820(0) >= 25) {
                                                                                                                                                                                            if (g_009cd1fc != 0 && fn_007a1710() < v1) {
                                                                                                                                                                                                g_00dd7138 = v1;
                                                                                                                                                                                                goto L290_l;
                                                                                                                                                                                            }
                                                                                                                                                                                            ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 280)), 25, v3, -1);
                                                                                                                                                                                            if (fn_006692f0() == 0) {
                                                                                                                                                                                                {
                                                                                                                                                                                                    u8 file_name_1[256];
                                                                                                                                                                                                    u8 file_type_2[256];
                                                                                                                                                                                                    fn_00944cff((u32)g_00a801dc, 0, 0, (s32)file_name_1, (s32)file_type_2);
                                                                                                                                                                                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 0x2baa);
                                                                                                                                                                                                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                                                                                                                                                                                    *(s32 *)g_00b67a34 = 0;
                                                                                                                                                                                                }
                                                                                                                                                                                                v1 = 0;
                                                                                                                                                                                                goto L249_l;
                                                                                                                                                                                            }
                                                                                                                                                                                            if (fn_007a1820(0) >= 25) {
                                                                                                                                                                                                if (g_009cd1fc != 0 && fn_007a1710() < v1) {
                                                                                                                                                                                                    goto L292_l;
                                                                                                                                                                                                }
                                                                                                                                                                                                ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 280)), 26, v3, -1);
                                                                                                                                                                                                v13 = *(s32 *)g_00ae1050;
                                                                                                                                                                                                if (v13 != 0) {
                                                                                                                                                                                                    ((T *)v13)->fn_004dc3a0((u32)(*(u8 (*)[260])(whole_frame + 8)));
                                                                                                                                                                                                }
                                                                                                                                                                                                if (fn_007a1820(0) >= 25) {
                                                                                                                                                                                                    if (g_009cd1fc != 0 && fn_007a1710() < v1) {
                                                                                                                                                                                                        goto L299_l;
                                                                                                                                                                                                    }
                                                                                                                                                                                                    ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 280)), 27, v3, -1);
                                                                                                                                                                                                    v12 = g_00ae2a38;
                                                                                                                                                                                                    if (v12 != 0) {
                                                                                                                                                                                                        ((T *)v12)->fn_0059b3b0((u32)(*(u8 (*)[260])(whole_frame + 8)));
                                                                                                                                                                                                    }
                                                                                                                                                                                                    if (fn_007a1820(0) >= 25) {
                                                                                                                                                                                                        if (g_009cd1fc != 0 && fn_007a1710() < v1) {
                                                                                                                                                                                                            goto L303_l;
                                                                                                                                                                                                        }
                                                                                                                                                                                                        ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 280)), 28, v3, -1);
                                                                                                                                                                                                        v11 = g_00de1f54;
                                                                                                                                                                                                        if (v11 != 0) {
                                                                                                                                                                                                            ((T *)v11)->fn_008bd4b0((u32)(*(u8 (*)[260])(whole_frame + 8)));
                                                                                                                                                                                                        }
                                                                                                                                                                                                        if (fn_007a1820(0) >= 25) {
                                                                                                                                                                                                            if (g_009cd1fc != 0 && fn_007a1710() < v1) {
                                                                                                                                                                                                                goto L292_l;
                                                                                                                                                                                                            }
                                                                                                                                                                                                            ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 280)), 29, v3, -1);
                                                                                                                                                                                                            v10 = g_00b7434c;
                                                                                                                                                                                                            if (v10 != 0) {
                                                                                                                                                                                                                ((T *)v10)->fn_007ad7c0((u32)(*(u8 (*)[260])(whole_frame + 8)));
                                                                                                                                                                                                            }
                                                                                                                                                                                                            if (fn_007a1820(0) >= 25) {
                                                                                                                                                                                                                if (g_009cd1fc != 0 && fn_007a1710() < v1) {
                                                                                                                                                                                                                    goto L299_l;
                                                                                                                                                                                                                }
                                                                                                                                                                                                                ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 280)), 30, v3, -1);
                                                                                                                                                                                                                v9 = g_00b6b7c8;
                                                                                                                                                                                                                if (v9 != 0) {
                                                                                                                                                                                                                    ((T *)v9)->fn_0072b5f0((u32)(*(u8 (*)[260])(whole_frame + 8)));
                                                                                                                                                                                                                }
                                                                                                                                                                                                                if (fn_007a1820(0) >= 25) {
                                                                                                                                                                                                                    if (g_009cd1fc != 0 && fn_007a1710() < v1) {
                                                                                                                                                                                                                        goto L303_l;
                                                                                                                                                                                                                    }
                                                                                                                                                                                                                    ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 280)), 31, v3, -1);
                                                                                                                                                                                                                    if (g_00b6b7c8 != 0) {
                                                                                                                                                                                                                        ((T *)g_00ae2a60)->fn_005afad0((u32)(*(u8 (*)[260])(whole_frame + 8)));
                                                                                                                                                                                                                    }
                                                                                                                                                                                                                    if (fn_007a1820(0) >= 25) {
                                                                                                                                                                                                                        if (g_009cd1fc != 0 && fn_007a1710() < v1) {
                                                                                                                                                                                                                            goto L292_l;
                                                                                                                                                                                                                        }
                                                                                                                                                                                                                        ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 280)), 32, v3, -1);
                                                                                                                                                                                                                        v8 = g_00b67a44;
                                                                                                                                                                                                                        if (v8 != 0) {
                                                                                                                                                                                                                            ((T *)v8)->fn_0068e920((u32)(*(u8 (*)[260])(whole_frame + 8)));
                                                                                                                                                                                                                        }
                                                                                                                                                                                                                        if (fn_007a1820(0) >= 25) {
                                                                                                                                                                                                                            if (g_009cd1fc != 0 && fn_007a1710() < v1) {
                                                                                                                                                                                                                                goto L299_l;
                                                                                                                                                                                                                            }
                                                                                                                                                                                                                            ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 280)), 33, v3, -1);
                                                                                                                                                                                                                            v7 = g_00b74340;
                                                                                                                                                                                                                            if (v7 != 0) {
                                                                                                                                                                                                                                ((T *)v7)->fn_0079bb80((u32)(*(u8 (*)[260])(whole_frame + 8)));
                                                                                                                                                                                                                            }
                                                                                                                                                                                                                            if (fn_007a1820(0) >= 25) {
                                                                                                                                                                                                                                if (g_009cd1fc != 0 && fn_007a1710() < v1) {
                                                                                                                                                                                                                                    goto L303_l;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 280)), 34, v3, -1);
                                                                                                                                                                                                                                v6 = g_00dd7ee4;
                                                                                                                                                                                                                                if (v6 != 0) {
                                                                                                                                                                                                                                    ((T *)v6)->fn_0084c680((u32)(*(u8 (*)[260])(whole_frame + 8)));
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                if (fn_007a1820(0) >= 25) {
                                                                                                                                                                                                                                    if (g_009cd1fc != 0 && fn_007a1710() < v1) {
                                                                                                                                                                                                                                        goto L292_l;
                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                    ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 280)), 35, v3, -1);
                                                                                                                                                                                                                                    v5 = g_00de1f44;
                                                                                                                                                                                                                                    if (v5 != 0) {
                                                                                                                                                                                                                                        ((T *)v5)->fn_008b1450((u32)(*(u8 (*)[260])(whole_frame + 8)));
                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                    if (fn_007a1820(0) >= 25) {
                                                                                                                                                                                                                                        if (g_009cd1fc != 0 && fn_007a1710() < v1) {
                                                                                                                                                                                                                                            goto L299_l;
                                                                                                                                                                                                                                        }
                                                                                                                                                                                                                                        ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 280)), 36, v3, -1);
                                                                                                                                                                                                                                        v4 = g_00dd7ef0;
                                                                                                                                                                                                                                        if (v4 != 0) {
                                                                                                                                                                                                                                            ((T *)v4)->fn_00859cc0((u32)(*(u8 (*)[260])(whole_frame + 8)));
                                                                                                                                                                                                                                        }
                                                                                                                                                                                                                                        if (fn_007a1820(0) >= 25) {
                                                                                                                                                                                                                                            if (g_009cd1fc != 0 && fn_007a1710() < v1) {
                                                                                                                                                                                                                                                goto L303_l;
                                                                                                                                                                                                                                            }
                                                                                                                                                                                                                                            ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 280)), 37, v3, -1);
                                                                                                                                                                                                                                            if ((*(s32 *)(g_00ae3138 + 4) & 0x8000) != 0) {
                                                                                                                                                                                                                                                if (fn_00933610((u32)(*(u8 (*)[260])(whole_frame + 8)), (u32)(*(u8 (*)[260])(whole_frame + 992)), (u32)g_00a813ac, a2, 3) != 0) {
                                                                                                                                                                                                                                                    v2 = *&local_100008;
                                                                                                                                                                                                                                                } else {
                                                                                                                                                                                                                                                    fn_00944cff((u32)g_00a801dc, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 736)), (u32)(*(u8 (*)[256])(whole_frame + 480)));
                                                                                                                                                                                                                                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 736)), (u32)(*(u8 (*)[256])(whole_frame + 480)), 0x2c82, (u32)g_00a817a4);
                                                                                                                                                                                                                                                    goto L310_l;
                                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                            } else if (fn_00933610((u32)(*(u8 (*)[260])(whole_frame + 8)), (u32)(*(u8 (*)[260])(whole_frame + 992)), (u32)g_00a813ac, a2, 4) != 0) {
                                                                                                                                                                                                                                                v2 = *&local_100008;
                                                                                                                                                                                                                                            } else {
                                                                                                                                                                                                                                                fn_00944cff((u32)g_00a801dc, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 736)), (u32)(*(u8 (*)[256])(whole_frame + 480)));
                                                                                                                                                                                                                                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 736)), (u32)(*(u8 (*)[256])(whole_frame + 480)), 0x2c8a, (u32)g_00a817a4);
                                                                                                                                                                                                                                                goto L310_l;
                                                                                                                                                                                                                                            }
                                                                                                                                                                                                                                        } else {
                                                                                                                                                                                                                                            goto L301_l;
                                                                                                                                                                                                                                        }
                                                                                                                                                                                                                                    } else {
                                                                                                                                                                                                                                        goto L294_l;
                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                } else {
                                                                                                                                                                                                                                    goto L289_l;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                            } else {
                                                                                                                                                                                                                                goto L301_l;
                                                                                                                                                                                                                            }
                                                                                                                                                                                                                        } else {
                                                                                                                                                                                                                            goto L294_l;
                                                                                                                                                                                                                        }
                                                                                                                                                                                                                    } else {
                                                                                                                                                                                                                        goto L289_l;
                                                                                                                                                                                                                    }
                                                                                                                                                                                                                } else {
                                                                                                                                                                                                                    goto L301_l;
                                                                                                                                                                                                                }
                                                                                                                                                                                                            } else {
                                                                                                                                                                                                                goto L294_l;
                                                                                                                                                                                                            }
                                                                                                                                                                                                        } else {
                                                                                                                                                                                                            goto L289_l;
                                                                                                                                                                                                        }
                                                                                                                                                                                                    } else {
                                                                                                                                                                                                        goto L301_l;
                                                                                                                                                                                                    }
                                                                                                                                                                                                } else {
                                                                                                                                                                                                    goto L294_l;
                                                                                                                                                                                                }
                                                                                                                                                                                            } else {
                                                                                                                                                                                                goto L289_l;
                                                                                                                                                                                            }
                                                                                                                                                                                        } else {
                                                                                                                                                                                            goto L294_l;
                                                                                                                                                                                        }
                                                                                                                                                                                    } else {
                                                                                                                                                                                        goto L289_l;
                                                                                                                                                                                    }
                                                                                                                                                                                } else {
                                                                                                                                                                                    goto L301_l;
                                                                                                                                                                                }
                                                                                                                                                                            } else {
                                                                                                                                                                                goto L294_l;
                                                                                                                                                                            }
                                                                                                                                                                        } else {
                                                                                                                                                                            goto L289_l;
                                                                                                                                                                        }
                                                                                                                                                                    } else {
                                                                                                                                                                        goto L301_l;
                                                                                                                                                                    }
                                                                                                                                                                } else {
                                                                                                                                                                    goto L294_l;
                                                                                                                                                                }
                                                                                                                                                            } else {
                                                                                                                                                                goto L289_l;
                                                                                                                                                            }
                                                                                                                                                        } else {
                                                                                                                                                            g_00dd7134 = v1;
                                                                                                                                                            v1 = 0;
                                                                                                                                                            goto L249_l;
                                                                                                                                                        }
                                                                                                                                                    } else {
                                                                                                                                                        goto L301_l;
                                                                                                                                                    }
                                                                                                                                                } else {
                                                                                                                                                    goto L294_l;
                                                                                                                                                }
                                                                                                                                            } else {
                                                                                                                                                goto L289_l;
                                                                                                                                            }
                                                                                                                                        } else {
                                                                                                                                            goto L301_l;
                                                                                                                                        }
                                                                                                                                    } else {
                                                                                                                                        goto L294_l;
                                                                                                                                    }
                                                                                                                                } else {
                                                                                                                                    goto L289_l;
                                                                                                                                }
                                                                                                                            } else {
                                                                                                                                goto L301_l;
                                                                                                                            }
                                                                                                                        } else {
                                                                                                                            goto L294_l;
                                                                                                                        }
                                                                                                                    } else {
                                                                                                                        goto L289_l;
                                                                                                                    }
                                                                                                                } else {
                                                                                                                    goto L301_l;
                                                                                                                }
                                                                                                            } else {
                                                                                                                goto L294_l;
                                                                                                            }
                                                                                                        } else {
                                                                                                            goto L289_l;
                                                                                                        }
                                                                                                    } else {
                                                                                                        goto L301_l;
                                                                                                    }
                                                                                                } else {
                                                                                                    goto L294_l;
                                                                                                }
                                                                                            } else {
                                                                                                goto L289_l;
                                                                                            }
                                                                                        } else {
                                                                                            fn_00944cff((u32)g_00a801dc, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 736)), (u32)(*(u8 (*)[256])(whole_frame + 480)));
                                                                                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 736)), (u32)(*(u8 (*)[256])(whole_frame + 480)), 0x2a24, (u32)g_00a817dc);
                                                                                            goto L288_l;
                                                                                        }
                                                                                    } else {
                                                                                        fn_00944cff((u32)g_00a801dc, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 736)), (u32)(*(u8 (*)[256])(whole_frame + 480)));
                                                                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 736)), (u32)(*(u8 (*)[256])(whole_frame + 480)), 0x2a1c, (u32)g_00a81814);
                                                                                        fn_0066f4e0((u32)g_00ae28bc, (u32)g_009c7774);
                                                                                        fn_0066f4e0((u32)g_00ae26c4, (u32)g_009c7680, (u32)g_00ae24d0);
                                                                                        fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
                                                                                        fn_00932b00((u32)&(*(s32 *)(whole_frame + 0)));
                                                                                        v1 = 0;
                                                                                        goto L249_l;
                                                                                    }
                                                                                } else {
                                                                                    fn_00944cff((u32)g_00a801dc, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 736)), (u32)(*(u8 (*)[256])(whole_frame + 480)));
                                                                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 736)), (u32)(*(u8 (*)[256])(whole_frame + 480)), 0x2a14, (u32)g_00a81848);
                                                                                    fn_0066f4e0((u32)g_00ae28bc, (u32)g_009c7774);
                                                                                    fn_0066f4e0((u32)g_00ae26c4, (u32)g_009c7680, (u32)g_00ae24d0);
                                                                                    fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
                                                                                    fn_00932b00((u32)&(*(s32 *)(whole_frame + 0)));
                                                                                    v1 = 0;
                                                                                    goto L249_l;
                                                                                }
                                                                            } else {
                                                                                fn_00944cff((u32)g_00a801dc, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 736)), (u32)(*(u8 (*)[256])(whole_frame + 480)));
                                                                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 736)), (u32)(*(u8 (*)[256])(whole_frame + 480)), 0x2a0e, (u32)g_00a81880);
                                                                                goto L288_l;
                                                                            }
                                                                        } else {
                                                                            fn_00944cff((u32)g_00a801dc, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 736)), (u32)(*(u8 (*)[256])(whole_frame + 480)));
                                                                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 736)), (u32)(*(u8 (*)[256])(whole_frame + 480)), 0x2a06, (u32)g_00a818c0);
                                                                            goto L268_l;
                                                                        }
                                                                    } else {
                                                                        fn_00944cff((u32)g_00a801dc, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 736)), (u32)(*(u8 (*)[256])(whole_frame + 480)));
                                                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 736)), (u32)(*(u8 (*)[256])(whole_frame + 480)), 0x29fd, (u32)g_00a818fc);
                                                                        goto L262_l;
                                                                    }
                                                                } else {
                                                                    fn_00944cff((u32)g_00a801dc, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 736)), (u32)(*(u8 (*)[256])(whole_frame + 480)));
                                                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 736)), (u32)(*(u8 (*)[256])(whole_frame + 480)), 0x29f5, (u32)g_00a8194c);
                                                                    goto L288_l;
                                                                }
                                                            } else {
                                                                fn_00944cff((u32)g_00a801dc, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 736)), (u32)(*(u8 (*)[256])(whole_frame + 480)));
                                                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 736)), (u32)(*(u8 (*)[256])(whole_frame + 480)), 0x29ed, (u32)g_00a81994);
                                                                goto L268_l;
                                                            }
                                                        } else {
                                                            fn_00944cff((u32)g_00a801dc, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 736)), (u32)(*(u8 (*)[256])(whole_frame + 480)));
                                                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 736)), (u32)(*(u8 (*)[256])(whole_frame + 480)), 0x29e5, (u32)g_00a819d0);
                                                            goto L262_l;
                                                        }
                                                    } else {
                                                        fn_00944cff((u32)g_00a801dc, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 736)), (u32)(*(u8 (*)[256])(whole_frame + 480)));
                                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 736)), (u32)(*(u8 (*)[256])(whole_frame + 480)), 0x29dd, (u32)g_00a81a04);
                                                        goto L288_l;
                                                    }
                                                } else {
                                                    fn_00944cff((u32)g_00a801dc, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 736)), (u32)(*(u8 (*)[256])(whole_frame + 480)));
                                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 736)), (u32)(*(u8 (*)[256])(whole_frame + 480)), 0x29d5, (u32)g_00a81a3c);
                                                    goto L268_l;
                                                }
                                            } else {
                                                fn_00944cff((u32)g_00a801dc, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 736)), (u32)(*(u8 (*)[256])(whole_frame + 480)));
                                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 736)), (u32)(*(u8 (*)[256])(whole_frame + 480)), 0x29cd, (u32)g_00a81a3c);
                                                goto L262_l;
                                            }
                                        } else {
                                            fn_00944cff((u32)g_00a801dc, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 736)), (u32)(*(u8 (*)[256])(whole_frame + 480)));
                                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 736)), (u32)(*(u8 (*)[256])(whole_frame + 480)), 0x29c5, (u32)g_00a81a6c);
                                            goto L288_l;
                                        }
                                    } else {
                                        fn_00944cff((u32)g_00a801dc, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 736)), (u32)(*(u8 (*)[256])(whole_frame + 480)));
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 736)), (u32)(*(u8 (*)[256])(whole_frame + 480)), 0x29bd, (u32)g_00a81aa4);
                                        goto L268_l;
                                    }
                                } else {
                                    fn_00944cff((u32)g_00a801dc, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 736)), (u32)(*(u8 (*)[256])(whole_frame + 480)));
                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 736)), (u32)(*(u8 (*)[256])(whole_frame + 480)), 0x29b5, (u32)g_00a81ae0);
                                    goto L262_l;
                                }
                            } else {
                                fn_00944cff((u32)g_00a801dc, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 736)), (u32)(*(u8 (*)[256])(whole_frame + 480)));
                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 736)), (u32)(*(u8 (*)[256])(whole_frame + 480)), 0x29aa, (u32)g_00a81b1c);
                                goto L288_l;
                            }
                        } else {
                            fn_00944cff((u32)g_00a801dc, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 736)), (u32)(*(u8 (*)[256])(whole_frame + 480)));
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 736)), (u32)(*(u8 (*)[256])(whole_frame + 480)), 0x29a3, (u32)g_00a81c88);
                            fn_0066f4e0((u32)g_00ae28bc, (u32)g_00a81c70);
                            fn_0066f4e0((u32)g_00ae26c4, (u32)g_00a81b5c, (u32)g_00ae24d0);
                            fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
                            goto L313_l;
                        }
                    } else {
                        g_00dd7134 = v1;
                        if ((u32)(*(u8 (*)[260])(whole_frame + 8)) != 0) {
                            fn_0094643a((u32)(*(u8 (*)[260])(whole_frame + 8)));
                            v1 = 0;
                            goto L249_l;
                        }
                        goto L254_l;
                    }
                } else if (v2 == v1) {
                    v3 = 37;
                }
                v2 = v2 + 1;
                *&local_100008 = v2;
                v42 = 2;
            } while (v2 <= 2);
            ((T *)g_00b5ded8)->fn_005f00c0();
            fn_008395b0((u32)(*(u8 (*)[260])(whole_frame + 8)));
            if ((*(s32 *)(g_00ae3138 + 4) & 0x20000000) != 0) {
                if (fn_0090c120(a1) != 0 && fn_0094643a(a1) == -1) {
                    fn_00944cff((u32)g_00a801dc, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 736)), (u32)(*(u8 (*)[256])(whole_frame + 480)));
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 736)), (u32)(*(u8 (*)[256])(whole_frame + 480)), 0x2ca7, (u32)g_00a81cc0);
                    fn_0066f4e0((u32)g_00ae28bc, (u32)g_009af90c);
                    fn_0066f4e0((u32)g_00ae26c4, (u32)g_009af828, (u32)g_00ae24d0);
                    fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
                }
                fn_00945ba4((u32)(*(u8 (*)[260])(whole_frame + 8)), a1);
            }
            g_00dd7130 = v1;
            g_00a801bc = 0;
            ((T *)(u32)g_00dd70a0)->fn_00417c10((u32)g_00ae2c90);
            goto L249_l;
        L262_l:;
            ;
            fn_0066f4e0((u32)g_00ae28bc, (u32)g_009c7774);
            fn_0066f4e0((u32)g_00ae26c4, (u32)g_009c7680, (u32)g_00ae24d0);
            fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
            fn_00932b00((u32)&(*(s32 *)(whole_frame + 0)));
            v1 = 0;
            goto L249_l;
        L268_l:;
            ;
            fn_0066f4e0((u32)g_00ae28bc, (u32)g_009c7774);
            fn_0066f4e0((u32)g_00ae26c4, (u32)g_009c7680, (u32)g_00ae24d0);
            fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
            fn_00932b00((u32)&(*(s32 *)(whole_frame + 0)));
            v1 = 0;
            goto L249_l;
        L288_l:;
            ;
            fn_0066f4e0((u32)g_00ae28bc, (u32)g_009c7774);
            fn_0066f4e0((u32)g_00ae26c4, (u32)g_009c7680, (u32)g_00ae24d0);
            fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
            fn_00932b00((u32)&(*(s32 *)(whole_frame + 0)));
            v1 = 0;
            goto L249_l;
        L289_l:;
            ;
            g_00dd7134 = v1;
        L290_l:;
            ;
            if ((u32)(*(u8 (*)[260])(whole_frame + 8)) != 0) {
                fn_0094643a((u32)(*(u8 (*)[260])(whole_frame + 8)));
                v1 = 0;
                goto L249_l;
            }
            goto L314_l;
        L292_l:;
            ;
            g_00dd7138 = v1;
            if ((u32)(*(u8 (*)[260])(whole_frame + 8)) != 0) {
                fn_0094643a((u32)(*(u8 (*)[260])(whole_frame + 8)));
                v1 = 0;
                goto L249_l;
            }
            goto L314_l;
        L294_l:;
            ;
            g_00dd7134 = v1;
            goto L304_l;
        L299_l:;
            ;
            g_00dd7138 = v1;
            if ((u32)(*(u8 (*)[260])(whole_frame + 8)) != 0) {
                fn_0094643a((u32)(*(u8 (*)[260])(whole_frame + 8)));
                v1 = 0;
                goto L249_l;
            }
            goto L314_l;
        L301_l:;
            ;
            g_00dd7134 = v1;
            if ((u32)(*(u8 (*)[260])(whole_frame + 8)) != 0) {
                fn_0094643a((u32)(*(u8 (*)[260])(whole_frame + 8)));
                v1 = 0;
                goto L249_l;
            }
            goto L314_l;
        L303_l:;
            ;
            g_00dd7138 = v1;
        L304_l:;
            ;
            if ((u32)(*(u8 (*)[260])(whole_frame + 8)) != 0) {
                fn_0094643a((u32)(*(u8 (*)[260])(whole_frame + 8)));
                v1 = 0;
                goto L249_l;
            }
            goto L314_l;
        L310_l:;
            ;
            fn_0066f4e0((u32)g_00ae28bc, (u32)g_009c7774);
            fn_0066f4e0((u32)g_00ae26c4, (u32)g_009c7680, (u32)g_00ae24d0);
            fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
        L313_l:;
            ;
        L314_l:;
            ;
            v1 = 0;
        }
    }
L249_l:;
    ;
    return v1;
L254_l:;
    ;
    v1 = 0;
    goto L249_l;
}
