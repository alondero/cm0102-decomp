#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0098a1e8[];
extern "C" u8 g_0098a294[];
extern "C" u8 g_0098a2a8[];
extern "C" u8 g_0098a2c8[];
extern "C" u8 g_0098a2e4[];
extern "C" u8 g_0098a304[];
extern "C" u8 g_0098a328[];
extern "C" u8 g_0098a344[];
extern "C" u8 g_0098a364[];
extern "C" u8 g_0098a380[];
extern "C" u8 g_0098a398[];
extern "C" u8 g_009cf260[];
extern "C" u8 g_009cf994[];
extern "C" u8 g_009cf998[];
extern "C" u8 g_009cf9a4[];
extern "C" u8 g_009cf9b0[];
extern "C" u8 g_009cf9b4[];
extern "C" u8 g_009cf9bc[];
extern "C" u8 g_009cf9c0[];
extern "C" u8 g_009cf9c8[];
extern "C" u8 g_009cf9d0[];
extern "C" u8 g_009cf9d4[];
extern "C" u8 g_009cf9dc[];
extern "C" u8 g_009cf9e4[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" s32 fn_00945501(s32, s32);
extern "C" s32 strcmp(s8 *, s8 *);
void fn_004b07d0();
struct T {
    void fn_00426d80();
};

void T::fn_00426d80()
{
    s32 self = (s32)this;
    u8 local_520[256];
    u8 local_420[256];
    u8 local_320[800];
    s32 v1;
    s16 v2;
    s32 v4;
    s32 v5;
    s32 v6;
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
    s16 v18;
    s32 v19;
    s16 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s16 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    v25 = *(s32 *)g_00ae235c;
    v2 = 0;
    v2 = 0;
    v27 = *(s32 *)g_00ae23b4;
    for (v26 = 0; v26 < v25; v26++, v27 += 581) {
        if (v2 >= 200) {
            break;
        }
        v29 = *(s32 *)(v27 + 96);
        if (v29 != 0) {
            v28 = *(s32 *)v29;
            if (v28 != *(s32 *)g_009cf9c0 && v28 != *(s32 *)g_009cf998) {
                if (v28 != *(s32 *)g_009cf9c8 && v28 != *(s32 *)g_009cf9b4 && v28 != *(s32 *)g_009cf9d4 && v28 != *(s32 *)g_009cf994 && v28 != *(s32 *)g_009cf9a4 && v28 != *(s32 *)g_009cf9d0 && v28 != *(s32 *)g_009cf9bc && v28 != *(s32 *)g_009cf9dc && v28 != *(s32 *)g_009cf9b0 && v28 != *(s32 *)g_009cf9e4) {
                    goto L19_l;
                }
            }
            *(s32 *)((u32)local_320 + v2 * 4) = v27;
            v2 += 1;
        }
    L19_l:;
        ;
    }
    v1 = v2;
    fn_00945333((u32)local_320, v1, 4, (u32)fn_004b07d0);
    *(s8 *)(self + 75) = -1;
    *(s16 *)(self + 56) = 9;
    *(s16 *)(self + 54) = 9;
    v24 = fn_00945501(6, 9);
    *(s32 *)(self + 20) = v24;
    if (v24 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_0098a1e8, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 983);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    v21 = *(s32 *)g_00ae23b4;
    v22 = v21;
    for (v20 = 0; v20 < *(s32 *)g_00ae235c; v20 = v20 + 1, v22 = v22 + 581) {
        v23 = *(s32 *)(v22 + 4 + 79);
        if (v23 != 0 && *(s32 *)v23 == *(s32 *)g_009cf260) {
            if (strcmp((s8 *)(v22 + 4), (s8 *)g_0098a398) == 0) {
                *(s32 *)*(s32 *)(self + 20) = v21;
            }
            if (strcmp((s8 *)(v22 + 4), (s8 *)g_0098a380) == 0) {
                *(s32 *)*(s32 *)(self + 20) = v21;
            }
            if (strcmp((s8 *)(v22 + 4), (s8 *)g_0098a364) == 0) {
                *(s32 *)(*(s32 *)(self + 20) + 6) = v21;
            }
            if (strcmp((s8 *)(v22 + 4), (s8 *)g_0098a344) == 0) {
                *(s32 *)(*(s32 *)(self + 20) + 12) = v21;
            }
            if (strcmp((s8 *)(v22 + 4), (s8 *)g_0098a328) == 0) {
                *(s32 *)(*(s32 *)(self + 20) + 18) = v21;
            }
            if (strcmp((s8 *)(v22 + 4), (s8 *)g_0098a304) == 0) {
                *(s32 *)(*(s32 *)(self + 20) + 24) = v21;
            }
            if (strcmp((s8 *)(v22 + 4), (s8 *)g_0098a2e4) == 0) {
                *(s32 *)(*(s32 *)(self + 20) + 30) = v21;
            }
            if (strcmp((s8 *)(v22 + 4), (s8 *)g_0098a2c8) == 0) {
                *(s32 *)(*(s32 *)(self + 20) + 36) = v21;
            }
            if (strcmp((s8 *)(v22 + 4), (s8 *)g_0098a2a8) == 0) {
                *(s32 *)(*(s32 *)(self + 20) + 42) = v21;
            }
            if (strcmp((s8 *)(v22 + 4), (s8 *)g_0098a294) == 0) {
                *(s32 *)(*(s32 *)(self + 20) + 48) = v21;
            }
        }
        v21 = v21 + 581;
    }
    v19 = *(s32 *)(self + 20);
    v18 = 0;
    while (v18 < 9) {
        if (*(s32 *)(v19 + v18 * 6) == 0) {
            break;
        }
        v18 = v18 + 1;
    }
    if (v18 != 9 && v2 > 0) {
        v5 = (u32)local_320;
        do {
            v4 = *(s32 *)v5;
            v7 = *(s32 *)*(s32 *)(v4 + 96);
            if (v7 == *(s32 *)g_009cf9c0) {
                v17 = *(s32 *)(self + 20);
                if (*(s32 *)(v17 + 48) == 0) {
                    *(s32 *)(v17 + 48) = v4;
                }
            } else if (v7 == *(s32 *)g_009cf998) {
                v16 = *(s32 *)(self + 20);
                if (*(s32 *)v16 == 0) {
                    *(s32 *)v16 = v4;
                }
            } else if (v7 == *(s32 *)g_009cf9c8) {
                v15 = *(s32 *)(self + 20);
                if (*(s32 *)(v15 + 36) == 0) {
                    *(s32 *)(v15 + 36) = v4;
                }
            } else if (v7 == *(s32 *)g_009cf9b4) {
                v14 = *(s32 *)(self + 20);
                if (*(s32 *)(v14 + 6) == 0) {
                    *(s32 *)(v14 + 6) = v4;
                }
            } else if (v7 == *(s32 *)g_009cf9d4) {
                v13 = *(s32 *)(self + 20);
                if (*(s32 *)(v13 + 30) == 0) {
                    *(s32 *)(v13 + 30) = v4;
                }
            } else if (v7 == *(s32 *)g_009cf994) {
                v12 = *(s32 *)(self + 20);
                if (*(s32 *)(v12 + 0) == 0) {
                    *(s32 *)(v12 + 0) = v4;
                }
            } else if (v7 == *(s32 *)g_009cf9a4) {
                v11 = *(s32 *)(self + 20);
                if (*(s32 *)(v11 + 0) == 0) {
                    *(s32 *)(v11 + 0) = v4;
                }
            } else if (v7 == *(s32 *)g_009cf9d0) {
                v10 = *(s32 *)(self + 20);
                if (*(s32 *)(v10 + 42) == 0) {
                    *(s32 *)(v10 + 42) = v4;
                }
            } else if (v7 == *(s32 *)g_009cf9bc) {
                v9 = *(s32 *)(self + 20);
                if (*(s32 *)(v9 + 12) == 0) {
                    *(s32 *)(v9 + 12) = v4;
                }
            } else if (v7 == *(s32 *)g_009cf9dc) {
                v8 = *(s32 *)(self + 20);
                if (*(s32 *)(v8 + 18) == 0) {
                    *(s32 *)(v8 + 18) = v4;
                }
            } else if (v7 == *(s32 *)g_009cf9b0) {
                v14 = *(s32 *)(self + 20);
                if (*(s32 *)(v14 + 6) == 0) {
                    *(s32 *)(v14 + 6) = v4;
                }
            } else if (v7 == *(s32 *)g_009cf9e4) {
                v6 = *(s32 *)(self + 20);
                if (*(s32 *)(v6 + 24) == 0) {
                    *(s32 *)(v6 + 24) = v4;
                }
            }
        L108_l:;
            ;
            v5 = v5 + 4;
            v1 = v1 - 1;
        } while (v1 != 0);
    }
}
