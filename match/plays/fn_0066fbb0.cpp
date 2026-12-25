#include "match.h"

struct Date {
    u8 b[8];
};
struct Money {
    u8 b[4];
};
struct Message {
    u8 b[224];
};
struct List {
    u8 b[14];
};
struct Text {
    u8 b[8];
};
struct Search {
    u8 b[79];
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0098f928[];
extern "C" u8 g_009ed840[];
extern "C" u8 g_009ed8dc[];
extern "C" u8 g_00ae24d0[];
extern "C" s32 g_00b647b0;
extern "C" s32 g_00b647b4;
extern "C" u8 g_00b65004[];
extern "C" s32 g_00b65868;
extern "C" u8 g_00b6586c[];
extern "C" s32 g_00b6616c;
extern "C" u8 g_00b6619c[];
extern "C" s32 g_00b679f0;
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c94(s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" s32 fn_00944cf1(s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_00945a09(s32);
extern "C" s32 fn_00945b00(s32, s32);
extern "C" void fn_00945bfe(s32, s32, s32, s32);
extern "C" s32 fn_00946464(s32, s32, s32, s32, s32);
extern "C" void fn_00946a22(s32, s32, s32);
extern "C" s32 strcmp(s8 *, s8 *);
extern "C" s8 *strcpy(s8 *, s8 *);
extern "C" u32 strlen(s8 *);
void fn_00682060();

s32 fn_0066fbb0(s32 a1, s32 a2, s32 a3)
{
    u8 whole_frame[4112];


    u8 frame[8];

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
    s16 v14;
    s8 v15;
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
    s32 v44;
    s8 v45;
    v21 = 0;
    v42 = 0;
    v44 = 0;
    v42 = 0;
    if (*(s8 *)a2 != 0) {
        do {
            v45 = *(s8 *)(v44 + a2);
            v43 = v44;
            if (v45 != 123) {
                v43 = v44;
                if (v45 != 125) {
                    v43 = v44;
                    if (v45 != 32) {
                        if (v45 == 92 && *(s8 *)(v44 + a2 + 1) == 110) {
                            *(s8 *)((u32)(*(u8 (*)[2048])(whole_frame + 4)) + v42) = 10;
                            v42 = v42 + 1;
                            v43 = v44 + 1;
                            goto L12_l;
                        }
                        if (v45 == 92 && *(s8 *)(v44 + a2 + 1) == 34) {
                            *(s8 *)((u32)(*(u8 (*)[2048])(whole_frame + 4)) + v42) = 34;
                            v42 = v42 + 1;
                            v43 = v44 + 1;
                            goto L12_l;
                        }
                        *(s8 *)((u32)(*(u8 (*)[2048])(whole_frame + 4)) + v42) = v45;
                        v42 = v42 + 1;
                        v43 = v44;
                    }
                }
            }
        L12_l:;
            ;
            v44 = v43 + 1;
        } while (*(s8 *)(v43 + a2 + 1) != 0);
    }
    *(s8 *)((u32)(*(u8 (*)[2048])(whole_frame + 4)) + v42) = 0;
    v40 = v42 - 1;
    if (*(s8 *)((u32)&(*(s8 *)(whole_frame + 3)) + v42) == 32) {
        while (1) {
            if (v40 >= 0) {
                *(s8 *)((u32)(*(u8 (*)[2048])(whole_frame + 4)) + v40) = 0;
                v41 = v40 - 1;
                if (*(s8 *)((u32)&(*(s8 *)(whole_frame + 3)) + v40) != 32) {
                    break;
                }
                v40 = v41;
            } else {
                break;
            }
        }
    }
    if (g_00b647b0 == 1) {
        *(s32 *)(frame + 0) = 0;
        *(s32 *)(frame + 4) = 0;
        v39 = fn_00944cf1(strlen((s8 *)(*(u8 (*)[2048])(whole_frame + 4))) + 1);
        v37 = strlen((s8 *)(*(u8 (*)[2048])(whole_frame + 4))) + 1;
        *(s32 *)(frame + 0) = v39;
        strcpy((s8 *)*(s32 *)(frame + 0), (s8 *)(s32)(u32)(*(u8 (*)[2048])(whole_frame + 4)));
        v24 = fn_00946464((u32)(frame + 0), g_00b679f0, g_00b647b4, 52, (u32)fn_00682060);
        v1 = 0;
        if (v24 != 0) {
            v34 = *(s32 *)v24;
            v36 = *(s32 *)a1;
            if (v36 != 0) {
                fn_00944c94(v36);
            }
            v35 = fn_00944cf1(strlen((s8 *)v34) + 1);
            *(s32 *)a1 = v35;
            strcpy((s8 *)v35, (s8 *)v34);
            v33 = *(s32 *)(a1 + 4);
            v31 = *(s32 *)(v24 + 4);
            if (v33 != 0) {
                fn_00944c94(v33);
            }
            v32 = fn_00944cf1(strlen((s8 *)v31) + 1);
            *(s32 *)(a1 + 4) = v32;
            strcpy((s8 *)v32, (s8 *)v31);
            v30 = *(s32 *)(a1 + 8);
            v28 = *(s32 *)(v24 + 8);
            if (v30 != 0) {
                fn_00944c94(v30);
            }
            v29 = fn_00944cf1(strlen((s8 *)v28) + 1);
            *(s32 *)(a1 + 8) = v29;
            v25 = 10;
            strcpy((s8 *)v29, (s8 *)v28);
            v26 = a1 + 12;
            v27 = v24 - a1;
            do {
                *(s32 *)v26 = *(s32 *)(v27 + v26);
                v26 = v26 + 4;
                v25 = v25 - 1;
            } while (v25 != 0);
            if (a3 != 0) {
                *(s32 *)a3 = (u32)(v24 - g_00b679f0) / 52;
            }
            v1 = 1;
            v21 = 0;
        }
        v23 = *(s32 *)(frame + 0);
        if (v23 != v21) {
            fn_00944c94(v23);
        }
        v22 = *(s32 *)(frame + 4);
        if (v22 != v21) {
            fn_00944c94(v22);
        }
        if (v21 != 0) {
            fn_00944c94(0);
        }
    } else {
        v2 = fn_00945b00((u32)g_00b6586c, (u32)g_0098f928);
        if (v2 == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_009ed840, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 3494);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                v1 = 0;
                v19 = strlen((s8 *)g_009ed8dc) + 1;
                v20 = (u32)g_009ed8dc;
                *(s32 *)g_00b67a34 = 0;
            }
            strcpy((s8 *)g_00b65004, (s8 *)v20);
            return v1;
        }
        fn_00946a22(v2, g_00b6616c * 4 + 12, 0);
        v1 = 0;
        if (g_00b647b4 > 0) {
            v1 = 0;
            v3 = 0;
            do {
                if (v1 != 0) {
                    break;
                }
                fn_00945bfe((u32)g_00b6619c, 1, 2048, v2);
                v18 = *(s32 *)a1;
                if (v18 != 0) {
                    fn_00944c94(v18);
                }
                v17 = fn_00944cf1(strlen((s8 *)g_00b6619c) + 1);
                *(s32 *)a1 = v17;
                strcpy((s8 *)v17, (s8 *)g_00b6619c);
                v14 = 0;
                v13 = *(s32 *)a1;
                if (*(s8 *)v13 != 0) {
                    v12 = 0;
                    do {
                        v16 = v14 + v13;
                        v15 = *(s8 *)(v14 + v13);
                        if (v15 != 32) {
                            if (v15 == 92 && *(s8 *)(v16 + 1) == 110) {
                                *(s8 *)((u32)(*(u8 (*)[2048])(whole_frame + 2052)) + v12) = 10;
                                v12 = v12 + 1;
                                v14 = v14 + 1;
                            } else {
                                *(s8 *)((u32)(*(u8 (*)[2048])(whole_frame + 2052)) + v12) = v15;
                                v12 = v12 + 1;
                            }
                        }
                        v14 = v14 + 1;
                    } while (*(s8 *)(v14 + v13) != 0);
                } else {
                    v12 = 0;
                }
                *(s8 *)((u32)(*(u8 (*)[2048])(whole_frame + 2052)) + v12) = 0;
                if (strcmp((s8 *)(*(u8 (*)[2048])(whole_frame + 2052)), (s8 *)(*(u8 (*)[2048])(whole_frame + 4))) == 0) {
                    fn_00945bfe((u32)g_00b6619c, 1, 30, v2);
                    v11 = *(s32 *)(a1 + 4);
                    if (v11 != 0) {
                        fn_00944c94(v11);
                    }
                    v10 = fn_00944cf1(strlen((s8 *)g_00b6619c) + 1);
                    *(s32 *)(a1 + 4) = v10;
                    strcpy((s8 *)v10, (s8 *)g_00b6619c);
                    for (v9 = 1; v9 < g_00b65868; v9 = v9 + 1) {
                        fn_00945bfe((u32)g_00b6619c, 1, 2048, v2);
                        fn_00945bfe((u32)g_00b6619c, 4, 10, v2);
                    }
                    fn_00945bfe((u32)g_00b6619c, 1, 2048, v2);
                    v8 = *(s32 *)(a1 + 8);
                    if (v8 != 0) {
                        fn_00944c94(v8);
                    }
                    v7 = fn_00944cf1(strlen((s8 *)g_00b6619c) + 1);
                    *(s32 *)(a1 + 8) = v7;
                    strcpy((s8 *)v7, (s8 *)g_00b6619c);
                    v6 = a1 + 12;
                    v5 = 10;
                    do {
                        fn_00945bfe(v6, 4, 1, v2);
                        v6 = v6 + 4;
                        v5 = v5 - 1;
                    } while (v5 != 0);
                    v4 = g_00b65868 + 1;
                    if (v4 < g_00b6616c) {
                        do {
                            fn_00945bfe((u32)g_00b6619c, 1, 2048, v2);
                            fn_00945bfe((u32)g_00b6619c, 4, 10, v2);
                            v4 = v4 + 1;
                        } while (v4 < g_00b6616c);
                    }
                    v1 = 1;
                } else {
                    fn_00946a22(v2, g_00b6616c * 2088 - 2058, 1);
                }
                v3 = v3 + 1;
            } while (v3 < g_00b647b4);
        }
        fn_00945a09(v2);
    }
    return v1;
}
