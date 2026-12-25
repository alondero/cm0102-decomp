#include "match.h"

struct Words5 {
    u32 at[5];
};
extern "C" u8 g_009899fc[];
extern "C" u8 g_00ad6ae4[];
extern "C" u8 g_00ad6aec[];
extern "C" u8 g_00ad6af0[];
extern "C" u8 g_00ad6af4[];
extern "C" u8 g_00ad6af8[];
extern "C" u8 g_00ad6b00[];
extern "C" u8 g_00ad6b08[];
extern "C" u8 g_00ad6b10[];
extern "C" u8 g_00ad6b18[];
extern "C" u8 g_00ad6b20[];
extern "C" u8 g_00ad6b24[];
extern "C" u8 g_00ad6b28[];
extern "C" u8 g_00ad6b2c[];
extern "C" u8 g_00ad6b30[];
extern "C" u8 g_00ad6b38[];
extern "C" u8 g_00ad6b40[];
extern "C" u8 g_00ad6b44[];
void fn_00934b10(s32, s32, s32, s32, s32, s32, s32, s32);
s16 fn_0093ba30(s32, s32, s32);
void fn_0093c5e0(s32);
s32 fn_00942330(s32);
s32 fn_00942350(s32, s32, s32, s32, s32);
u16 fn_00942a40(s32, s32);
void fn_00943ec0(s32);
void fn_009445d0(s32, s32);
void fn_009446a0(s32, s32);

