#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009c818c[];
extern "C" u8 g_009cf7fc[];
extern "C" u8 g_009cf800[];
extern "C" u8 g_009cf804[];
extern "C" u8 g_009cf808[];
extern "C" u8 g_00ae2350[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_004afbd0(s32, s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };
struct T {
    void fn_0051c800(s32);
    void fn_00594080();
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s32, s32, s32, s32); };

void T::fn_00594080()
{
    s32 self = (s32)this;
    u8 local_4d4__0[200];
    u8 frame[4];
    s32 local_4e0;
    s32 local_4dc;
    s32 v1;
    s32 v2;
    s32 v3;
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
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    s32 v35;
    s32 v36;
    s32 v37;
    s32 v38;
    s32 v39;
    s32 v40;
    s32 v41;
    s32 v42;
    s32 v43;
    s32 v44;
    s32 v45;
    s32 v46;
    v6 = 0;
    v44 = *(s32 *)g_00ae23b4;
    for (v43 = 0; v43 < *(s32 *)g_00ae235c - *(s32 *)g_00ae2350 * 2; v43 = v43 + 1, v44 = v44 + 581) {
        if (*(s32 *)(v44 + 83) != 0) {
            v46 = *(s32 *)(v44 + 87);
            if (v46 != 0) {
                v45 = *(s32 *)v46;
                if (v45 == *(s32 *)g_009cf7fc || v45 == *(s32 *)g_009cf804 || v45 == *(s32 *)g_009cf800 || v45 == *(s32 *)g_009cf808) {
                    *(s32 *)((u32)local_4d4__0 + (s16)v6++ * 4) = v44;
                    if ((s16)v6 == 50) {
                        break;
                    }
                }
            }
        }
    }
    if ((s16)v6 < 6) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009c818c, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 786);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    fn_004afbd0((u32)local_4d4__0, v6, 6);
    v5 = (s16)v6;
    v36 = 0;
    v29 = 0;
    v29 = 0;
    if (v5 > 0) {
        v37 = (u32)local_4d4__0;
        v39 = self + 238;
        while (1) {
            if (v29 < 2) {
                v38 = *(s32 *)v37;
                if (v38 != 0) {
                    v41 = *(s32 *)(v38 + 105);
                    if (v41 != 0) {
                        v40 = *(s32 *)(v41 + 56);
                        if (v40 != 0 && *(double *)(v40 + 35) > 61.08) {
                            v29 = v29 + 1;
                            *(s32 *)v39 = *(s32 *)v38;
                            v39 = v39 + 4;
                            *(s32 *)v37 = 0;
                        }
                    }
                }
                v36 = v36 + 1;
                v37 = v37 + 4;
                if (v36 >= v5) {
                    break;
                }
            } else {
                break;
            }
        }
    }
    v30 = 0;
    if (v5 > 0) {
        v31 = (u32)local_4d4__0;
        v33 = self + v29 * 4 + 238;
        while (1) {
            if (v29 < 2) {
                v32 = *(s32 *)v31;
                if (v32 != 0) {
                    v35 = *(s32 *)(v32 + 105);
                    if (v35 != 0) {
                        v34 = *(s32 *)(v35 + 56);
                        if (v34 != 0 && *(double *)(v34 + 35) <= 61.08) {
                            v29 = v29 + 1;
                            *(s32 *)v33 = *(s32 *)v32;
                            v33 = v33 + 4;
                            *(s32 *)v31 = 0;
                        }
                    }
                }
                v30 = v30 + 1;
                v31 = v31 + 4;
                if (v30 >= v5) {
                    break;
                }
            } else {
                break;
            }
        }
    }
    v25 = 0;
    if (v5 > 0) {
        v26 = (u32)local_4d4__0;
        v28 = self + v29 * 4 + 238;
        while (1) {
            if (v29 < 4) {
                v27 = *(s32 *)v26;
                if (v27 != 0) {
                    v29 = v29 + 1;
                    *(s32 *)v28 = *(s32 *)v27;
                    v28 = v28 + 4;
                    *(s32 *)v26 = 0;
                }
                v25 = v25 + 1;
                v26 = v26 + 4;
                if (v25 >= v5) {
                    break;
                }
            } else {
                break;
            }
        }
    }
    v1 = fn_00944e46(16);
    if (v1 == 0) {
        {
            u8 file_name_2[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_009c818c, 0, 0, (s32)file_name_2, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_2, file_type_2, 831);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    *(s32 *)v1 = *(s32 *)*(s32 *)(self + 177);
    *(s32 *)(v1 + 4) = *(s32 *)(*(s32 *)(*(s32 *)*(s32 *)(self + 12) + 177) + 59);
    *(s32 *)(v1 + 8) = *(s32 *)(*(s32 *)(self + 177) + 59);
    *(s32 *)(v1 + 12) = *(s32 *)*(s32 *)(*(s32 *)*(s32 *)(self + 12) + 177);
    v22 = ((V3c_0 *)self)->call(1, (u32)&local_4dc, (u32)&local_4e0, 0);
    *(s32 *)(*(s32 *)(self + 12) + 4) = (s32)(u32)new fn_00522e00(self, 4, v1, *&local_4dc, *(s32 *)(self + 4), v22, *(s16 *)(self + 64), 1, 1, *&local_4e0, 20, 0, 0, 0, 0);
    if (*(s32 *)(*(s32 *)(self + 12) + 4) == 0) {
        {
            u8 file_name_3[256];
            u8 file_type_3[256];
            fn_00944cff((u32)g_009c818c, 0, 0, (s32)file_name_3, (s32)file_type_3);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_3, 850);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    fn_009452ca(v22);
    *(s32 *)v1 = *(s32 *)(*(s32 *)(self + 177) + 413);
    *(s32 *)(v1 + 8) = *(s32 *)(*(s32 *)(*(s32 *)*(s32 *)(self + 12) + 177) + 413);
    *(s32 *)(v1 + 12) = 0;
    *(s32 *)(v1 + 4) = 0;
    for (v16 = 0; v16 < v5; v16++) {
        v19 = ((s32 *)local_4d4__0)[v16];
        if (v19 != 0) {
            v18 = *(s32 *)(v19 + 105);
            if (v18 != 0) {
                v17 = *(s32 *)(v18 + 56);
                if (v17 != 0 && *(double *)(v17 + 35) > 61.08) {
                    *(s32 *)(v1 + 4) = ((s32 *)local_4d4__0)[v16];
                    ((s32 *)local_4d4__0)[v16] = 0;
                    break;
                }
            }
        }
    }
    for (v11 = 0; v11 < v5; v11++) {
        v14 = ((s32 *)local_4d4__0)[v11];
        if (v14 != 0) {
            v13 = *(s32 *)(v14 + 105);
            if (v13 != 0) {
                v12 = *(s32 *)(v13 + 56);
                if (v12 != 0 && *(double *)(v12 + 35) <= 61.08) {
                    *(s32 *)(v1 + 12) = ((s32 *)local_4d4__0)[v11];
                    ((s32 *)local_4d4__0)[v11] = 0;
                    break;
                }
            }
        }
    }
    for (v7 = 0; v7 < v5; v7++) {
        v10 = *(s32 *)(v1 + 4);
        if (v10 != 0 && *(s32 *)(v1 + 12) != 0) {
            break;
        }
        v9 = ((s32 *)local_4d4__0)[v7];
        if (v9 != 0) {
            if (v10 == 0) {
                *(s32 *)(v1 + 4) = v9;
            } else if (*(s32 *)(v1 + 12) == 0) {
                *(s32 *)(v1 + 12) = v9;
            }
            ((s32 *)local_4d4__0)[v7] = 0;
        }
    }
    v2 = ((V3c_0 *)self)->call(2, (u32)&local_4dc, (u32)&local_4e0, 0);
    *(s32 *)(*(s32 *)(self + 12) + 8) = (s32)(u32)new fn_00522e00(self, 4, v1, *&local_4dc, *(s32 *)(self + 4), v2, *(s16 *)(self + 64), 2, 1, *&local_4e0, 20, 0, 0, 0, 0);
    if (*(s32 *)(*(s32 *)(self + 12) + 8) == 0) {
        {
            u8 file_name_4[256];
            u8 file_type_4[256];
            fn_00944cff((u32)g_009c818c, 0, 0, (s32)file_name_4, (s32)file_type_4);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_4, file_type_4, 915);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    fn_009452ca(v2);
    ((T *)*(s32 *)(*(s32 *)(self + 12) + 4))->fn_0051c800(0);
    ((T *)*(s32 *)(*(s32 *)(self + 12) + 8))->fn_0051c800(0);
    fn_009452ca(v1);
    *(s32 *)(self + 48) = 2;
}
