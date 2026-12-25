#include "match.h"
#include "classes.h"
void before() {}

struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0098e598[];
extern "C" s32 g_00ad9c6c;
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae24d0[];
extern "C" s32 g_00ae28f0;
extern "C" u8 g_00ae2c90[];
extern "C" s32 g_00b63d28;
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00b74318;
extern "C" s32 g_00b7434c;
extern "C" s32 g_00b74448;
extern "C" s32 g_00de1f54;
extern "C" u8 g_00de1f64[];
s32 fn_0053b900(s32);
s32 fn_0053d740(s32, s32);
s32 fn_0053d980(s32, s32, s32);
s32 fn_005444a0(s32, s32);
s32 fn_00544590(s32, s32);
s32 fn_00544600(s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s8 fn_00418f60(s32, s32);
    s32 fn_004cf5f0(s32, s32);
    s32 fn_004cf6d0(s32);
    s32 fn_0055d270(s32, s32, s32, s32);
    s32 fn_0055d360(s32, s32);
    s8 fn_0062c400(s32);
    s16 fn_0062c590(s32, s32);
    s8 fn_00631550(s32);
    s32 fn_007757d0(s32, s32, s32, s32, s32);
    s8 fn_007a7eb0(s32);
    s32 fn_007f8d70(s32, s32, s32);
    void fn_00842180(s32, s32, s32, s32, s32);
    s8 fn_0085fa20();
    s32 fn_008676f0();
    s32 fn_008c7560(s32, s32, s32);
    s32 fn_008cca10(s32, s32);
    s32 fn_008cde70(s32, s32);
    s8 fn_008cf5e0(s32, s32);
    void fn_008cf6b0(s32, s32, s32);
};

