#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009b5981[];
extern "C" u8 g_009cc270[];
extern "C" u8 g_009cd1fc[];
extern "C" u8 g_00a801dc[];
extern "C" u8 g_00a80440[];
extern "C" u8 g_00a80470[];
extern "C" u8 g_00a80484[];
extern "C" u8 g_00ae2350[];
extern "C" u8 g_00ae23a8[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2c98[];
extern "C" u8 g_00ae2d00[];
extern "C" u8 g_00ae2d04[];
extern "C" u8 g_00ae2d08[];
extern "C" u8 g_00b63d60[];
extern "C" u8 g_00b63d68[];
extern "C" u8 g_00b64738[];
extern "C" u8 g_00b64740[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00dd70dc[];
extern "C" u8 g_00dd7118[];
extern "C" u8 g_00dd7124[];
extern "C" u8 g_00dd712c[];
extern "C" u8 g_00dd7134[];
extern "C" u8 g_00dd7138[];
extern "C" u8 g_00de1f64[];
void fn_005a8f60();
void fn_005cc7d0();
void fn_005e8290(s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
s32 fn_007615d0(s32);
s32 fn_007643d0(s32);
s32 fn_007a1710();
void fn_00820d40();
s32 fn_00828110(s32);
s32 fn_008388e0(s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" __declspec(noreturn) void fn_00945934(s32);
extern "C" s32 fn_00945a60(s32, s32);
void fn_0081e8d0();
void fn_0081eb00();
void fn_0081ff10();
void fn_00820950();
void fn_00826aa0();
void fn_00826c20();
void fn_00826d20();
void fn_00826e60();
struct Slot { s32 pl; s32 a; s32 x; u8 pad[60]; };
#pragma pack(push, 1)
struct Pl { u8 a[284]; s8 f; u8 b[5]; };
#pragma pack(pop)
struct T {
    s32 fn_007fe600(s32, s32, s32, s32, s32);
    s32 fn_007ff010(s32);
    void fn_007ff270(s32, s32, s32);
    s32 fn_00803320(s32);
};

s32 fn_0081dc30(s32 a1)
{
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s16 v6;
    s32 v7;
    s16 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s8 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s8 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s8 v29;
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
    s32 v47;
    s32 v48;
    s32 v49;
    s32 v50;
    s32 v51;
    s32 v52;
    s32 v53;
    s32 v54;
    s32 v55;
    s32 v56;
    s8 v57;
    s32 v58;
    s32 v59;
    s32 v60;
    if (*(s32 *)g_00ae23a8 == 0) {
        return -2;
    }
    if ((s16)a1 != -1) {
        ((T *)(u32)g_00b74450)->fn_007ff270(0, ((T *)(u32)g_00b74450)->fn_00803320(((T *)(u32)g_00b74450)->fn_007ff010(1)), 0);
    }
    v59 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v59 == 10) {
        for (v55 = (u32)g_00b63d68; v55 < (s32)(u32)g_00b64740; v55 += 72) {
            v56 = *(s32 *)(v55 - 8);
            if (v56 != 0 && *(s32 *)v55 != 0) {
                v57 = *(s8 *)(v56 + 284);
                if (v57 == 0) {
                    *(s32 *)g_00ae2d00 += 1;
                    *(s32 *)g_00ae2d04 += 1;
                    *(s8 *)(v56 + 284) = *(s8 *)(v56 + 284) | 2;
                    if (*(s32 *)g_00ae2d08 != 0) continue;
                } else {
                    if ((s8)(v57 & 1) == 0) continue;
                    *(s32 *)g_00ae2d04 += 1;
                    *(s8 *)(v56 + 284) = *(s8 *)(v56 + 284) - 1 | 2;
                    if (*(s32 *)g_00ae2d08 != 0) continue;
                }
                *(s32 *)g_00ae2d08 = v56;
            }
        }
        return -11;
    }
    v53 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v53 == 57) {
        *(s8 *)g_009b5981 = 1;
        return -11;
    }
    v51 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v51 == 58) {
        *(s8 *)g_009b5981 = 0;
        return -11;
    }
    v49 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v49 == 60) {
        *(s8 *)g_009cc270 = 0;
        return -11;
    }
    v47 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v47 == 59) {
        *(s8 *)g_009cc270 = 1;
        return -11;
    }
    v45 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v45 == 11) {
        for (v43 = 0; v43 < *(s32 *)g_00ae2350; v43++) {
            ((Pl *)*(s32 *)g_00ae23a8)[v43].f = 0;
        }
        *(s32 *)g_00ae2d00 = 0;
        *(s32 *)g_00ae2d04 = 0;
        *(s32 *)g_00ae2d08 = 0;
        return -11;
    }
    v41 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v41 == 12) {
        v38 = row_second((u32)g_00b74450, (s16)a1);
        if (*(s8 *)(v38 + 284) == 0) {
            v40 = *(s32 *)g_00ae2d00;
            v39 = fn_007a1710() / 7;
            if (v39 == 0) {
                v39 = 1;
            }
            if (fn_00945a60((u32)g_00ae2c98, (u32)g_00a80484) == 0 && *(s32 *)g_009cd1fc != 0 && v40 >= v39) {
                {
                    u8 local_250[80];
                    fn_0066f4e0((u32)local_250, (u32)g_00a80470);
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a80440);
                    fn_005e8290((u32)local_250, (u32)g_00de1f64, 0);
                }
                return -11;
            }
            *(s32 *)g_00ae2d00 += 1;
            *(s32 *)g_00ae2d04 += 1;
            *(s8 *)(v38 + 284) = 2;
            if (*(s32 *)g_00ae2d08 == 0) {
                *(s32 *)g_00ae2d08 = v38;
                return -11;
            }
        } else {
            *(s32 *)g_00ae2d00 -= 1;
            if ((s8)(*(s8 *)(v38 + 284) & 2) != 0) {
                *(s32 *)g_00ae2d04 -= 1;
            }
            *(s8 *)(v38 + 284) = 0;
            if (v38 == *(s32 *)g_00ae2d08) {
                *(s32 *)g_00ae2d08 = 0;
for (v35 = (u32)g_00b63d60; v35 < (s32)(u32)g_00b64738 && *(s32 *)g_00ae2d08 == 0; v35 += 72) {
    v36 = *(s32 *)v35;
    if (v36 != 0 && (s8)(*(s8 *)(v36 + 284) & 2) != 0) *(s32 *)g_00ae2d08 = v36;
}
            }
        }
        return -11;
    }
    v33 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v33 == 56) {
        v30 = row_second((u32)g_00b74450, (s16)a1);
        if (*(s8 *)(v30 + 284) == 0) {
            v32 = *(s32 *)g_00ae2d00;
            v31 = fn_007a1710() / 7;
            if (v31 == 0) {
                v31 = 1;
            }
            if (fn_00945a60((u32)g_00ae2c98, (u32)g_00a80484) == 0 && *(s32 *)g_009cd1fc != 0 && v32 >= v31) {
                {
                    u8 local_250_1[80];
                    fn_0066f4e0((u32)local_250_1, (u32)g_00a80470);
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a80440);
                    fn_005e8290((u32)local_250_1, (u32)g_00de1f64, 0);
                }
                return -11;
            }
            *(s8 *)(v30 + 284) = 2;
            *(s32 *)g_00ae2d00 += 1;
            *(s32 *)g_00ae2d04 += 1;
            if (*(s32 *)g_00ae2d08 == 0) {
                *(s32 *)g_00ae2d08 = v30;
            }
        }
        v29 = *(s8 *)(v30 + 284);
        if ((s8)(v29 & 4) != 0) {
            *(s8 *)(v30 + 284) = v29 - 4;
            *(s32 *)g_00ae2d00 -= 1;
            return -11;
        }
        *(s8 *)(v30 + 284) = v29 | 4;
        *(s32 *)g_00ae2d00 += 1;
        return -11;
    }
    v27 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v27 == 13) {
        v19 = row_second((u32)g_00b74450, (s16)a1);
        v24 = *(s8 *)(v19 + 284);
        if (v24 == 0) {
            v26 = *(s32 *)g_00ae2d00;
            v25 = fn_007a1710() / 7;
            if (v25 == 0) {
                v25 = 1;
            }
            if (fn_00945a60((u32)g_00ae2c98, (u32)g_00a80484) == 0 && *(s32 *)g_009cd1fc != 0 && v26 >= v25) {
                {
                    u8 local_250_2[80];
                    fn_0066f4e0((u32)local_250_2, (u32)g_00a80470);
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a80440);
                    fn_005e8290((u32)local_250_2, (u32)g_00de1f64, 0);
                }
                return -11;
            }
            *(s32 *)g_00ae2d00 += 1;
            *(s32 *)g_00ae2d04 += 1;
            *(s8 *)(v19 + 284) = 2;
            if (*(s32 *)g_00ae2d08 == 0) {
                *(s32 *)g_00ae2d08 = v19;
            }
        } else {
            if ((s8)(v24 & 2) != 0) {
                v23 = *(s32 *)g_00ae2d00 -= 1;
                if ((s8)(*(s8 *)(v19 + 284) & 4) != 0) {
                    *(s32 *)g_00ae2d00 = v23 - 1;
                }
                *(s32 *)g_00ae2d04 -= 1;
                *(s8 *)(v19 + 284) = 0;
                if (v19 == *(s32 *)g_00ae2d08) {
                    *(s32 *)g_00ae2d08 = 0;
for (v20 = (u32)g_00b63d60; v20 < (s32)(u32)g_00b64738 && *(s32 *)g_00ae2d08 == 0; v20 += 72) {
    v21 = *(s32 *)v20;
    if (v21 != 0 && (s8)(*(s8 *)(v21 + 284) & 2) != 0) *(s32 *)g_00ae2d08 = v21;
}
                }
            } else {
                *(s32 *)g_00ae2d04 += 1;
                *(s8 *)(v19 + 284) = *(s8 *)(v19 + 284) & 254 | 2;
                if (*(s32 *)g_00ae2d08 == 0) {
                    *(s32 *)g_00ae2d08 = v19;
                }
            }
        }
        return -11;
    }
    v17 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v17 == 14) {
        v12 = row_second((u32)g_00b74450, (s16)a1);
        v14 = *(s8 *)(v12 + 284);
        if (v14 == 0) {
            v16 = *(s32 *)g_00ae2d00;
            v15 = fn_007a1710() / 7;
            if (v15 == 0) {
                v15 = 1;
            }
            if (fn_00945a60((u32)g_00ae2c98, (u32)g_00a80484) == 0 && *(s32 *)g_009cd1fc != 0 && v16 >= v15) {
                {
                    u8 local_250_3[80];
                    fn_0066f4e0((u32)local_250_3, (u32)g_00a80470);
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a80440);
                    fn_005e8290((u32)local_250_3, (u32)g_00de1f64, 0);
                }
                return -11;
            }
            *(s32 *)g_00ae2d00 += 1;
            *(s8 *)(v12 + 284) = 1;
            return -11;
        }
        if ((s8)(v14 & 1) != 0) {
            v13 = *(s32 *)g_00ae2d00 -= 1;
            if ((s8)(*(s8 *)(v12 + 284) & 4) != 0) {
                *(s32 *)g_00ae2d00 = v13 - 1;
            }
            *(s8 *)(v12 + 284) = 0;
            return -11;
        }
        *(s32 *)g_00ae2d04 -= 1;
        *(s8 *)(v12 + 284) = *(s8 *)(v12 + 284) & 253 | 1;
        if (v12 == *(s32 *)g_00ae2d08) {
            *(s32 *)g_00ae2d08 = 0;
for (v9 = (u32)g_00b63d60; v9 < (s32)(u32)g_00b64738 && *(s32 *)g_00ae2d08 == 0; v9 += 72) {
    v10 = *(s32 *)v9;
    if (v10 != 0 && *(s8 *)(v10 + 284) == 2) *(s32 *)g_00ae2d08 = v10;
}
        }
        return -11;
    }
    v5 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v5 == -3) {
        if (*(s32 *)g_00dd7118 != 0) {
            return -3;
        }
        v4 = *(s32 *)g_00ae2d04;
        if (v4 == 0) {
            return 0;
        }
        if (v4 > 1) {
            ((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_0081e8d0, (u32)fn_0081eb00, 0, 0, 0);
            return -4;
        }
        *(s32 *)g_00dd7124 = 1;
        if (fn_00828110(0) == 0) {
            if (*(s32 *)g_00dd7134 != 0) {
                if (((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_00826aa0, (u32)fn_00826c20, *(s32 *)g_00dd7118, 0, 0) != 0) { ((T *)(u32)g_00b74450)->fn_007ff270(0, 0, 0); }
            } else if (*(s32 *)g_00dd7138 != 0) {
                if (((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_00826d20, (u32)fn_00826e60, *(s32 *)g_00dd7118, 0, 0) != 0) ((T *)(u32)g_00b74450)->fn_007ff270(0, 0, 0); return -4;
            } else {
                    {
                        u8 file_name[256];
                        u8 file_type[256];
                        fn_00944cff((u32)g_00a801dc, 0, 0, (s32)file_name, (s32)file_type);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 2572);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        *(s32 *)g_00b67a34 = 0;
                    }
                    fn_005cc7d0();
                    fn_005a8f60();
                    fn_00945934(-1);
            }
            return -4;
        }
        if (*(s32 *)g_00dd712c != 0) {
            v3 = fn_008388e0(0, (u32)g_00dd70dc);
            if (v3 != 0) {
                return v3;
            }
        }
        if (((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_0081ff10, (u32)fn_00820950, 0, 0, 0) != 0) {
            ((T *)(u32)g_00b74450)->fn_007ff270(0, 0, 0);
            ((T *)(u32)g_00b74450)->fn_007ff270(1, 0, 0);
            ((T *)(u32)g_00b74450)->fn_007ff270(2, 0, 0);
            ((T *)(u32)g_00b74450)->fn_007ff270(3, 0, 0);
            ((T *)(u32)g_00b74450)->fn_007ff270(4, 0, 0);
        }
        fn_00820d40();
        return -4;
    }
    v2 = fn_007615d0(a1);
    if (v2 == 0) {
        v1 = fn_007643d0(a1);
        return v1;
    }
    return v2;
}
