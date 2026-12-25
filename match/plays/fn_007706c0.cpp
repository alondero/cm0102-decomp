#include "match.h"
#include "classes.h"
void before() {}
struct Held0t20 { Date date; u8 rest[0x18]; Held0t20() {} ~Held0t20() {} };

extern "C" s32 g_00b7431c;
void fn_007e4750(s32, s32, s32);
void fn_007e4de0(s32, s32, s32);
s32 fn_0090cfc0(s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
void fn_00778ef0();
struct T {
    void fn_007706c0(s32, s32, s32, s32, s32, s8);
    void fn_00785790(s32, s32);
    void fn_007861e0(s32, s32);
};

void T::fn_007706c0(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s8 a6)
{
    u8 whole_frame[328];
    s32 self = (s32)this;



    s8 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s8 v6;
    s8 v7;
    s8 v8;
    s32 v9;
    s8 v10;
    s8 v11;
    s8 v12;
    s32 v13;
    s8 v14;
    s8 v15;
    s8 v16;
    s8 v17;
    s8 v18;
    s32 v19;
    s8 v20;
    s8 v21;
    s8 v22;
    s8 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s8 v30;
    s8 v31;
    s8 v32;
    s8 v33;
    s8 v34;
    s8 v35;
    s8 v36;
    s8 v37;
    s8 v38;
    s32 v39;
    s32 v40;
    s8 v41;
    s32 v42;
    s32 v43;
    s32 v44;
    s32 v45;
    s32 v46;
    s32 v47;
    s32 v48;
    s32 v49;
    s8 v50;
    s32 v51;
    s32 v52;
    u32 v53;
    s32 v54;
    s32 v55;
    s32 v56;
    s32 v57;
    s32 v58;
    s8 v59;
    s32 v60;
    s32 v61;
    u32 v62;
    s32 v63;
    s32 v64;
    Held0t20 o_frame_0;
    v64 = 0;
    fn_00945333(a5, a6, 4, (u32)fn_00778ef0);
    if (a6 > 0) {
        v2 = 1;
        v40 = 0;
        v1 = a6;
        v5 = a5;
        while (1) {
            v4 = *(s32 *)v5;
            if (v4 != v64 && *(s32 *)(v4 + 57) != v64) {
                v59 = 0;
                v61 = *(s32 *)(a2 + 28);
                v63 = *(s32 *)v4;
                *(s32 *)(*(u8 (*)[16])(whole_frame + 12)) = v64;
                v60 = a1 != v61 ? 1573 : 0;
                while (v59 < 20) {
                    v58 = v59 * 73 + v60;
                    v57 = v58 + a3 + 400;
                    if (*(s32 *)(v58 + a3 + 400) == v63) {
                        v62 = *(u8 *)(v57 + 33) - 1;
                        switch ((s32)v62) {
                        case 3:
                        case 4:
                        case 5:
                        case 6:
                        case 7:
                            *(s32 *)(*(u8 (*)[16])(whole_frame + 12)) = 64;
                            break;
                        case 2:
                            *(s32 *)(*(u8 (*)[16])(whole_frame + 12)) = 32;
                            break;
                        case 1:
                            *(s32 *)(*(u8 (*)[16])(whole_frame + 12)) = 8;
                            break;
                        case 0:
                            *(s32 *)(*(u8 (*)[16])(whole_frame + 12)) = 2;
                            break;
                        }
                        if (*(s8 *)(v57 + 52) != -1) {
                            *(s32 *)(*(u8 (*)[16])(whole_frame + 12)) = *(s32 *)(*(u8 (*)[16])(whole_frame + 12)) | 4;
                        }
                        if (*(s32 *)(a3 + 60) == *(s32 *)*(s32 *)(v4 + 97)) {
                            *(s32 *)(*(u8 (*)[16])(whole_frame + 12)) = *(s32 *)(*(u8 (*)[16])(whole_frame + 12)) | 16;
                        }
                        v56 = *(u8 *)(v57 + 35) - *(u8 *)(v57 + 36);
                        if (v56 == 1) {
                            *(s32 *)(*(u8 (*)[16])(whole_frame + 12)) = (u8)(*(s32 *)(*(u8 (*)[16])(whole_frame + 12)) | v56);
                            break;
                        }
                        break;
                    }
                    v59 = v59 + 1;
                }
                *(s32 *)(*(u8 (*)[16])(whole_frame + 44)) = v4;
                if (v4 == a4) {
                    *(s32 *)(*(u8 (*)[16])(whole_frame + 44)) = v4;
                }
                v41 = v2;
                if (v41 < a6) {
                    v10 = 1;
                    v9 = 1;
                    do {
                        v55 = *(s32 *)(a5 + v41 * 4);
                        v42 = a5 + v41 * 4;
                        if (v55 != 0) {
                            if (*(s32 *)(v55 + 57) == *(s32 *)(v4 + 57)) {
                                if (v10 < 4) {
                                    v45 = v10 * 4;
                                    v50 = 0;
                                    v52 = *(s32 *)(a2 + 28);
                                    v54 = *(s32 *)v55;
                                    v44 = (u32)(*(u8 (*)[16])(whole_frame + 12)) + v45;
                                    *(s32 *)v44 = 0;
                                    v51 = a1 != v52 ? 1573 : 0;
                                    while (v50 < 20) {
                                        v49 = v50 * 73 + v51 + a3 + 400;
                                        if (*(s32 *)v49 == v54) {
                                            v53 = *(u8 *)(v49 + 33) - 1;
                                            switch ((s32)v53) {
                                            case 3:
                                            case 4:
                                            case 5:
                                            case 6:
                                            case 7:
                                                *(s32 *)v44 = 64;
                                                break;
                                            case 2:
                                                *(s32 *)v44 = 32;
                                                break;
                                            case 1:
                                                *(s32 *)v44 = 8;
                                                break;
                                            case 0:
                                                *(s32 *)v44 = 2;
                                                break;
                                            }
                                            if (*(s8 *)(v49 + 52) != -1) {
                                                *(s32 *)v44 = *(s32 *)v44 | 4;
                                            }
                                            if (*(s32 *)(a3 + 60) == *(s32 *)*(s32 *)(*(s32 *)v42 + 97)) {
                                                *(s32 *)v44 = *(s32 *)v44 | 16;
                                            }
                                            v48 = *(u8 *)(v49 + 35) - *(u8 *)(v49 + 36);
                                            if (v48 == 1) {
                                                *(s32 *)v44 = (u8)(*(s32 *)v44 | v48);
                                                break;
                                            }
                                            break;
                                        }
                                        v50 = v50 + 1;
                                    }
                                    v46 = *(s32 *)v42;
                                    v47 = (u32)(*(u8 (*)[16])(whole_frame + 44)) + v45;
                                    *(s32 *)v47 = v46;
                                    if (v46 == a4) {
                                        *(s32 *)v47 = *(s32 *)(*(u8 (*)[16])(whole_frame + 44));
                                        *(s32 *)(*(u8 (*)[16])(whole_frame + 44)) = v46;
                                        v43 = *(s32 *)v44;
                                        *(s32 *)v44 = *(s32 *)(*(u8 (*)[16])(whole_frame + 12));
                                        *(s32 *)(*(u8 (*)[16])(whole_frame + 12)) = v43;
                                    }
                                    v10 = v9 + 1;
                                    v9 = (u8)v10;
                                } else {
                                    v10 = v10 + 1;
                                    v9 = (u8)v10;
                                }
                                *(s32 *)v42 = 0;
                            } else {
                                break;
                            }
                        }
                        v41 = v41 + 1;
                    } while (v41 < a6);
                } else {
                    v9 = 1;
                    v10 = 1;
                }
                {
                Message o_frame_20(36, 0);
                if (v40 == 0) {
                    v40 = 1;
                    fn_007e4750(a2, a1, (u32)(u8 *)&o_frame_0);
                }
                *&(*(s8 *)(whole_frame + 7)) = 0;
                fn_007e4de0((u32)(u8 *)&o_frame_0, (u32)(u8 *)&o_frame_20, (u32)&(*(s8 *)(whole_frame + 7)));
                v36 = *&(*(s8 *)(whole_frame + 7));
                if (*(s32 *)(a4 + 57) == *(s32 *)(v4 + 57)) {
                    v39 = *(s32 *)a4;
                    *&(*(s8 *)(whole_frame + 7)) = v36 + 1;
                    ((T *)(u32)(u8 *)&o_frame_20)->fn_00785790(v36, v39);
                    ((T *)(u32)(u8 *)&o_frame_20)->fn_00785790((*&(*(s8 *)(whole_frame + 7)))++, *(s32 *)(*(s32 *)(a4 + 4) + 51));
                    ((T *)(u32)(u8 *)&o_frame_20)->fn_00785790((*&(*(s8 *)(whole_frame + 7)))++, *(s32 *)(*(s32 *)(a4 + 8) + 51));
                    ((T *)(u32)(u8 *)&o_frame_20)->fn_00785790((*&(*(s8 *)(whole_frame + 7)))++, *(s32 *)(*(s32 *)(a4 + 12) + 51));
                } else {
                    *&(*(s8 *)(whole_frame + 7)) = v36 + 1;
                    ((T *)(u32)(u8 *)&o_frame_20)->fn_00785790(v36, -1);
                    ((T *)(u32)(u8 *)&o_frame_20)->fn_00785790((*&(*(s8 *)(whole_frame + 7)))++, -1);
                    ((T *)(u32)(u8 *)&o_frame_20)->fn_00785790((*&(*(s8 *)(whole_frame + 7)))++, -1);
                    ((T *)(u32)(u8 *)&o_frame_20)->fn_00785790((*&(*(s8 *)(whole_frame + 7)))++, -1);
                }
                ((T *)(u32)(u8 *)&o_frame_20)->fn_00785790((*&(*(s8 *)(whole_frame + 7)))++, v10);
                ((T *)(u32)(u8 *)&o_frame_20)->fn_00785790((*&(*(s8 *)(whole_frame + 7)))++, *(s32 *)*(s32 *)(v4 + 57));
                v19 = v10 - 1;
                v20 = 1;
                v26 = 1;
                if (v19 > 1) {
                    do {
                        if (v20 >= 3) {
                            break;
                        }
                        v21 = v20 + 1;
                        if (v21 < (s8)v9) {
                            v22 = v21;
                            v23 = v21;
                            while (1) {
                                if (v23 >= 4) {
                                    v20 = v22;
                                    break;
                                }
                                v25 = v20 * 4;
                                v27 = v23 * 4;
                                v28 = *(s32 *)((u32)(*(u8 (*)[16])(whole_frame + 12)) + v25);
                                v29 = *(s32 *)((u32)(*(u8 (*)[16])(whole_frame + 12)) + v27);
                                if (v28 < v29) {
                                    *(s32 *)((u32)(*(u8 (*)[16])(whole_frame + 12)) + v25) = v29;
                                    *(s32 *)((u32)(*(u8 (*)[16])(whole_frame + 12)) + v27) = v28;
                                    v24 = *(s32 *)((u32)(*(u8 (*)[16])(whole_frame + 44)) + v25);
                                    *(s32 *)((u32)(*(u8 (*)[16])(whole_frame + 44)) + v25) = *(s32 *)((u32)(*(u8 (*)[16])(whole_frame + 44)) + v27);
                                    *(s32 *)((u32)(*(u8 (*)[16])(whole_frame + 44)) + v27) = v24;
                                }
                                v23 = v23 + 1;
                                v20 = v21;
                                if (v23 >= (s8)v9) {
                                    break;
                                }
                                v20 = v26;
                                v22 = v21;
                            }
                        } else {
                            v20 = v21;
                        }
                        v26 = (u8)v20;
                    } while (v20 < v19);
                }
                v14 = 0;
                while (1) {
                    v18 = v9;
                    if (v18 > 4) {
                        v18 = 4;
                    }
                    v12 = *&(*(s8 *)(whole_frame + 7));
                    if (v14 < v18) {
                        v13 = *(s32 *)((u32)(*(u8 (*)[16])(whole_frame + 44)) + v14 * 4);
                        *&(*(s8 *)(whole_frame + 7)) = v12 + 1;
                        ((T *)(u32)(u8 *)&o_frame_20)->fn_00785790(v12, *(s32 *)v13);
                        ((T *)(u32)(u8 *)&o_frame_20)->fn_00785790((*&(*(s8 *)(whole_frame + 7)))++, *(s32 *)(*(s32 *)(v13 + 4) + 51));
                        ((T *)(u32)(u8 *)&o_frame_20)->fn_00785790((*&(*(s8 *)(whole_frame + 7)))++, *(s32 *)(*(s32 *)(v13 + 8) + 51));
                        ((T *)(u32)(u8 *)&o_frame_20)->fn_00785790((*&(*(s8 *)(whole_frame + 7)))++, *(s32 *)(*(s32 *)(v13 + 12) + 51));
                        v14 = v14 + 1;
                    } else {
                        break;
                    }
                }
                *&(*(s8 *)(whole_frame + 7)) = v12 + 1;
                ((T *)(u32)(u8 *)&o_frame_20)->fn_00785790(v12, 0x420e9);
                ((T *)(u32)(u8 *)&o_frame_20)->fn_00785790((*&(*(s8 *)(whole_frame + 7)))++, fn_0090cfc0(2));
                v6 = 0;
                while (1) {
                    v8 = v9;
                    if (v8 > 4) {
                        v8 = 4;
                    }
                    if (v6 < v8) {
                        ((T *)(u32)(u8 *)&o_frame_20)->fn_00785790((*&(*(s8 *)(whole_frame + 7)))++, *(s32 *)((u32)(*(u8 (*)[16])(whole_frame + 12)) + v6 * 4));
                        v6 = v6 + 1;
                    } else {
                        break;
                    }
                }
                ((T *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_frame_20, *(s32 *)(v4 + 57));
                }
                v64 = 0;
                v1 = a6;
            }
            v5 = v5 + 4;
            v3 = (u8)(v2 + 1);
            if ((s8)v2 >= v1) {
                break;
            }
            v2 = v3;
        }
    }
}
