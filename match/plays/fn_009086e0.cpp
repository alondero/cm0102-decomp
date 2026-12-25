#include "match.h"
#include "classes.h"
void before() {}

struct Bits0_4 {
    u8 field : 4;
};
struct Bits16_0_4 {
    u16 field : 4;
};
struct Bits16_4_4 {
    u16 before : 4;
    u16 field : 4;
};
struct Bits16_8_3 {
    u16 before : 8;
    u16 field : 3;
};
extern "C" u8 g_00aa2094[];
extern "C" u8 g_00aa2098[];
extern "C" u8 g_00aa209c[];
extern "C" s32 g_00ae2a58;
extern "C" s32 g_00dd7ef4;
extern "C" void fn_009452ca(s32);
struct T {
    void fn_005aa680(s32, s32);
    void fn_006835c0();
    void fn_0085c260(s32, s32, s32);
    u32 fn_009086e0();
    void fn_00908fc0();
    void fn_009091e0();
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s32, s32, s32, s32); };

u32 T::fn_009086e0()
{
    u8 whole_frame[176];
    s32 self = (s32)this;





    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s16 v5;
    s16 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s16 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s8 v19;
    s32 v20;
    s32 v21;
    s8 v22;
    s8 v23;
    s8 v24;
    s8 v25;
    s16 v26;
    s8 v27;
    s8 v28;
    s8 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    s32 v35;
    s16 v36;
    s32 v37;
    s32 v38;
    s32 v39;
    s32 v40;
    s8 v41;
    s16 v42;
    s16 v43;
    s32 v44;
    s32 v45;
    s32 v46;
    s32 v47;
    s32 v48;
    v44 = self + 58;
    v4 = self + 169;
    *(s32 *)((*(u8 (*)[24])(whole_frame + 140)) + 16) = (u32)g_00aa209c;
    *(s32 *)((*(u8 (*)[24])(whole_frame + 140)) + 20) = (u32)g_00aa209c;
    *(s32 *)((*(u8 (*)[16])(whole_frame + 92)) + 8) = (u32)g_00aa209c;
    *(s32 *)((*(u8 (*)[16])(whole_frame + 92)) + 12) = (u32)g_00aa209c;
    *(s32 *)(*(u8 (*)[16])(whole_frame + 124)) = (u32)g_00aa209c;
    *(s32 *)((*(u8 (*)[16])(whole_frame + 124)) + 4) = (u32)g_00aa209c;
    *(s32 *)((*(u8 (*)[24])(whole_frame + 140)) + 8) = (u32)g_00aa2098;
    *(s32 *)((*(u8 (*)[24])(whole_frame + 140)) + 12) = (u32)g_00aa2098;
    *(s32 *)(*(u8 (*)[16])(whole_frame + 108)) = (u32)g_00aa2098;
    *(s32 *)((*(u8 (*)[16])(whole_frame + 108)) + 4) = (u32)g_00aa2098;
    *(s32 *)((*(u8 (*)[16])(whole_frame + 124)) + 8) = (u32)g_00aa2098;
    *(s32 *)((*(u8 (*)[16])(whole_frame + 124)) + 12) = (u32)g_00aa2098;
    *(s32 *)(*(u8 (*)[24])(whole_frame + 140)) = (u32)g_00aa2094;
    *(s32 *)((*(u8 (*)[24])(whole_frame + 140)) + 4) = (u32)g_00aa2094;
    *(s32 *)(*(u8 (*)[16])(whole_frame + 92)) = (u32)g_00aa2094;
    *(s32 *)((*(u8 (*)[16])(whole_frame + 92)) + 4) = (u32)g_00aa2094;
    *(s32 *)((*(u8 (*)[16])(whole_frame + 108)) + 8) = (u32)g_00aa2094;
    *(s32 *)((*(u8 (*)[16])(whole_frame + 108)) + 12) = (u32)g_00aa2094;
    *(s32 *)(self + 186) = ((V3c_0 *)self)->call(-3, v4, v44, 0);
    ((T *)self)->fn_006835c0();
    fn_009452ca(*(s32 *)(self + 186));
    ((T *)self)->fn_00908fc0();
    ((T *)self)->fn_009091e0();
    v13 = *(s32 *)(self + 12);
    v14 = *(s32 *)v13;
    v12 = *(s32 *)(v13 + 4);
    v40 = ((V3c_0 *)self)->call(-2, v4, v44, 0);
    ((Bits16_0_4 *)((*(u8 (*)[84])(whole_frame + 0)) + 77))->field = (s8)((Bits0_4 *)(self + 73))->field;
    ((Bits16_4_4 *)((*(u8 (*)[84])(whole_frame + 0)) + 77))->field = (s8)((Bits0_4 *)(self + 74))->field;
    v46 = *(s32 *)(self + 4);
    *(s32 *)(self + 186) = v40;
    v45 = *(s32 *)v46;
    *(s32 *)((*(u8 (*)[84])(whole_frame + 0)) + 20) = v46;
    v43 = *(s16 *)v44;
    *(s32 *)(*(u8 (*)[84])(whole_frame + 0)) = v45;
    v36 = *(s16 *)(self + 64);
    *(s16 *)((*(u8 (*)[84])(whole_frame + 0)) + 48) = 0;
    *(s16 *)((*(u8 (*)[84])(whole_frame + 0)) + 44) = v36;
    *(s16 *)((*(u8 (*)[84])(whole_frame + 0)) + 50) = v43;
    *(s8 *)((*(u8 (*)[84])(whole_frame + 0)) + 58) = *(s8 *)(self + 196);
    *(s16 *)((*(u8 (*)[84])(whole_frame + 0)) + 54) = *(s16 *)(self + 219);
    v42 = *(s16 *)(self + 171);
    ((Bits16_8_3 *)((*(u8 (*)[84])(whole_frame + 0)) + 77))->field = 0;
    *(s16 *)((*(u8 (*)[84])(whole_frame + 0)) + 56) = v42;
    v38 = *(s16 *)v4;
    v41 = *(s8 *)(self + 68);
    *(s8 *)((*(u8 (*)[84])(whole_frame + 0)) + 67) = -1;
    *(s8 *)((*(u8 (*)[84])(whole_frame + 0)) + 66) = v41;
    v39 = v40 + v38 * 64;
    *(s8 *)((*(u8 (*)[84])(whole_frame + 0)) + 68) = -1;
    v37 = v39 + v38;
    *(s8 *)((*(u8 (*)[84])(whole_frame + 0)) + 69) = -1;
    *(s8 *)((*(u8 (*)[84])(whole_frame + 0)) + 70) = -1;
    *(s8 *)((*(u8 (*)[84])(whole_frame + 0)) + 71) = -1;
    *(s8 *)((*(u8 (*)[84])(whole_frame + 0)) + 72) = -1;
    *(s8 *)((*(u8 (*)[84])(whole_frame + 0)) + 73) = -1;
    *(s8 *)((*(u8 (*)[84])(whole_frame + 0)) + 74) = -1;
    *(s8 *)((*(u8 (*)[84])(whole_frame + 0)) + 75) = -1;
    *(s8 *)((*(u8 (*)[84])(whole_frame + 0)) + 76) = -1;
    *(s32 *)((*(u8 (*)[84])(whole_frame + 0)) + 8) = -1;
    *(s8 *)((*(u8 (*)[84])(whole_frame + 0)) + 61) = 0;
    *(s8 *)((*(u8 (*)[84])(whole_frame + 0)) + 62) = 0;
    *(s8 *)((*(u8 (*)[84])(whole_frame + 0)) + 59) = -1;
    *(s8 *)((*(u8 (*)[84])(whole_frame + 0)) + 64) = 1;
    *(s8 *)((*(u8 (*)[84])(whole_frame + 0)) + 65) = 1;
    Date o_frame(*(s16 *)(v37 - 65), (s16)(*(s16 *)(v37 - 63) + v36));
    *(s16 *)((*(u8 (*)[84])(whole_frame + 0)) + 38) = *(s16 *)&o_frame;
    v5 = *(s16 *)v4;
    v3 = 0;
    v6 = 0;
    v15 = 0;
    v26 = 0;
    *(s16 *)((*(u8 (*)[84])(whole_frame + 0)) + 36) = *(s16 *)((u8 *)&o_frame + 2);
    if (v5 > 0) {
        do {
            v8 = v6 * 65;
            v35 = *(s32 *)(self + 186) + v8;
            *(s16 *)((*(u8 (*)[84])(whole_frame + 0)) + 40) = *(s16 *)(v35 + 2) + *(s16 *)(self + 64);
            *(s16 *)((*(u8 (*)[84])(whole_frame + 0)) + 42) = *(s16 *)v35;
            *(s8 *)((*(u8 (*)[84])(whole_frame + 0)) + 63) = *(s8 *)(v35 + 4);
            *(s16 *)((*(u8 (*)[84])(whole_frame + 0)) + 52) = v6;
            *(s8 *)((*(u8 (*)[84])(whole_frame + 0)) + 58) = v6 >= v5 - 3 ? 5 : 2;
            if (v6 != 2 && v6 != 5 && v6 != 8 && v6 != 12 && v6 != 15 && v6 != 18) {
                v25 = v26 % 4;
                if (v26 >= 4 && (v26 < 8 || v26 >= 12)) {
                    v27 = 2;
                } else {
                    v27 = 0;
                }
                v19 = 0;
                while (v19 < 6) {
                    if (v19 == 4) {
                        v27 = v28;
                    } else if (v19 == 0) {
                        goto L18_l;
                    }
                    v27 = v27 + 1;
                L18_l:;
                    ;
                    v27 = v27 % 4;
                    v30 = 255;
                    v34 = *(s32 *)((u32)(*(u8 (*)[24])(whole_frame + 140)) + v19 * 4);
                    v32 = 255;
                    v33 = 255;
                    if (*(s8 *)v34 == 48) {
                        v33 = (u8)v27;
                        v31 = (s8)(v27 + v25) & 0x80000003u;
                        v22 = v31;
                        v24 = v25;
                        if (v31 < 0) {
                            v22 = (v31 - 1 | 252) + 1;
                            v24 = v25;
                        }
                    } else {
                        v24 = v25;
                        v22 = v27;
                    }
                    if (*(s8 *)(v34 + 1) == 48) {
                        v30 = (u8)v22;
                        if (v19 > 3) {
                            if (v24 % 2 == 0) {
                                v23 = v27 + 2;
                            } else {
                                v23 = (v19 == 4 ? 3 : 1) + v27;
                            }
                        } else {
                            v23 = v27 + v24;
                        }
                        v22 = v23 % 4;
                    }
                    if (*(s8 *)(v34 + 2) == 48) {
                        v32 = (u8)v22;
                    } else {
                        v22 = -1;
                    }
                    v20 = 0;
                    v21 = 0;
                    *(s32 *)((*(u8 (*)[84])(whole_frame + 0)) + 32) = 0;
                    *(s32 *)((*(u8 (*)[84])(whole_frame + 0)) + 28) = 0;
                    if ((s8)v33 != -1) {
                        v21 = *(s32 *)((s8)v33 * 59 + *(s32 *)(self + 177));
                        *(s32 *)((*(u8 (*)[84])(whole_frame + 0)) + 28) = v21;
                    }
                    v29 = v30;
                    if (v29 != -1) {
                        if (v21 != 0) {
                            v20 = *(s32 *)(v29 * 59 + *(s32 *)(v14 + 177));
                            v22 = v32;
                            *(s32 *)((*(u8 (*)[84])(whole_frame + 0)) + 32) = v20;
                        } else {
                            v21 = *(s32 *)(v29 * 59 + *(s32 *)(v14 + 177));
                            *(s32 *)((*(u8 (*)[84])(whole_frame + 0)) + 28) = v21;
                        }
                        v28 = v29;
                    }
                    if (v22 != -1) {
                        if (v21 != 0) {
                            v20 = *(s32 *)(v22 * 59 + *(s32 *)(v12 + 177));
                            *(s32 *)((*(u8 (*)[84])(whole_frame + 0)) + 32) = v20;
                        } else {
                            v21 = *(s32 *)(v22 * 59 + *(s32 *)(v12 + 177));
                            *(s32 *)((*(u8 (*)[84])(whole_frame + 0)) + 28) = v21;
                        }
                    }
                    if (v26 % 2 != 0) {
                        *(s32 *)((*(u8 (*)[84])(whole_frame + 0)) + 28) = v20;
                        *(s32 *)((*(u8 (*)[84])(whole_frame + 0)) + 32) = v21;
                        v47 = v21;
                        v21 = v20;
                        v20 = v47;
                    }
                    if (v21 != 0) {
                        *(s32 *)((*(u8 (*)[84])(whole_frame + 0)) + 12) = *(s32 *)v21;
                    } else {
                        *(s32 *)((*(u8 (*)[84])(whole_frame + 0)) + 12) = -1;
                    }
                    if (v20 != 0) {
                        *(s32 *)((*(u8 (*)[84])(whole_frame + 0)) + 16) = *(s32 *)v20;
                    } else {
                        *(s32 *)((*(u8 (*)[84])(whole_frame + 0)) + 16) = -1;
                    }
                    ((T *)g_00dd7ef4)->fn_0085c260(*(s32 *)(*(s32 *)(self + 186) + v8 + 61), (u32)(*(u8 (*)[84])(whole_frame + 0)), *(s32 *)(self + 36));
                    ((T *)g_00ae2a58)->fn_005aa680((u32)(*(u8 (*)[84])(whole_frame + 0)), 1);
                    v19 = v19 + 1;
                }
                v26 = v26 + 1;
            } else {
                v18 = v15 % 3;
                if (v18 == 0) {
                    v17 = (u32)(*(u8 (*)[16])(whole_frame + 92));
                } else {
                    v17 = (u32)(*(u8 (*)[16])(whole_frame + 108));
                    if (v18 != 1) {
                        v17 = (u32)(*(u8 (*)[16])(whole_frame + 124));
                    }
                }
                v11 = 0;
                v7 = 4;
                do {
                    v16 = *(s32 *)v17;
                    v9 = 0;
                    v10 = 0;
                    *(s32 *)((*(u8 (*)[84])(whole_frame + 0)) + 32) = 0;
                    *(s32 *)((*(u8 (*)[84])(whole_frame + 0)) + 28) = 0;
                    if (*(s8 *)v16 == 48) {
                        v10 = *(s32 *)(*(s32 *)(self + 177) + v11);
                        *(s32 *)((*(u8 (*)[84])(whole_frame + 0)) + 28) = v10;
                    }
                    if (*(s8 *)(v16 + 1) == 48) {
                        if (v10 != 0) {
                            v9 = *(s32 *)(*(s32 *)(v14 + 177) + v11);
                            *(s32 *)((*(u8 (*)[84])(whole_frame + 0)) + 32) = v9;
                        } else {
                            v10 = *(s32 *)(*(s32 *)(v14 + 177) + v11);
                            *(s32 *)((*(u8 (*)[84])(whole_frame + 0)) + 28) = v10;
                        }
                    }
                    if (*(s8 *)(v16 + 2) == 48) {
                        if (v10 != 0) {
                            v9 = *(s32 *)(*(s32 *)(v12 + 177) + v11);
                            *(s32 *)((*(u8 (*)[84])(whole_frame + 0)) + 32) = v9;
                        } else {
                            v10 = *(s32 *)(*(s32 *)(v12 + 177) + v11);
                            *(s32 *)((*(u8 (*)[84])(whole_frame + 0)) + 28) = v10;
                        }
                    }
                    if (v15 % 2 != 0) {
                        *(s32 *)((*(u8 (*)[84])(whole_frame + 0)) + 28) = v9;
                        *(s32 *)((*(u8 (*)[84])(whole_frame + 0)) + 32) = v10;
                        v48 = v10;
                        v10 = v9;
                        v9 = v48;
                    }
                    if (v10 != 0) {
                        *(s32 *)((*(u8 (*)[84])(whole_frame + 0)) + 12) = *(s32 *)v10;
                    } else {
                        *(s32 *)((*(u8 (*)[84])(whole_frame + 0)) + 12) = -1;
                    }
                    if (v9 != 0) {
                        *(s32 *)((*(u8 (*)[84])(whole_frame + 0)) + 16) = *(s32 *)v9;
                    } else {
                        *(s32 *)((*(u8 (*)[84])(whole_frame + 0)) + 16) = -1;
                    }
                    ((T *)g_00dd7ef4)->fn_0085c260(*(s32 *)(*(s32 *)(self + 186) + v8 + 61), (u32)(*(u8 (*)[84])(whole_frame + 0)), *(s32 *)(self + 36));
                    ((T *)g_00ae2a58)->fn_005aa680((u32)(*(u8 (*)[84])(whole_frame + 0)), 1);
                    v17 = v17 + 4;
                    v11 = v11 + 59;
                    v7 = v7 - 1;
                } while (v7 != 0);
                v15 = v15 + 1;
            }
            v5 = *(s16 *)(self + 169);
            v4 = self + 169;
            v6 = v6 + 1;
        } while (v6 < v5);
        v3 = 0;
    }
    fn_009452ca(*(s32 *)(self + 186));
    v2 = self + 58;
    v1 = ((V3c_0 *)self)->call(-1, v4, v2, v3);
    *(s16 *)v2 = 1043;
    *(s32 *)(self + 186) = v1;
    return 1;
}
