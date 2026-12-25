#include "match.h"

extern "C" u8 g_00a74fec[];
extern "C" u8 g_00a75048[];
extern "C" u8 g_00a750b0[];
extern "C" u8 g_00a75150[];
extern "C" u8 g_00a7522c[];
extern "C" u8 g_00a75360[];
extern "C" u8 g_00a753d0[];
extern "C" u8 g_00a754b4[];
extern "C" u8 g_00a754e4[];
extern "C" u8 g_00a75548[];
extern "C" u8 g_00a75578[];
extern "C" u8 g_00a755e0[];
extern "C" u8 g_00a75604[];
extern "C" u8 g_00a7563c[];
extern "C" u8 g_00a75680[];
extern "C" u8 g_00a756d4[];
extern "C" u8 g_00a756f0[];
extern "C" u8 g_00a7570c[];
extern "C" u8 g_00a75728[];
extern "C" u8 g_00a75750[];
extern "C" u8 g_00a75760[];
extern "C" u8 g_00a75770[];
extern "C" u8 g_00a75780[];
extern "C" u8 g_00a75788[];
extern "C" u8 g_00a7579c[];
extern "C" u8 g_00a757c4[];
extern "C" u8 g_00a75820[];
extern "C" u8 g_00a7586c[];
extern "C" u8 g_00a75874[];
extern "C" u8 g_00a75880[];
extern "C" u8 g_00a75890[];
extern "C" u8 g_00a758a0[];
extern "C" u8 g_00a758bc[];
extern "C" u8 g_00a758c8[];
extern "C" u8 g_00a758d0[];
extern "C" u8 g_00a758e8[];
extern "C" u8 g_00a758f4[];
extern "C" u8 g_00a75900[];
extern "C" u8 g_00a7591c[];
extern "C" u8 g_00a75950[];
extern "C" u8 g_00a7596c[];
extern "C" u8 g_00a7598c[];
void fn_0066f4e0(s32, s32, ...);

