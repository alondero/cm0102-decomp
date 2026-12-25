#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" s32 g_009cfa0c;
extern "C" u8 g_00ad4680[];
extern "C" s32 g_00ae23a4;
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00b74318;
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
void fn_004b07d0();
struct T {
    void fn_004a2540(s32, s32);
    void fn_00775070(s32, s32);
    void fn_00775220(s32, s32);
    void fn_009144d0();
};

void T::fn_009144d0()
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s16 v1;
    s8 v2;
    v1 = 0;
    if (*(s32 *)(self + 8) == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00ad4680, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1723);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    fn_00945333(*(s32 *)(self + 239), *(s32 *)(self + 243), 4, (u32)fn_004b07d0);
    ((T *)g_00b74318)->fn_00775070(g_00ae23a4 + g_009cfa0c * 198, 0);
    if (*(s32 *)(self + 243) > 0) {
        do {
            v2 = *(s8 *)(self + 238);
            if (v2 == 0) {
                if (v1 < 4) {
                    ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(*(s32 *)(self + 239) + v1 * 4), 1);
                    goto L84_l;
                }
                if (v1 < 5) {
                    ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(*(s32 *)(self + 239) + v1 * 4), 5);
                    goto L84_l;
                }
                if (v1 < 6) {
                    ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(*(s32 *)(self + 239) + v1 * 4), 6);
                    goto L84_l;
                }
                if (v1 < 8) {
                    ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(*(s32 *)(self + 239) + v1 * 4), 7);
                    goto L84_l;
                }
                if (v1 < 10) {
                    ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(*(s32 *)(self + 239) + v1 * 4), 9);
                    goto L84_l;
                }
            } else {
                if (v2 == 1) {
                    if (v1 < 2) {
                        ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(*(s32 *)(self + 239) + v1 * 4), 1);
                        goto L84_l;
                    }
                    if (v1 < 3) {
                        ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(*(s32 *)(self + 239) + v1 * 4), 3);
                        goto L84_l;
                    }
                    if (v1 < 4) {
                        ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(*(s32 *)(self + 239) + v1 * 4), 4);
                        goto L84_l;
                    }
                    if (v1 < 6) {
                        ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(*(s32 *)(self + 239) + v1 * 4), 5);
                        goto L84_l;
                    }
                    if (v1 < 8) {
                        ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(*(s32 *)(self + 239) + v1 * 4), 7);
                        goto L84_l;
                    }
                } else if (v2 == 2) {
                    if (v1 < 2) {
                        ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(*(s32 *)(self + 239) + v1 * 4), 1);
                        goto L84_l;
                    }
                    if (v1 < 3) {
                        ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(*(s32 *)(self + 239) + v1 * 4), 3);
                        goto L84_l;
                    }
                    if (v1 < 4) {
                        ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(*(s32 *)(self + 239) + v1 * 4), 4);
                        goto L84_l;
                    }
                    if (v1 < 6) {
                        ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(*(s32 *)(self + 239) + v1 * 4), 5);
                        goto L84_l;
                    }
                    if (v1 < 8) {
                        ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(*(s32 *)(self + 239) + v1 * 4), 7);
                        goto L84_l;
                    }
                } else {
                    if (v2 == 3) {
                        if (v1 < 1) {
                            ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(*(s32 *)(self + 239) + v1 * 4), 1);
                            goto L84_l;
                        }
                        if (v1 < 2) {
                            ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(*(s32 *)(self + 239) + v1 * 4), 2);
                            goto L84_l;
                        }
                        if (v1 < 4) {
                            ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(*(s32 *)(self + 239) + v1 * 4), 3);
                            goto L84_l;
                        }
                        if (v1 < 6) {
                            ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(*(s32 *)(self + 239) + v1 * 4), 5);
                            goto L84_l;
                        }
                        if (v1 < 8) {
                            ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(*(s32 *)(self + 239) + v1 * 4), 7);
                            goto L84_l;
                        }
                        if (v1 < 10) {
                            ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(*(s32 *)(self + 239) + v1 * 4), 9);
                            goto L84_l;
                        }
                        if (v1 < 20) {
                            ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(*(s32 *)(self + 239) + v1 * 4), 11);
                            goto L84_l;
                        }
                        goto L55_l;
                    }
                    goto L84_l;
                }
                if (v1 < 10) {
                    ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(*(s32 *)(self + 239) + v1 * 4), 9);
                    goto L84_l;
                }
            }
            if (v1 < 20) {
                ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(*(s32 *)(self + 239) + v1 * 4), 11);
                goto L84_l;
            }
        L55_l:;
            ;
            if (v1 < 30) {
                ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(*(s32 *)(self + 239) + v1 * 4), 21);
            } else {
                ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(*(s32 *)(self + 239) + v1 * 4), 31);
            }
        L84_l:;
            ;
            ((T *)g_00b74318)->fn_00775220(*(s32 *)(*(s32 *)(*(s32 *)(self + 239) + v1++ * 4) + 83), *(s32 *)(self + 4));
        } while (v1 < *(s32 *)(self + 243));
    }
}
