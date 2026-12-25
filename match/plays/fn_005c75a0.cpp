#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cd0a0[];
extern "C" u8 g_00ae24d0[];
extern "C" s32 g_00ae2a58;
extern "C" s32 g_00ae2c74;
extern "C" u8 g_00ae2c90[];
extern "C" s32 g_00ae2c94;
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct Plain { s16 day, year; s32 leap; Plain fn_0054c5b0(s16); Plain fn_0054c8e0(s32); };
struct T {
    Date fn_00417c10(s32);
    Date fn_0054c5b0(s32);
    Date fn_0054c8e0(s32);
    s32 fn_005ae870(s32, s32, s32, s32);
    s32 fn_005c6b70(s32, s32, s32);
    u8 fn_005c75a0(s32, s32, s32, s32, s32, s32, s32, s8, s32);
    s32 fn_0068d1b0();
    void fn_0068d1f0(s32);
};

inline void *operator new(unsigned int, void *place) { return place; }

u8 T::fn_005c75a0(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s8 a8, s32 a9)
{
    u8 record_170[16];
    u8 record_130[64];
    u8 record_1a0[24];
    u8 record_180[32];
    s32 self = (s32)this;
    u8 frame__128[8];
    u8 frame__f0[48];
    u8 frame__d8[8];
    s32 local_1000c8;
    s32 local_100068;
    u8 local_100060[8];
    s8 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    u16 v6;
    u16 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s8 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s16 v17;
    s32 v18;
    s16 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    u16 v25;
    u16 v26;
    s32 v27;
    s32 v28;
    s16 v29;
    s32 v30;
    s8 v31;
    s8 v32;
    s32 v33;
    s32 v34;
    s32 v35;
    s32 v36;
    s32 v37;
    s16 v38;
    s16 v39;
    s16 v40;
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
    s8 v54;
    s8 v55;
    s32 v56;
    s8 v57;
    u32 v58;
    s32 v59;
    s8 v60;
    s32 v61;
    s32 v62;
    s32 v63;
    u32 v64;
    s8 v65;
    s8 v66;
    s32 v67;
    s16 v68;
    s32 v69;
    *(s32 *)a3 = 0;
    v66 = 0;
    *(s32 *)a4 = 0;
    *&local_1000c8 = self;
    *(s32 *)a5 = 0;
    if ((s16)a7 > 0) {
        v67 = *(s32 *)a2;
        v69 = *(s32 *)(a2 + 4);
        *(s32 *)((u8 *)&(*(u8 (*)[24])(record_180 + 8)) + 8) = v67;
        v68 = *(s16 *)((u8 *)&(*(u8 (*)[24])(record_180 + 8)) + 10);
        *(s32 *)((u8 *)&(*(u8 (*)[24])(record_180 + 8)) + 12) = v69;
        do {
            if (v68 == *(s16 *)(a6 + v66 * 8 + 2) && (s16)v67 == *(s16 *)(a6 + v66 * 8)) {
                goto L141_l;
            }
            v66 = v66 + 1;
        } while (v66 < (s16)a7);
    }
    v59 = 0;
    *(s32 *)local_100060 = 0;
    while (1) {
        v62 = (s16)v59 * 105;
        if (*(s32 *)(v62 + self + 177) != 0) {
            v65 = 0;
            while (v65 < 4) {
                if (*(s32 *)(v62 + v65 * 4 + self + 198) == a1) {
                    v64 = *(s8 *)(v62 + self + 189);
                    switch ((s32)v64) {
                    case 1:
                        v60 = 2;
                        goto L17_l;
                    case 10:
                        v60 = 2;
                        goto L17_l;
                    case 2:
                        v60 = 3;
                        goto L17_l;
                    case 5:
                    case 6:
                    case 7:
                    case 8:
                    case 9:
                    default:
                        {
                            u8 file_name[256];
                            u8 file_type[256];
                            fn_00944cff((u32)g_009cd0a0, 0, 0, (s32)file_name, (s32)file_type);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 3864);
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                            *(s32 *)g_00b67a34 = 0;
                        }
                        break;
                    case 0:
                        break;
                    case 3:
                        break;
                    case 4:
                        break;
                    case 11:
                        break;
                    }
                    v60 = 1;
                L17_l:;
                    ;
                    v63 = *(s32 *)(v62 + self + 181);
                    v61 = *(s32 *)(v62 + self + 185);
                    *(s32 *)&(*(u8 (*)[16])(record_1a0 + 8)) = v63;
                    *(s32 *)((u8 *)&(*(u8 (*)[16])(record_1a0 + 8)) + 4) = v61;
                    *(s32 *)&(*(u8 (*)[24])(record_180 + 8)) = v63;
                    *(s32 *)((u8 *)&(*(u8 (*)[24])(record_180 + 8)) + 4) = v61;
                    ((T *)(u32)(u8 *)&(*(u8 (*)[16])(record_1a0 + 8)))->fn_00417c10((u32)&(((T *)(u32)(u8 *)&(*(u8 (*)[16])(record_1a0 + 8)))->fn_0054c8e0(1)));
                    ((T *)(u32)(u8 *)&(*(u8 (*)[24])(record_180 + 8)))->fn_00417c10((u32)&(((Plain *)(u32)(u8 *)&(*(u8 (*)[24])(record_180 + 8)))->fn_0054c5b0(v60)));
                    if (date_earlier((u32)(u8 *)&(*(u8 (*)[16])(record_1a0 + 8)), a2) != 0 && date_later((u32)(u8 *)&(*(u8 (*)[24])(record_180 + 8)), a2) != 0) {
                    L26_l:;
                        ;
                        v2 = *(s16 *)local_100060 * 105 + self;
                        *(s32 *)a3 = v2 + 177;
                        v1 = *(s32 *)(v2 + 278) == 0 ? 3 : 2;
                        return v1;
                    }
                    v59 = *(s32 *)local_100060;
                    break;
                }
                v65 = v65 + 1;
            }
        }
        v59 = v59 + 1;
        *(s32 *)local_100060 = v59;
        if ((s16)v59 < 127) {
        } else {
            v51 = 0;
            *&local_100068 = 0;
            do {
                v53 = (s16)v51 * 105;
                if (*(s32 *)(v53 + self + 177) != 0) {
                    v57 = 0;
                    while (v57 < 4) {
                        v56 = v53 + v57 * 4;
                        if (*(s32 *)(v56 + self + 198) == a1) {
                            v58 = *(s8 *)(v53 + self + 189);
                            switch ((s32)v58) {
                            case 1:
                                v54 = 2;
                                goto L39_l;
                            case 10:
                                v54 = 2;
                                goto L39_l;
                            case 2:
                                v54 = 3;
                                goto L39_l;
                            case 5:
                            case 6:
                            case 7:
                            case 8:
                            case 9:
                            default:
                                {
                                    u8 file_name_1[256];
                                    u8 file_type_2[256];
                                    fn_00944cff((u32)g_009cd0a0, 0, 0, (s32)file_name_1, (s32)file_type_2);
                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 3864);
                                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                    *(s32 *)g_00b67a34 = 0;
                                }
                                break;
                            case 0:
                                break;
                            case 3:
                                break;
                            case 4:
                                break;
                            case 11:
                                break;
                            }
                            v54 = 1;
                        L39_l:;
                            ;
                            switch (a8) {
                            case 1:
                                v55 = 2;
                                goto L45_l;
                            case 10:
                                v55 = 2;
                                goto L45_l;
                            case 2:
                                v55 = 3;
                                goto L45_l;
                            case 5:
                            case 6:
                            case 7:
                            case 8:
                            case 9:
                            default:
                                {
                                    u8 file_name_3[256];
                                    u8 file_type_4[256];
                                    fn_00944cff((u32)g_009cd0a0, 0, 0, (s32)file_name_3, (s32)file_type_4);
                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 3864);
                                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                    *(s32 *)g_00b67a34 = 0;
                                }
                                break;
                            case 0:
                                break;
                            case 3:
                                break;
                            case 4:
                                break;
                            case 11:
                                break;
                            }
                            v55 = 1;
                        L45_l:;
                            ;
                            v52 = v53 + self + 181;
                            Date &o_frame_180 = *new (record_180) Date(((T *)v52)->fn_0054c8e0((u16)v55 + 1));
                            Date &o_frame_1a0 = *new (record_1a0) Date(((T *)v52)->fn_0054c5b0((s16)(v54 + 1)));
                            if (date_earlier((u32)(u8 *)&o_frame_180, a2) != 0 && date_later((u32)(u8 *)&o_frame_1a0, a2) != 0) {
                                goto L108_l;
                            }
                            v51 = *&local_100068;
                            break;
                        }
                        v57 = v57 + 1;
                    }
                }
                v51 = v51 + 1;
                *&local_100068 = v51;
            } while ((s16)v51 < 127);
            v50 = *(s32 *)(self + 0x34c8);
            if (v50 != 0) {
                *(s32 *)(v50 + 10) = *(s32 *)(v50 + 2);
                v37 = ((T *)*(s32 *)(self + 0x34c8))->fn_0068d1b0();
                if (v37 != 0) {
                    while (1) {
                        v43 = *(s32 *)(v37 + 16);
                        if (v43 != 0) {
                            v42 = *(s32 *)(v37 + 20);
                            if (v42 != 0) {
                                if (v43 != a1) {
                                    if (v42 == a1) {
                                        if (v43 != a1) {
                                            v42 = v43;
                                        }
                                    } else {
                                        goto L69_l;
                                    }
                                }
                                v49 = *(s32 *)v37;
                                v48 = *(s32 *)(v37 + 4);
                                *(s32 *)((u8 *)&(*(u8 (*)[56])(record_130 + 8)) + 40) = v49;
                                *(s32 *)((u8 *)&(*(u8 (*)[56])(record_130 + 8)) + 44) = v48;
                                *(s32 *)((u8 *)&(*(u8 (*)[16])(record_1a0 + 8)) + 8) = v49;
                                *(s32 *)((u8 *)&(*(u8 (*)[16])(record_1a0 + 8)) + 12) = v48;
                                ((T *)(u32)((u8 *)&(*(u8 (*)[56])(record_130 + 8)) + 40))->fn_00417c10((u32)&(((Plain *)(u32)((u8 *)&(*(u8 (*)[56])(record_130 + 8)) + 40))->fn_0054c8e0(1)));
                                ((T *)(u32)((u8 *)&(*(u8 (*)[16])(record_1a0 + 8)) + 8))->fn_00417c10((u32)&(((T *)(u32)((u8 *)&(*(u8 (*)[16])(record_1a0 + 8)) + 8))->fn_0054c5b0(1)));
                                v47 = *(s32 *)(a2 + 4);
                                *(s32 *)&(*(u8 (*)[8])(record_170 + 8)) = *(s32 *)a2;
                                *(s32 *)((u8 *)&(*(u8 (*)[8])(record_170 + 8)) + 4) = v47;
                                v40 = *(s16 *)((u8 *)&(*(u8 (*)[56])(record_130 + 8)) + 42);
                                if (date_earlier((u32)(u8 *)&(*(u8 (*)[8])(record_170 + 8)), (u32)((u8 *)&(*(u8 (*)[56])(record_130 + 8)) + 40)) == 0) {
                                    v46 = *(s32 *)(a2 + 4);
                                    v39 = *(s16 *)((u8 *)&(*(u8 (*)[16])(record_1a0 + 8)) + 10);
                                    *(s32 *)((u8 *)&frame__f0 + 40) = *(s32 *)a2;
                                    *(s32 *)((u8 *)&frame__f0 + 44) = v46;
                                    if (date_later((u32)((u8 *)&frame__f0 + 40), (u32)((u8 *)&(*(u8 (*)[16])(record_1a0 + 8)) + 8)) == 0) {
                                        v44 = *(s32 *)v37;
                                        v45 = *(s32 *)(v37 + 4);
                                        *(s32 *)&frame__128 = v44;
                                        *(s32 *)((u8 *)&frame__128 + 4) = v45;
                                        if (*(s16 *)((u8 *)&frame__128 + 2) == *(s16 *)(a2 + 2) && (s16)v44 == *(s16 *)a2) {
                                            v41 = *&local_1000c8;
                                            if (((T *)v41)->fn_005c6b70(a2, v42, 0) == 0) {
                                                ((T *)*(s32 *)(v41 + 0x34c8))->fn_0068d1f0(v37);
                                                v1 = ((T *)g_00ae2c74)->fn_005c75a0(a1, a2, a3, a4, a5, a6, a7, a8, 1);
                                                return v1;
                                            }
                                            v40 = *(s16 *)((u8 *)&(*(u8 (*)[56])(record_130 + 8)) + 42);
                                            v39 = *(s16 *)((u8 *)&(*(u8 (*)[16])(record_1a0 + 8)) + 10);
                                        }
                                        v38 = *(s16 *)(a2 + 2);
                                        if ((v40 != v38 || *(s16 *)((u8 *)&(*(u8 (*)[56])(record_130 + 8)) + 40) != *(s16 *)a2) && (v39 != v38 || *(s16 *)((u8 *)&(*(u8 (*)[16])(record_1a0 + 8)) + 8) != *(s16 *)a2)) {
                                            *(s32 *)a4 = v37;
                                            v1 = 5;
                                            return v1;
                                        }
                                        goto L108_l;
                                    }
                                }
                                self = *&local_1000c8;
                            }
                        }
                    L69_l:;
                        ;
                        v37 = ((T *)*(s32 *)(self + 0x34c8))->fn_0068d1b0();
                        if (v37 != 0) {
                        } else {
                            break;
                        }
                    }
                }
            }
            v36 = *(s32 *)(self + 0x34cc);
            if (v36 != 0) {
                *(s32 *)(v36 + 10) = *(s32 *)(v36 + 2);
                v27 = ((T *)*(s32 *)(self + 0x34cc))->fn_0068d1b0();
                if (v27 != 0) {
                    while (1) {
                        if (*(s32 *)v27 == a1) {
                            Date &o_frame_130 = *new (record_130) Date(((T *)a2)->fn_0054c8e0(1));
                            Date &o_frame_170 = *new (record_170) Date(((T *)a2)->fn_0054c5b0(1));
                            Date o_frame_8 = *(Date *)(s32 *)&o_frame_130;
                            while (1) {
                                v29 = *(s16 *)((u8 *)&o_frame_8 + 2);
                                if (date_earlier((u32)(u8 *)&o_frame_170, (u32)(u8 *)&o_frame_8) == 0) {
                                    v31 = *(s8 *)(v27 + 8);
                                    for (v32 = 0; v32 < v31; v32 = v32 + 1) {
                                        v34 = v32 * 25 + v27;
                                        if (*(s32 *)(v34 + 21) != 0) {
                                            v33 = *(s32 *)(v34 + 9);
                                            v35 = *(s32 *)(v34 + 13);
                                            *(s32 *)((u8 *)&(*(u8 (*)[56])(record_130 + 8)) + 48) = v33;
                                            *(s32 *)((u8 *)&(*(u8 (*)[56])(record_130 + 8)) + 52) = v35;
                                            if (*(s16 *)((u8 *)&(*(u8 (*)[56])(record_130 + 8)) + 50) == v29 && (s16)v33 == *(s16 *)&o_frame_8) {
                                                v28 = *(s32 *)a2;
                                                v30 = *(s32 *)(a2 + 4);
                                                *(s32 *)&(*(u8 (*)[56])(record_130 + 8)) = v28;
                                                *(s32 *)((u8 *)&(*(u8 (*)[56])(record_130 + 8)) + 4) = v30;
                                                if (*(s16 *)((u8 *)&(*(u8 (*)[56])(record_130 + 8)) + 2) == v29 && (s16)v28 == *(s16 *)&o_frame_8) {
                                                    v1 = 6;
                                                    *(s32 *)a5 = v27;
                                                    return v1;
                                                }
                                                goto L108_l;
                                            }
                                        }
                                    }
                                    ((T *)(u32)(u8 *)&o_frame_8)->fn_00417c10((u32)&(((Plain *)(u32)(u8 *)&o_frame_8)->fn_0054c5b0(1)));
                                } else {
                                    break;
                                }
                            }
                            self = *&local_1000c8;
                        }
                        v27 = ((T *)*(s32 *)(self + 0x34cc))->fn_0068d1b0();
                        if (v27 != 0) {
                        } else {
                            break;
                        }
                    }
                }
            }
            if (a8 != 11) {
                if (((T *)self)->fn_005c6b70(a2, a1, a8) == 0) {
                    v1 = 2;
                    return v1;
                }
                if (a9 != 0 && (a8 == 1 || a8 == 2 || a8 == 0) && ((T *)g_00ae2a58)->fn_005ae870(*(s32 *)(a1 + 105), *(s16 *)a2, *(s16 *)(a2 + 2), -1) != 0) {
                    goto L108_l;
                }
                v24 = *(s32 *)g_00ae2c90;
                *(s32 *)((u8 *)&(*(u8 (*)[56])(record_130 + 8)) + 12) = g_00ae2c94;
                *(s32 *)((u8 *)&(*(u8 (*)[56])(record_130 + 8)) + 8) = v24;
                Date o_frame_88 = ((T *)a2)->fn_0054c8e0(7);
                v23 = (u32)&o_frame_88;
                v25 = *(u16 *)(v23 + 2);
                v26 = *(u16 *)((u8 *)&(*(u8 (*)[56])(record_130 + 8)) + 10);
                if (v26 <= v25) {
                    if (v26 >= v25 && (s16)v24 > *(s16 *)v23) {
                        v1 = 2;
                        return v1;
                    }
                    goto L160_l;
                }
            } else if ((s16)a7 != 0) {
                Date o_frame_10;
                Date o_frame_28;
                v22 = *(s32 *)(a6 + 4);
                *(s32 *)((u8 *)&frame__f0 + 32) = *(s32 *)a6;
                *(s32 *)((u8 *)&frame__f0 + 36) = v22;
                if (date_later((u32)((u8 *)&frame__f0 + 32), a2) != 0) {
                    ((T *)(u32)(u8 *)&o_frame_10)->fn_00417c10(a2);
                    ((T *)(u32)(u8 *)&o_frame_28)->fn_00417c10((u32)&(((Plain *)a6)->fn_0054c8e0(1)));
                } else {
                    v21 = (s16)a7;
                    v20 = a6 + v21 * 8 - 8;
                    *(s32 *)((u8 *)&frame__f0 + 28) = *(s32 *)(a6 + v21 * 8 - 4);
                    *(s32 *)((u8 *)&frame__f0 + 24) = *(s32 *)v20;
                    if (date_earlier((u32)((u8 *)&frame__f0 + 24), a2) != 0) {
                        ((T *)(u32)(u8 *)&o_frame_10)->fn_00417c10((u32)&(((Plain *)v20)->fn_0054c5b0(1)));
                        ((T *)(u32)(u8 *)&o_frame_28)->fn_00417c10((u32)&(((Plain *)a2)->fn_0054c5b0(1)));
                    } else {
                        goto L131_l;
                    }
                }
                *(s32 *)((u8 *)&(*(u8 (*)[24])(record_180 + 8)) + 16) = *(s32 *)&o_frame_10;
                *(s32 *)((u8 *)&(*(u8 (*)[24])(record_180 + 8)) + 20) = *(s32 *)((u8 *)&o_frame_10 + 4);
                while (1) {
                    if (date_later((u32)(u8 *)&o_frame_28, (u32)((u8 *)&(*(u8 (*)[24])(record_180 + 8)) + 16)) != 0) {
                        if (((T *)self)->fn_005c6b70((u32)((u8 *)&(*(u8 (*)[24])(record_180 + 8)) + 16), a1, 0) == 0) {
                            goto L108_l;
                        }
                        ((T *)(u32)((u8 *)&(*(u8 (*)[24])(record_180 + 8)) + 16))->fn_00417c10((u32)&(((Plain *)(u32)((u8 *)&(*(u8 (*)[24])(record_180 + 8)) + 16))->fn_0054c5b0(1)));
                    } else {
                        break;
                    }
                }
            L131_l:;
                ;
                Date o_frame_18 = ((T *)a2)->fn_0054c8e0(1);
                Date o_frame_30 = ((T *)a2)->fn_0054c5b0(1);
                v13 = 0;
                if ((s16)a7 > 0) {
                    v19 = *(s16 *)((u8 *)&o_frame_18 + 2);
                    v18 = *(s32 *)&o_frame_18;
                    v17 = *(s16 *)((u8 *)&o_frame_30 + 2);
                    while (1) {
                        v14 = a6 + v13 * 8;
                        if (v19 == *(s16 *)(a6 + v13 * 8 + 2) && (s16)v18 == *(s16 *)v14 || v17 == *(s16 *)(v14 + 2) && *(s16 *)&o_frame_30 == *(s16 *)v14) {
                            goto L108_l;
                        }
                        v15 = *(s32 *)a2;
                        v16 = *(s32 *)(a2 + 4);
                        *(s32 *)((u8 *)&(*(u8 (*)[56])(record_130 + 8)) + 16) = v15;
                        *(s32 *)((u8 *)&(*(u8 (*)[56])(record_130 + 8)) + 20) = v16;
                        if (*(s16 *)((u8 *)&(*(u8 (*)[56])(record_130 + 8)) + 18) == *(s16 *)(v14 + 2) && (s16)v15 == *(s16 *)v14) {
                            goto L141_l;
                        }
                        v13 = v13 + 1;
                        if (v13 < (s16)a7) {
                        } else {
                            break;
                        }
                    }
                }
                Date o_frame_58 = ((T *)a6)->fn_0054c8e0(3);
                v12 = (u32)&o_frame_58;
                v11 = *(s32 *)(v12 + 4);
                *(s32 *)((u8 *)&frame__f0 + 16) = *(s32 *)v12;
                *(s32 *)((u8 *)&frame__f0 + 20) = v11;
                if (date_later((u32)((u8 *)&frame__f0 + 16), a2) != 0) {
                    v1 = 2;
                    return v1;
                }
                Date o_frame_50 = ((T *)(a6 + (s16)a7 * 8 - 8))->fn_0054c5b0(3);
                v10 = (u32)&o_frame_50;
                v9 = *(s32 *)(v10 + 4);
                *(s32 *)((u8 *)&frame__f0 + 8) = *(s32 *)v10;
                *(s32 *)((u8 *)&frame__f0 + 12) = v9;
                if (date_earlier((u32)((u8 *)&frame__f0 + 8), a2) != 0) {
                    v1 = 2;
                    return v1;
                }
                v5 = *(s32 *)g_00ae2c90;
                v8 = g_00ae2c94;
                Date o_frame_0 = *(Date *)(s32 *)g_00ae2c90;
                Date o_frame_48 = ((T *)a2)->fn_0054c8e0(7);
                v4 = (u32)&o_frame_48;
                v6 = *(u16 *)(v4 + 2);
                v7 = *(u16 *)((u8 *)&o_frame_0 + 2);
                if (v7 <= v6) {
                    if (v7 >= v6 && (s16)v5 > *(s16 *)v4) {
                        v1 = 2;
                        return v1;
                    }
                    goto L160_l;
                }
            } else {
                *(s32 *)a3 = 0;
                if (((T *)self)->fn_005c6b70(a2, a1, 0) == 0) {
                    v1 = 2;
                    return v1;
                }
                v3 = g_00ae2c94;
                *(s32 *)&frame__d8 = *(s32 *)g_00ae2c90;
                *(s32 *)((u8 *)&frame__d8 + 4) = v3;
                if (date_later((u32)(u8 *)&frame__d8, (u32)&(((T *)a2)->fn_0054c8e0(7))) == 0) {
                    goto L160_l;
                }
            }
            v1 = 2;
            return v1;
        L160_l:;
            ;
            v1 = 1;
            return v1;
        L108_l:;
            ;
            v1 = 2;
            return v1;
        }
    }
    goto L26_l;
L141_l:;
    ;
    v1 = 4;
    return v1;
}
