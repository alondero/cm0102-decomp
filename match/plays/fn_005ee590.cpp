#include "match.h"

extern "C" u8 g_0099ec1c[];
extern "C" s32 g_009cc2c4;
extern "C" u8 g_009cd67c[];
extern "C" u8 g_009cd67d;
extern "C" u8 g_009cd69c[];
extern "C" u8 g_009cd69d;
extern "C" u8 g_009cd6bc[];
extern "C" u8 g_009cd6bd;
extern "C" u8 g_009cd6dc[];
extern "C" u8 g_009cd6dd;
extern "C" u8 g_009cd6fc[];
extern "C" u8 g_009cd6fd;
extern "C" u8 g_009cd730[];
extern "C" u8 g_009cd731;
extern "C" u8 g_009cd774[];
extern "C" u8 g_009cd775;
extern "C" u8 g_009cd7bc[];
extern "C" u8 g_009cd7bd;
extern "C" s16 g_00ae291c;
extern "C" u8 g_00ae2920[];
extern "C" s32 g_00ae2a24;
extern "C" s16 g_00ae3184;
extern "C" s16 g_00ae31a8;
extern "C" s16 g_00aebdd4;
extern "C" s16 g_00aebdea;
void fn_005e3ce0(s32, s32, u16, s32);
s32 fn_005e3dd0(s32, s32, s32, s32, s32);
void fn_005e3fd0(s32, s32, s32);
s32 fn_005e40d0(s32, s32);
void fn_005e42b0(s32);
s16 fn_005e4890(u16, s32, s32);
void fn_005e5df0(s32, s32, s32, s32, s32, u16, s16);
void fn_005e6d80(s32, s32, s32, s32, s32, u16, u16, s32, s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" s32 strcmp(s8 *, s8 *);
extern "C" s8 *strcpy(s8 *, s8 *);
extern "C" u32 strlen(s8 *);
struct T {
    void fn_00403760(s32, s32);
    s32 fn_005ee590(u32);
};

s32 T::fn_005ee590(u32 a1)
{
    s32 self = (s32)this;
    s32 local_8;
    s32 local_4;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s8 v5;
    s16 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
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
    s16 v23;
    s16 v24;
    s16 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    v1 = -1;
    if (*(s32 *)(self + 388) != 0) {
        *(s32 *)(self + 388) = 0;
        *(s16 *)(self + 114) = fn_005e4890(*(s16 *)(self + 114), 110, 0);
    }
    v32 = *(s32 *)(self + 76);
    if (v32 != 0 && *(s32 *)&a1 != 0) {
        fn_005e42b0(v32);
        *(s32 *)(self + 76) = 0;
    }
    if ((s8)(*(s8 *)(self + 56) & 16) == 0 && *(s32 *)(self + 76) == 0) {
        *(s32 *)(self + 76) = fn_005e3dd0(*(s32 *)(self + 16), *(s32 *)(self + 20), *(s32 *)(self + 24), *(s32 *)(self + 28), 0);
    }
    if ((*(s32 *)(self + 12) & 1024) != 0 && *(s32 *)(self + 92) == 0) {
        v28 = self + 128;
        if (strcmp((s8 *)g_00ae2920, (s8 *)v28) == 0) {
            v31 = g_00ae2a24;
            if (v31 != 0) {
                *(s32 *)(self + 92) = v31;
                g_00ae291c += 1;
                goto L20_l;
            }
        }
        v30 = fn_005e40d0(v28, 0);
        *(s32 *)(self + 92) = v30;
        if (v30 != 0 && g_00ae291c == 0) {
            v29 = g_00ae2a24;
            if (v29 != 0) {
                fn_005e42b0(v29);
            }
            g_00ae2a24 = *(s32 *)(self + 92);
            strcpy((s8 *)g_00ae2920, (s8 *)v28);
            g_00ae291c = 1;
        }
    }
L20_l:;
    ;
    v27 = *(s32 *)(self + 92);
    if (v27 != 0) {
        fn_005e3fd0(*(s32 *)(self + 16), *(s32 *)(self + 20), v27);
    }
    v26 = *(s32 *)(self + 56);
    v25 = *(s16 *)(self + 114);
    v4 = 0;
    if (*(s32 *)(self + 392) != 0) {
        v25 = *(s16 *)(self + 116);
        if ((s8)(v26 & 32) != 0 && (s8)(*(s8 *)(self + 12) & 4) == 0) {
            v26 = v26 | 64;
        }
    }
    if ((s8)(v26 & 64) != 0) {
        v4 = 2;
    }
    fn_005e5df0(*(s32 *)(self + 16), *(s32 *)(self + 20), *(s32 *)(self + 24), *(s32 *)(self + 28), v26, v25, *(s16 *)(self + 120));
    v24 = *(s16 *)(self + 124);
    if (v24 != -1 && (s8)(*(s8 *)(self + 12) & 128) == 0) {
        ((T *)(v24 * 3057 + *(s32 *)self))->fn_00403760((u32)&local_4, (u32)&local_8);
        v23 = g_00aebdea;
        if (*(s16 *)(self + 114) == v23) {
            v23 = g_00ae3184;
        }
        *(s16 *)&a1 = v23;
        v18 = *(s32 *)self;
        v19 = *(s16 *)(self + 124) * 3057;
        v17 = v19 + v18;
        v21 = *&local_8;
        if (*(s32 *)(v19 + v18 + 12) + v21 - *(s32 *)(v17 + 4) < *(s32 *)(self + 20)) {
            v22 = self + 128;
            if (v22 != 0) {
                switch (strlen((s8 *)v22) + 1) {
                default:
                    v13 = *(s32 *)(self + 24) + v4 - *(u8 *)g_009cd6bc - 4;
                    goto L37_l;
                case 1:
                    break;
                }
            }
            v13 = (*(s32 *)(self + 24) - *(u8 *)g_009cd6bc - *(s32 *)(self + 16) + 1) / 2 + *(s32 *)(self + 16) + v4;
        L37_l:;
            ;
            fn_005e3ce0(v13, (*(s32 *)(self + 28) - g_009cd6bd - *(s32 *)(self + 20) + 1) / 2 + *(s32 *)(self + 20) + v4, *(s32 *)&a1, (u32)g_009cd6bc);
        } else if (v21 > *(s32 *)(self + 28)) {
            v20 = self + 128;
            if (v20 != 0) {
                switch (strlen((s8 *)v20) + 1) {
                default:
                    v12 = *(s32 *)(self + 24) + v4 - *(u8 *)g_009cd6dc - 4;
                    goto L43_l;
                case 1:
                    break;
                }
            }
            v12 = (*(s32 *)(self + 24) - *(u8 *)g_009cd6dc - *(s32 *)(self + 16) + 1) / 2 + *(s32 *)(self + 16) + v4;
        L43_l:;
            ;
            fn_005e3ce0(v12, (*(s32 *)(self + 28) - g_009cd6dd - *(s32 *)(self + 20) + 1) / 2 + *(s32 *)(self + 20) + v4, *(s32 *)&a1, (u32)g_009cd6dc);
        } else {
            v15 = *&local_4;
            if (*(s32 *)(v17 + 8) + v15 - *(s32 *)v17 < *(s32 *)(self + 16)) {
                v16 = self + 128;
                if (v16 != 0) {
                    switch (strlen((s8 *)v16) + 1) {
                    default:
                        v11 = *(s32 *)(self + 16) + v4 + 4;
                        goto L49_l;
                    case 1:
                        break;
                    }
                }
                v11 = (*(s32 *)(self + 24) - *(u8 *)g_009cd67c - *(s32 *)(self + 16) + 1) / 2 + *(s32 *)(self + 16) + v4;
            L49_l:;
                ;
                fn_005e3ce0(v11, (*(s32 *)(self + 28) - g_009cd67d - *(s32 *)(self + 20) + 1) / 2 + *(s32 *)(self + 20) + v4, *(s32 *)&a1, (u32)g_009cd67c);
            } else {
                v10 = *(s32 *)(self + 24);
                if (v15 > v10) {
                    v14 = self + 128;
                    if (v14 != 0) {
                        switch (strlen((s8 *)v14) + 1) {
                        default:
                            v9 = v10 + v4 - *(u8 *)g_009cd69c - 4;
                            goto L55_l;
                        case 1:
                            break;
                        }
                    }
                    v9 = (v10 - *(u8 *)g_009cd69c - *(s32 *)(self + 16) + 1) / 2 + *(s32 *)(self + 16) + v4;
                L55_l:;
                    ;
                    fn_005e3ce0(v9, (*(s32 *)(self + 28) - g_009cd69d - *(s32 *)(self + 20) + 1) / 2 + *(s32 *)(self + 20) + v4, *(s32 *)&a1, (u32)g_009cd69c);
                }
            }
        }
    }
    if ((*(s32 *)(self + 12) & 0x2000) != 0) {
        v8 = *(s32 *)(self + 16) + v4 + 4;
        v6 = g_00aebdea;
        v7 = (*(s32 *)(self + 28) - g_009cd6fd - *(s32 *)(self + 20) + 1) / 2 + *(s32 *)(self + 20) + v4;
        if (*(s16 *)(self + 114) == v6) {
            v6 = g_00ae3184;
        }
        fn_005e3ce0(v8, v7, v6, (u32)g_009cd6fc);
    }
    if ((*(s32 *)(self + 12) & 0x4000) != 0) {
        v3 = -1;
        if (g_009cc2c4 != -1) {
            fn_00944c9f((u32)&a1, (u32)g_0099ec1c, 43);
            fn_005e6d80(*(s32 *)(self + 16) + v4, v4 + *(s32 *)(self + 20), *(s32 *)(self + 24) + v4 - 4, *(s32 *)(self + 28) + v4, 72, 0, *(s16 *)(self + 120), (u32)&a1, -1);
        } else {
            fn_005e3ce0(*(s32 *)(self + 24) + v4 - *(u8 *)g_009cd730 - 4, (*(s32 *)(self + 28) - g_009cd731 - *(s32 *)(self + 20) + 1) / 2 + *(s32 *)(self + 20) + v4, g_00aebdd4, (u32)g_009cd730);
        }
    } else {
        v3 = -1;
    }
    if ((*(s32 *)(self + 12) & 0x20000) != 0) {
        if (g_009cc2c4 != v3) {
            fn_00944c9f((u32)&a1, (u32)g_0099ec1c, 44);
            fn_005e6d80(*(s32 *)(self + 16) + v4, v4 + *(s32 *)(self + 20), *(s32 *)(self + 24) + v4 - 4, *(s32 *)(self + 28) + v4, 72, 0, *(s16 *)(self + 120), (u32)&a1, v3);
        } else {
            fn_005e3ce0(*(s32 *)(self + 24) + v4 - *(u8 *)g_009cd774 - 4, (*(s32 *)(self + 28) - g_009cd775 - *(s32 *)(self + 20) + 1) / 2 + *(s32 *)(self + 20) + v4, g_00aebdd4, (u32)g_009cd774);
        }
    }
    if ((*(s32 *)(self + 12) & 0x40000) != 0) {
        if (g_009cc2c4 != v3) {
            fn_00944c9f((u32)&a1, (u32)g_0099ec1c, 45);
            fn_005e6d80(*(s32 *)(self + 16) + v4, v4 + *(s32 *)(self + 20), *(s32 *)(self + 24) + v4 - 4, *(s32 *)(self + 28) + v4, 72, 0, *(s16 *)(self + 120), (u32)&a1, v3);
        } else {
            fn_005e3ce0(*(s32 *)(self + 24) + v4 - *(u8 *)g_009cd7bc - 4, (*(s32 *)(self + 28) - g_009cd7bd - *(s32 *)(self + 20) + 1) / 2 + *(s32 *)(self + 20) + v4, g_00ae31a8, (u32)g_009cd7bc);
        }
    }
    v2 = *(s32 *)(self + 12);
    if ((v2 & 1024) == 0) {
        if ((v2 & 2048) != 0) {
            v5 = *(s8 *)(self + 128);
            if (v5 != 1) {
                v1 = 0;
                do {
                    if (v5 == 0) {
                        break;
                    }
                    v5 = *(s8 *)(v1 + self + 129);
                    v1 = v1 + 1;
                } while (v5 != 1);
            } else {
                v1 = 0;
            }
            if (*(s8 *)(v1 + self + 128) == 1) {
                *(s8 *)(v1 + self + 128) = 0;
            } else {
                v1 = -1;
            }
        }
        fn_005e6d80(*(s32 *)(self + 16) + v4, v4 + *(s32 *)(self + 20), *(s32 *)(self + 24) + v4, *(s32 *)(self + 28) + v4, *(s32 *)(self + 60), *(s16 *)(self + 118), *(s16 *)(self + 120), self + 128, *(s32 *)(self + 68));
        if (v1 != v3) {
            *(s8 *)(v1 + self + 128) = 1;
        }
        return v1;
    }
    return v2;
}
