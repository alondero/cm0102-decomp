#include "match.h"
#include "classes.h"
void before() {}

struct Bits0_6 {
    u8 field : 6;
};
struct SBits0_4 {
    s8 field : 4;
};
struct Bits32_0_4 {
    u32 field : 4;
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009a7ff8[];
extern "C" u8 g_009a8108[];
extern "C" u8 g_009a8120[];
extern "C" u8 g_00a8d514[];
extern "C" u8 g_00a8e940[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae26c4[];
extern "C" u8 g_00ae28bc[];
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00b74448;
void fn_005a8f60();
void fn_005cc7d0();
void fn_005e8290(s32, s32, s32);
s32 fn_00600a50(s32, s32, s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00945501(s32, s32);
extern "C" s32 fn_00945667(s32, s32);
extern "C" __declspec(noreturn) void fn_00945934(s32);
extern "C" s32 *memset(s32 *, s32, u32);
struct fn_008e5680 { u8 body[0x41]; fn_008e5680(); };
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
struct T {
    Date fn_00417c10(s32);
    void fn_0068d0d0(s32, s32);
    s32 fn_0068d1b0();
    void fn_0068d2f0(s32);
    void fn_007f75f0(s32, s32);
    void fn_008be300(s32, s32);
    void fn_008c6220(s32, s32, s32);
    void fn_008cc5b0(s32, s32, s32);
    void fn_008d0f60(s32);
    void fn_008d3090(s32);
    void fn_008e1780(s32, s32);
};

void T::fn_008be300(s32 a1, s32 a2)
{
    u8 whole_frame[552];
    s32 self = (s32)this;
    u8 frame__0[28];
    s32 local_100008;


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
    s8 v12;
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
    s8 v40;
    s32 v41;
    s32 v42;
    s32 v43;
    v43 = *(s32 *)(a1 + 12);
    v31 = *(s32 *)(self + 2142);
    v11 = *(s32 *)(a1 + 8);
    *(s32 *)((u8 *)&frame__0 + 4) = -1;
    *(s32 *)((*(u8 (*)[8])(whole_frame + 0)) + 4) = v43;
    v42 = *(s32 *)(self + 2158);
    *(s32 *)(self + 2142) = -1;
    v41 = *(s32 *)(a1 + 12);
    *(s32 *)&frame__0 = v31;
    v29 = 0;
    v40 = *(s8 *)(v42 + v41 * 8 + 1);
    *&local_100008 = 0;
    if (v40 == 0) {
        *&local_100008 = 1;
    }
    if (*(s32 *)(a1 + 27) == 0) {
        *(s8 *)(a1 + 64) = 0;
    }
    v37 = *(s32 *)(self + 4);
    if (*(s32 *)(self + 8) == v37) {
        v39 = *(s32 *)self;
        v36 = v37 + 50;
        *(s32 *)(self + 4) = v36;
        if (v39 != 0) {
            v38 = fn_00945667(v39, v36 * 4);
            *(s32 *)self = v38;
            if (v38 == 0) {
                {
                    u8 file_name[256];
                    u8 file_type[256];
                    fn_00944cff((u32)g_00a8d514, 0, 0, (s32)file_name, (s32)file_type);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), file_name, file_type, 1234, (u32)g_00a8e940);
                    fn_0066f4e0((u32)g_00ae28bc, (u32)g_009a8108);
                    fn_0066f4e0((u32)g_00ae26c4, (u32)g_009a7ff8, (u32)g_00ae24d0);
                    fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                fn_005cc7d0();
                fn_005a8f60();
                fn_00945934(-1);
            }
            memset((s32 *)(v38 + *(s32 *)(self + 4) * 4 - 200), 0, 200);
        } else {
            *(s32 *)self = fn_00945501(v36, 4);
        }
        v31 = *(s32 *)&frame__0;
    }
    v35 = *(s32 *)self;
    v32 = 0;
    if (*(s32 *)(self + 4) > 0) {
        v33 = 0;
        while (1) {
            v34 = *(s32 *)v35;
            if (v34 != v29) {
                v33 = v33 + 1;
                if (*(s32 *)(v34 + 12) == *(s32 *)((*(u8 (*)[8])(whole_frame + 0)) + 4)) {
                    if (*(s32 *)(v34 + 8) == v11) {
                        *(s32 *)&frame__0 = v32;
                        v31 = v32;
                    } else if (*(s32 *)((u8 *)&frame__0 + 4) == -1) {
                        *(s32 *)((u8 *)&frame__0 + 4) = v32;
                    }
                }
            } else {
                if (v31 == -1) {
                    *(s32 *)&frame__0 = v32;
                    v31 = v32;
                }
                if (v33 == *(s32 *)(self + 8) || *&local_100008 != v29) {
                    break;
                }
            }
            v32 = v32 + 1;
            v35 = v35 + 4;
            if (v32 >= *(s32 *)(self + 4)) {
                v29 = 0;
                break;
            }
            v29 = 0;
        }
    }
    if (v31 == -1) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00a8d514, v29, v29, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 1297);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v29);
            *(s32 *)g_00b67a34 = v29;
        }
    } else {
        v30 = *(s32 *)(*(s32 *)self + v31 * 4);
        if (v30 != v29) {
            ((T *)self)->fn_008d0f60(v30);
        }
        v27 = (u32)new fn_008e5680();
        *(s32 *)(*(s32 *)self + *(s32 *)&frame__0 * 4) = v27;
        v22 = *(s32 *)&frame__0;
        *(s32 *)(self + 8) += 1;
        v21 = *(s32 *)(*(s32 *)self + v22 * 4);
        *(s32 *)v21 = *(s32 *)a1;
        *(s32 *)(v21 + 4) = *(s32 *)(a1 + 4);
        *(s32 *)(v21 + 8) = *(s32 *)(a1 + 8);
        *(s32 *)(v21 + 12) = *(s32 *)(a1 + 12);
        *(s8 *)(v21 + 16) = *(s8 *)(a1 + 16);
        v26 = v21 + 18;
        *(s8 *)(v21 + 17) = *(s8 *)(a1 + 17);
        ((T *)v26)->fn_00417c10(a1 + 18);
        *(s8 *)(v21 + 26) = *(s8 *)(a1 + 26);
        *(s32 *)(v21 + 27) = *(s32 *)(a1 + 27);
        *(s8 *)(v21 + 31) = *(s8 *)(a1 + 31);
        *(s32 *)(v21 + 32) = *(s32 *)(a1 + 32);
        *(s32 *)(v21 + 36) = *(s32 *)(a1 + 36);
        *(s32 *)(v21 + 40) = *(s32 *)(a1 + 40);
        *(s8 *)(v21 + 44) = *(s8 *)(a1 + 44);
        *(s8 *)(v21 + 45) = *(s8 *)(a1 + 45);
        *(s8 *)(v21 + 46) = *(s8 *)(a1 + 46);
        *(s8 *)(v21 + 47) = *(s8 *)(a1 + 47);
        ((SBits0_4 *)(v21 + 48))->field = ((SBits0_4 *)(a1 + 48))->field;
        v25 = v21 + 53;
        ((Bits32_0_4 *)(v21 + 49))->field = ((Bits32_0_4 *)(a1 + 49))->field;
        v24 = a1 + 53;
        *(s32 *)v25 = *(s32 *)v24;
        v23 = v21 + 58;
        *(s8 *)(v25 + 4) = *(s8 *)(v24 + 4);
        *(s32 *)v23 = *(s32 *)(a1 + 58);
        *(s8 *)(v23 + 4) = *(s8 *)(a1 + 62);
        *(s8 *)(v21 + 63) = *(s8 *)(a1 + 63);
        *(s8 *)(v21 + 64) = *(s8 *)(a1 + 64);
        *(s32 *)(*(s32 *)(*(s32 *)self + *(s32 *)&frame__0 * 4) + 32) = *(s32 *)&frame__0;
        v20 = *(s32 *)&frame__0;
        *(s32 *)(a1 + 32) = v20;
        *(s32 *)(*(s32 *)(*(s32 *)self + v20 * 4) + 40) = -1;
        *(s8 *)(*(s32 *)(*(s32 *)self + *(s32 *)&frame__0 * 4) + 44) = 0;
        *(s8 *)(*(s32 *)(*(s32 *)self + *(s32 *)&frame__0 * 4) + 16) = 0;
        v19 = *(s32 *)(*(s32 *)self + *(s32 *)&frame__0 * 4);
        if (*(s8 *)(v19 + 45) == 2) {
            *(s8 *)(v19 + 45) = 1;
        }
        *(s32 *)(*(s32 *)(*(s32 *)self + *(s32 *)&frame__0 * 4) + 36) = *(s32 *)(self + 2138);
        *(s32 *)(a1 + 36) = *(s32 *)(*(s32 *)(*(s32 *)self + *(s32 *)&frame__0 * 4) + 36);
        *(s32 *)(self + 2138) += 1;
        if (*(s32 *)(a1 + 4) != 0) {
            v17 = (u32)new fn_0068d020();
            *(s32 *)(*(s32 *)(*(s32 *)self + *(s32 *)&frame__0 * 4) + 4) = v17;
            ((T *)*(s32 *)(*(s32 *)(*(s32 *)self + *(s32 *)&frame__0 * 4) + 4))->fn_0068d2f0(*(s32 *)(a1 + 4));
        }
        v16 = *(s32 *)((u8 *)&frame__0 + 4);
        if (v16 != -1) {
            v15 = *(s32 *)*(s32 *)(*(s32 *)self + v16 * 4);
            if (v15 != 0) {
                ((T *)v15)->fn_0068d0d0((u32)(u8 *)&frame__0, 4);
                *(s32 *)*(s32 *)(*(s32 *)self + *(s32 *)&frame__0 * 4) = *(s32 *)*(s32 *)(*(s32 *)self + *(s32 *)((u8 *)&frame__0 + 4) * 4);
            } else {
                v13 = (u32)new fn_0068d020();
                ((T *)v13)->fn_0068d0d0((u32)((u8 *)&frame__0 + 4), 4);
                ((T *)v13)->fn_0068d0d0((u32)(u8 *)&frame__0, 4);
                *(s32 *)*(s32 *)(*(s32 *)self + *(s32 *)((u8 *)&frame__0 + 4) * 4) = v13;
                *(s32 *)*(s32 *)(*(s32 *)self + *(s32 *)&frame__0 * 4) = v13;
            }
        }
        v7 = club_unless_5(*(s32 *)g_00ae23bc + *(s32 *)(a1 + 12) * 110);
        v9 = *(s32 *)g_00ae23b4;
        v12 = *(s8 *)(a1 + 47);
        *(s8 *)&(*(s32 *)(whole_frame + 8)) = 0;
        if (v12 != 0) {
            v10 = fn_00600a50(v9 + v11 * 581, 0, 1, 0, 0);
            *(s8 *)(*(s32 *)(*(s32 *)self + *(s32 *)&frame__0 * 4) + 44) = 7;
            if (v10 != 0) {
                *(s8 *)(*(u8 (*)[8])(whole_frame + 0)) = 28;
                goto L60_l;
            }
            *(s8 *)(*(u8 (*)[8])(whole_frame + 0)) = 0;
        } else {
            if (v7 != 0 && fn_00600a50(v7, 0, 1, 0, 0) != 0) {
                *(s8 *)(*(u8 (*)[8])(whole_frame + 0)) = 28;
                goto L60_l;
            }
            ((T *)self)->fn_008cc5b0(*(s32 *)(*(s32 *)self + *(s32 *)&frame__0 * 4), (u32)(*(u8 (*)[8])(whole_frame + 0)), (u32)&(*(s32 *)(whole_frame + 8)));
            if (*(s8 *)(*(u8 (*)[8])(whole_frame + 0)) != 0) {
                goto L60_l;
            }
        }
        if (*(s8 *)&(*(s32 *)(whole_frame + 8)) == 0) {
            goto L61_l;
        }
    L60_l:;
        ;
        ((T *)self)->fn_008c6220(*(s32 *)(*(s32 *)self + *(s32 *)&frame__0 * 4), *(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *&(*(s32 *)(whole_frame + 8)));
    L61_l:;
        ;
        v6 = *(s32 *)(*(s32 *)self + *(s32 *)&frame__0 * 4);
        if (*(s8 *)(v6 + 31) == 1) {
            ((T *)self)->fn_008e1780(v6, a2);
        } else {
            ((T *)self)->fn_008d3090(v6);
        }
        *(s8 *)(*(s32 *)(self + 2158) + *(s32 *)(a1 + 12) * 8) = *(s8 *)(*(s32 *)(self + 2158) + *(s32 *)(a1 + 12) * 8) | 1;
        *(s8 *)(*(s32 *)(self + 2158) + *(s32 *)(a1 + 12) * 8 + 1) += 1;
        v5 = *(s32 *)(a1 + 4);
        if (v5 != 0) {
            *(s32 *)(v5 + 10) = *(s32 *)(v5 + 2);
            v4 = ((T *)*(s32 *)(a1 + 4))->fn_0068d1b0();
            if (v4 != 0) {
                do {
                    *(s8 *)(*(s32 *)(self + 2158) + *(s32 *)v4 * 8 + 2) += 1;
                    v4 = ((T *)*(s32 *)(a1 + 4))->fn_0068d1b0();
                } while (v4 != 0);
            }
        }
        if (fn_00600a50(*(s32 *)g_00ae23b4 + *(s32 *)(a1 + 8) * 581, 0, 1, 0, 0) != 0) {
            v3 = *(s32 *)g_00ae23bc;
            v2 = *(s32 *)(a1 + 12) * 110 + v3;
            v1 = v2;
            if (*(s32 *)(v2 + 97) != 0) {
                ((T *)g_00b74448)->fn_007f75f0(v1, 0);
            }
        }
    }
}
