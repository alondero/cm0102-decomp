#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cc3dc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005b73a0(s32, s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);

u32 fn_005b7e60(s16 a1, s8 a2, u32 a3, s32 a4)
{
    u8 whole_frame[528];





    s16 v1;
    s32 v2;
    s16 v3;
    s32 v4;
    s16 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s8 v9;
    s16 v10;
    s8 v11;
    s32 v12;
    s8 v13;
    s16 v14;
    s16 v15;
    s32 v16;
    s8 v17;
    s32 v18;
    s8 v19;
    s16 v20;
    s32 v21;
    s8 v22;
    if (a2 >= 0 && a2 <= 1 && (s16)a3 >= 0 && (s16)a3 <= 2) {
        v7 = a3 >> 16;
        if ((s16)v7 >= 0 && (s16)v7 <= 3) {
            fn_005b73a0(a1, (u32)&(*(s32 *)(whole_frame + 12)), (u32)&(*(s32 *)(whole_frame + 8)));
            v6 = *&(*(s32 *)(whole_frame + 12));
            v5 = v6 & 1;
            if (v5 != 0) {
                if (a2 == 0) {
                    *(s8 *)(*(u8 (*)[8])(whole_frame + 0)) = 0;
                    *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 1) = 1;
                    *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 2) = 2;
                    *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 3) = 3;
                    v14 = *(s8 *)((u32)(*(u8 (*)[8])(whole_frame + 0)) + (s16)v7);
                } else {
                    *(s8 *)(*(u8 (*)[8])(whole_frame + 0)) = 0;
                    *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 1) = 2;
                    *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 2) = 4;
                    *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 3) = 6;
                    v14 = *(s8 *)((u32)(*(u8 (*)[8])(whole_frame + 0)) + (s16)v7);
                }
            } else {
                if ((s8)(v6 & 2) != 0) {
                    if (a2 == 0) {
                        *(s8 *)(*(u8 (*)[8])(whole_frame + 0)) = 1;
                        *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 1) = 3;
                        *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 2) = 5;
                        *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 3) = 9;
                        v14 = *(s8 *)((u32)(*(u8 (*)[8])(whole_frame + 0)) + (s16)v7);
                        goto L41_l;
                    }
                    *(s8 *)(*(u8 (*)[8])(whole_frame + 0)) = 2;
                    *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 1) = 4;
                    *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 2) = 13;
                    *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 3) = 15;
                    v20 = *(s8 *)((u32)(*(u8 (*)[8])(whole_frame + 0)) + (s16)v7);
                } else if ((s8)(v6 & 4) != 0) {
                    if (a2 == 0) {
                        *(s8 *)(*(u8 (*)[8])(whole_frame + 0)) = 2;
                        *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 1) = 7;
                        *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 2) = 9;
                        *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 3) = 13;
                        v14 = *(s8 *)((u32)(*(u8 (*)[8])(whole_frame + 0)) + (s16)v7);
                        goto L41_l;
                    }
                    *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 1) = 9;
                    *(s8 *)(*(u8 (*)[8])(whole_frame + 0)) = 4;
                    *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 2) = 17;
                    *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 3) = 17;
                    v20 = *(s8 *)((u32)(*(u8 (*)[8])(whole_frame + 0)) + (s16)v7);
                } else {
                    if ((s8)(v6 & 8) != 0) {
                        if (a2 == 0) {
                            *(s8 *)(*(u8 (*)[8])(whole_frame + 0)) = 4;
                            *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 1) = 9;
                            *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 2) = 13;
                            *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 3) = 18;
                            v14 = *(s8 *)((u32)(*(u8 (*)[8])(whole_frame + 0)) + (s16)v7);
                            goto L41_l;
                        }
                        *(s8 *)(*(u8 (*)[8])(whole_frame + 0)) = 7;
                        *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 1) = 11;
                        *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 2) = 20;
                        *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 3) = 22;
                        v15 = *(s8 *)((u32)(*(u8 (*)[8])(whole_frame + 0)) + (s16)v7);
                    } else if ((s8)(v6 & 16) != 0) {
                        if (a2 == 0) {
                            *(s8 *)(*(u8 (*)[8])(whole_frame + 0)) = 6;
                            *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 1) = 11;
                            *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 2) = 16;
                            *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 3) = 22;
                            v14 = *(s8 *)((u32)(*(u8 (*)[8])(whole_frame + 0)) + (s16)v7);
                            goto L41_l;
                        }
                        *(s8 *)(*(u8 (*)[8])(whole_frame + 0)) = 9;
                        *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 1) = 14;
                        *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 2) = 23;
                        *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 3) = 26;
                        v15 = *(s8 *)((u32)(*(u8 (*)[8])(whole_frame + 0)) + (s16)v7);
                    } else if ((s8)(v6 & 32) != 0) {
                        if (a2 == 0) {
                            *(s8 *)(*(u8 (*)[8])(whole_frame + 0)) = 9;
                            *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 1) = 13;
                            *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 2) = 19;
                            *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 3) = 26;
                            v14 = *(s8 *)((u32)(*(u8 (*)[8])(whole_frame + 0)) + (s16)v7);
                            goto L41_l;
                        }
                        *(s8 *)(*(u8 (*)[8])(whole_frame + 0)) = 12;
                        *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 1) = 19;
                        *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 2) = 27;
                        *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 3) = 30;
                        v15 = *(s8 *)((u32)(*(u8 (*)[8])(whole_frame + 0)) + (s16)v7);
                    } else {
                        if (a2 == 0) {
                            *(s8 *)(*(u8 (*)[8])(whole_frame + 0)) = 13;
                            *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 1) = 15;
                            *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 2) = 23;
                            *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 3) = 31;
                            v14 = *(s8 *)((u32)(*(u8 (*)[8])(whole_frame + 0)) + (s16)v7);
                            goto L41_l;
                        }
                        v16 = *&(*(s32 *)(whole_frame + 8));
                        *(s8 *)(*(u8 (*)[8])(whole_frame + 0)) = 15;
                        *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 1) = 24;
                        *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 2) = 31;
                        *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 3) = 34;
                        v15 = *(s8 *)((u32)(*(u8 (*)[8])(whole_frame + 0)) + (s16)v7);
                        v17 = v16 & 128;
                        *(s16 *)(a4 + 2) = v15;
                        if (v17 == 0 && (s16)(v16 & 2048) == 0) {
                            goto L42_l;
                        }
                        goto L40_l;
                    }
                    v18 = *&(*(s32 *)(whole_frame + 8));
                    v19 = v18 & 128;
                    *(s16 *)(a4 + 2) = v15;
                    if (v19 == 0) {
                        if ((s16)(v18 & 2048) != 0) {
                        } else {
                            goto L42_l;
                        }
                    }
                L40_l:;
                    ;
                    v14 = v15 + 1;
                    goto L41_l;
                }
                v21 = *&(*(s32 *)(whole_frame + 8));
                v22 = v21 & 128;
                *(s16 *)(a4 + 2) = v20;
                if (v22 == 0 && (s16)(v21 & 2048) == 0) {
                    goto L42_l;
                }
                *(s16 *)(a4 + 2) = ((s16)(v7 - 3) != 0 ? 1 : 4) + v20;
                goto L42_l;
            }
        L41_l:;
            ;
            *(s16 *)(a4 + 2) = v14;
        L42_l:;
            ;
            v12 = *&(*(s32 *)(whole_frame + 8));
            if ((s8)(v12 & 128) != 0) {
                v11 = 0;
            } else if ((s16)(v12 & 256) != 0) {
                v11 = 1;
            } else if ((s16)(v12 & 512) != 0) {
                v11 = 2;
            } else {
                v11 = (s16)(v12 & 1024) != 0 ? 3 : 4;
            }
            if (v5 != 0) {
                if (a2 == 0) {
                    *(s8 *)(*(u8 (*)[8])(whole_frame + 0)) = 13;
                    *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 1) = 13;
                    *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 2) = 13;
                    *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 3) = 13;
                    *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 4) = 13;
                    v10 = *(s8 *)((u32)(*(u8 (*)[8])(whole_frame + 0)) + v11);
                } else {
                    *(s8 *)(*(u8 (*)[8])(whole_frame + 0)) = 13;
                    *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 1) = 13;
                    *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 2) = 13;
                    *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 3) = 13;
                    *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 4) = 13;
                    v10 = *(s8 *)((u32)(*(u8 (*)[8])(whole_frame + 0)) + v11);
                }
            } else {
                v13 = *(s8 *)&(*(s32 *)(whole_frame + 12));
                if ((s8)(v13 & 6) == 0) {
                    if ((s8)(v13 & 56) == 0) {
                        if (a2 == 0) {
                            *(s8 *)(*(u8 (*)[8])(whole_frame + 0)) = 7;
                            *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 1) = 11;
                            *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 2) = 13;
                            *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 3) = 15;
                            *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 4) = 19;
                            v10 = *(s8 *)((u32)(*(u8 (*)[8])(whole_frame + 0)) + v11);
                        } else if ((s16)v7 != 0 && (s16)v7 != 1) {
                            if ((s16)v7 == 2) {
                                *(s8 *)(*(u8 (*)[8])(whole_frame + 0)) = 3;
                                *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 1) = 10;
                                *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 2) = 13;
                                *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 3) = 16;
                                *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 4) = 23;
                                v10 = *(s8 *)((u32)(*(u8 (*)[8])(whole_frame + 0)) + v11);
                            } else {
                                *(s8 *)(*(u8 (*)[8])(whole_frame + 0)) = 6;
                                *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 1) = 11;
                                *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 2) = 13;
                                *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 3) = 15;
                                *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 4) = 20;
                                v10 = *(s8 *)((u32)(*(u8 (*)[8])(whole_frame + 0)) + v11);
                            }
                        } else {
                            *(s8 *)(*(u8 (*)[8])(whole_frame + 0)) = 2;
                            *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 1) = 8;
                            *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 2) = 13;
                            *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 3) = 18;
                            *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 4) = 24;
                            v10 = *(s8 *)((u32)(*(u8 (*)[8])(whole_frame + 0)) + v11);
                        }
                    } else if (a2 == 0) {
                        if ((s16)v7 == 0) {
                            *(s8 *)(*(u8 (*)[8])(whole_frame + 0)) = 9;
                            *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 1) = 11;
                            *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 2) = 13;
                            *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 3) = 15;
                            *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 4) = 17;
                            v10 = *(s8 *)((u32)(*(u8 (*)[8])(whole_frame + 0)) + v11);
                        } else {
                            *(s8 *)(*(u8 (*)[8])(whole_frame + 0)) = 7;
                            *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 1) = 11;
                            *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 2) = 13;
                            *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 3) = 15;
                            *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 4) = 19;
                            v10 = *(s8 *)((u32)(*(u8 (*)[8])(whole_frame + 0)) + v11);
                        }
                    } else {
                        *(s8 *)(*(u8 (*)[8])(whole_frame + 0)) = 3;
                        *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 1) = 10;
                        *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 2) = 13;
                        *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 3) = 16;
                        *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 4) = 23;
                        v10 = *(s8 *)((u32)(*(u8 (*)[8])(whole_frame + 0)) + v11);
                    }
                } else if (a2 == 0) {
                    if ((s16)v7 == 0) {
                        *(s8 *)(*(u8 (*)[8])(whole_frame + 0)) = 9;
                        *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 1) = 11;
                        *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 2) = 13;
                        *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 3) = 15;
                        *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 4) = 17;
                        v10 = *(s8 *)((u32)(*(u8 (*)[8])(whole_frame + 0)) + v11);
                    } else {
                        *(s8 *)(*(u8 (*)[8])(whole_frame + 0)) = 7;
                        *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 1) = 11;
                        *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 2) = 13;
                        *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 3) = 15;
                        *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 4) = 19;
                        v10 = *(s8 *)((u32)(*(u8 (*)[8])(whole_frame + 0)) + v11);
                    }
                } else if ((s16)v7 == 0) {
                    *(s8 *)(*(u8 (*)[8])(whole_frame + 0)) = 6;
                    *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 1) = 11;
                    *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 2) = 13;
                    *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 3) = 15;
                    *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 4) = 20;
                    v10 = *(s8 *)((u32)(*(u8 (*)[8])(whole_frame + 0)) + v11);
                } else {
                    *(s8 *)(*(u8 (*)[8])(whole_frame + 0)) = 3;
                    *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 1) = 10;
                    *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 2) = 13;
                    *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 3) = 16;
                    *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 4) = 23;
                    v10 = *(s8 *)((u32)(*(u8 (*)[8])(whole_frame + 0)) + v11);
                }
            }
            *(s16 *)a4 = v10;
            if (v5 != 0 && (s16)v7 > 0) {
                goto L95_l;
            }
            v9 = *(s8 *)&(*(s32 *)(whole_frame + 12));
            if ((s8)(v9 & 6) != 0 && (s16)v7 == 0) {
                goto L95_l;
            }
            if ((s8)(v9 & 64) != 0) {
                v8 = *&(*(s32 *)(whole_frame + 8));
                if (((s16)(v8 & 256) != 0 || (s16)(v8 & 512) != 0 || (s16)(v8 & 1024) != 0) && (s16)v7 == 3 && a2 == 1) {
                    goto L95_l;
                }
            }
            if (v5 == 0) {
                if ((s16)a3 == 0) {
                    v4 = *(s16 *)a4 - 5;
                } else {
                    if ((s16)a3 == 2) {
                        v4 = *(s16 *)a4 + 5;
                        goto L99_l;
                    }
                    goto L105_l;
                }
            } else {
                goto L105_l;
            }
        L88_l:;
            ;
            if (v4 > 2) {
                if (v4 < 17) {
                    if (v4 > 2) {
                        goto L104_l;
                    }
                } else {
                    v4 = 17;
                    goto L104_l;
                }
            }
            v4 = 2;
            goto L104_l;
        L95_l:;
            ;
            if ((s16)a3 == 0) {
                v4 = *(s16 *)a4 - 1;
                goto L88_l;
            }
            if ((s16)a3 == 2) {
                v4 = *(s16 *)a4 + 1;
            } else {
                goto L105_l;
            }
        L99_l:;
            ;
            if (v4 > 9) {
                if (v4 < 24) {
                    if (v4 > 9) {
                        goto L104_l;
                    }
                } else {
                    v4 = 24;
                    goto L104_l;
                }
            }
            v4 = 9;
        L104_l:;
            ;
            *(s16 *)a4 = v4;
        L105_l:;
            ;
            v3 = *(s16 *)a4;
            if (v3 > 0) {
                if (v3 < 26) {
                    if (v3 > 0) {
                        v2 = v3;
                        goto L111_l;
                    }
                } else {
                    v2 = 26;
                    goto L111_l;
                }
            }
            v2 = 0;
        L111_l:;
            ;
            *(s16 *)a4 = v2;
            v1 = *(s16 *)(a4 + 2);
            if (v1 > 0) {
                if (v1 < 35) {
                    if (v1 > 0) {
                        *(s16 *)(a4 + 2) = v1;
                        return 1;
                    }
                } else {
                    *(s16 *)(a4 + 2) = 35;
                    return 1;
                }
            }
            *(s16 *)(a4 + 2) = 0;
            return 1;
        }
    }
    {
        u8 file_name[256];
        u8 file_type[256];
        fn_00944cff((u32)g_009cc3dc, 0, 0, (s32)file_name, (s32)file_type);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 3865);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
    }
    return 0;
}
