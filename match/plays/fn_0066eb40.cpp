#include "match.h"
#include "classes.h"
void before() {}
struct fn_0066f4c0_0066ea10 { u8 body[0x34]; fn_0066f4c0_0066ea10(); ~fn_0066f4c0_0066ea10(); };

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0098f928[];
extern "C" s32 g_009eb2dc;
extern "C" u8 g_009ed828[];
extern "C" u8 g_009ed840[];
extern "C" u8 g_009ed86c[];
extern "C" u8 g_009ed894[];
extern "C" u8 g_009ed8c0[];
extern "C" u8 g_009ed8dc[];
extern "C" u8 g_009ed8fc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b64764[];
extern "C" s32 g_00b647b0;
extern "C" u8 g_00b647b4[];
extern "C" u8 g_00b65004[];
extern "C" s32 g_00b65868;
extern "C" u8 g_00b6586c[];
extern "C" u8 g_00b6616c[];
extern "C" s32 g_00b66170;
extern "C" u8 g_00b6619c[];
extern "C" s32 g_00b679f0;
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74450[];
void fn_005e8290(s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090c140(s32);
s32 fn_0090d130();
extern "C" void fn_00944c94(s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" s32 fn_00944cf1(s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" void fn_00945a09(s32);
extern "C" s32 fn_00945b00(s32, s32);
extern "C" void fn_00945bfe(s32, s32, s32, s32);
extern "C" s8 *strcpy(s8 *, s8 *);
extern "C" u32 strlen(s8 *);
void fn_00682060();
struct T {
    void fn_00802f80(s32, s32, s32, s32);
};

u32 fn_0066eb40(s32 a1, s32 a2)
{
    u8 whole_frame[1264];

    u8 frame[4];


    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s16 v10;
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
    s8 v25;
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
    if (g_009eb2dc == -1) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009ed840, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 462);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            v1 = 0;
            v54 = strlen((s8 *)g_009ed828) + 1;
            v55 = (u32)g_009ed828;
            *(s32 *)g_00b67a34 = 0;
        }
        strcpy((s8 *)g_00b65004, (s8 *)v55);
    } else {
        v43 = 0;
        if (a2 != 0) {
            fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 540)), (u32)g_009ed8fc);
        } else {
            *(s8 *)&(*(u8 (*)[200])(whole_frame + 540)) = 0;
        }
        v53 = g_00b679f0;
        if (v53 != 0) {
            delete[] (fn_0066f4c0_0066ea10 *)v53;
            g_00b679f0 = 0;
        }
        g_009eb2dc = -1;
        v2 = fn_00945b00((u32)g_00b6586c, (u32)g_0098f928);
        if (v2 == 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_009ed840, 0, 0, (s32)file_name_1, (s32)file_type_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 479);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                v50 = strlen((s8 *)g_009ed8dc) + 1;
                v51 = (u32)g_009ed8dc;
                *(s32 *)g_00b67a34 = 0;
            }
            strcpy((s8 *)g_00b65004, (s8 *)v51);
            v1 = 0;
        } else {
            v17 = fn_0090c140(v2);
            fn_00945bfe((u32)&(*(s32 *)(whole_frame + 4)), 4, 1, v2);
            if (v17 == -0xe00000f) {
                *&(*(s32 *)(whole_frame + 4)) = (*(u32 *)&(*(s32 *)(whole_frame + 4)) & 0xff0000 | *(u32 *)&(*(s32 *)(whole_frame + 4)) >> 16) >> 8 | (*(u32 *)&(*(s32 *)(whole_frame + 4)) & 0xff00 | *(u32 *)&(*(s32 *)(whole_frame + 4)) * 0x10000) * 256;
            }
            v49 = *&(*(s32 *)(whole_frame + 4));
            if (v49 != 1 && v49 != 2) {
                {
                    u8 file_name_3[256];
                    u8 file_type_4[256];
                    fn_00944cff((u32)g_009ed840, 0, 0, (s32)file_name_3, (s32)file_type_4);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 495);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    v47 = strlen((s8 *)g_009ed8c0) + 1;
                    v48 = (u32)g_009ed8c0;
                    *(s32 *)g_00b67a34 = 0;
                }
                strcpy((s8 *)g_00b65004, (s8 *)v48);
                fn_00945a09(v2);
                v1 = 0;
            } else {
                fn_00945bfe((u32)g_00b647b4, 4, 1, v2);
                fn_00945bfe((u32)g_00b6616c, 4, 1, v2);
                if (v17 == -0xe00000f) {
                    *(s32 *)g_00b647b4 = (*(u32 *)g_00b647b4 & 0xff0000 | *(u32 *)g_00b647b4 >> 16) >> 8 | (*(u32 *)g_00b647b4 * 0x10000 | *(u32 *)g_00b647b4 & 0xff00) * 256;
                    v46 = (*(u32 *)g_00b6616c & 0xff0000 | *(u32 *)g_00b6616c >> 16) >> 8 | (*(u32 *)g_00b6616c * 0x10000 | *(u32 *)g_00b6616c & 0xff00) * 256;
                    *(s32 *)g_00b6616c = v46;
                } else {
                    v46 = *(s32 *)g_00b6616c;
                }
                v44 = 0;
                g_00b65868 = -1;
                g_00b66170 = 0;
                if (v46 > 0) {
                    do {
                        fn_00945bfe((u32)&(*(s32 *)(whole_frame + 16)), 4, 1, v2);
                        if (v17 == -0xe00000f) {
                            *&(*(s32 *)(whole_frame + 16)) = (*(u32 *)&(*(s32 *)(whole_frame + 16)) & 0xff0000 | *(u32 *)&(*(s32 *)(whole_frame + 16)) >> 16) >> 8 | (*(u32 *)&(*(s32 *)(whole_frame + 16)) * 0x10000 | *(u32 *)&(*(s32 *)(whole_frame + 16)) & 0xff00) * 256;
                        }
                        v45 = *&(*(s32 *)(whole_frame + 16));
                        *(s32 *)((u32)g_00b64764 + g_00b66170 * 4) = v45;
                        if (*&(*(s32 *)(whole_frame + 4)) != 2 || v45 != 0 && v45 != 1) {
                            if (v45 == a1) {
                                g_00b65868 = v44;
                            }
                            g_00b66170 += 1;
                        }
                        v44 = v44 + 1;
                    } while (v44 < *(s32 *)g_00b6616c);
                    if (g_00b65868 == -1) {
                        v43 = 0;
                    } else {
                        g_009eb2dc = a1;
                        if (g_00b647b0 == 1) {
                            v39 = 0;
                            if (a1 != 0) {
                                v41 = *(s32 *)g_00b647b4;
                                v39 = (u32)new fn_0066f4c0_0066ea10[v41];
                                v6 = 0;
                                g_00b679f0 = v39;
                                if (v39 == 0) {
                                    {
                                        u8 file_name_5[256];
                                        u8 file_type_6[256];
                                        fn_00944cff((u32)g_009ed840, 0, 0, (s32)file_name_5, (s32)file_type_6);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 565);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        v37 = strlen((s8 *)g_009ed86c) + 1;
                                        v38 = (u32)g_009ed86c;
                                        *(s32 *)g_00b67a34 = 0;
                                    }
                                    strcpy((s8 *)g_00b65004, (s8 *)v38);
                                    v36 = g_00b679f0;
                                    if (v36 != 0) {
                                        delete[] (fn_0066f4c0_0066ea10 *)v36;
                                        g_00b679f0 = 0;
                                    }
                                    g_009eb2dc = -1;
                                    fn_00945a09(v2);
                                    goto L42_l;
                                }
                                if (a2 != 0) {
                                    ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 540)), 0, *(s32 *)g_00b647b4, -1);
                                }
                                for (v3 = 0; v3 < *(s32 *)g_00b647b4; v3 = v3 + 1) {
                                    fn_00945bfe((u32)g_00b6619c, 1, 2048, v2);
                                    v33 = g_00b679f0;
                                    v34 = *(s32 *)(v33 + v6);
                                    v32 = v33 + v6;
                                    if (v34 != 0) {
                                        fn_00944c94(v34);
                                    }
                                    v31 = fn_00944cf1(strlen((s8 *)g_00b6619c) + 1);
                                    *(s32 *)v32 = v31;
                                    strcpy((s8 *)v31, (s8 *)g_00b6619c);
                                    fn_00945bfe((u32)g_00b6619c, 1, 30, v2);
                                    v29 = g_00b679f0;
                                    v30 = *(s32 *)(v29 + v6 + 4);
                                    v28 = v29 + v6 + 4;
                                    if (v30 != 0) {
                                        fn_00944c94(v30);
                                    }
                                    v27 = fn_00944cf1(strlen((s8 *)g_00b6619c) + 1);
                                    *(s32 *)v28 = v27;
                                    strcpy((s8 *)v27, (s8 *)g_00b6619c);
                                    v24 = 0;
                                    if (*(s8 *)*(s32 *)(g_00b679f0 + v6) != 0) {
                                        v23 = 0;
                                        do {
                                            v26 = *(s32 *)(g_00b679f0 + v6);
                                            if (*(s8 *)(v26 + v24) != 123) {
                                                v25 = *(s8 *)(v26 + v24);
                                                if (v25 != 125) {
                                                    *(s8 *)(v26 + v23) = v25;
                                                    v23 = v23 + 1;
                                                }
                                            }
                                            v24 = v24 + 1;
                                        } while (*(s8 *)(*(s32 *)(g_00b679f0 + v6) + v24) != 0);
                                    } else {
                                        v23 = 0;
                                    }
                                    *(s8 *)(*(s32 *)(g_00b679f0 + v6) + v23) = 0;
                                    for (v22 = 1; v22 < g_00b65868; v22 = v22 + 1) {
                                        fn_00945bfe((u32)g_00b6619c, 1, 2048, v2);
                                        fn_00945bfe((u32)g_00b6619c, 4, 10, v2);
                                    }
                                    fn_00945bfe((u32)g_00b6619c, 1, 2048, v2);
                                    v20 = g_00b679f0;
                                    v21 = *(s32 *)(v20 + v6 + 8);
                                    v19 = v20 + v6 + 8;
                                    if (v21 != 0) {
                                        fn_00944c94(v21);
                                    }
                                    v18 = fn_00944cf1(strlen((s8 *)g_00b6619c) + 1);
                                    *(s32 *)v19 = v18;
                                    v15 = 10;
                                    strcpy((s8 *)v18, (s8 *)g_00b6619c);
                                    v16 = v6 + 12;
                                    do {
                                        fn_00945bfe(v16 + g_00b679f0, 4, 1, v2);
                                        if (v17 == -0xe00000f) {
                                            *(s32 *)(v16 + g_00b679f0) = (*(u32 *)(v16 + g_00b679f0) & 0xff0000 | *(u32 *)(v16 + g_00b679f0) >> 16) >> 8 | (*(u32 *)(v16 + g_00b679f0) * 0x10000 | *(u32 *)(v16 + g_00b679f0) & 0xff00) * 256;
                                        }
                                        v16 = v16 + 4;
                                        v15 = v15 - 1;
                                    } while (v15 != 0);
                                    v14 = g_00b65868 + 1;
                                    if (v14 < *(s32 *)g_00b6616c) {
                                        do {
                                            fn_00945bfe((u32)g_00b6619c, 1, 2048, v2);
                                            fn_00945bfe((u32)g_00b6619c, 4, 10, v2);
                                            v14 = v14 + 1;
                                        } while (v14 < *(s32 *)g_00b6616c);
                                    }
                                    if (a2 != 0) {
                                        v13 = *(s32 *)g_00b647b4;
                                        if (v3 % 250 == 0 || v3 == v13 - 1) {
                                            ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 540)), v3 + 1, v13, -1);
                                        }
                                    }
                                    v7 = g_00b679f0;
                                    v9 = 0;
                                    v10 = 0;
                                    v5 = v7 + v6;
                                    v9 = 0;
                                    if (*(s8 *)*(s32 *)(v7 + v6) != 0) {
                                        do {
                                            if (*(s8 *)(v10 + *(s32 *)v5) != 32) {
                                                v12 = v10 + *(s32 *)v5;
                                                v11 = *(s8 *)v12;
                                                if (v11 == 92 && *(s8 *)(v12 + 1) == 110) {
                                                    *(s8 *)((u32)g_00b6619c + v9) = 10;
                                                    v9 = v9 + 1;
                                                    v10 = v10 + 1;
                                                } else {
                                                    *(s8 *)((u32)g_00b6619c + v9) = v11;
                                                    v9 = v9 + 1;
                                                }
                                            }
                                            v10 = v10 + 1;
                                        } while (*(s8 *)(v10 + *(s32 *)v5) != 0);
                                    }
                                    *(s8 *)((u32)g_00b6619c + v9) = 0;
                                    v8 = *(s32 *)v5;
                                    if (v8 != 0) {
                                        fn_00944c94(v8);
                                    }
                                    v4 = fn_00944cf1(strlen((s8 *)g_00b6619c) + 1);
                                    *(s32 *)v5 = v4;
                                    v6 = v6 + 52;
                                    strcpy((s8 *)v4, (s8 *)g_00b6619c);
                                }
                                fn_00945333(g_00b679f0, *(s32 *)g_00b647b4, 52, (u32)fn_00682060);
                            }
                        }
                        fn_00945a09(v2);
                        v1 = 1;
                        return v1;
                    }
                }
                strcpy((s8 *)g_00b65004, (s8 *)g_009ed894);
                fn_00945a09(v2);
                if (g_00b66170 != v43) {
                    v42 = *(s32 *)g_00b64764;
                    g_009eb2dc = v42;
                    v1 = fn_0066eb40(v42, a2);
                    return v1;
                }
            L42_l:;
                ;
                v1 = 0;
            }
        }
    }
    return v1;
}