void fn_0093b370(s32 a1, s32 a2, s32 a3, s32 a4)
{
    u8 whole_frame[216];








    s16 first[32];
    s16 second[32];
    s16 v1;
    s16 v2;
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
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s16 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s16 v29;
    s16 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s16 v34;
    s32 v35;
    s32 v36;
    s16 v37;
    s32 v38;
    s32 v39;
    s32 v40;
    s32 v41;
    s32 v42;
    s32 v43;
    s16 v44;
    s16 v45;
    s16 v46;
    s16 v47;
    s16 v48;
    s16 v49;
    s16 v50;
    s16 v51;
    s16 v52;
    s32 v53;
    s32 v54;
    s32 v55;
    s16 v56;
    *(s16 *)a3 = fn_0093ba30(a1, (u32)g_00ad6b44, 1);
    *(s16 *)(a3 + 2) = fn_0093ba30(a1, (u32)g_00ad6b40, 1);
    *(s16 *)(a3 + 6) = fn_0093ba30(a1, (u32)g_00ad6b38, 1);
    *(s16 *)(a3 + 8) = fn_0093ba30(a1, (u32)g_00ad6b30, 1);
    *(s16 *)(a3 + 12) = fn_0093ba30(a1, (u32)g_00ad6b2c, 1);
    *(s16 *)(a3 + 14) = fn_0093ba30(a1, (u32)g_00ad6b28, 1);
    *(s16 *)(a3 + 18) = fn_0093ba30(a1, (u32)g_00ad6b24, 1);
    v43 = 0;
    *(s16 *)(a3 + 20) = fn_0093ba30(a1, (u32)g_00ad6b20, 1);
    *(s16 *)(a3 + 24) = fn_0093ba30(a1, (u32)g_00ad6b18, 0);
    *(s16 *)(a3 + 26) = fn_0093ba30(a1, (u32)g_00ad6b10, 0);
    *(s16 *)(a3 + 30) = fn_0093ba30(a1, (u32)g_009899fc, 0);
    *(s16 *)(a3 + 32) = fn_0093ba30(a1, (u32)g_00ad6b08, 0);
    *(s16 *)(a3 + 36) = fn_0093ba30(a1, (u32)g_00ad6b00, 0);
    *(s16 *)(a3 + 38) = fn_0093ba30(a1, (u32)g_00ad6af8, 0);
    *(s16 *)(a3 + 42) = fn_0093ba30(a1, (u32)g_00ad6af4, 0);
    *(s16 *)(a3 + 44) = fn_0093ba30(a1, (u32)g_00ad6af0, 0);
    *(s16 *)(a3 + 48) = fn_0093ba30(a1, (u32)g_00ad6aec, 1);
    *(s16 *)(a3 + 50) = fn_0093ba30(a1, (u32)g_00ad6ae4, 1);
    *(s16 *)(a3 + 54) = fn_0093ba30(a1, (u32)g_00ad6aec, 0);
    *(s16 *)(a3 + 56) = fn_0093ba30(a1, (u32)g_00ad6ae4, 0);
    v54 = a3 + 4;
    v53 = 10;
    do {
        v55 = v54 + 6;
        v53 = v53 - 1;
        *(s16 *)v54 = *(s16 *)(v54 - 2) - *(s16 *)(v54 - 4);
        v54 = v55;
    } while (v53 != 0);
    if (*(s16 *)(a3 + 4) < 0) {
        *(s16 *)(a3 + 4) = 0;
    }
    if (*(s16 *)(a3 + 10) < 0) {
        *(s16 *)(a3 + 10) = 0;
    }
    if (*(s16 *)(a3 + 16) < 0) {
        *(s16 *)(a3 + 16) = 0;
    }
    if (*(s16 *)(a3 + 22) < 0) {
        *(s16 *)(a3 + 22) = 0;
    }
    if (*(s16 *)(a3 + 52) < 0) {
        *(s16 *)(a3 + 52) = 0;
    }
    if (*(s16 *)(a3 + 28) > 0) {
        *(s16 *)(a3 + 28) = 0;
    }
    if (*(s16 *)(a3 + 34) > 0) {
        *(s16 *)(a3 + 34) = 0;
    }
    if (*(s16 *)(a3 + 40) > 0) {
        *(s16 *)(a3 + 40) = 0;
    }
    if (*(s16 *)(a3 + 46) > 0) {
        *(s16 *)(a3 + 46) = 0;
    }
    if (*(s16 *)(a3 + 58) > 0) {
        *(s16 *)(a3 + 58) = 0;
    }
    v52 = *(s16 *)(a3 + 22);
    v51 = *(s16 *)(a3 + 16);
    *(s16 *)(*(u8 (*)[16])(whole_frame + 28)) = *(s16 *)(a3 + 10);
    v50 = *(s16 *)(a3 + 28);
    *(s16 *)((*(u8 (*)[16])(whole_frame + 28)) + 2) = v52;
    v49 = *(s16 *)(a3 + 34);
    *(s16 *)((*(u8 (*)[16])(whole_frame + 28)) + 4) = v51;
    v47 = *(s16 *)(a3 + 40);
    v48 = -v49;
    *(s16 *)((*(u8 (*)[16])(whole_frame + 28)) + 6) = -v50;
    v46 = *(s16 *)(a3 + 46);
    *(s16 *)((*(u8 (*)[16])(whole_frame + 28)) + 8) = v48;
    v45 = -v46;
    *(s16 *)((*(u8 (*)[16])(whole_frame + 28)) + 10) = -v47;
    *(s16 *)((*(u8 (*)[16])(whole_frame + 28)) + 12) = v45;
    fn_009446a0((u32)(*(u8 (*)[16])(whole_frame + 28)), 7);
    v31 = 0;
    *&(*(s32 *)(whole_frame + 8)) = *(s32 *)((*(u8 (*)[16])(whole_frame + 28)) + 6);
    while (1) {
        if (v31 == v43) {
            v39 = 1;
            v36 = 4;
        } else if (v31 == 1) {
            v39 = 3;
            v36 = 5;
        } else if (v31 == 2) {
            v36 = 6;
            v39 = v31;
        } else {
            v39 = 8;
            v36 = 9;
        }
        v41 = 0;
        v35 = (s16)v36 * 6 + a3;
        v34 = *(s16 *)(v35 + 4);
        *&(*(s32 *)(whole_frame + 0)) = v35 + 4;
        v38 = (s16)v39 * 6 + a3;
        v37 = *(s16 *)(v38 + 4);
        *&(*(s32 *)(whole_frame + 4)) = v38 + 4;
        *&(*(s32 *)(whole_frame + 20)) = (u16)v37;
        v33 = v37 - v34 + 1 >> 1;
        while (1) {
            v32 = *&(*(s32 *)(whole_frame + 8));
            if (v41 != 0) {
                v32 = v33;
            }
            v44 = v32 - v37;
            if (v44 < 0) {
                v44 = -v44;
            }
            v42 = (u16)v34 + v32;
            if ((s16)v42 < 0) {
                v42 = -v42;
            }
            if (v44 < 3 && (s16)v42 < 3) {
                v40 = *&(*(s32 *)(whole_frame + 0));
                *(s16 *)*&(*(s32 *)(whole_frame + 4)) = v32;
                *(s16 *)v40 = -v32;
                break;
            }
            v41 = v41 + 1;
            if (v41 >= 2) {
                break;
            }
            v37 = *&(*(s32 *)(whole_frame + 20));
        }
        v31 = v31 + 1;
        if (v31 >= 4) {
            break;
        }
        v43 = 0;
    }
    v28 = *&(*(s32 *)(whole_frame + 8));
    v30 = v28 - *(s16 *)(a3 + 4);
    if (v30 < 0) {
        v30 = -v30;
    }
    if (v30 < 3) {
        *(s16 *)(a3 + 4) = v28;
    }
    v29 = v28 + *(s16 *)(a3 + 46);
    if (v29 < 0) {
        v29 = -v29;
    }
    if (v29 < 3) {
        *(s16 *)(a3 + 46) = -v28;
    }
    v26 = a3 + 2;
    v25 = 10;
    do {
        v27 = v26 + 6;
        v25 = v25 - 1;
        *(s16 *)v26 = *(s16 *)(v26 - 2) + *(s16 *)(v26 + 2);
        v26 = v27;
    } while (v25 != 0);
    v24 = a3 + 84;
    v23 = 12;
    do {
        *(s16 *)(v24 - 24) = 0;
        *(s16 *)v24 = 0;
        v24 = v24 + 2;
        v23 = v23 - 1;
    } while (v23 != 0);
    v17 = 1;
    if (a4 == 0) {
        v18 = fn_00942350(a1, fn_00942a40(a1, 111), 0, (u32)&(*(s16 *)(whole_frame + 26)), (u32)&(*(s16 *)(whole_frame + 24)));
        v22 = *(s16 *)(v18 + 52);
        if (v22 > 0) {
            *(s16 *)(*(u8 (*)[32])(whole_frame + 48)) = v22;
            *(s16 *)((*(u8 (*)[32])(whole_frame + 48)) + 2) = *(s16 *)(v18 + 54);
            *(Words5 *)((*(u8 (*)[32])(whole_frame + 48)) + 4) = *(Words5 *)(v18 + 56);
            *(s32 *)((*(u8 (*)[32])(whole_frame + 48)) + 24) = 0;
            *(s32 *)((*(u8 (*)[32])(whole_frame + 48)) + 28) = 0;
            fn_00934b10(a2, (u32)(*(u8 (*)[32])(whole_frame + 48)), 0, 2, (u32)&(*(s32 *)(whole_frame + 4)), (u32)&(*(s32 *)(whole_frame + 20)), (u32)&(*(s32 *)(whole_frame + 0)), (u32)&(*(s32 *)(whole_frame + 8)));
            fn_009446a0(*&(*(s32 *)(whole_frame + 4)), *&(*(s32 *)(whole_frame + 20)));
            fn_009446a0(*&(*(s32 *)(whole_frame + 0)), *&(*(s32 *)(whole_frame + 8)));
            v20 = *&(*(s32 *)(whole_frame + 4));
            v21 = *&(*(s32 *)(whole_frame + 8));
            *(s16 *)(a3 + 60) = *(s16 *)(v20 + (*&(*(s32 *)(whole_frame + 20)) >> 1) * 2);
            *(s16 *)(a3 + 84) = *(s16 *)(*&(*(s32 *)(whole_frame + 0)) + (v21 >> 1) * 2);
            fn_009445d0(*(s32 *)(a1 + 92), v20);
            v19 = *(s32 *)(a1 + 92);
            v17 = 0;
            *&(*(s32 *)(whole_frame + 4)) = 0;
            fn_009445d0(v19, *&(*(s32 *)(whole_frame + 0)));
            *&(*(s32 *)(whole_frame + 0)) = 0;
        }
        fn_0093c5e0(v18);
        if (v17 == 0) {
            goto L76_l;
        }
    }
    v6 = fn_00942330(a1);
    v4 = 0;
    v7 = v6 / 64;
    v4 = 0;
    if (v7 < v6) {
        do {
            if (v4 >= 32) {
                break;
            }
            v9 = 0;
            v16 = v7;
            while (1) {
                v10 = fn_00942350(a1, v9 + v16, 0, (u32)&(*(s16 *)(whole_frame + 26)), (u32)&(*(s16 *)(whole_frame + 24)));
                v15 = *(s16 *)(v10 + 52);
                v8 = v9;
                if (v15 > 0) {
                    *(s16 *)(*(u8 (*)[32])(whole_frame + 48)) = v15;
                    *(s16 *)((*(u8 (*)[32])(whole_frame + 48)) + 2) = *(s16 *)(v10 + 54);
                    *(Words5 *)((*(u8 (*)[32])(whole_frame + 48)) + 4) = *(Words5 *)(v10 + 56);
                    *(s32 *)((*(u8 (*)[32])(whole_frame + 48)) + 24) = 0;
                    *(s32 *)((*(u8 (*)[32])(whole_frame + 48)) + 28) = 0;
                    fn_00934b10(a2, (u32)(*(u8 (*)[32])(whole_frame + 48)), 0, 2, (u32)&(*(s32 *)(whole_frame + 4)), (u32)&(*(s32 *)(whole_frame + 20)), (u32)&(*(s32 *)(whole_frame + 0)), (u32)&(*(s32 *)(whole_frame + 8)));
                    fn_009446a0(*&(*(s32 *)(whole_frame + 4)), *&(*(s32 *)(whole_frame + 20)));
                    fn_009446a0(*&(*(s32 *)(whole_frame + 0)), *&(*(s32 *)(whole_frame + 8)));
                    v12 = *&(*(s32 *)(whole_frame + 4));
                    v14 = *&(*(s32 *)(whole_frame + 8));
                    first[v4] = *(s16 *)(v12 + (*&(*(s32 *)(whole_frame + 20)) >> 1) * 2);
                    v4 = v4 + 1;
                    v13 = *(s32 *)(a1 + 92);
                    second[v4 - 1] = *(s16 *)(*&(*(s32 *)(whole_frame + 0)) + (v14 >> 1) * 2);
                    fn_009445d0(v13, v12);
                    v11 = *(s32 *)(a1 + 92);
                    *&(*(s32 *)(whole_frame + 4)) = 0;
                    fn_009445d0(v11, *&(*(s32 *)(whole_frame + 0)));
                    *&(*(s32 *)(whole_frame + 0)) = 0;
                    v8 = 999;
                }
                fn_0093c5e0(v10);
                v9 = v8 + 1;
                if (v8 >= 4) {
                    break;
                }
                v16 = v7;
            }
            v7 = v7 + v6 / 32;
        } while (v7 < v6);
    }
    fn_009446a0((u32)first, v4);
    fn_009446a0((u32)second, v4);
    v3 = v4 >> 1;
    v5 = a3 + 84;
    v1 = first[v3];
    v2 = second[v3];
    *(s16 *)(a3 + 60) = v1;
    *(s16 *)v5 = v2;
    if (v1 < v2) {
    } else {
        v56 = v1;
        v1 = v2;
        v2 = v56;
    }
    if (v2 - v1 <= 1) {
        *(s16 *)(a3 + 60) = v1;
        *(s16 *)v5 = v1;
    }
L76_l:;
    ;
    fn_00943ec0(a1);
}
