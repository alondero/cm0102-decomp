#include "match.h"

extern "C" __declspec(dllimport) s32 __stdcall WriteFile(s32, s32, s32, s32, s32);
extern "C" __declspec(dllimport) s32 GetLastError();
extern "C" s32 g_00de2f8c;
extern "C" s32 g_00de2f90;
extern "C" u8 g_00de42e0[];
extern "C" u32 g_00de43e0;
extern "C" void fn_0094b2a0(s32);
extern "C" void fn_0094c552(s32, s32, s32);

extern "C" u32 fn_0094b5d6(s32 a1, s32 a2, u32 a3)
{
    u8 whole_frame[1048];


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
    s8 v14;
    s8 v15;
    if ((u32)a1 < g_00de43e0) {
        v7 = (u32)g_00de42e0 + (a1 >> 5) * 4;
        v6 = (a1 & 31) * 8;
        v15 = *(s8 *)(*(s32 *)v7 + v6 + 4);
        if ((s8)(v15 & 1) != 0) {
            v5 = 0;
            if (a3 != 0) {
                if ((s8)(v15 & 32) != 0) {
                    fn_0094c552(a1, 0, 2);
                }
                v9 = *(s32 *)v7 + v6;
                if ((s8)(*(s8 *)(v9 + 4) & 128) != 0) {
                    v2 = 0;
                    v3 = 0;
                    v10 = a2;
                    if (a3 > 0) {
                        while (1) {
                            v13 = (u32)(*(u8 (*)[1028])(whole_frame + 0));
                            while (1) {
                                if ((u32)(v10 - a2) < a3) {
                                    v11 = v10 + 1;
                                    v14 = *(s8 *)v10;
                                    if (v14 == 10) {
                                        v2 = v2 + 1;
                                        *(s8 *)v13 = 13;
                                        v13 = v13 + 1;
                                    }
                                    *(s8 *)v13 = v14;
                                    v13 = v13 + 1;
                                    if (v13 - (u32)(*(u8 (*)[1028])(whole_frame + 0)) >= 1024) {
                                        v10 = v11;
                                        break;
                                    }
                                    v10 = v11;
                                } else {
                                    break;
                                }
                            }
                            v12 = v13 - (u32)(*(u8 (*)[1028])(whole_frame + 0));
                            if (WriteFile(*(s32 *)(*(s32 *)v7 + v6), (u32)(*(u8 (*)[1028])(whole_frame + 0)), v12, (u32)&(*(s32 *)(whole_frame + 1032)), 0) != 0) {
                                v4 = *&(*(s32 *)(whole_frame + 1032));
                                v3 = v3 + v4;
                                v8 = 0;
                                if (v4 >= v12) {
                                    v8 = 0;
                                    if ((u32)(v10 - a2) >= a3) {
                                        break;
                                    }
                                } else {
                                    break;
                                }
                            } else {
                                v8 = GetLastError();
                                break;
                            }
                        }
                        v5 = 0;
                    } else {
                        goto L26_l;
                    }
                } else if (WriteFile(*(s32 *)v9, a2, a3, (u32)&(*(s32 *)(whole_frame + 1032)), 0) != 0) {
                    v3 = *&(*(s32 *)(whole_frame + 1032));
                    v8 = 0;
                    v2 = 0;
                } else {
                    v8 = GetLastError();
                    v2 = 0;
                    v3 = 0;
                }
                if (v3 == v5) {
                    if (v8 != v5) {
                        if (v8 == 5) {
                            g_00de2f8c = 9;
                            g_00de2f90 = 5;
                            goto L31_l;
                        }
                        fn_0094b2a0(v8);
                        goto L31_l;
                    }
                } else {
                    v1 = v3 - v2;
                    goto L32_l;
                }
            L26_l:;
                ;
                if ((s8)(*(s8 *)(*(s32 *)v7 + v6 + 4) & 64) == 0 || *(s8 *)a2 != 26) {
                    g_00de2f8c = 28;
                    g_00de2f90 = v5;
                    goto L31_l;
                }
            }
            v1 = 0;
            goto L32_l;
        }
    }
    g_00de2f90 = 0;
    g_00de2f8c = 9;
L31_l:;
    ;
    v1 = -1;
L32_l:;
    ;
    return v1;
}
