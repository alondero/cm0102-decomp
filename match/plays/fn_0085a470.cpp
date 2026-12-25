#include "match.h"

extern "C" u8 g_00ae2364[];
extern "C" s32 abs(s32);
void fn_00541f90(s32, s32, s32);
s32 fn_00600a50(s32, s32, s32, s32, s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" s32 *memset(s32 *, s32, u32);
void fn_00540130();
struct T {
    s32 fn_0085a470(s32, s32);
    s32 fn_0085a760(s32, s32);
    s32 fn_0085a850(s32, s32, s32);
};

s32 T::fn_0085a470(s32 a1, s32 a2)
{
    u8 whole_frame[264];
    s32 self = (s32)this;




    s32 v1;
    s8 v2;
    s8 v3;
    s8 v4;
    s8 v5;
    s8 v6;
    s32 v7;
    s32 v8;
    s8 v9;
    s8 v10;
    s8 v11;
    s8 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    *(s32 *)((*(u8 (*)[11])(whole_frame + 0)) + 8) = self;
    if (a2 != 0) {
        memset((s32 *)(*(u8 (*)[52])(whole_frame + 12)), 0, 50);
        fn_00541f90(a1, (u32)(*(u8 (*)[200])(whole_frame + 64)), 0);
        fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 64)), 50, 4, (u32)fn_00540130);
        v14 = 50;
        v8 = (u32)(*(u8 (*)[200])(whole_frame + 64));
        while (v14 != 0) {
            v7 = *(s32 *)v8;
            if (v7 != 0) {
                v15 = *(s32 *)(v7 + 97);
                if (v15 != 0 && *(s32 *)v7 < *(s32 *)g_00ae2364) {
                    v7 = abs((s8)((T *)self)->fn_0085a760(v7, a1));
                    if ((s8)v7 != 0) {
                        v7 = (s8)v7;
                        *(s8 *)((u32)&(*(s8 *)(whole_frame + 11)) + v7) = 1;
                        goto L9_l;
                    }
                    goto L9_l;
                }
                if (v15 == 0) {
                    *(s32 *)v8 = 0;
                }
            }
        L9_l:;
            ;
            v8 = v8 + 4;
            v14 = v14 - 1;
        }
        v1 = 0;
        *(s32 *)(*(u8 (*)[11])(whole_frame + 0)) = -1;
        *(s8 *)((*(u8 (*)[11])(whole_frame + 0)) + 4) = -1;
        while (1) {
            if ((s8)v1 == 0) {
                if (*(s32 *)a2 < *(s32 *)g_00ae2364) {
                    v1 = ((T *)self)->fn_0085a760(a2, a1);
                    if ((s8)v1 == 0) {
                        v13 = *(s32 *)(a2 + 97);
                        if (*(s8 *)(v13 + 15) >= 15) {
                            *(s8 *)(*(u8 (*)[11])(whole_frame + 0)) = 0;
                            *(s8 *)((*(u8 (*)[11])(whole_frame + 0)) + 1) = -1;
                        } else {
                            if (*(s8 *)(v13 + 17) < 15 && *(s8 *)(v13 + 16) < 15) {
                                if (*(s8 *)(v13 + 19) < 15 && *(s8 *)(v13 + 18) < 15 && *(s8 *)(v13 + 20) < 15) {
                                    if (*(s8 *)(v13 + 21) >= 15) {
                                        *(s8 *)(*(u8 (*)[11])(whole_frame + 0)) = 7;
                                        *(s8 *)((*(u8 (*)[11])(whole_frame + 0)) + 1) = 8;
                                        *(s8 *)((*(u8 (*)[11])(whole_frame + 0)) + 2) = 9;
                                        *(s8 *)((*(u8 (*)[11])(whole_frame + 0)) + 3) = 10;
                                        *(s8 *)((*(u8 (*)[11])(whole_frame + 0)) + 4) = -1;
                                        goto L30_l;
                                    }
                                    goto L30_l;
                                }
                                *(s8 *)(*(u8 (*)[11])(whole_frame + 0)) = 5;
                                *(s8 *)((*(u8 (*)[11])(whole_frame + 0)) + 1) = 6;
                                *(s8 *)((*(u8 (*)[11])(whole_frame + 0)) + 2) = 7;
                            } else {
                                if (*(s8 *)(v13 + 23) >= 15) {
                                    *(s8 *)(*(u8 (*)[11])(whole_frame + 0)) = 1;
                                    *(s8 *)((*(u8 (*)[11])(whole_frame + 0)) + 1) = -1;
                                    goto L30_l;
                                }
                                if (*(s8 *)(v13 + 24) >= 15) {
                                    *(s8 *)(*(u8 (*)[11])(whole_frame + 0)) = 2;
                                    *(s8 *)((*(u8 (*)[11])(whole_frame + 0)) + 1) = -1;
                                    goto L30_l;
                                }
                                *(s8 *)(*(u8 (*)[11])(whole_frame + 0)) = 3;
                                *(s8 *)((*(u8 (*)[11])(whole_frame + 0)) + 1) = 4;
                                *(s8 *)((*(u8 (*)[11])(whole_frame + 0)) + 2) = 5;
                            }
                            *(s8 *)((*(u8 (*)[11])(whole_frame + 0)) + 3) = -1;
                        }
                    L30_l:;
                        ;
                        v5 = 0;
                        while (1) {
                            v4 = *(s8 *)((u32)(*(u8 (*)[11])(whole_frame + 0)) + v5);
                            v1 = (u8)v4;
                            if (v4 != -1) {
                                v3 = *(s8 *)((u32)(*(u8 (*)[52])(whole_frame + 12)) + v4);
                                v1 = (u8)v3;
                                if (v3 != 0) {
                                    v5 = v5 + 1;
                                    if (v5 >= 5) {
                                        break;
                                    }
                                } else {
                                    if (fn_00600a50(a1, 0, 1, 0, 0) != 0) {
                                        v12 = *(s8 *)((u32)(*(u8 (*)[11])(whole_frame + 0)) + v5);
                                        *(s8 *)((*(u8 (*)[11])(whole_frame + 0)) + 7) = v12;
                                        v1 = ((T *)*(s32 *)((*(u8 (*)[11])(whole_frame + 0)) + 8))->fn_0085a850(a2, a1, (s8)(v12 + 1));
                                    } else {
                                        v11 = *(s8 *)((u32)(*(u8 (*)[11])(whole_frame + 0)) + v5);
                                        v10 = -1 - v11;
                                        *(s8 *)((*(u8 (*)[11])(whole_frame + 0)) + 7) = v11;
                                        v1 = ((T *)*(s32 *)((*(u8 (*)[11])(whole_frame + 0)) + 8))->fn_0085a850(a2, a1, v10);
                                    }
                                    *(s8 *)((u32)(*(u8 (*)[52])(whole_frame + 12)) + *(s8 *)((*(u8 (*)[11])(whole_frame + 0)) + 7)) = 1;
                                    break;
                                }
                            } else {
                                break;
                            }
                        }
                        if (*(s8 *)((u32)(*(u8 (*)[11])(whole_frame + 0)) + v5) == -1) {
                            v9 = 11;
                            while (v9 < 50) {
                                if (*(s8 *)((u32)(*(u8 (*)[52])(whole_frame + 12)) + v9) == 0) {
                                    if (fn_00600a50(a1, 0, 1, 0, 0) != 0) {
                                        ((T *)*(s32 *)((*(u8 (*)[11])(whole_frame + 0)) + 8))->fn_0085a850(a2, a1, (s8)(v9 + 1));
                                    } else {
                                        ((T *)*(s32 *)((*(u8 (*)[11])(whole_frame + 0)) + 8))->fn_0085a850(a2, a1, (s8)(-1 - v9));
                                    }
                                    *(s8 *)((u32)(*(u8 (*)[52])(whole_frame + 12)) + v9) = 1;
                                    break;
                                }
                                v9 = v9 + 1;
                            }
                            v1 = ((T *)*(s32 *)((*(u8 (*)[11])(whole_frame + 0)) + 8))->fn_0085a760(a2, a1);
                            if ((s8)v1 == 0) {
                                v2 = 10;
                                while (v2 >= 0) {
                                    v6 = *(s8 *)((u32)(*(u8 (*)[52])(whole_frame + 12)) + v2);
                                    v1 = (u8)v6;
                                    if (v6 == 0) {
                                        if (fn_00600a50(a1, 0, 1, 0, 0) != 0) {
                                            ((T *)*(s32 *)((*(u8 (*)[11])(whole_frame + 0)) + 8))->fn_0085a850(a2, a1, (s8)(v2 + 1));
                                        } else {
                                            ((T *)*(s32 *)((*(u8 (*)[11])(whole_frame + 0)) + 8))->fn_0085a850(a2, a1, (s8)(-1 - v2));
                                        }
                                        v1 = v2;
                                        *(s8 *)((u32)(*(u8 (*)[52])(whole_frame + 12)) + v1) = 1;
                                        goto L63_l;
                                    }
                                    v2 = v2 - 1;
                                }
                                self = *(s32 *)((*(u8 (*)[11])(whole_frame + 0)) + 8);
                                v1 = 1;
                                continue;
                            }
                        }
                    }
                }
            L63_l:;
                ;
                self = *(s32 *)((*(u8 (*)[11])(whole_frame + 0)) + 8);
                v1 = 1;
            } else {
                break;
            }
        }
        return v1;
    }
    return a2;
}
