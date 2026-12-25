#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0099b80c[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c94(s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" s32 fn_00945667(s32, s32);
struct fn_00549ef0 { u8 body[0x8]; fn_00549ef0(s16, s16); };
void fn_0048da90();
struct T {
    Date fn_00417c10(s32);
    u32 fn_0048d500(s32);
    void fn_0054a2d0(s32, s32);
    Date fn_0054c5b0(s32);
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s32, s32, s32, s32); };

inline void *operator new(unsigned int, void *place) { return place; }

u32 T::fn_0048d500(s32 a1)
{
    u8 whole_frame[616];
    u8 record_10[24];
    s32 self = (s32)this;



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
    s8 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s8 v28;
    s32 v29;
    Date o_frame_0;
    v2 = 0;
    Date &o_frame_10 = *new (record_10) Date;
    v3 = 0;
    *(s32 *)a1 = 1000;
    v5 = fn_00944e46(0x4e20);
    if (v5 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_0099b80c, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 989);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = v2;
        }
        v1 = 0;
        return v1;
    }
    v6 = -1;
    if (*(s32 *)(self + 44) > -1) {
        do {
            v7 = ((V3c_0 *)self)->call(v6, (u32)&(*(s16 *)(whole_frame + 18)), (u32)&(*(s16 *)(whole_frame + 6)), (u32)&(*(s32 *)(whole_frame + 48)));
            if (v7 != v2) {
                if (*&(*(s32 *)(whole_frame + 48)) != v2) {
                    if (*&(*(s16 *)(whole_frame + 18)) > (s16)v2) {
                        v24 = v7 + 11;
                        do {
                            v20 = (u32)new fn_00549ef0(*(s16 *)(v24 - 11), (s16)(*(s16 *)(v24 - 9) + *(s16 *)(self + 64)));
                            v23 = v5 + v3 * 20 + 14;
                            v22 = 0;
                            v25 = v24;
                            while (v22 < 8) {
                                v28 = *(s8 *)v25;
                                v4 = v3;
                                if (v28 == -1) {
                                    break;
                                }
                                if (v28 == 3) {
                                    ((T *)v20)->fn_0054a2d0(*(s8 *)(v25 - 2), (u32)(u8 *)&o_frame_0);
                                    v26 = *(s32 *)v20;
                                    v27 = *(s32 *)(v20 + 4);
                                    *(s32 *)((u8 *)&(*(u8 (*)[16])(record_10 + 8)) + 8) = v26;
                                    *(s32 *)((u8 *)&(*(u8 (*)[16])(record_10 + 8)) + 12) = v27;
                                    if (*(s16 *)((u8 *)&(*(u8 (*)[16])(record_10 + 8)) + 10) != *(s16 *)((u8 *)&o_frame_0 + 2) || (s16)v26 != (s16)*(s32 *)&o_frame_0 || *(s8 *)(v25 - 1) != *(s8 *)(v24 - 7)) {
                                        *(s16 *)(v23 - 2) = *(s32 *)&o_frame_0;
                                        *(s16 *)v23 = *(s16 *)((u8 *)&o_frame_0 + 2);
                                        *(s32 *)(v23 - 14) = v6;
                                        *(s32 *)(v23 - 10) = v2;
                                        v3 = v3 + 1;
                                        *(s16 *)(v23 + 2) = *&(*(s16 *)(whole_frame + 6));
                                        *(s16 *)(v23 + 4) = 0;
                                        v23 = v23 + 20;
                                        *(s32 *)(v23 - 26) = *(s32 *)*(s32 *)(self + 4);
                                    }
                                }
                                v25 = v25 + 7;
                                v22 = v22 + 1;
                                v4 = v3;
                            }
                            v3 = v4 + 1;
                            v21 = v5 + v4 * 20;
                            *(s16 *)(v21 + 12) = *(s16 *)v20;
                            *(s16 *)(v21 + 14) = *(s16 *)(v20 + 2);
                            *(s32 *)v21 = v6;
                            *(s32 *)(v21 + 4) = v2;
                            *(s16 *)(v21 + 16) = *&(*(s16 *)(whole_frame + 6));
                            *(s16 *)(v21 + 18) = 0;
                            *(s32 *)(v21 + 8) = *(s32 *)*(s32 *)(self + 4);
                            if (v20 != 0) {
                                fn_00944c94(v20);
                            }
                            v2 = v2 + 1;
                            v24 = v24 + 65;
                        } while (v2 < *&(*(s16 *)(whole_frame + 18)));
                    } else {
                        goto L45_l;
                    }
                } else if (*&(*(s16 *)(whole_frame + 18)) > (s16)v2) {
                    v10 = v7 + 3;
                    do {
                        v8 = (u32)new fn_00549ef0(*(s16 *)v10, (s16)(*(s8 *)(v10 + 2) + *(s16 *)(self + 64)));
                        if ((s16)(*(s16 *)(v10 + 10) & 256) != 0) {
                            v14 = v5 + v3 * 20 + 14;
                            v13 = 0;
                            v15 = v10 + 38;
                            while (v13 < 8) {
                                v18 = *(s8 *)v15;
                                if (v18 == -1) {
                                    break;
                                }
                                if (v18 == 3) {
                                    ((T *)v8)->fn_0054a2d0(*(s8 *)(v15 - 2), (u32)(u8 *)&o_frame_0);
                                    v16 = *(s32 *)v8;
                                    v17 = *(s32 *)(v8 + 4);
                                    *(s32 *)&(*(u8 (*)[16])(record_10 + 8)) = v16;
                                    *(s32 *)((u8 *)&(*(u8 (*)[16])(record_10 + 8)) + 4) = v17;
                                    if (*(s16 *)((u8 *)&(*(u8 (*)[16])(record_10 + 8)) + 2) != *(s16 *)((u8 *)&o_frame_0 + 2) || (s16)v16 != (s16)*(s32 *)&o_frame_0 || *(s8 *)(v15 - 1) != *(s8 *)(v10 + 3)) {
                                        *(s16 *)(v14 - 2) = *(s32 *)&o_frame_0;
                                        *(s16 *)v14 = *(s16 *)((u8 *)&o_frame_0 + 2);
                                        *(s32 *)(v14 - 14) = v6;
                                        *(s32 *)(v14 - 10) = v2;
                                        *(s16 *)(v14 + 2) = *&(*(s16 *)(whole_frame + 6));
                                        v3 = v3 + 1;
                                        *(s16 *)(v14 + 4) = *(s16 *)(v10 + 4);
                                        v14 = v14 + 20;
                                        *(s32 *)(v14 - 26) = *(s32 *)*(s32 *)(self + 4);
                                    }
                                }
                                v13 = v13 + 1;
                                v15 = v15 + 7;
                            }
                        }
                        if (*(s8 *)(v10 + 30) == 2) {
                            v12 = v5 + v3 * 20;
                            *(s16 *)(v12 + 12) = *(s16 *)v8;
                            *(s16 *)(v12 + 14) = *(s16 *)(v8 + 2);
                            *(s32 *)v12 = v6;
                            *(s32 *)(v12 + 4) = v2;
                            *(s16 *)(v12 + 16) = *&(*(s16 *)(whole_frame + 6));
                            v3 = v3 + 1;
                            *(s16 *)(v12 + 18) = *(s16 *)(v10 + 4) + 3;
                            *(s32 *)(v12 + 8) = *(s32 *)*(s32 *)(self + 4);
                            ((T *)(u32)(u8 *)&o_frame_10)->fn_00417c10((u32)&(((T *)v8)->fn_0054c5b0(*(s8 *)(v10 + 31))));
                            v11 = v5 + v3 * 20;
                            *(s16 *)(v11 + 12) = *(s16 *)&o_frame_10;
                            *(s16 *)(v11 + 14) = *(s16 *)((u8 *)&o_frame_10 + 2);
                            *(s32 *)v11 = v6;
                            *(s32 *)(v11 + 4) = v2;
                            *(s16 *)(v11 + 16) = *&(*(s16 *)(whole_frame + 6));
                            *(s16 *)(v11 + 18) = *(s16 *)(v10 + 4) + 4;
                            *(s32 *)(v11 + 8) = *(s32 *)*(s32 *)(self + 4);
                        } else {
                            v9 = v5 + v3 * 20;
                            *(s16 *)(v9 + 12) = *(s16 *)v8;
                            *(s16 *)(v9 + 14) = *(s16 *)(v8 + 2);
                            *(s32 *)v9 = v6;
                            *(s32 *)(v9 + 4) = v2;
                            *(s16 *)(v9 + 16) = *&(*(s16 *)(whole_frame + 6));
                            *(s16 *)(v9 + 18) = *(s16 *)(v10 + 4);
                            *(s32 *)(v9 + 8) = *(s32 *)*(s32 *)(self + 4);
                        }
                        v3 = v3 + 1;
                        if (v8 != 0) {
                            fn_00944c94(v8);
                        }
                        v10 = v10 + 104;
                        v2 = v2 + 1;
                    } while (v2 < *&(*(s16 *)(whole_frame + 18)));
                } else {
                    goto L45_l;
                }
                v2 = 0;
            L45_l:;
                ;
                fn_009452ca(v7);
            }
            v6 = v6 + 1;
        } while (v6 < *(s32 *)(self + 44));
        if (v3 != v2) {
            *(s32 *)a1 = v3;
            v1 = fn_00945667(v5, v3 * 20);
            if (v1 == v2) {
                {
                    u8 file_name_1[256];
                    u8 file_type_2[256];
                    fn_00944cff((u32)g_0099b80c, v2, v2, (s32)file_name_1, (s32)file_type_2);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 1175);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v2);
                    *(s32 *)g_00b67a34 = v2;
                }
                v1 = 0;
                return v1;
            }
            fn_00945333(v1, *(s32 *)a1, 20, (u32)fn_0048da90);
            return v1;
        }
    }
    v1 = 0;
    return v1;
    return v1;
}
