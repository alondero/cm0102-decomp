#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a8ccd0[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s16 fn_005b7d20(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    void fn_008b4450(s32, s32);
    s8 fn_008b4770(s32, s32);
};

void T::fn_008b4450(s32 a1, s32 a2)
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s16 v1;
    s16 v2;
    s32 v3;
    s16 v4;
    s16 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s8 v9;
    s32 v10;
    v8 = *(s32 *)g_00ae23bc;
    v7 = *(s32 *)a1 * 110 + v8;
    v6 = v7;
    v10 = *(s32 *)(v7 + 97);
    if (v10 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a8ccd0, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 2058);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        *(s8 *)(a1 + 7) = 0;
        return;
    }
    v5 = *(s16 *)(a1 + 4);
    v4 = fn_005b7d20(v10);
    v3 = 0;
    if (v5 != 1) {
        v3 = 0;
        if (v4 != 1) {
            if (v5 == 64) {
                v3 = 20;
            } else if (v5 == 32) {
                if ((s8)(v4 & 80) == 0) {
                    v3 = 30;
                } else {
                    v3 = 100;
                }
            } else {
                if (v5 == 16) {
                    if ((s8)(v4 & 64) != 0) {
                        v3 = 80;
                        goto L38_l;
                    }
                    if ((s8)(v4 & 56) == 0) {
                        v3 = 40;
                        goto L38_l;
                    }
                } else if (v5 == 8) {
                    if ((s8)(v4 & 64) != 0) {
                        v3 = 50;
                        goto L38_l;
                    }
                    if ((s8)(v4 & 32) != 0) {
                        v3 = 70;
                        goto L38_l;
                    }
                    if ((s8)(v4 & 24) == 0) {
                        v3 = 50;
                        goto L38_l;
                    }
                } else {
                    if (v5 == 4) {
                        if ((s8)(v4 & 64) != 0) {
                            v3 = 40;
                            goto L38_l;
                        }
                        if ((s8)(v4 & 32) != 0) {
                            v3 = 40;
                            goto L38_l;
                        }
                        if ((s8)(v4 & 16) == 0) {
                            v3 = (s8)(v4 & 8) != 0 ? 100 : 120;
                            goto L38_l;
                        }
                    } else if (v5 == 2) {
                        if ((s8)(v4 & 64) != 0) {
                            v3 = 30;
                            goto L38_l;
                        }
                        if ((s8)(v4 & 32) != 0) {
                            v3 = 50;
                            goto L38_l;
                        }
                        if ((s8)(v4 & 16) == 0) {
                            v3 = (s8)(v4 & 8) != 0 ? 120 : 130;
                            goto L38_l;
                        }
                    }
                    v3 = 60;
                    goto L38_l;
                }
                v3 = 130;
            }
        }
    }
L38_l:;
    ;
    v9 = *(s8 *)(v6 + 24);
    if (v9 < 17) {
        v2 = v3 + 50;
    } else if (v9 < 19) {
        v2 = v3 + 40;
    } else if (v9 < 22) {
        v2 = v3 + 30;
    } else if (v9 < 23) {
        v2 = v3 - 20;
    } else {
        v2 = v3 - 60;
    }
    v1 = v2 + ((T *)self)->fn_008b4770(v6, v5) * 2 - 20;
    if (a2 != 0) {
        if (v1 > 150) {
            *(s8 *)(a1 + 7) = 5;
            return;
        }
        if (v1 > 120) {
            *(s8 *)(a1 + 7) = 7;
            return;
        }
        if (v1 > 90) {
            *(s8 *)(a1 + 7) = 10;
            return;
        }
        if (v1 > 60) {
            *(s8 *)(a1 + 7) = 20;
            return;
        }
        if (v1 > 40) {
            *(s8 *)(a1 + 7) = 30;
            return;
        }
        if (v1 > 20) {
            *(s8 *)(a1 + 7) = 40;
            return;
        }
        *(s8 *)(a1 + 7) = 80;
        return;
    }
    if (v1 > 150) {
        *(s8 *)(a1 + 7) = -80;
        return;
    }
    if (v1 > 120) {
        *(s8 *)(a1 + 7) = -40;
        return;
    }
    if (v1 > 90) {
        *(s8 *)(a1 + 7) = -30;
        return;
    }
    if (v1 > 60) {
        *(s8 *)(a1 + 7) = -20;
        return;
    }
    if (v1 > 40) {
        *(s8 *)(a1 + 7) = -10;
        return;
    }
    if (v1 > 20) {
        *(s8 *)(a1 + 7) = -7;
        return;
    }
    *(s8 *)(a1 + 7) = -5;
}
