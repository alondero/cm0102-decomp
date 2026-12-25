#include "match.h"

extern "C" __declspec(dllimport) s32 __stdcall GetVersionExA(s32);
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009899fc[];
extern "C" s32 g_009cc2c4;
extern "C" u8 g_009cd328[];
extern "C" u8 g_009f1308[];
extern "C" u8 g_00a695e4[];
extern "C" u8 g_00a8c6d4[];
extern "C" u8 g_00a8c6fc[];
extern "C" u8 g_00a8c708[];
extern "C" u8 g_00a8c728[];
extern "C" u8 g_00a8c730[];
extern "C" u8 g_00a8c738[];
extern "C" u8 g_00a8c744[];
extern "C" u8 g_00a8c74c[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005a8f60();
void fn_005cc7d0();
s32 fn_005e2620(s32, s32, s32, s32, s32, s32);
s32 fn_005e2ea0();
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
s16 __stdcall fn_00944c64(s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" __declspec(noreturn) void fn_00945934(s32);
extern "C" void fn_00945a09(s32);
extern "C" s32 fn_00945b00(s32, s32);
extern "C" void fn_00946fd8(s32, s32, ...);
extern "C" void fn_0094700c(s32, s32, s32);
extern "C" void fn_009473ea(s32);
extern "C" s32 fn_00947480(s32);
extern "C" void fn_009533ca(s32, s32, s32, ...);
extern "C" s8 *strcat(s8 *, s8 *);
extern "C" s32 strcmp(s8 *, s8 *);
extern "C" s8 *strcpy(s8 *, s8 *);
extern "C" u32 strlen(s8 *);
struct T {
    void fn_008aee20(s32, s32);
};

void T::fn_008aee20(s32 a1, s32 a2)
{
    u8 whole_frame[896];
    s32 self = (s32)this;













    s32 v1;
    s32 v2;
    s16 v3;
    s8 v4;
    s8 v5;
    s8 v6;
    s16 v7;
    s8 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s16 v14;
    s16 v15;
    s32 v16;
    s16 v17;
    s32 v18;
    s8 v19;
    s8 v20;
    s8 v21;
    s32 v22;
    s8 v23;
    s16 v24;
    s32 v25;
    v14 = 0;
    v9 = 1;
    v11 = 2;
    v13 = 4;
    *(s16 *)a2 = 0;
    *(s32 *)(*(u8 (*)[148])(whole_frame + 236)) = 148;
    if (GetVersionExA((u32)(*(u8 (*)[148])(whole_frame + 236))) != 0) {
        if (*(s32 *)((*(u8 (*)[148])(whole_frame + 236)) + 16) == 1) {
            fn_009533ca(0, (u32)g_00a8c738, (u32)g_00a8c744, (u32)g_00a8c74c, 0);
            v11 = 2;
            v13 = 4;
        } else if (*(u32 *)((*(u8 (*)[148])(whole_frame + 236)) + 4) <= 4) {
            fn_009533ca(0, (u32)g_00a8c730, (u32)g_009f1308, 0);
            v11 = 2;
            v13 = 4;
        } else {
            if (fn_005e2ea0() != 0 && fn_005e2620(800, 600, 2, g_009cc2c4, 0, (u32)g_009cd328) == 0 && fn_005e2620(800, 600, 2, g_009cc2c4, 1, (u32)g_009cd328) == 0) {
                {
                    u8 file_name[256];
                    u8 file_type[256];
                    fn_00944cff((u32)g_00a8c6d4, 0, 0, (s32)file_name, (s32)file_type);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 999);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                fn_005cc7d0();
                fn_005a8f60();
                fn_00945934(-1);
            }
            v11 = 3;
            v13 = 5;
            v25 = fn_00947480((u32)g_00a8c728);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 36)), (s8 *)v25);
            strcat((s8 *)(*(u8 (*)[200])(whole_frame + 36)), (s8 *)g_00a8c708);
            fn_009473ea((u32)(*(u8 (*)[200])(whole_frame + 36)));
        }
    }
    v1 = fn_00945b00((u32)g_00a8c74c, (u32)g_009899fc);
    if (v1 != 0) {
        if ((s8)(*(s8 *)(v1 + 12) & 16) == 0) {
            do {
                fn_0094700c((u32)(*(u8 (*)[200])(whole_frame + 36)), 200, v1);
                v22 = 0;
                v24 = 0;
                *(s8 *)((u32)&(*(s8 *)(whole_frame + 35)) + strlen((s8 *)(*(u8 (*)[200])(whole_frame + 36)))) = 0;
                v8 = *(s8 *)(*(u8 (*)[200])(whole_frame + 36));
                if (v8 != 0) {
                    v23 = v8;
                    do {
                        if (v23 == 58) {
                            v22 = 1;
                            v14 = v14 + 1;
                        }
                        v24 = v24 + 1;
                        v23 = *(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 36)) + v24);
                    } while (v23 != 0);
                    if (v22 != 0) {
                        v12 = v14 % (s8)v13;
                        v10 = (s8)v11;
                        if (v12 == v10) {
                            if (v8 != 58) {
                                v17 = 0;
                                do {
                                    if (v8 == 0) {
                                        break;
                                    }
                                    v17 = v17 + 1;
                                    v8 = *(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 36)) + v17);
                                } while (v8 != 58);
                                if (v17 != 0) {
                                    v17 = v17 + 1;
                                }
                            } else {
                                v17 = 0;
                            }
                            if (*(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 36)) + v17) == 32) {
                                do {
                                    v17 = v17 + 1;
                                } while (*(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 36)) + v17) == 32);
                            }
                            v16 = (u32)(*(u8 (*)[200])(whole_frame + 36)) + v17;
                            v18 = *(s16 *)a2 * 32 + a1;
                            fn_00946fd8(v16, (u32)g_00a695e4, (u32)&(*(s32 *)(whole_frame + 20)), (u32)&(*(s32 *)(whole_frame + 12)), (u32)&(*(s32 *)(whole_frame + 24)), (u32)&(*(s32 *)(whole_frame + 4)));
                            v21 = *(s8 *)&(*(s32 *)(whole_frame + 12));
                            v20 = *(s8 *)&(*(s32 *)(whole_frame + 24));
                            *(s8 *)(v18 + 4) = *(s8 *)&(*(s32 *)(whole_frame + 20));
                            v19 = *(s8 *)&(*(s32 *)(whole_frame + 4));
                            *(s8 *)(v18 + 5) = v21;
                            *(s8 *)(v18 + 6) = v20;
                            *(s8 *)(v18 + 7) = v19;
                            *(s16 *)v18 = 2;
                            *(s16 *)(v18 + 2) = fn_00944c64(0);
                            v15 = *(s16 *)a2;
                            if (*(s32 *)(v15 * 32 + a1 + 4) != 0) {
                                if (strcmp((s8 *)v16, (s8 *)g_00a8c6fc) != 0) {
                                    *(s16 *)a2 = v15 + 1;
                                    v9 = 0;
                                    continue;
                                }
                            }
                            v9 = 1;
                        } else if (v12 == v10 + 1) {
                            v3 = *(s16 *)a2;
                            if (v3 > 0 && v9 == 0) {
                                if (v8 != 58) {
                                    v7 = 0;
                                    do {
                                        if (v8 == 0) {
                                            break;
                                        }
                                        v7 = v7 + 1;
                                        v8 = *(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 36)) + v7);
                                    } while (v8 != 58);
                                    if (v7 != 0) {
                                        v7 = v7 + 1;
                                    }
                                } else {
                                    v7 = 0;
                                }
                                if (*(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 36)) + v7) == 32) {
                                    do {
                                        v7 = v7 + 1;
                                    } while (*(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 36)) + v7) == 32);
                                }
                                v2 = v3 * 32 + a1 - 16;
                                fn_00946fd8((u32)(*(u8 (*)[200])(whole_frame + 36)) + v7, (u32)g_00a695e4, (u32)&(*(s32 *)(whole_frame + 28)), (u32)(*(u8 (*)[3])(whole_frame + 32)), (u32)&(*(s32 *)(whole_frame + 8)), (u32)&(*(s32 *)(whole_frame + 16)));
                                v6 = *(s8 *)(*(u8 (*)[3])(whole_frame + 32));
                                v5 = *(s8 *)&(*(s32 *)(whole_frame + 8));
                                *(s8 *)(v2 + 4) = *(s8 *)&(*(s32 *)(whole_frame + 28));
                                v4 = *(s8 *)&(*(s32 *)(whole_frame + 16));
                                *(s8 *)(v2 + 5) = v6;
                                *(s8 *)(v2 + 6) = v5;
                                *(s8 *)(v2 + 7) = v4;
                                *(s16 *)v2 = 2;
                                *(s16 *)(v2 + 2) = fn_00944c64(0);
                                *(s32 *)(*(s16 *)a2 * 32 + a1 - 12) = *(s32 *)(*(s16 *)a2 * 32 + a1 - 28) & *(s32 *)(*(s16 *)a2 * 32 + a1 - 12) | ~*(s32 *)(*(s16 *)a2 * 32 + a1 - 12);
                            }
                        }
                    }
                }
            } while ((s8)(*(s8 *)(v1 + 12) & 16) == 0);
        }
        fn_00945a09(v1);
    }
}
