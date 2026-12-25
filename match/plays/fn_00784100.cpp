#include "match.h"
#include "classes.h"
void before() {}

struct Bits0_2 {
    u8 field : 2;
};
struct Bits0_4 {
    u8 field : 4;
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a693ec[];
extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae1050[];
extern "C" s32 g_00ae23a8;
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" s32 g_00ae2a58;
extern "C" s32 g_00ae2c74;
extern "C" u8 g_00ae2c90[];
extern "C" s32 g_00b63c98;
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00b67a44;
extern "C" s32 g_00b74318;
extern "C" s32 g_00b7431c;
extern "C" s32 g_00dd7ef0;
extern "C" s32 g_00de1f54;
extern "C" u8 g_00de1f64[];
s32 fn_0053b900(s32);
s32 fn_005409b0(s32);
void fn_00544710(s32, s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090cfc0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    Date fn_00417c10(s32);
    void fn_004cda70(s32, s32, s32, s32, double, s32);
    s32 fn_004cf5a0(s32);
    s32 fn_004d0c60(s32, s32, s32, s32, s32);
    s32 fn_004d1600(s32, s32, s32, s32, s32, s32);
    void fn_004d71b0(s32, s32);
    void fn_005acee0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_005c5820(s32, s32, s32);
    void fn_005c5f40(s32, s32);
    s32 fn_005c88f0(s32, s32);
    s32 fn_005c89a0(s32, s32);
    s32 fn_005fd210(s32);
    s8 fn_005fea50(s32, s32);
    s32 fn_0068d1b0();
    void fn_0069ebc0(s32, s32);
    void fn_0076c0f0(s32, s32);
    void fn_0076c120(s32, s32, s32, s32, s32);
    s8 fn_0076d780(s32, s32);
    s32 fn_0076e010(s32, s32);
    void fn_00775f90(s32, s32, s32, s32);
    s8 fn_00782b70(s32, s32, s32, s32);
    void fn_00784100(s32, s32);
    s8 fn_00785670();
    void fn_00786d30(s32, s32, s32, s32, s32);
    void fn_00842c00(s32, s32);
    s8 fn_0084af00(s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_00859e20(s32, s32, s32);
    void fn_0085a470(s32, s32);
    void fn_0085aae0(s32, s32, s32);
    void fn_00867700(s32, s32);
    void fn_008bf680(s32, s32, s32);
    void fn_008bfa30(s32, s32, s32);
    void fn_008bfcb0(s32, s32, s32);
    void fn_008c0660(s32, s32);
    void fn_008c0810(s32, s32);
    void fn_008c0f40(s32);
    void fn_008c1e40(s32, s32, s32);
    void fn_008c3310(s32, s32);
    void fn_008c36b0(s32, s32, s32);
    s32 fn_008c61e0(s32);
    void fn_008c8090(s32, s32);
    s8 fn_008cfc90(s32, s32, s32, s32);
};

#pragma optimize("p", on)
void T::fn_00784100(s32 a1, s32 a2)
{
    u8 whole_frame[576];
    s32 self = (s32)this;
    u8 local_100048[8];
    u8 local_100038[8];
    u8 local_100030[8];
    u8 local_100020[8];
    s32 local_100018;
    s32 local_100010;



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
    s8 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s8 v34;
    s32 v35;
    s8 v36;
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
    s8 v47;
    s32 v48;
    s16 v49;
    s32 v50;
    s8 v51;
    s16 v52;
    s16 v53;
    s16 v54;
    s32 v55;
    s32 v56;
    s16 v57;
    s16 v58;
    s32 v59;
    s32 v60;
    if (a2 != 0) {
        v3 = fn_0053b900(a2);
    } else {
        v3 = 0;
    }
    *&(*(s32 *)(whole_frame + 4)) = v3;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a693ec, a1, a1, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x18d3);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, a1);
            *(s32 *)g_00b67a34 = a1;
        }
    } else if (((T *)self)->fn_00782b70(a1, (u32)g_00de1f64, 2000, (u32)&(*(s32 *)(whole_frame + 48))) == 2) {
        if (((T *)self)->fn_00785670() == 6 && *(s32 *)self == 0x1774) {
            if (((T *)g_00b63c98)->fn_005fd210(a1) != 0 && (*(s32 *)(a1 + 57) == 0 || ((T *)g_00b63c98)->fn_005fea50(1, a1) != 0)) {
                v60 = *(s32 *)(a1 + 57);
                v59 = *(s32 *)g_00ae23b4 + *(s32 *)(self + 5) * 581;
                if (v60 != 0 && *(s16 *)(v59 + 128) < *(s16 *)(v60 + 128)) {
                    ((T *)g_00b7431c)->fn_00786d30(a1, *(s32 *)(self + 214), 1, 2, self);
                    return;
                }
                ((T *)g_00b7431c)->fn_00786d30(a1, *(s32 *)(self + 214), 1, 1, self);
                ((T *)g_00b67a44)->fn_0069ebc0(v59, a1);
            } else {
                ((T *)g_00b7431c)->fn_00786d30(a1, *(s32 *)(self + 214), 1, 2, self);
            }
        }
        if (((T *)self)->fn_00785670() == 2) {
            v42 = *(s32 *)self;
            if (v42 == 6 && v3 == 0) {
                v56 = *(s32 *)(self + 13);
                v58 = *(s16 *)(self + 17);
                v57 = *(s16 *)(self + 21);
                Date o_frame_0;
                ((T *)(u32)(u8 *)&o_frame_0)->fn_00417c10((u32)&(Date(v58, v57)));
                v55 = ((T *)g_00ae2c74)->fn_005c88f0((u32)(u8 *)&o_frame_0, *(s32 *)g_00ae23b4 + v56 * 581);
                *(s8 *)(v55 + 24) = 1;
                ((T *)g_00ae2c74)->fn_005c5f40(v55, 1);
                return;
            }
            if (v42 == 9 && v3 == 0) {
                Date o_frame_60;
                v54 = *(s16 *)(self + 25);
                v50 = *(s32 *)g_00ae23b4 + *(s32 *)(self + 9) * 581;
                v53 = *(s16 *)(self + 29);
                *(s8 *)&(*(s32 *)(whole_frame + 4)) = *(s8 *)(self + 13);
                ((T *)(u32)(u8 *)&o_frame_60)->fn_00417c10((u32)&(Date(v54, v53)));
                v23 = ((T *)g_00ae2c74)->fn_005c89a0(*&(*(s32 *)(whole_frame + 4)), (u32)(u8 *)&o_frame_60);
                v52 = *(s16 *)(v23 + 19);
                for (v51 = 1; v51 < v52; v51 = v51 + 1) {
                    if (*(s32 *)(v23 + v51 * 4 + 21) == v50) {
                        *&(*(s8 *)(whole_frame + 3)) = v51;
                        *(s8 *)(v51 + v23 + 37) = 1;
                        break;
                    }
                }
                ((T *)g_00ae2c74)->fn_005c5820(v23, 0, v50);
                ((T *)g_00b7431c)->fn_00786d30(a1, *(s32 *)(self + 214), 3, *(s8 *)(*&(*(s8 *)(whole_frame + 3)) + v23 + 37), self);
            } else {
                if (v42 == 22 && v3 == 0) {
                    ((T *)g_00b7431c)->fn_00786d30(a1, *(s32 *)(self + 214), v3, 1, self);
                    return;
                }
                if (v42 == 24 && v3 == 0) {
                    ((T *)g_00dd7ef0)->fn_00859e20(*(s32 *)(g_00adadfc + *(s32 *)*(s32 *)(*(s32 *)g_00ae23b4 + *(s32 *)(self + 5) * 581 + 87) * 4), v3, 1);
                    ((T *)g_00b7431c)->fn_00786d30(a1, *(s32 *)(self + 214), 1, 1, self);
                } else {
                    if (v42 == 25 && v3 == 0) {
                        ((T *)g_00dd7ef0)->fn_0085aae0(*(s32 *)g_00ae23b4 + *(s32 *)(self + 5) * 581, *(s8 *)(self + 13), v3);
                        ((T *)g_00b7431c)->fn_00786d30(a1, *(s32 *)(self + 214), 3, 1, self);
                        ((T *)g_00b7431c)->fn_00786d30(a1, *(s32 *)(self + 214), 6, -1, self);
                        return;
                    }
                    if (v42 == 30 && v3 != 0) {
                        List o_frame_10;
                        v44 = *(s32 *)g_00ae23b4 + *(s32 *)(self + 5) * 581;
                        v49 = *(s16 *)(self + 33);
                        *(s32 *)local_100048 = (u16)*(s16 *)(self + 29);
                        *(s32 *)local_100038 = (u16)v49;
                        *&(*(s8 *)(whole_frame + 3)) = 0;
                        v45 = *(s32 *)(self + 9);
                        ((T *)g_00ae2a58)->fn_005acee0((u32)local_100038, (u32)local_100048, (u32)&(*(s8 *)(whole_frame + 3)), 1, -1, -1, -1, *(s32 *)v44, -1, 0, -1, -1, 1, (u32)(u8 *)&o_frame_10, 2, -2, 1, 1);
                        if (*(s16 *)&o_frame_10 == 0) {
                            {
                                u8 file_name_1[256];
                                u8 file_type_2[256];
                                fn_00944cff((u32)g_00a693ec, 0, 0, (s32)file_name_1, (s32)file_type_2);
                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 0x198b);
                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                *(s32 *)g_00b67a34 = 0;
                            }
                            return;
                        }
                        *(s32 *)((u8 *)&o_frame_10 + 10) = *(s32 *)((u8 *)&o_frame_10 + 2);
                        v48 = ((T *)(u32)(u8 *)&o_frame_10)->fn_0068d1b0();
                        v47 = ((Bits0_2 *)(v48 + 78))->field;
                        *&(*(s32 *)(whole_frame + 4)) = v48;
                        if (v47 != 0 || fn_005409b0(v44) == 0) {
                            v46 = ((T *)g_00b74318)->fn_0076e010(*(s32 *)(v44 + 83), 0);
                            if (v46 == 0) {
                                ((T *)g_00b74318)->fn_0076c120(*(s32 *)(v44 + 83), v46, (u32)g_00ae2c90, *&(*(s32 *)(whole_frame + 4)), 1);
                                ((T *)g_00b74318)->fn_0076c0f0(*(s32 *)(v44 + 83), 0);
                            }
                        }
                        *(s8 *)local_100020 = ((T *)g_00b74318)->fn_0076d780(v44, v45);
                        if (*(s8 *)local_100020 != 0) {
                            v43 = *(s32 *)local_100020;
                            if (((T *)g_00b74318)->fn_0076e010(*(s32 *)(v44 + 83), v43) == 0) {
                                ((T *)g_00b74318)->fn_0076c120(*(s32 *)(v44 + 83), v43, (u32)g_00ae2c90, *&(*(s32 *)(whole_frame + 4)), 1);
                                ((T *)g_00b74318)->fn_0076c0f0(*(s32 *)(v44 + 83), v43);
                            }
                        }
                        ((T *)g_00b7431c)->fn_00786d30(a1, *(s32 *)(self + 214), 2, 1, self);
                        return;
                    }
                    if (v42 == 34 && v3 != 0) {
                        ((T *)g_00b74318)->fn_00775f90(g_00ae23a8 + *(s32 *)(self + 49) * 290, *(s8 *)(self + 45), *(s8 *)(self + 41), *(s32 *)g_00ae23bc + *(s32 *)(self + 5) * 110);
                        ((T *)g_00b7431c)->fn_00786d30(a1, *(s32 *)(self + 214), 7, 1, self);
                    }
                    if (*(s32 *)self == 40) {
                        ((T *)g_00b7431c)->fn_00786d30(a1, *(s32 *)(self + 214), 0, 3, self);
                    }
                }
            }
        } else if (((T *)self)->fn_00785670() == 4) {
            v27 = *(s32 *)self;
            if (v27 == 3007 && v3 == 0) {
                v33 = *(s32 *)g_00ae23bc;
                v32 = *(s32 *)(self + 13) * 110 + v33;
                v31 = v32;
                if (*(s32 *)(v32 + 97) != 0) {
                    v29 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(v31);
                    if (v29 != 0) {
                        v41 = ((T *)*(s32 *)g_00ae1050)->fn_004d1600(*(s32 *)g_00ae23b4 + *(s32 *)(v29 + 4) * 581, 0, v31, 0, 1, 1);
                        v40 = *(s32 *)g_00ae23b4;
                        *&local_100018 = v41;
                        v37 = *(s32 *)(v29 + 4);
                        v39 = v40 + v37;
                        v38 = v37 * 144;
                        *(double *)local_100030 = (double)*&local_100018;
                        *&local_100010 = ((T *)*(s32 *)g_00ae1050)->fn_004d0c60(v31, v39 + v38 * 4 + v37 * 4, 0, -1, 0);
                        if ((double)*&local_100010 * 1.5 > *(double *)local_100030) {
                            ((T *)g_00b7431c)->fn_00786d30(a1, *(s32 *)(self + 214), 8, 1, self);
                            v36 = *(s8 *)(v29 + 78);
                            if ((s8)(v36 & 2) != 0) {
                                *(s8 *)(v29 + 78) = v36 & 253;
                            }
                            *(s8 *)(v29 + 78) = *(s8 *)(v29 + 78) | 8;
                            fn_00544710(v31, 12, 0);
                            ((T *)*(s32 *)(g_00de1f54 + 2134))->fn_00842c00(v31, 1);
                            ((T *)*(s32 *)g_00ae1050)->fn_004d71b0(v31, *(s32 *)g_00ae23b4 + *(s32 *)(v29 + 4) * 581);
                            v3 = *&(*(s32 *)(whole_frame + 4));
                            goto L80_l;
                        }
                        ((T *)g_00b7431c)->fn_00786d30(a1, *(s32 *)(self + 214), 8, 0, self);
                        v34 = *(s8 *)(v31 + 89) * 5 + 56;
                        v35 = *(s8 *)(v29 + 68) + v34;
                        if (v35 > 100) {
                            *(s8 *)(v29 + 68) = 100;
                        } else if (v35 < -100) {
                            *(s8 *)(v29 + 68) = -100;
                        } else {
                            *(s8 *)(v29 + 68) = v34 + *(s8 *)(v29 + 68);
                        }
                        fn_00544710(v31, -12, 0);
                        v30 = fn_0090cfc0(*(s8 *)(v29 + 68) + *(s8 *)(a1 + 89) * 20 + 200);
                        if (v30 < fn_0090cfc0(50)) {
                            ((T *)v29)->fn_00867700(0x10000, 0);
                        }
                    }
                    v3 = *&(*(s32 *)(whole_frame + 4));
                }
            } else {
                if (v27 == 3009 && v3 == 0) {
                    v28 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(*(s32 *)g_00ae23bc + *(s32 *)(self + 13) * 110);
                    if (v28 != 0) {
                        *(s8 *)(v28 + 79) = ((Bits0_4 *)(v28 + 79))->field | 48;
                    }
                    ((T *)g_00b7431c)->fn_00786d30(a1, *(s32 *)(self + 214), 6, 1, self);
                    ((T *)g_00b7431c)->fn_00786d30(a1, *(s32 *)(self + 214), 9, -1, self);
                    goto L83_l;
                }
                if (v27 != 3010 || v3 != 0) {
                    goto L83_l;
                }
            }
        L80_l:;
            ;
            ((T *)g_00b7431c)->fn_00786d30(a1, *(s32 *)(self + 214), 7, 1, self);
        L83_l:;
            ;
            if (*(s32 *)self == 3000 && v3 == 0) {
                v26 = *(s32 *)(self + 37);
                v22 = *(s32 *)(self + 5);
                v24 = *(s32 *)(self + 21);
                v25 = *(s8 *)(self + 45);
                if (v26 != -1) {
                    ((T *)g_00de1f54)->fn_008c1e40(*(s32 *)g_00ae23b4 + v24 * 581, *(s32 *)g_00ae23bc + v22 * 110, *(s32 *)((T *)g_00de1f54)->fn_008c61e0(v26));
                    return;
                }
                if (v25 == 5) {
                    ((T *)g_00dd7ef0)->fn_0085a470(*(s32 *)g_00ae23b4 + v24 * 581, 0);
                    ((T *)g_00b7431c)->fn_00786d30(a1, *(s32 *)(self + 214), 11, 1, self);
                } else {
                    ((T *)*(s32 *)g_00ae1050)->fn_004cda70(*(s32 *)g_00ae23bc + v22 * 110, 0, 0, -1, 1.05, 2);
                }
            }
        } else if (((T *)self)->fn_00785670() == 5) {
            v9 = *(s32 *)self;
            if (v9 == 4000 && v3 == 0) {
                v16 = ((T *)g_00de1f54)->fn_008c61e0(*(s32 *)(self + 29));
                v18 = *(s32 *)v16;
                if (*(s8 *)(v18 + 31) == 1) {
                    v17 = *(s32 *)g_00ae23b4 + *(s32 *)(v18 + 8) * 581;
                    v19 = *(s32 *)g_00ae23bc + *(s32 *)(v18 + 12) * 110;
                    v20 = club_of(v19);
                    if (((T *)*(s32 *)(g_00de1f54 + 2134))->fn_0084af00(v20, v19, 0, 0, v17, -1, -1, 1) == 0) {
                        ((T *)g_00de1f54)->fn_008c0660(v16, 0);
                        return;
                    }
                    ((T *)g_00de1f54)->fn_008bfa30(v16, 0, 0);
                    return;
                }
                ((T *)g_00de1f54)->fn_008c8090(v16, 0);
                return;
            }
            if (v9 == 4002 && v3 == 0) {
                v15 = ((T *)g_00de1f54)->fn_008c61e0(*(s32 *)(self + 29));
                ((T *)g_00de1f54)->fn_008c0810(v15, v3);
                return;
            }
            if (v9 == 4012 && v3 == 0) {
                v13 = *(s32 *)(self + 5);
                v14 = *(s32 *)(self + 25);
                ((T *)g_00de1f54)->fn_008c1e40(*(s32 *)g_00ae23b4 + v14 * 581, *(s32 *)g_00ae23bc + v13 * 110, *(s32 *)((T *)g_00de1f54)->fn_008c61e0(*(s32 *)(self + 33)));
                return;
            }
            if (v9 == 4004 && v3 == 0) {
                *(s8 *)(*(s32 *)((T *)g_00de1f54)->fn_008c61e0(*(s32 *)(self + 33)) + 46) = 3;
                return;
            }
            if (v9 == 4005 && v3 == 0) {
                v11 = *(s32 *)(self + 69);
                v12 = ((T *)g_00de1f54)->fn_008c61e0(*(s32 *)(self + 29));
                v10 = v11 * 581;
                if (((T *)g_00de1f54)->fn_008cfc90(*(s32 *)v12, v10 + *(s32 *)g_00ae23b4, (u32)&(*(s32 *)(whole_frame + 4)), 1) == 1) {
                    ((T *)g_00de1f54)->fn_008c36b0(*(s32 *)v12, v10 + *(s32 *)g_00ae23b4, *&(*(s32 *)(whole_frame + 4)));
                    return;
                }
                ((T *)g_00de1f54)->fn_008c3310(*(s32 *)v12, v10 + *(s32 *)g_00ae23b4);
                return;
            }
            if (v9 == 4008 && v3 == 0) {
                ((T *)g_00dd7ef0)->fn_0085a470(a2, v3);
                ((T *)g_00b7431c)->fn_00786d30(a1, *(s32 *)(self + 214), 7, 1, self);
            }
            if (*(s32 *)self == 4011 && v3 == 0) {
                v8 = ((T *)g_00de1f54)->fn_008c61e0(*(s32 *)(self + 41));
                ((T *)g_00b7431c)->fn_00786d30(a1, *(s32 *)(self + 214), 7, 1, v3);
                ((T *)g_00b7431c)->fn_00786d30(a1, *(s32 *)(self + 214), 8, v3, v3);
                v7 = g_00de1f54;
                if (*(s8 *)(*(s32 *)v8 + 44) == 17) {
                    ((T *)v7)->fn_008bfcb0(v8, v3, 6);
                } else {
                    ((T *)v7)->fn_008bf680(v8, v3, 6);
                }
            }
            v2 = *(s32 *)self;
            if (v2 == 4020 && v3 == 0) {
                v6 = ((T *)g_00de1f54)->fn_008c61e0(*(s32 *)(self + 49));
                ((T *)g_00de1f54)->fn_008bfcb0(v6, v3, v3);
                return;
            }
            if (v2 == 4021 && v3 == 0) {
                v5 = *(s32 *)(self + 25);
                v4 = ((T *)g_00de1f54)->fn_008c61e0(*(s32 *)(self + 29));
                if (((T *)*(s32 *)(g_00de1f54 + 2134))->fn_0084af00(*(s32 *)g_00ae23b4 + v5 * 581, *(s32 *)g_00ae23bc + *(s32 *)(*(s32 *)v4 + 12) * 110, 0, 0, *(s32 *)(*(s32 *)v4 + 8) * 581 + *(s32 *)g_00ae23b4, -1, -1, 1) == 0) {
                    ((T *)g_00de1f54)->fn_008c0660(v4, 0);
                    return;
                }
                ((T *)g_00de1f54)->fn_008bfa30(v4, 0, 0);
                return;
            }
            if (v2 == 4022 && v3 == 0) {
                ((T *)g_00dd7ef0)->fn_0085a470(*(s32 *)g_00ae23b4 + *(s32 *)(self + 21) * 581, v3);
                ((T *)g_00b7431c)->fn_00786d30(a1, *(s32 *)(self + 214), 7, 1, self);
            } else if (v2 == 4032) {
                v1 = ((T *)g_00de1f54)->fn_008c61e0(*(s32 *)(self + 29));
                if (v1 != 0) {
                    ((T *)g_00de1f54)->fn_008c0f40(v1);
                }
            }
        }
    }
}
