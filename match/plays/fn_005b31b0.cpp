#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cc3dc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 *memset(s32 *, s32, u32);
struct T {
    u32 fn_005b31b0(s32, s32);
};

u32 T::fn_005b31b0(s32 a1, s32 a2)
{
    u8 whole_frame[1072];
    s32 self = (s32)this;



    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s16 v5;
    s32 v6;
    s16 v7;
    s32 v8;
    if (a1 == 0) {
        {

            {

                {
                    u8 file_name[256];
                    u8 file_type[256];
                    fn_00944cff((u32)g_009cc3dc, 0, 0, (s32)file_name, (s32)file_type);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 545);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                return 0;
            }
        }
    }
    if (a2 < 11) {
        {
            u8 local_400_1[256];
            {
                u8 local_300_2[256];
                {
                    u8 file_name_3[256];
                    u8 file_type_4[256];
                    fn_00944cff((u32)g_009cc3dc, 0, 0, (s32)file_name_3, (s32)file_type_4);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 553);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                return 0;
            }
        }
    }
    v1 = 0;
    memset((s32 *)(*(u8 (*)[44])(whole_frame + 4)), 0, 44);
    do {
        v3 = 1000;
        v2 = 0;
        v6 = self + 301;
        v8 = (u32)(*(u8 (*)[44])(whole_frame + 4));
        while (v2 < 11) {
            if (*(s32 *)v8 == 0) {
                v5 = *(s16 *)v6;
                v7 = v5 & 1;
                if (v7 != 0) {
                    v4 = 0;
                } else if ((s8)(v5 & 2) != 0) {
                    v4 = 10;
                } else if ((s8)(v5 & 4) != 0) {
                    v4 = 20;
                } else if ((s8)(v5 & 8) != 0) {
                    v4 = 30;
                } else if ((s8)(v5 & 16) != 0) {
                    v4 = 40;
                } else if ((s8)(v5 & 32) != 0) {
                    v4 = 50;
                } else if ((s8)(v5 & 64) != 0) {
                    v4 = 60;
                } else {
                    fn_00944cff((u32)g_009cc3dc, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 816)), (u32)(*(u8 (*)[256])(whole_frame + 560)));
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 816)), (u32)(*(u8 (*)[256])(whole_frame + 560)), 3664);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    goto L39_l;
                }
                if ((s8)(v5 & 128) == 0) {
                    if ((s16)(v5 & 256) != 0) {
                        v4 = v4 + 2;
                        goto L40_l;
                    }
                    if ((s16)(v5 & 512) == 0 && v7 == 0) {
                        if ((s16)(v5 & 1024) != 0) {
                            v4 = v4 + 4;
                            goto L40_l;
                        }
                        if ((s16)(v5 & 2048) != 0) {
                            v4 = v4 + 1;
                            goto L40_l;
                        }
                        {
                            u8 local_400_5[256];
                            {
                                u8 local_300_6[256];
                                fn_00944cff((u32)g_009cc3dc, 0, 0, (u32)local_300_6, (u32)local_400_5);
                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_300_6, (u32)local_400_5, 3705);
                            }
                        }
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        goto L39_l;
                    }
                    v4 = v4 + 3;
                }
                goto L40_l;
            L39_l:;
                ;
                *(s32 *)g_00b67a34 = 0;
                v4 = 0;
            L40_l:;
                ;
                if ((s16)v4 < (s16)v3) {
                    *(s8 *)(v1 + a1) = v2;
                    v3 = v4;
                }
            }
            v2 = v2 + 1;
            v8 = v8 + 4;
            v6 = v6 + 2;
        }
        *(s32 *)((u32)(*(u8 (*)[44])(whole_frame + 4)) + *(s8 *)(v1++ + a1) * 4) = 1;
    } while (v1 < 11);
    return 1;
}