void fn_007bdee0(s16 a1, s16 a2, s16 a3, s8 a4, s32 a5, s32 a6, s32 a7)
{
    u8 whole_frame[4600];










    s8 v1;
    s32 v2;
    s8 v3;
    s32 v4;
    s8 v5;
    s8 v6;
    v6 = 0;
    v2 = 0;
    if (a5 != 0) {
        if (a1 != 0 || a2 != a1) {
            if ((s16)(a1 & 256) != 0) {
                if ((s16)(a1 & 1024) != 0) {
                    fn_0066f4e0((u32)(*(u8 (*)[100])(whole_frame + 400)), (u32)g_00a7598c);
                } else {
                    fn_0066f4e0((u32)(*(u8 (*)[100])(whole_frame + 400)), (u32)g_00a7596c);
                }
            } else if ((s16)(a1 & 1024) != 0) {
                fn_0066f4e0((u32)(*(u8 (*)[100])(whole_frame + 400)), (u32)g_00a75950);
            } else {
                goto L15_l;
            }
            v2 = 1;
        L15_l:;
            ;
            v1 = v2;
            if ((s16)(a1 & 512) != 0) {
                if ((s8)(a1 & 4) != 0) {
                    fn_0066f4e0((u32)(*(u8 (*)[100])(whole_frame + 400)) + (s8)v2 * 100, (u32)g_00a7591c);
                } else {
                    fn_0066f4e0((u32)(*(u8 (*)[100])(whole_frame + 400)) + (s8)v2 * 100, (u32)g_00a75900);
                }
                v1 = v2 + 1;
            }
            if ((s16)(a1 & 0x1000) != 0) {
                if ((s8)(a1 & 32) != 0) {
                    fn_0066f4e0((u32)(*(u8 (*)[100])(whole_frame + 0)), (u32)g_00a758f4);
                } else {
                    fn_0066f4e0((u32)(*(u8 (*)[100])(whole_frame + 0)), (u32)g_00a758e8);
                }
            } else if ((s8)(a1 & 32) != 0) {
                fn_0066f4e0((u32)(*(u8 (*)[100])(whole_frame + 0)), (u32)g_00a758d0);
            } else {
                goto L32_l;
            }
            v6 = 1;
        L32_l:;
            ;
            if ((s8)(a1 & 2) != 0 && v6 < 2) {
                fn_0066f4e0((u32)(*(u8 (*)[100])(whole_frame + 0)) + v6 * 100, (u32)g_00a758c8);
                v6 = v6 + 1;
            }
            if ((s8)(a1 & 1) != 0 && v6 < 2) {
                fn_0066f4e0((u32)(*(u8 (*)[100])(whole_frame + 0)) + v6 * 100, (u32)g_00a758bc);
                v6 = v6 + 1;
            }
            if ((s8)(a1 & 4) != 0 && v6 < 2) {
                fn_0066f4e0((u32)(*(u8 (*)[100])(whole_frame + 0)) + v6 * 100, (u32)g_00a758a0);
                v6 = v6 + 1;
            }
            if ((s8)(a1 & 8) != 0 && v6 < 2) {
                fn_0066f4e0((u32)(*(u8 (*)[100])(whole_frame + 0)) + v6 * 100, (u32)g_00a75890);
                v6 = v6 + 1;
            }
            if ((s8)(a1 & 16) != 0 && v6 < 2) {
                fn_0066f4e0((u32)(*(u8 (*)[100])(whole_frame + 0)) + v6 * 100, (u32)g_00a75880);
                v6 = v6 + 1;
            }
            if ((s8)(a1 & 64) != 0 && v6 < 2) {
                fn_0066f4e0((u32)(*(u8 (*)[100])(whole_frame + 0)) + v6 * 100, (u32)g_00a75874);
                v6 = v6 + 1;
            }
            if ((s8)(a1 & 128) != 0 && v6 < 2) {
                fn_0066f4e0((u32)(*(u8 (*)[100])(whole_frame + 0)) + v6 * 100, (u32)g_00a7586c);
                v6 = v6 + 1;
            }
            v4 = 0;
            if ((s8)(a2 & 2) != 0) {
                if (a3 < 3250 && a4 < 23) {
                    fn_0066f4e0((u32)(*(u8 (*)[100])(whole_frame + 200)), (u32)g_00a75820);
                    v4 = 1;
                } else if (a3 < 0x186a && a4 < 23) {
                    fn_0066f4e0((u32)(*(u8 (*)[100])(whole_frame + 200)), (u32)g_00a757c4);
                    v4 = 1;
                } else if (a4 > 25) {
                    fn_0066f4e0((u32)(*(u8 (*)[100])(whole_frame + 200)), (u32)g_00a7579c);
                    v4 = 1;
                } else {
                    v4 = 0;
                    if (v6 < 2) {
                        fn_0066f4e0((u32)(*(u8 (*)[100])(whole_frame + 0)) + v6 * 100, (u32)g_00a75788);
                        v6 = v6 + 1;
                        v4 = 0;
                    }
                }
            }
            if ((s8)(a2 & 16) != 0 && (s8)v4 == 0) {
                fn_0066f4e0((u32)(*(u8 (*)[100])(whole_frame + 200)), (u32)g_00a75780);
                v4 = 1;
            }
            if ((s16)(a2 & 2048) != 0 && (s8)v4 == 0) {
                fn_0066f4e0((u32)(*(u8 (*)[100])(whole_frame + 200)), (u32)g_00a75770);
                v4 = 1;
            }
            if ((s8)(a2 & 32) != 0 && (s8)v4 == 0) {
                fn_0066f4e0((u32)(*(u8 (*)[100])(whole_frame + 200)), (u32)g_00a75760);
                v4 = 1;
            }
            if ((s8)(a2 & 64) != 0 && (s8)v4 < 2) {
                fn_0066f4e0((u32)(*(u8 (*)[100])(whole_frame + 200)) + (s8)v4 * 100, (u32)g_00a75750);
                v4 = (u8)(v4 + 1);
            }
            if ((s8)(a2 & 4) != 0 && (s8)v4 == 0) {
                if (a4 < 21) {
                    fn_0066f4e0((u32)(*(u8 (*)[100])(whole_frame + 200)), (u32)g_00a75728);
                } else {
                    fn_0066f4e0((u32)(*(u8 (*)[100])(whole_frame + 200)), (u32)g_00a7570c);
                }
                v4 = 1;
            }
            v5 = v4;
            v3 = v4;
            if ((s8)(a2 & 8) != 0) {
                v3 = v5;
                if ((s8)v4 < 2) {
                    if ((s8)v4 == 0) {
                        fn_0066f4e0((u32)(*(u8 (*)[100])(whole_frame + 200)), (u32)g_00a756f0);
                    } else {
                        fn_0066f4e0((u32)(*(u8 (*)[100])(whole_frame + 200)) + (s8)v4 * 100, (u32)g_00a756d4);
                    }
                    v3 = v4 + 1;
                }
            }
            switch (v1) {
            case 2:
                fn_0066f4e0((u32)(*(u8 (*)[1000])(whole_frame + 2600)), (u32)g_00a75680, a7, (u32)(*(u8 (*)[100])(whole_frame + 400)), (u32)(*(u8 (*)[100])(whole_frame + 500)));
                fn_0066f4e0((u32)(*(u8 (*)[1000])(whole_frame + 3600)), (u32)g_00a7563c, (u32)(*(u8 (*)[100])(whole_frame + 400)), (u32)(*(u8 (*)[100])(whole_frame + 500)));
                break;
            case 1:
                fn_0066f4e0((u32)(*(u8 (*)[1000])(whole_frame + 2600)), (u32)g_00a75604, a7, (u32)(*(u8 (*)[100])(whole_frame + 400)));
                fn_0066f4e0((u32)(*(u8 (*)[1000])(whole_frame + 3600)), (u32)g_00a755e0, (u32)(*(u8 (*)[100])(whole_frame + 400)));
                break;
            case 0:
                *(s8 *)(*(u8 (*)[1000])(whole_frame + 2600)) = 0;
                break;
            }
            switch (v6) {
            case 2:
                fn_0066f4e0((u32)(*(u8 (*)[1000])(whole_frame + 1600)), (u32)g_00a75578, (u32)(*(u8 (*)[100])(whole_frame + 0)), (u32)(*(u8 (*)[100])(whole_frame + 100)));
                break;
            case 1:
                fn_0066f4e0((u32)(*(u8 (*)[1000])(whole_frame + 1600)), (u32)g_00a75548, (u32)(*(u8 (*)[100])(whole_frame + 0)));
                break;
            case 0:
                *(s8 *)(*(u8 (*)[1000])(whole_frame + 1600)) = 0;
                break;
            }
            switch (v3) {
            case 2:
                fn_0066f4e0((u32)(*(u8 (*)[1000])(whole_frame + 600)), (u32)g_00a754e4, (u32)(*(u8 (*)[100])(whole_frame + 200)), (u32)(*(u8 (*)[100])(whole_frame + 300)));
                break;
            case 1:
                fn_0066f4e0((u32)(*(u8 (*)[1000])(whole_frame + 600)), (u32)g_00a754b4, (u32)(*(u8 (*)[100])(whole_frame + 200)));
                break;
            case 0:
                *(s8 *)(*(u8 (*)[1000])(whole_frame + 600)) = 0;
                break;
            }
            if (v6 != 0) {
                if (v3 == 0) {
                    if (v1 != 0) {
                        fn_0066f4e0(a5, (u32)g_00a753d0, 100, 100, 100, a6, a7, (u32)(*(u8 (*)[1000])(whole_frame + 1600)), (u32)(*(u8 (*)[1000])(whole_frame + 3600)));
                        return;
                    }
                    fn_0066f4e0(a5, (u32)g_00a75360, 100, 100, a7, (u32)(*(u8 (*)[1000])(whole_frame + 1600)));
                    return;
                }
                if (v1 != 0) {
                    fn_0066f4e0(a5, (u32)g_00a7522c, 100, 100, 100, a7, (u32)(*(u8 (*)[1000])(whole_frame + 1600)), (u32)(*(u8 (*)[1000])(whole_frame + 600)), a6, (u32)(*(u8 (*)[1000])(whole_frame + 3600)));
                    return;
                }
                fn_0066f4e0(a5, (u32)g_00a75150, 100, 100, 100, v1, a6, a7, (u32)(*(u8 (*)[1000])(whole_frame + 1600)), (u32)(*(u8 (*)[1000])(whole_frame + 600)));
                return;
            }
            if (v3 != 0) {
                if (v1 != 0) {
                    fn_0066f4e0(a5, (u32)g_00a750b0, (u32)(*(u8 (*)[1000])(whole_frame + 2600)), (u32)(*(u8 (*)[1000])(whole_frame + 600)));
                    return;
                }
                fn_0066f4e0(a5, (u32)g_00a75048, a6, (u32)(*(u8 (*)[1000])(whole_frame + 600)));
                return;
            }
            if (v1 != 0) {
                fn_0066f4e0(a5, (u32)g_00a74fec, (u32)(*(u8 (*)[1000])(whole_frame + 2600)));
                return;
            }
        }
        *(s8 *)a5 = 0;
    }
}