s8 fn_004849f0(s32 a1, s32 a2, s32 a3)
{
    u8 local_238[44];
    s8 v1;
    s32 v2;
    s8 v3;
    s16 v4;
    s32 v5;
    s32 v6;
    List o_frame;
    v2 = 0;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_0098e598, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x517f);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        v3 = 0;
    } else {
        v1 = ((T *)g_00b63d28)->fn_0062c400(a1);
        v4 = ((T *)g_00b63d28)->fn_0062c590(a1, 1);
        if (a3 != 0) {
            ((T *)g_00de1f54)->fn_008cf6b0(a3, (u32)local_238, 1);
        }
        ((T *)*(s32 *)(g_00de1f54 + 2134))->fn_00842180(a1, (u32)(u8 *)&o_frame, 1, 2, 0);
        if (*(s32 *)a1 < *(s32 *)g_00ae2364) {
            v2 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5f0(a1, a2);
            if (a2 != 0) {
                if (v2 != 0 && *(s32 *)a2 != *(s32 *)(v2 + 4) && ((T *)*(s32 *)g_00ae1050)->fn_004cf6d0(a1) != 0 && *(s32 *)(((T *)*(s32 *)g_00ae1050)->fn_004cf6d0(a1) + 4) == *(s32 *)a2) {
                    v2 = ((T *)*(s32 *)g_00ae1050)->fn_004cf6d0(a1);
                }
            } else {
                goto L114_l;
            }
        }
        if (a2 != 0) {
            v6 = fn_0053b900(a2);
            if (v6 == 0 && ((T *)g_00ad9c6c)->fn_00418f60(a1, v6) != 0) {
                v3 = 21;
                return v3;
            }
            v5 = g_00b63d28;
            if (v5 != 0 && ((T *)v5)->fn_00631550(a1) != 0) {
                v3 = 21;
                return v3;
            }
            if (((T *)g_00de1f54)->fn_008c7560(a1, a2, 0) != 0) {
                v3 = 1;
                return v3;
            }
            if (a3 != 0 && ((T *)g_00de1f54)->fn_008cf5e0(a1, a3) == 1) {
                v3 = 2;
                return v3;
            }
            if (a3 != 0 && ((T *)g_00de1f54)->fn_008cf5e0(a1, a3) == 10) {
                v3 = 2;
                return v3;
            }
            if (a3 != 0 && ((T *)g_00de1f54)->fn_008cf5e0(a1, a3) == 11) {
                v3 = 3;
                return v3;
            }
            if (a3 != 0 && ((T *)g_00de1f54)->fn_008cf5e0(a1, a3) != 0) {
                v3 = 3;
                return v3;
            }
            if (((T *)g_00b74318)->fn_007757d0(a1, (u32)g_00ae2c90, a2, (u32)g_00de1f64, 0) != 0) {
                v3 = 4;
                return v3;
            }
            if (a3 != 0 && ((T *)g_00ae28f0)->fn_0055d270(a1, *(s32 *)(a3 + 20), 1, 0) != 0) {
                v3 = 5;
                return v3;
            }
            if (v1 == 2) {
                v3 = 6;
                return v3;
            }
            if (a3 != 0 && fn_0053b900(a2) == 0 && *(s32 *)a1 < *(s32 *)g_00ae2364 && (*(s8 *)local_238 != -1 || *(s8 *)(local_238 + 1) != -1 || *(s8 *)(local_238 + 2) != -1) && fn_0053d980(a1, *(s32 *)(a2 + 83), 1) != 0) {
                v3 = 7;
                return v3;
            }
            if (v1 == 1) {
                v3 = 8;
                return v3;
            }
            if (a3 != 0 && fn_0053b900(a2) == 0 && *(s32 *)a1 < *(s32 *)g_00ae2364 && (*(s8 *)(local_238 + 3) != -1 || *(s8 *)(local_238 + 4) != -1 || *(s8 *)(local_238 + 5) != -1) && fn_0053d980(a1, *(s32 *)(a2 + 83), 1) != 0 && fn_0053d740(a1, *(s32 *)(a2 + 83)) == 0) {
                v3 = 9;
                return v3;
            }
            if (v4 < 65) {
                v3 = 22;
                return v3;
            }
            if (*(s32 *)a1 < *(s32 *)g_00ae2364 && ((T *)g_00b74448)->fn_007f8d70(a1, 0, 0) != 0) {
                v3 = 23;
                return v3;
            }
            if (a3 != 0 && ((T *)g_00ae28f0)->fn_0055d360(a1, *(s32 *)(a3 + 20)) != 0) {
                v3 = 10;
                return v3;
            }
            if (fn_0053b900(a2) == 0 && *(s32 *)a1 < *(s32 *)g_00ae2364 && ((T *)g_00de1f54)->fn_008cca10(a1, 0) != 0) {
                v3 = 24;
                return v3;
            }
            if (fn_0053b900(a2) == 0 && *(s32 *)a1 < *(s32 *)g_00ae2364 && ((T *)g_00de1f54)->fn_008cde70(a1, 1) != 0) {
                v3 = 11;
                return v3;
            }
            if (fn_0053b900(a2) == 0 && *(s32 *)a1 < *(s32 *)g_00ae2364 && *(s16 *)&o_frame != 0) {
                v3 = 12;
                return v3;
            }
            if (fn_0053b900(a2) == 0 && *(s32 *)a1 < *(s32 *)g_00ae2364 && fn_00544600(a1, 0) != 0) {
                v3 = 13;
                return v3;
            }
            if (fn_0053b900(a2) == 0 && *(s32 *)a1 < *(s32 *)g_00ae2364 && fn_005444a0(a1, 0) != 0) {
                v3 = 14;
                return v3;
            }
            if (fn_0053b900(a2) == 0 && *(s32 *)a1 < *(s32 *)g_00ae2364 && fn_00544590(a1, 0) != 0) {
                v3 = 15;
                return v3;
            }
            if (fn_0053b900(a2) == 0) {
                if (*(s32 *)a1 < *(s32 *)g_00ae2364 && v2 != 0 && ((T *)v2)->fn_0085fa20() != 0) {
                    v3 = 16;
                    return v3;
                }
            }
            if (*(s32 *)a1 < *(s32 *)g_00ae2364 && ((T *)g_00b7434c)->fn_007a7eb0(a1) != 0 && *(s8 *)(a1 + 24) > 30) {
                v3 = 17;
                return v3;
            }
            if (v2 != 0) {
                if (*(s8 *)(v2 + 73) != 0) {
                    v3 = 18;
                    return v3;
                }
                if (*(s32 *)(v2 + 69) != 0 || ((T *)v2)->fn_008676f0() != 0) {
                    v3 = 19;
                    return v3;
                }
                if (((Bits0_6 *)(v2 + 53))->field == 2 && (s8)(*(s8 *)(v2 + 79) & 240) == 0 && *(s32 *)(a1 + 97) != 0) {
                    v3 = 20;
                    return v3;
                }
            }
        } else {
            goto L114_l;
        }
    L112_l:;
        ;
        v3 = 25;
        return v3;
    L114_l:;
        ;
        if (*(s32 *)a1 < *(s32 *)g_00ae2364 && ((T *)g_00de1f54)->fn_008cca10(a1, 0) != 0) {
            v3 = 24;
        } else if ((a2 == 0 || fn_0053b900(a2) == 0) && *(s32 *)a1 < *(s32 *)g_00ae2364 && ((T *)g_00de1f54)->fn_008cde70(a1, 1) != 0) {
            v3 = 11;
        } else if ((a2 == 0 || fn_0053b900(a2) == 0) && *(s32 *)a1 < *(s32 *)g_00ae2364 && *(s16 *)&o_frame != 0) {
            v3 = 12;
        } else if (*(s32 *)a1 < *(s32 *)g_00ae2364 && ((T *)g_00b74448)->fn_007f8d70(a1, 0, 0) != 0) {
            v3 = 23;
        } else if ((a2 == 0 || fn_0053b900(a2) == 0) && *(s32 *)a1 < *(s32 *)g_00ae2364 && fn_00544600(a1, 0) != 0) {
            v3 = 13;
        } else if ((a2 == 0 || fn_0053b900(a2) == 0) && *(s32 *)a1 < *(s32 *)g_00ae2364 && fn_005444a0(a1, 0) != 0) {
            v3 = 14;
        } else if ((a2 == 0 || fn_0053b900(a2) == 0) && *(s32 *)a1 < *(s32 *)g_00ae2364 && fn_00544590(a1, 0) != 0) {
            v3 = 15;
        } else if ((a2 == 0 || fn_0053b900(a2) == 0) && *(s32 *)a1 < *(s32 *)g_00ae2364 && v2 != 0 && ((T *)v2)->fn_0085fa20() != 0) {
            v3 = 16;
        } else if (*(s32 *)a1 < *(s32 *)g_00ae2364 && ((T *)g_00b7434c)->fn_007a7eb0(a1) != 0) {
            v3 = 17;
        } else {
            if (v2 != 0) {
                if (*(s8 *)(v2 + 73) != 0) {
                    v3 = 18;
                    return v3;
                }
                if (*(s32 *)(v2 + 69) != 0) {
                    v3 = 19;
                    return v3;
                }
                if (((Bits0_6 *)(v2 + 53))->field == 2 && (s8)(*(s8 *)(v2 + 79) & 240) == 0 && *(s32 *)(a1 + 97) != 0) {
                    v3 = 20;
                    return v3;
                }
            }
            if (v1 == 2) {
                v3 = 6;
            } else {
                if (v1 != 1) {
                    goto L112_l;
                }
                v3 = 8;
            }
        }
    }
    return v3;
}
