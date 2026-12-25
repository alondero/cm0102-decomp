#include "match.h"
#include "classes.h"
void before() {}
struct Held16x1e { u8 gap[0x16]; Date date; Date date_1e; Held16x1e() {} ~Held16x1e() {} };
struct Held4te { u8 gap[0x4]; Date date; u8 rest[0x2]; Held4te() {} ~Held4te() {} };
struct Held5t15 { u8 gap[0x5]; Date date; u8 rest[0x8]; Held5t15() {} ~Held5t15() {} };
struct Held5t19 { u8 gap[0x5]; Date date; u8 rest[0xc]; Held5t19() {} ~Held5t19() {} };

struct Bits3_5 {
    u8 before : 3;
    u8 field : 5;
};
struct Bits7_1 {
    u8 before : 7;
    u8 field : 1;
};
struct SBits0_1 {
    s8 field : 1;
};
struct SBits0_3 {
    s8 field : 3;
};
struct SBits1_1 {
    u8 before : 1;
    s8 field : 1;
};
struct SBits1_4 {
    u8 before : 1;
    s8 field : 4;
};
struct SBits2_1 {
    u8 before : 2;
    s8 field : 1;
};
struct SBits3_1 {
    u8 before : 3;
    s8 field : 1;
};
struct SBits4_1 {
    u8 before : 4;
    s8 field : 1;
};
struct SBits5_1 {
    u8 before : 5;
    s8 field : 1;
};
struct SBits6_1 {
    u8 before : 6;
    s8 field : 1;
};
extern "C" u8 g_009f18d8[];
extern "C" s32 g_00dd7110;
extern "C" s32 abs(s32);
s32 fn_009326e0(s32, s32, s32, s32, s32);
void fn_00932b00(s32);
s32 fn_00932c30(s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
struct T {
    Date fn_00417c10(s32);
    void fn_0068d0d0(s32, s32);
    u32 fn_0068e180(s32);
};

inline void *operator new(unsigned int, void *place) { return place; }

u32 T::fn_0068e180(s32 a1)
{
    u8 record_c[16];
    u8 record_50[16];
    s32 self = (s32)this;
    u32 o_frame_50_plain[2];
    u32 o_frame_c_plain[2];
    u8 frame__0[12];
    s32 local_b8;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    u32 v5;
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
    {
    Held16x1e o_frame_80;
    Held4te o_frame_68;
    if (a1 != 0) {
        *&local_b8 = fn_009326e0(a1, (u32)g_009f18d8, 0, 22, 4);
        if (*&local_b8 != 0) {
            if (fn_00932c30((u32)(u8 *)&frame__0, 4, 1, *&local_b8) != 1) {
                fn_00932b00((u32)&local_b8);
                v1 = 0;
                return v1;
            }
            v20 = *(s32 *)&frame__0;
            if (v20 != 0) {
                v19 = fn_00944e46(v20 * 73);
                *(s32 *)self = v19;
                if (v19 == 0) {
                    fn_00932b00((u32)&local_b8);
                    v1 = 0;
                    return v1;
                }
                if (abs(g_00dd7110) > 0x3e040) {
                    v18 = fn_00932c30(v19, 73, *(s32 *)&frame__0, *&local_b8);
                    if (v18 != *(s32 *)&frame__0) {
                        fn_00932b00((u32)&local_b8);
                        v1 = 0;
                        return v1;
                    }
                } else {
                    v10 = fn_00944e46(*(s32 *)&frame__0 * 65);
                    *(s32 *)((u8 *)&frame__0 + 4) = v10;
                    if (v10 == 0) {
                        fn_00932b00((u32)&local_b8);
                        v1 = 0;
                        return v1;
                    }
                    v17 = fn_00932c30(v10, 65, *(s32 *)&frame__0, *&local_b8);
                    v16 = *(s32 *)&frame__0;
                    if (v17 != v16) {
                        fn_009452ca(v10);
                        fn_00932b00((u32)&local_b8);
                        v1 = 0;
                        return v1;
                    }
                    v11 = 0;
                    if (v16 > 0) {
                        v13 = v10 + 2;
                        do {
                            *(s8 *)(v11 * 73 + *(s32 *)self) = *(s8 *)(v13 - 2);
                            *(s8 *)(v11 * 73 + *(s32 *)self + 1) = *(s8 *)(v13 - 1);
                            ((SBits0_1 *)(v11 * 73 + *(s32 *)self + 2))->field = ((SBits0_1 *)v13)->field;
                            ((SBits1_1 *)(v11 * 73 + *(s32 *)self + 2))->field = ((SBits1_1 *)v13)->field;
                            ((SBits2_1 *)(v11 * 73 + *(s32 *)self + 2))->field = ((SBits2_1 *)v13)->field;
                            ((SBits3_1 *)(v11 * 73 + *(s32 *)self + 2))->field = ((SBits3_1 *)v13)->field;
                            ((SBits4_1 *)(v11 * 73 + *(s32 *)self + 2))->field = ((SBits4_1 *)v13)->field;
                            ((SBits5_1 *)(v11 * 73 + *(s32 *)self + 2))->field = ((SBits5_1 *)v13)->field;
                            ((SBits6_1 *)(v11 * 73 + *(s32 *)self + 2))->field = ((SBits6_1 *)v13)->field;
                            ((Bits7_1 *)(v11 * 73 + *(s32 *)self + 2))->field = ((Bits7_1 *)v13)->field;
                            ((SBits0_1 *)(v11 * 73 + *(s32 *)self + 3))->field = ((SBits0_1 *)(v13 + 1))->field;
                            ((SBits1_4 *)(v11 * 73 + *(s32 *)self + 3))->field = ((SBits1_4 *)(v13 + 1))->field;
                            *(s8 *)(v11 * 73 + *(s32 *)self + 4) = *(s8 *)(v13 + 2);
                            *(s8 *)(v11 * 73 + *(s32 *)self + 5) = *(s8 *)(v13 + 3);
                            *(s16 *)(v11 * 73 + *(s32 *)self + 6) = *(s16 *)(v13 + 4);
                            *(s16 *)(v11 * 73 + *(s32 *)self + 8) = *(s16 *)(v13 + 6);
                            *(s16 *)(v11 * 73 + *(s32 *)self + 10) = *(s16 *)(v13 + 8);
                            *(s16 *)(v11 * 73 + *(s32 *)self + 12) = *(s16 *)(v13 + 10);
                            *(s16 *)(v11 * 73 + *(s32 *)self + 14) = *(s16 *)(v13 + 12);
                            *(s16 *)(v11 * 73 + *(s32 *)self + 16) = *(s16 *)(v13 + 14);
                            *(s16 *)(v11 * 73 + *(s32 *)self + 18) = *(s16 *)(v13 + 16);
                            *(s16 *)(v11 * 73 + *(s32 *)self + 20) = *(s16 *)(v13 + 18);
                            *(s16 *)(v11 * 73 + *(s32 *)self + 22) = *(s16 *)(v13 + 20);
                            Date &o_frame_50 = *new (record_50) Date(((T *)(v11 * 73 + *(s32 *)self + 24))->fn_00417c10(v13 + 22));
                            Date &o_frame_c = *new (record_c) Date(((T *)(v11 * 73 + *(s32 *)self + 32))->fn_00417c10(v13 + 30));
                            *(s32 *)(v11 * 73 + *(s32 *)self + 40) = *(s32 *)(v13 + 38);
                            *(s32 *)(v11 * 73 + *(s32 *)self + 44) = *(s32 *)(v13 + 42);
                            v15 = *(s32 *)self;
                            *(s32 *)(v11 * 73 + v15 + 48) = *(s32 *)(v13 + 46);
                            *(s32 *)(v11 * 73 + v15 + 52) = *(s32 *)(v13 + 50);
                            v14 = *(s32 *)self;
                            *(s32 *)(v11 * 73 + v14 + 56) = *(s32 *)(v13 + 54);
                            *(s32 *)(v11 * 73 + v14 + 60) = *(s32 *)(v13 + 58);
                            ((SBits0_3 *)(v11 * 73 + *(s32 *)self + 64))->field = ((SBits0_3 *)(v13 + 62))->field;
                            ((Bits3_5 *)(v11 * 73 + *(s32 *)self + 64))->field = ((Bits3_5 *)(v13 + 62))->field;
                            ((T *)(v11 * 73 + *(s32 *)self + 65))->fn_00417c10((u32)&(Date(23, 6, 1971, -1)));
                            v11 = v11 + 1;
                            v13 = v13 + 65;
                        } while (v11 < *(s32 *)&frame__0);
                        v10 = *(s32 *)((u8 *)&frame__0 + 4);
                    }
                    fn_009452ca(v10);
                }
                if (fn_00932c30((u32)(u8 *)&(*(u8 (*)[8])(record_c + 8)), 4, 1, *&local_b8) != 1) {
                    fn_00932b00((u32)&local_b8);
                    v1 = 0;
                    return v1;
                }
                for (v9 = 0; v9 < *(s32 *)&(*(u8 (*)[8])(record_c + 8)); v9 = v9 + 1) {
                    if (fn_00932c30((u32)(u8 *)&o_frame_80, 38, 1, *&local_b8) != 1) {
                        goto L40_l;
                    }
                    ((T *)*(s32 *)(self + 8))->fn_0068d0d0((u32)(u8 *)&o_frame_80, 38);
                }
                if (fn_00932c30((u32)((u8 *)&frame__0 + 8), 4, 1, *&local_b8) == 1) {
                    for (v8 = 0; v8 < *(s32 *)((u8 *)&frame__0 + 8); v8 = v8 + 1) {
                        if (fn_00932c30((u32)(u8 *)&(*(u8 (*)[8])(record_50 + 8)), 6, 1, *&local_b8) != 1) {
                            goto L29_l;
                        }
                        ((T *)*(s32 *)(self + 4))->fn_0068d0d0((u32)(u8 *)&(*(u8 (*)[8])(record_50 + 8)), 6);
                    }
                    if (fn_00932c30((u32)((u8 *)&(*(u8 (*)[8])(record_c + 8)) + 4), 4, 1, *&local_b8) == 1) {
                        for (v7 = 0; v7 < *(s32 *)((u8 *)&(*(u8 (*)[8])(record_c + 8)) + 4); v7 = v7 + 1) {
                            if (fn_00932c30((u32)(u8 *)&o_frame_68, 14, 1, *&local_b8) != 1) {
                                goto L35_l;
                            }
                            ((T *)*(s32 *)(self + 12))->fn_0068d0d0((u32)(u8 *)&o_frame_68, 14);
                        }
                        if (abs(g_00dd7110) > 0x3e033) {
                            if (fn_00932c30((u32)((u8 *)&frame__0 + 4), 4, 1, *&local_b8) != 1) {
                                goto L35_l;
                            }
                            for (v6 = 0; v6 < *(s32 *)((u8 *)&frame__0 + 4); v6 = v6 + 1) {
                                if (fn_00932c30((u32)(u8 *)&o_frame_50_plain, 4, 1, *&local_b8) != 1) {
                                    goto L40_l;
                                }
                                ((T *)*(s32 *)(self + 16))->fn_0068d0d0((u32)(u8 *)&o_frame_50_plain, 4);
                            }
                            Held5t19 o_frame_1c;
                            if (fn_00932c30((u32)(u8 *)&o_frame_c_plain, 4, 1, *&local_b8) != 1) {
                                goto L40_l;
                            }
                            if (abs(g_00dd7110) < 0x3e035) {
                                for (v3 = 0; v3 < *(s32 *)&o_frame_c_plain; v3 = v3 + 1) {
                                    Held5t15 o_frame_38;
                                    if (fn_00932c30((u32)(u8 *)&o_frame_38, 21, 1, *&local_b8) != 1) {
                                        goto L29_l;
                                    }
                                    *(s32 *)&o_frame_1c = *(s32 *)&o_frame_38;
                                    *(s8 *)((u8 *)&o_frame_1c + 4) = *(s8 *)((u8 *)&o_frame_38 + 4);
                                    ((T *)(u32)((u8 *)&o_frame_1c + 5))->fn_00417c10((u32)((u8 *)&o_frame_38 + 5));
                                    *(s8 *)((u8 *)&o_frame_1c + 13) = *(s8 *)((u8 *)&o_frame_38 + 13);
                                    *(s8 *)((u8 *)&o_frame_1c + 14) = *(s8 *)((u8 *)&o_frame_38 + 14);
                                    *(s8 *)((u8 *)&o_frame_1c + 15) = *(s8 *)((u8 *)&o_frame_38 + 15);
                                    *(s8 *)((u8 *)&o_frame_1c + 16) = *(s8 *)((u8 *)&o_frame_38 + 16);
                                    v5 = *(u32 *)((u8 *)&o_frame_38 + 17);
                                    *(s16 *)((u8 *)&o_frame_1c + 19) = *(s16 *)((u8 *)&o_frame_38 + 19);
                                    v4 = *(s32 *)(self + 20);
                                    *(s8 *)((u8 *)&o_frame_1c + 17) = v5;
                                    *(s8 *)((u8 *)&o_frame_1c + 18) = v5 >> 8;
                                    *(s16 *)((u8 *)&o_frame_1c + 22) = -1;
                                    *(s8 *)((u8 *)&o_frame_1c + 21) = -1;
                                    *(s8 *)((u8 *)&o_frame_1c + 24) = -1;
                                    ((T *)v4)->fn_0068d0d0((u32)(u8 *)&o_frame_1c, 25);
                                }
                            } else {
                                for (v2 = 0; v2 < *(s32 *)&o_frame_c_plain; v2 = v2 + 1) {
                                    if (fn_00932c30((u32)(u8 *)&o_frame_1c, 25, 1, *&local_b8) != 1) {
                                        goto L35_l;
                                    }
                                    ((T *)*(s32 *)(self + 20))->fn_0068d0d0((u32)(u8 *)&o_frame_1c, 25);
                                }
                            }
                        }
                        fn_00932b00((u32)&local_b8);
                        v1 = 1;
                        return v1;
                    L35_l:;
                        ;
                        fn_00932b00((u32)&local_b8);
                        v1 = 0;
                        return v1;
                    }
                L29_l:;
                    ;
                    fn_00932b00((u32)&local_b8);
                    v1 = 0;
                    return v1;
                }
            }
        L40_l:;
            ;
            fn_00932b00((u32)&local_b8);
        }
    }
    }
    v1 = 0;
    return v1;
}
