#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" s32 g_009cfa08;
extern "C" u8 g_00ad443c[];
extern "C" s32 g_00ae23a4;
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00b74318;
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
void fn_004b07d0();
struct T {
    void fn_004a2540(s32, s32);
    void fn_00775070(s32, s32);
    void fn_00775220(s32, s32);
    void fn_009111d0();
};

void T::fn_009111d0()
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s32 v1;
    s16 v2;
    s8 v3;
    v2 = 0;
    if (*(s32 *)(self + 8) == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00ad443c, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1366);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    v1 = fn_00944e46(*(s32 *)(self + 182) * 4);
    if (v1 == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00ad443c, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 1374);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    memcpy((s32 *)v1, (s32 *)*(s32 *)(self + 178), *(s32 *)(self + 182) * 4);
    fn_00945333(v1, *(s32 *)(self + 182), 4, (u32)fn_004b07d0);
    ((T *)g_00b74318)->fn_00775070(g_00ae23a4 + g_009cfa08 * 198, 0);
    if (*(s32 *)(self + 182) > 0) {
        do {
            v3 = *(s8 *)(self + 186);
            if (v3 == 0) {
                if (v2 < 5) {
                    ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(v1 + v2 * 4), 1);
                } else if (v2 < 10) {
                    ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(v1 + v2 * 4), 6);
                } else if (v2 < 15) {
                    ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(v1 + v2 * 4), 11);
                } else if (v2 < 20) {
                    ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(v1 + v2 * 4), 16);
                } else if (v2 < 25) {
                    ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(v1 + v2 * 4), 21);
                } else {
                    ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(v1 + v2 * 4), 26);
                }
            } else {
                if (v3 == 1) {
                    if (v2 < 4) {
                        ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(v1 + v2 * 4), 1);
                        goto L90_l;
                    }
                    if (v2 < 8) {
                        ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(v1 + v2 * 4), 5);
                        goto L90_l;
                    }
                    if (v2 < 12) {
                        ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(v1 + v2 * 4), 9);
                        goto L90_l;
                    }
                    if (v2 < 16) {
                        ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(v1 + v2 * 4), 13);
                        goto L90_l;
                    }
                    if (v2 < 20) {
                        ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(v1 + v2 * 4), 17);
                        goto L90_l;
                    }
                    if (v2 < 24) {
                        ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(v1 + v2 * 4), 21);
                        goto L90_l;
                    }
                } else if (v3 == 2) {
                    if (v2 < 3) {
                        ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(v1 + v2 * 4), 1);
                        goto L90_l;
                    }
                    if (v2 < 6) {
                        ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(v1 + v2 * 4), 4);
                        goto L90_l;
                    }
                    if (v2 < 12) {
                        ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(v1 + v2 * 4), 7);
                        goto L90_l;
                    }
                    if (v2 < 18) {
                        ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(v1 + v2 * 4), 13);
                        goto L90_l;
                    }
                    if (v2 < 24) {
                        ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(v1 + v2 * 4), 19);
                        goto L90_l;
                    }
                } else {
                    if (v3 == 3) {
                        if (v2 < 2) {
                            ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(v1 + v2 * 4), 1);
                        }
                        if (v2 < 4) {
                            ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(v1 + v2 * 4), 3);
                            goto L90_l;
                        }
                        if (v2 < 8) {
                            ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(v1 + v2 * 4), 5);
                            goto L90_l;
                        }
                        if (v2 < 12) {
                            ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(v1 + v2 * 4), 9);
                            goto L90_l;
                        }
                        if (v2 < 16) {
                            ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(v1 + v2 * 4), 13);
                            goto L90_l;
                        }
                        if (v2 < 20) {
                            ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(v1 + v2 * 4), 17);
                            goto L90_l;
                        }
                        if (v2 < 24) {
                            ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(v1 + v2 * 4), 21);
                            goto L90_l;
                        }
                        ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(v1 + v2 * 4), 25);
                        goto L90_l;
                    }
                    goto L90_l;
                }
                ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(v1 + v2 * 4), 25);
            }
        L90_l:;
            ;
            ((T *)g_00b74318)->fn_00775220(*(s32 *)(*(s32 *)(v1 + v2++ * 4) + 83), *(s32 *)(self + 4));
        } while (v2 < *(s32 *)(self + 182));
    }
    fn_009452ca(v1);
}
