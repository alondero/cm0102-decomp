#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" s32 g_009cf6e8;
extern "C" u8 g_00aa1a1c[];
extern "C" s32 g_00ae23d0;
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s32 fn_004afd80(s32, s32);
s32 fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    u32 fn_00904210(s32, s32);
    s32 fn_009050d0(s32, s32, s32, s32, s32, s32);
};

u32 T::fn_00904210(s32 a1, s32 a2)
{
    u8 whole_frame[616];
    s32 self = (s32)this;





    s8 v1;
    s32 v2;
    s8 v3;
    s8 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s8 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s8 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    *(s8 *)((*(u8 (*)[84])(whole_frame + 12)) + 9) = 2;
    *(s8 *)((*(u8 (*)[84])(whole_frame + 12)) + 10) = 2;
    *(s8 *)((*(u8 (*)[84])(whole_frame + 12)) + 33) = 2;
    v24 = g_009cf6e8 * 107 + g_00ae23d0;
    *(s32 *)((*(u8 (*)[84])(whole_frame + 12)) + 44) = self;
    *(s32 *)((*(u8 (*)[84])(whole_frame + 12)) + 40) = 0;
    *(s8 *)(*(u8 (*)[84])(whole_frame + 12)) = 0;
    *(s8 *)((*(u8 (*)[84])(whole_frame + 12)) + 1) = 16;
    *(s8 *)((*(u8 (*)[84])(whole_frame + 12)) + 2) = 18;
    *(s8 *)((*(u8 (*)[84])(whole_frame + 12)) + 3) = 19;
    *(s8 *)((*(u8 (*)[84])(whole_frame + 12)) + 4) = 18;
    *(s8 *)((*(u8 (*)[84])(whole_frame + 12)) + 8) = 0;
    *(s8 *)((*(u8 (*)[84])(whole_frame + 12)) + 11) = 0;
    *(s8 *)((*(u8 (*)[84])(whole_frame + 12)) + 32) = 0;
    *(s8 *)((*(u8 (*)[84])(whole_frame + 12)) + 34) = 1;
    *(s8 *)((*(u8 (*)[84])(whole_frame + 12)) + 35) = 0;
    *(s8 *)((*(u8 (*)[84])(whole_frame + 12)) + 16) = 0;
    *(s8 *)((*(u8 (*)[84])(whole_frame + 12)) + 17) = 1;
    *(s8 *)((*(u8 (*)[84])(whole_frame + 12)) + 18) = 1;
    *(s8 *)((*(u8 (*)[84])(whole_frame + 12)) + 19) = 0;
    *(s8 *)((*(u8 (*)[84])(whole_frame + 12)) + 24) = 0;
    *(s8 *)((*(u8 (*)[84])(whole_frame + 12)) + 25) = 1;
    *(s8 *)((*(u8 (*)[84])(whole_frame + 12)) + 26) = 0;
    *(s8 *)((*(u8 (*)[84])(whole_frame + 12)) + 27) = 1;
    *(s8 *)((*(u8 (*)[84])(whole_frame + 12)) + 48) = 0;
    *(s8 *)((*(u8 (*)[84])(whole_frame + 12)) + 49) = 0;
    *(s8 *)((*(u8 (*)[84])(whole_frame + 12)) + 50) = 1;
    *(s8 *)((*(u8 (*)[84])(whole_frame + 12)) + 51) = 1;
    *(s8 *)((*(u8 (*)[84])(whole_frame + 12)) + 64) = 0;
    *(s8 *)((*(u8 (*)[84])(whole_frame + 12)) + 65) = 0;
    *(s8 *)((*(u8 (*)[84])(whole_frame + 12)) + 66) = 1;
    *(s8 *)((*(u8 (*)[84])(whole_frame + 12)) + 67) = 0;
    *(s8 *)((*(u8 (*)[84])(whole_frame + 12)) + 76) = 0;
    *(s8 *)((*(u8 (*)[84])(whole_frame + 12)) + 77) = 0;
    *(s8 *)((*(u8 (*)[84])(whole_frame + 12)) + 78) = 0;
    *(s8 *)((*(u8 (*)[84])(whole_frame + 12)) + 79) = 1;
    *(s8 *)((*(u8 (*)[84])(whole_frame + 12)) + 56) = 0;
    *(s8 *)((*(u8 (*)[84])(whole_frame + 12)) + 57) = 0;
    *(s8 *)((*(u8 (*)[84])(whole_frame + 12)) + 58) = 0;
    *(s8 *)((*(u8 (*)[84])(whole_frame + 12)) + 59) = 0;
    v21 = fn_004afd80(v24, 0);
    if (v21 != 0) {
        v20 = *(s32 *)(v21 + 83);
        if (v20 != 0 && *(s32 *)(v21 + 475) == -1) {
            v23 = g_009cf6e8;
            *(s8 *)(v21 + 479) = 1;
            *(s32 *)(v21 + 475) = v23;
            v7 = 0;
            v18 = *(s8 *)(self + 1080);
            *(s32 *)((*(u8 (*)[84])(whole_frame + 12)) + 40) = 1;
            if (v18 > 0) {
                v19 = *(s32 *)v20;
                v22 = self;
                do {
                    if (*(s32 *)v22 == v19) {
                        goto L9_l;
                    }
                    v7 = v7 + 1;
                    v22 = v22 + 18;
                } while (v7 < v18);
                v7 = -1;
            } else {
                v7 = -1;
            }
        L9_l:;
            ;
            v6 = v7 * 9;
            *(s8 *)((*(u8 (*)[84])(whole_frame + 12)) + 1) = 15;
            v5 = self + v6 * 2 + 17;
            *(s8 *)v5 += 1;
        } else {
            goto L12_l;
        }
    } else {
        goto L12_l;
    }
L10_l:;
    ;
    v4 = *(s8 *)(self + 1080);
    v1 = 0;
    if (v4 > 0) {
        while (1) {
            if (v1 < 3) {
                v17 = 0;
                *(s32 *)&(*(s8 *)(whole_frame + 4)) = *(s32 *)((*(u8 (*)[84])(whole_frame + 12)) + 8);
            } else if (v1 < 6) {
                *(s32 *)&(*(s8 *)(whole_frame + 4)) = *(s32 *)((*(u8 (*)[84])(whole_frame + 12)) + 32);
                v17 = 0;
            } else if (v1 < 9) {
                v17 = 0;
                *(s32 *)&(*(s8 *)(whole_frame + 4)) = *(s32 *)((*(u8 (*)[84])(whole_frame + 12)) + 16);
            } else if (v1 < 10) {
                *(s32 *)&(*(s8 *)(whole_frame + 4)) = *(s32 *)((*(u8 (*)[84])(whole_frame + 12)) + 24);
                v17 = 0;
            } else if (v1 < 15) {
                v17 = 0;
                *(s32 *)&(*(s8 *)(whole_frame + 4)) = *(s32 *)((*(u8 (*)[84])(whole_frame + 12)) + 48);
            } else if (v1 < 16) {
                *(s32 *)&(*(s8 *)(whole_frame + 4)) = *(s32 *)((*(u8 (*)[84])(whole_frame + 12)) + 64);
                v17 = 0;
            } else if (v1 < 29) {
                v17 = 0;
                *(s32 *)&(*(s8 *)(whole_frame + 4)) = *(s32 *)((*(u8 (*)[84])(whole_frame + 12)) + 76);
            } else {
                *(s32 *)&(*(s8 *)(whole_frame + 4)) = *(s32 *)((*(u8 (*)[84])(whole_frame + 12)) + 56);
                v17 = 1;
            }
            *(s8 *)((*(u8 (*)[6])(whole_frame + 5)) + 3) = v17;
            *(s8 *)((*(u8 (*)[84])(whole_frame + 12)) + 72) = 1;
            v11 = v1;
            v8 = self;
            do {
                v2 = ((T *)v8)->fn_009050d0(a1, a2, *(s32 *)(self + v11 * 18), *(s32 *)((*(u8 (*)[84])(whole_frame + 12)) + 72), 0, 0);
                v3 = 1;
                while (v3 < 5) {
                    if (*(s8 *)((u32)&(*(s8 *)(whole_frame + 4)) + v3) != 0) {
                        if (*(s8 *)((u32)(*(u8 (*)[84])(whole_frame + 12)) + v3) == 0) {
                            if (v3 + 1 < 5) {
                                *(s8 *)((u32)(*(u8 (*)[6])(whole_frame + 5)) + v3) += 1;
                            }
                            *(s8 *)((u32)&(*(s8 *)(whole_frame + 4)) + v3) -= 1;
                        } else {
                            if (v2 != 0) {
                                v14 = *(s32 *)(v2 + 83);
                                if (v14 != 0 && *(s32 *)(v2 + 475) == -1) {
                                    v16 = g_009cf6e8;
                                    *(s8 *)(v2 + 479) = v3;
                                    *(s32 *)(v2 + 475) = v16;
                                    *(s32 *)((*(u8 (*)[84])(whole_frame + 12)) + 40) += 1;
                                    v10 = v11;
                                    if (v11 == -1) {
                                        v12 = *(s8 *)(v8 + 1080);
                                        v10 = 0;
                                        if (v12 > 0) {
                                            v13 = *(s32 *)v14;
                                            v15 = *(s32 *)((*(u8 (*)[84])(whole_frame + 12)) + 44);
                                            do {
                                                if (*(s32 *)v15 == v13) {
                                                    goto L48_l;
                                                }
                                                v10 = v10 + 1;
                                                v15 = v15 + 18;
                                            } while (v10 < v12);
                                            v10 = v11;
                                        L48_l:;
                                            ;
                                            v8 = *(s32 *)((*(u8 (*)[84])(whole_frame + 12)) + 44);
                                        } else {
                                            v10 = v11;
                                        }
                                    }
                                    *(s8 *)(v8 + v10 * 18 + 17) += 1;
                                    *(s8 *)((u32)(*(u8 (*)[84])(whole_frame + 12)) + v3) -= 1;
                                    v2 = (u32)&(*(s8 *)(whole_frame + 4)) + v3;
                                    goto L51_l;
                                }
                            }
                            v2 = (u32)&(*(s8 *)(whole_frame + 4)) + v3;
                        L51_l:;
                            ;
                            *(s8 *)v2 -= 1;
                            break;
                        }
                    }
                    v3 = v3 + 1;
                }
                v9 = *(s8 *)((*(u8 (*)[84])(whole_frame + 12)) + 72) += 1;
            } while (v9 < 8);
            v1 = v1 + 1;
            if (v1 >= *(s8 *)(v8 + 1080)) {
                break;
            }
            self = v8;
        }
        return (u8)v1;
    }
    return (u8)v4;
L12_l:;
    ;
    {
        u8 file_name[256];
        u8 file_type[256];
        fn_00944cff((u32)g_00aa1a1c, 0, 0, (s32)file_name, (s32)file_type);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 861);
        v5 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
    }
    goto L10_l;
}
