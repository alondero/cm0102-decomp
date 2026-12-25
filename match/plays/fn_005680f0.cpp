#include "match.h"

extern "C" u8 g_009899e0[];
extern "C" u8 g_009b5348[];
extern "C" u8 g_009c3824[];
extern "C" u8 g_009c382c[];
extern "C" u8 g_009c3838[];
extern "C" u8 g_009c3840[];
s32 fn_0090bde0(s32, s32);
s32 fn_0090c120(s32);
extern "C" s32 fn_00945a60(s32, s32);
extern "C" void fn_009532a6(s32);
extern "C" s8 *strcpy(s8 *, s8 *);
extern "C" u32 strlen(s8 *);

void fn_005680f0(s32 a1, s32 a2)
{
    u8 local_104[260];
    s32 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s8 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s8 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    switch (strlen((s8 *)a1) + 1) {
    default:
        if (fn_0090c120(a1) == 0) {
            fn_009532a6(a1);
            if (a2 != 0) {
                v15 = fn_00945a60(a1, (u32)g_009c3840);
                if (v15 != 0) {
                    do {
                        v14 = v15 + 8;
                        v15 = fn_00945a60(v14, (u32)g_009c3840);
                    } while (v15 != 0);
                    if (v14 != a1) {
                        v12 = *(s8 *)(v14 + 1);
                        v14 = v14 + 1;
                        v13 = v14 + 1;
                        *(s8 *)local_104 = v12;
                        if (v12 != 0) {
                            v16 = (u32)(local_104 + 1);
                            do {
                                if (v12 == 58) {
                                    *(s8 *)(v16 - 1) = 92;
                                }
                                v12 = *(s8 *)v13;
                                *(s8 *)v16 = v12;
                                v16 = v16 + 1;
                                v13 = v13 + 1;
                            } while (v12 != 0);
                        }
                        v1 = fn_0090bde0((u32)g_009899e0, (u32)local_104);
                        goto L33_l;
                    }
                }
            } else {
                v10 = fn_00945a60(a1, (u32)g_009c3838);
                if (v10 != 0) {
                    do {
                        v9 = v10 + 6;
                        v10 = fn_00945a60(v9, (u32)g_009c3838);
                    } while (v10 != 0);
                    if (v9 != a1) {
                        v7 = *(s8 *)(v9 + 1);
                        v9 = v9 + 1;
                        v8 = v9 + 1;
                        *(s8 *)local_104 = v7;
                        if (v7 != 0) {
                            v11 = (u32)(local_104 + 1);
                            do {
                                if (v7 == 58) {
                                    *(s8 *)(v11 - 1) = 92;
                                }
                                v7 = *(s8 *)v8;
                                *(s8 *)v11 = v7;
                                v11 = v11 + 1;
                                v8 = v8 + 1;
                            } while (v7 != 0);
                        }
                        v1 = fn_0090bde0((u32)g_009c382c, (u32)local_104);
                        goto L33_l;
                    }
                }
            }
            v5 = fn_00945a60(a1, (u32)g_009c3824);
            if (v5 != 0) {
                do {
                    v4 = v5 + 4;
                    v5 = fn_00945a60(v4, (u32)g_009c3824);
                } while (v5 != 0);
                if (v4 != a1) {
                    v2 = *(s8 *)(v4 + 1);
                    v4 = v4 + 1;
                    v3 = v4 + 1;
                    *(s8 *)local_104 = v2;
                    if (v2 != 0) {
                        v6 = (u32)(local_104 + 1);
                        do {
                            if (v2 == 58) {
                                *(s8 *)(v6 - 1) = 92;
                            }
                            v2 = *(s8 *)v3;
                            *(s8 *)v6 = v2;
                            v6 = v6 + 1;
                            v3 = v3 + 1;
                        } while (v2 != 0);
                    }
                    v1 = fn_0090bde0((u32)g_009b5348, (u32)local_104);
                } else {
                    break;
                }
            } else {
                break;
            }
        L33_l:;
            ;
            strcpy((s8 *)a1, (s8 *)v1);
        }
        break;
    case 1:
        break;
    }
}
