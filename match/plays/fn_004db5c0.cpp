#include "match.h"
#include "classes.h"
void before() {}

struct Bits0_4 {
    u8 field : 4;
};
struct Bits4_4 {
    u8 before : 4;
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
extern "C" u8 g_009a7ff8[];
extern "C" u8 g_009a8108[];
extern "C" u8 g_009a8120[];
extern "C" u8 g_009a8190[];
extern "C" u8 g_009af334[];
extern "C" u8 g_009af3e0[];
extern "C" u8 g_009af3f0[];
extern "C" u8 g_009af3fc[];
extern "C" u8 g_009af448[];
extern "C" u8 g_009af480[];
extern "C" u8 g_009af4c0[];
extern "C" u8 g_009af508[];
extern "C" u8 g_009af548[];
extern "C" u8 g_009af58c[];
extern "C" u8 g_009af5d8[];
extern "C" u8 g_009af624[];
extern "C" u8 g_009af668[];
extern "C" u8 g_009af6b0[];
extern "C" u8 g_009af6f8[];
extern "C" u8 g_009af740[];
extern "C" u8 g_009af78c[];
extern "C" u8 g_009af7d8[];
extern "C" u8 g_009af818[];
extern "C" u8 g_00ae2350[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae26c4[];
extern "C" u8 g_00ae28bc[];
extern "C" s32 g_00ae2d0c;
extern "C" s32 g_00dd7110;
extern "C" s32 abs(s32);
void fn_005e8290(s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090d130();
s32 fn_009326e0(s32, s32, s32, s32, s32);
void fn_00932b00(s32);
s32 fn_00932c30(s32, s32, s32, s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
extern "C" s32 strcmp(s8 *, s8 *);
struct T {
    Date fn_00417c10(s32);
    void fn_004db5c0(s32);
    void fn_0068d0d0(s32, s32);
    s32 fn_0068d1b0();
};

struct Record_236 {
    Search at_0;
    u8 at_4f[2];
    Date at_51;
    u8 at_59[22];
};

struct Record_2a5 {
    Search at_0;
    u8 at_4f[2];
    Date at_51;
    u8 at_59[22];
};

void T::fn_004db5c0(s32 a1)
{
    u8 whole_frame[688];
    s32 self = (s32)this;
    s32 o_local_2a8__own;


    u8 frame__345[8];
    u8 frame__1a[4];
    u8 frame__0[18];
    s32 local_100040;
    s32 local_100038;
    s32 local_100030;
    s32 local_100028;
    s32 local_100020;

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
    s16 v32;
    s32 v33;
    s32 v34;
    s16 v35;
    s16 v36;
    s32 v37;
    s32 v38;
    s32 v39;
    s32 v40;
    s32 v41;
    s32 v42;
    s32 v43;
    s32 v44;
    s32 v45;
    s32 v46;
    s32 v47;
    s32 v48;
    s32 v49;
    s32 v50;
    s32 v51;
    s32 v52;
    s32 v53;
    s32 v54;
    s32 v55;
    s32 v56;
    s32 v57;
    s32 v58;
    s32 v59;
    s32 v60;
    s32 v61;
    s32 v62;
    s32 v63;
    s32 v64;
    s32 v65;
    s32 v66;
    s32 v67;
    s32 v68;
    s32 v69;
    s32 v70;
    s32 v71;
    s32 v72;
    s32 v73;
    s32 v74;
    s32 v75;
    s32 v76;
    *&(*(s32 *)(whole_frame + 0)) = fn_009326e0(a1, (u32)g_009af818, 0, 22, 4);
    if (*&(*(s32 *)(whole_frame + 0)) == 0) {
        fn_00944cff((u32)g_009a8190, *&(*(s32 *)(whole_frame + 0)), *&(*(s32 *)(whole_frame + 0)), (u32)(*(u8 (*)[256])(whole_frame + 44)), (u32)(*(u8 (*)[256])(whole_frame + 300)));
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 44)), (u32)(*(u8 (*)[256])(whole_frame + 300)), 0x30b5, (u32)g_009af7d8);
    } else {
        if (abs(g_00dd7110) > 0x3e000) {
            v73 = self + 48;
            if (fn_00932c30(v73, 4, 1, *&(*(s32 *)(whole_frame + 0))) != 1) {
                fn_00944cff((u32)g_009a8190, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 300)), (u32)(*(u8 (*)[256])(whole_frame + 44)));
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 300)), (u32)(*(u8 (*)[256])(whole_frame + 44)), 0x30bf, (u32)g_009af78c);
                goto L120_l;
            }
            v76 = *(s32 *)v73;
            *(s32 *)(self + 44) = v76;
            if (v76 != 0) {
                v75 = fn_00944e46(v76 * 21);
                *(s32 *)(self + 40) = v75;
                if (v75 == 0) {
                    fn_00944cff((u32)g_009a8190, v75, v75, (u32)(*(u8 (*)[256])(whole_frame + 300)), (u32)(*(u8 (*)[256])(whole_frame + 44)));
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 300)), (u32)(*(u8 (*)[256])(whole_frame + 44)), 0x30ca, (u32)g_009af740);
                    goto L13_l;
                }
                v74 = fn_00932c30(v75, 21, *(s32 *)v73, *&(*(s32 *)(whole_frame + 0)));
                if (v74 != *(s32 *)v73) {
                    fn_00944cff((u32)g_009a8190, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 300)), (u32)(*(u8 (*)[256])(whole_frame + 44)));
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 300)), (u32)(*(u8 (*)[256])(whole_frame + 44)), 0x30d2, (u32)g_009af6f8);
                    goto L120_l;
                }
            }
            goto L17_l;
        }
        goto L17_l;
    L13_l:;
        ;
        fn_0066f4e0((u32)g_00ae28bc, (u32)g_009a8108);
        fn_0066f4e0((u32)g_00ae26c4, (u32)g_009a7ff8, (u32)g_00ae24d0);
        fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
        return;
    L17_l:;
        ;
        v69 = self + 4;
        if (fn_00932c30(v69, 4, 1, *&(*(s32 *)(whole_frame + 0))) != 1) {
            fn_00944cff((u32)g_009a8190, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 300)), (u32)(*(u8 (*)[256])(whole_frame + 44)));
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 300)), (u32)(*(u8 (*)[256])(whole_frame + 44)), 0x30db, (u32)g_009af6b0);
        } else {
            v72 = *(s32 *)v69;
            *(s32 *)(self + 8) = v72;
            if (v72 != 0) {
                v71 = fn_00944e46(v72 * 80);
                *(s32 *)self = v71;
                if (v71 == 0) {
                    fn_00944cff((u32)g_009a8190, v71, v71, (u32)(*(u8 (*)[256])(whole_frame + 300)), (u32)(*(u8 (*)[256])(whole_frame + 44)));
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 300)), (u32)(*(u8 (*)[256])(whole_frame + 44)), 0x30e8, (u32)g_009af668);
                    goto L13_l;
                }
                if (abs(g_00dd7110) > 0x3e032) {
                    v70 = fn_00932c30(v71, 80, *(s32 *)v69, *&(*(s32 *)(whole_frame + 0)));
                    if (v70 != *(s32 *)v69) {
                        fn_00944cff((u32)g_009a8190, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 300)), (u32)(*(u8 (*)[256])(whole_frame + 44)));
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 300)), (u32)(*(u8 (*)[256])(whole_frame + 44)), 0x30f2, (u32)g_009af624);
                        goto L120_l;
                    }
                } else {
                    o_local_2a8__own = fn_00944e46(*(s32 *)v69 * 76);
                    if (o_local_2a8__own == 0) {
                        fn_00944cff((u32)g_009a8190, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 300)), (u32)(*(u8 (*)[256])(whole_frame + 44)));
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 300)), (u32)(*(u8 (*)[256])(whole_frame + 44)), 0x30fe, (u32)g_009af5d8);
                        goto L13_l;
                    }
                    v68 = *(s32 *)v69;
                    if (fn_00932c30(*(s32 *)self, 76, v68, *&(*(s32 *)(whole_frame + 0))) != v68) {
                        fn_00944cff((u32)g_009a8190, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 300)), (u32)(*(u8 (*)[256])(whole_frame + 44)));
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 300)), (u32)(*(u8 (*)[256])(whole_frame + 44)), 0x3105, (u32)g_009af624);
                        goto L120_l;
                    }
                    v57 = 0;
                    if (v68 > 0) {
                        v59 = o_local_2a8__own + 8;
                        v60 = 0;
                        do {
                            v67 = *(s32 *)self;
                            v66 = *(s32 *)(v59 - 8);
                            *&local_100028 = 3;
                            *(s32 *)(v60 + v67) = v66;
                            *(s32 *)(v60 + *(s32 *)self + 4) = *(s32 *)(v59 - 4);
                            *(s32 *)(v60 + *(s32 *)self + 8) = *(s32 *)v59;
                            v64 = v59 + 8;
                            *(s32 *)(v60 + *(s32 *)self + 12) = *(s32 *)(v59 + 4);
                            v65 = v60 + 16;
                            do {
                                v65 = v65 + 4;
                                *(s32 *)(v65 + *(s32 *)self - 4) = *(s32 *)v64;
                                v64 = v64 + 4;
                                v63 = *&local_100028 -= 1;
                            } while (v63 != 0);
                            v62 = 0;
                            do {
                                *(s8 *)(v60 + *(s32 *)self + v62 + 28) = *(s8 *)(v59 + v62 + 20);
                                v62 = v62 + 1;
                            } while (v62 < 5);
                            *(s32 *)(v60 + *(s32 *)self + 33) = *(s32 *)(v59 + 25);
                            ((T *)(v60 + *(s32 *)self + 37))->fn_00417c10(v59 + 29);
                            ((T *)(v60 + *(s32 *)self + 45))->fn_00417c10(v59 + 37);
                            ((SBits0_6 *)(v60 + *(s32 *)self + 53))->field = ((SBits0_6 *)(v59 + 45))->field;
                            ((SBits6_1 *)(v60 + *(s32 *)self + 53))->field = ((SBits6_1 *)(v59 + 45))->field;
                            ((Bits7_1 *)(v60 + *(s32 *)self + 53))->field = ((Bits7_1 *)(v59 + 45))->field;
                            *(s32 *)(v60 + *(s32 *)self + 54) = *(s32 *)(v59 + 46);
                            *(s8 *)(v60 + *(s32 *)self + 58) = *(s8 *)(v59 + 50);
                            *(s16 *)(v60 + *(s32 *)self + 59) = *(s16 *)(v59 + 51);
                            *(s8 *)(v60 + *(s32 *)self + 61) = *(s8 *)(v59 + 53);
                            *(s8 *)(v60 + *(s32 *)self + 62) = *(s8 *)(v59 + 54);
                            *(s8 *)(v60 + *(s32 *)self + 63) = *(s8 *)(v59 + 55);
                            *(s32 *)(v60 + *(s32 *)self + 64) = 0;
                            *(s8 *)(v60 + *(s32 *)self + 68) = *(s8 *)(v59 + 56);
                            *(s32 *)(v60 + *(s32 *)self + 69) = 0;
                            *(s8 *)(v60 + *(s32 *)self + 73) = *(s8 *)(v59 + 61);
                            *(s32 *)(v60 + *(s32 *)self + 74) = *(s32 *)(v59 + 62);
                            *(s8 *)(v60 + *(s32 *)self + 78) = *(s8 *)(v59 + 66);
                            v58 = v59 + 76;
                            ((Bits0_4 *)(v60 + *(s32 *)self + 79))->field = ((Bits0_4 *)(v59 + 67))->field;
                            v61 = v60 + 80;
                            ((Bits4_4 *)(v60 + *(s32 *)self + 79))->field = ((Bits4_4 *)(v58 - 9))->field;
                            v57 = v57 + 1;
                            v59 = v58;
                            v60 = v61;
                        } while (v57 < *(s32 *)(self + 4));
                    }
                    fn_009452ca(o_local_2a8__own);
                }
                v43 = *(s32 *)g_00ae2364;
                v44 = 0;
                if (v43 > 0) {
                    v48 = g_00ae2d0c;
                    o_local_2a8__own = 0;
                    do {
                        v50 = *(s32 *)g_00ae23bc + o_local_2a8__own;
                        if (v50 != 0) {
                            v56 = *(s32 *)v50;
                            if (v56 < v43) {
                                v55 = *(s32 *)(v56 * 79 + v48);
                                if (v55 >= 0) {
                                    v46 = *(s32 *)self;
                                    v54 = v55 * 80 + v46;
                                    *&local_100030 = v54;
                                    if (v54 != 0) {
                                        if (v50 == 0) {
                                            v51 = 0;
                                        } else {
                                            v53 = *(s32 *)v50;
                                            if (v53 >= v43) {
                                                v51 = 0;
                                            } else {
                                                v52 = *(s32 *)(v53 * 79 + v48);
                                                if (v52 < 0) {
                                                    v51 = 0;
                                                } else {
                                                    v51 = v52 * 80 + v46;
                                                }
                                            }
                                        }
                                        if (*(s32 *)v51 != v44) {
                                            if (v50 == 0) {
                                                v45 = 0;
                                            } else {
                                                v49 = *(s32 *)v50;
                                                if (v49 >= v43) {
                                                    v45 = 0;
                                                } else {
                                                    v47 = *(s32 *)(v49 * 79 + v48);
                                                    if (v47 < 0) {
                                                        v45 = 0;
                                                    } else {
                                                        v45 = v47 * 80 + v46;
                                                    }
                                                }
                                            }
                                            *(s32 *)v45 = v44;
                                            v43 = *(s32 *)g_00ae2364;
                                            v48 = g_00ae2d0c;
                                        }
                                    }
                                }
                            }
                        }
                        v44 = v44 + 1;
                        o_local_2a8__own += 110;
                    } while (v44 < v43);
                }
            }
            v39 = self + 16;
            if (fn_00932c30(v39, 4, 1, *&(*(s32 *)(whole_frame + 0))) != 1) {
                fn_00944cff((u32)g_009a8190, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 300)), (u32)(*(u8 (*)[256])(whole_frame + 44)));
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 300)), (u32)(*(u8 (*)[256])(whole_frame + 44)), 0x3141, (u32)g_009af58c);
            } else {
                v42 = *(s32 *)v39;
                *(s32 *)(self + 20) = v42;
                if (v42 != 0) {
                    v41 = fn_00944e46(v42 * 14);
                    *(s32 *)(self + 12) = v41;
                    if (v41 == 0) {
                        fn_00944cff((u32)g_009a8190, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 300)), (u32)(*(u8 (*)[256])(whole_frame + 44)));
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 300)), (u32)(*(u8 (*)[256])(whole_frame + 44)), 0x314e, (u32)g_009af548);
                        goto L13_l;
                    }
                    v40 = fn_00932c30(v41, 14, *(s32 *)v39, *&(*(s32 *)(whole_frame + 0)));
                    if (v40 != *(s32 *)v39) {
                        fn_00944cff((u32)g_009a8190, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 300)), (u32)(*(u8 (*)[256])(whole_frame + 44)));
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 300)), (u32)(*(u8 (*)[256])(whole_frame + 44)), 0x3156, (u32)g_009af508);
                        goto L120_l;
                    }
                }
                if (fn_00932c30(self + 24, 4, 1, *&(*(s32 *)(whole_frame + 0))) != 1) {
                    fn_00944cff((u32)g_009a8190, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 300)), (u32)(*(u8 (*)[256])(whole_frame + 44)));
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 300)), (u32)(*(u8 (*)[256])(whole_frame + 44)), 0x315e, (u32)g_009af4c0);
                } else if (fn_00932c30((u32)(u8 *)&frame__0, 2, 1, *&(*(s32 *)(whole_frame + 0))) != 1) {
                    fn_00944cff((u32)g_009a8190, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 300)), (u32)(*(u8 (*)[256])(whole_frame + 44)));
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 300)), (u32)(*(u8 (*)[256])(whole_frame + 44)), 0x3165, (u32)g_009af480);
                } else {
                    if (*(s16 *)&frame__0 != 0) {
                        Record_236 o_frame_236;
                        v37 = (u32)new fn_0068d020();
                        v35 = 0;
                        v36 = *(s16 *)&frame__0;
                        *(s32 *)(self + 52) = v37;
                        if (v36 > 0) {
                            do {
                                if (fn_00932c30((u32)(u8 *)&o_frame_236, 111, 1, *&(*(s32 *)(whole_frame + 0))) != 1) {
                                    fn_00944cff((u32)g_009a8190, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 300)), (u32)(*(u8 (*)[256])(whole_frame + 44)));
                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 300)), (u32)(*(u8 (*)[256])(whole_frame + 44)), 0x3177, (u32)g_009af448);
                                    goto L120_l;
                                }
                                ((T *)*(s32 *)(self + 52))->fn_0068d0d0((u32)(u8 *)&o_frame_236, 111);
                                v35 = v35 + 1;
                            } while (v35 < *(s16 *)&frame__0);
                        }
                    }
                    if (fn_00932c30((u32)(u8 *)&frame__0, 2, 1, *&(*(s32 *)(whole_frame + 0))) != 1) {
                        fn_00944cff((u32)g_009a8190, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 300)), (u32)(*(u8 (*)[256])(whole_frame + 44)));
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 300)), (u32)(*(u8 (*)[256])(whole_frame + 44)), 0x3183, (u32)g_009af480);
                    } else {
                        if (*(s16 *)&frame__0 != 0) {
                            Record_2a5 o_frame_2a5;
                            v33 = (u32)new fn_0068d020();
                            *(s32 *)(self + 56) = v33;
                            if (v33 == 0) {
                                fn_00944cff((u32)g_009a8190, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 300)), (u32)(*(u8 (*)[256])(whole_frame + 44)));
                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 300)), (u32)(*(u8 (*)[256])(whole_frame + 44)), 0x3190, (u32)g_009af3fc);
                                goto L13_l;
                            }
                            for (v32 = 0; v32 < *(s16 *)&frame__0; v32 = v32 + 1) {
                                if (fn_00932c30((u32)(u8 *)&o_frame_2a5, 111, 1, *&(*(s32 *)(whole_frame + 0))) != 1) {
                                    fn_00944cff((u32)g_009a8190, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 300)), (u32)(*(u8 (*)[256])(whole_frame + 44)));
                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 300)), (u32)(*(u8 (*)[256])(whole_frame + 44)), 0x319a, (u32)g_009af448);
                                    goto L120_l;
                                }
                                ((T *)*(s32 *)(self + 56))->fn_0068d0d0((u32)(u8 *)&o_frame_2a5, 111);
                            }
                        }
                        if (fn_00932c30((u32)((u8 *)&frame__1a + 3), 1, 1, *&(*(s32 *)(whole_frame + 0))) == 0) {
                            v31 = *(s32 *)(self + 52);
                            if (v31 != 0) {
                                *(s32 *)(v31 + 10) = *(s32 *)(v31 + 2);
                                v30 = ((T *)*(s32 *)(self + 52))->fn_0068d1b0();
                                if (v30 != 0) {
                                    do {
                                        if (strcmp((s8 *)*(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)v30 * 110 + 8), (s8 *)g_009af3f0) == 0) {
                                            ((T *)(v30 + 45))->fn_00417c10((u32)&(Date(1, 5, 2004, -1)));
                                        } else if (*(u16 *)(v30 + 47) < 2000) {
                                            ((T *)(v30 + 45))->fn_00417c10((u32)&(Date(1, 5, 2002, -1)));
                                        }
                                        v30 = ((T *)*(s32 *)(self + 52))->fn_0068d1b0();
                                    } while (v30 != 0);
                                }
                            }
                        }
                        fn_00932b00((u32)&(*(s32 *)(whole_frame + 0)));
                        if (*(s32 *)g_00ae2364 > 0) {
                            *&local_100020 = 0;
                            v2 = 0;
                            do {
                                v16 = *&local_100020 + *(s32 *)g_00ae23bc;
                                o_local_2a8__own = v16;
                                if (v16 != 0) {
                                    v15 = *(s32 *)v16;
                                    if (v15 < *(s32 *)g_00ae2364) {
                                        v21 = g_00ae2d0c;
                                        v22 = v15 * 79;
                                        v7 = 0;
                                        v20 = v22 + v21;
                                        v26 = *(s32 *)(v22 + v21 + 4);
                                        v7 = 0;
                                        if (v26 >= 0) {
                                            v18 = *(s32 *)self;
                                            v25 = v26 * 80 + v18;
                                            if (v25 != 0) {
                                                v29 = *(s32 *)v20;
                                                if (v29 >= 0) {
                                                    v28 = v29 * 80 + v18;
                                                    if (v28 != 0) {
                                                        v27 = *(s32 *)(v28 + 49);
                                                        *(s32 *)&frame__345 = *(s32 *)(v28 + 45);
                                                        *(s32 *)((u8 *)&frame__345 + 4) = v27;
                                                        if (date_earlier((u32)(u8 *)&frame__345, v25 + 45) != 0) {
                                                            v24 = *(s32 *)v20;
                                                            if (v24 < 0) {
                                                                v23 = 0;
                                                            } else {
                                                                v23 = v24 * 80 + v18;
                                                            }
                                                            v19 = *(s32 *)(v20 + 4);
                                                            if (v19 < 0) {
                                                                v17 = 0;
                                                            } else {
                                                                v17 = v19 * 80 + v18;
                                                            }
                                                            ((T *)(v17 + 45))->fn_00417c10(v23 + 45);
                                                            goto L163_l;
                                                        }
                                                        goto L163_l;
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        v7 = 0;
                                    }
                                    v3 = o_local_2a8__own;
                                    if (v15 < *(s32 *)g_00ae2364) {
                                        v14 = *(s32 *)(v15 * 79 + g_00ae2d0c + 4);
                                        if (v14 >= v7) {
                                            v13 = v14 * 80 + *(s32 *)self;
                                            o_local_2a8__own = v13;
                                            if (v13 != 0) {
                                                v11 = *(s32 *)g_00ae2350;
                                                v12 = *(s32 *)g_00ae235c;
                                                o_local_2a8__own = v7;
                                                if (v12 - v11 * 2 > 0) {
                                                    v8 = *(s32 *)g_00ae23b4;
                                                    v10 = 0;
                                                    do {
                                                        v6 = 50;
                                                        v9 = v10;
                                                        do {
                                                            if (*(s32 *)(v9 + v8 + 215) == v3) {
                                                                *(s32 *)(v9 + v8 + 215) = v7;
                                                                v8 = *(s32 *)g_00ae23b4;
                                                            }
                                                            v9 = v9 + 4;
                                                            v6 = v6 - 1;
                                                        } while (v6 != 0);
                                                        v5 = *(s32 *)g_00ae2350;
                                                        v10 = v10 + 581;
                                                        o_local_2a8__own += 1;
                                                    } while (o_local_2a8__own < *(s32 *)g_00ae235c - v5 * 2);
                                                }
                                                v4 = *(s32 *)(*(s32 *)v3 * 79 + g_00ae2d0c + 4);
                                                if (v4 != -1) {
                                                    *(s32 *)(v4 * 80 + *(s32 *)self) = -1;
                                                    *(s32 *)(*(s32 *)v3 * 79 + g_00ae2d0c + 4) = -1;
                                                }
                                            }
                                        }
                                    }
                                }
                            L163_l:;
                                ;
                                v1 = *(s32 *)g_00ae2364;
                                v2 = v2 + 1;
                                *&local_100020 += 110;
                            } while (v2 < v1);
                        }
                        return;
                    }
                }
            }
        }
    }
L120_l:;
    ;
    fn_0066f4e0((u32)g_00ae28bc, (u32)g_009af3e0);
    fn_0066f4e0((u32)g_00ae26c4, (u32)g_009af334, (u32)g_00ae24d0);
    fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
}
