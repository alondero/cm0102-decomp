#include "match.h"
#include "classes.h"
void before() {}

// unplaced: object without a beginning
// unplaced: object built inside an expression
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a8b94c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" s32 g_00ae2a58;
extern "C" u8 g_00ae2c90[];
extern "C" s16 g_00ae2c92;
extern "C" s32 g_00b63c98;
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00b6b7c0;
extern "C" s32 g_00de1d08;
s32 fn_0053b900(s32);
s32 fn_0053ca90(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_00600a50(s32, s32, s32, s32, s32);
s32 fn_00600c90(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void __stdcall fn_009463af(s32, s32, s32, s32, s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" s32 *memset(s32 *, s32, u32);
void fn_00453c10();
void fn_00453c30();
void fn_006eada0();
void fn_006ebd60();
struct T {
    Date fn_0054c770(s32);
    void fn_005acbe0(s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_005b27c0();
    s32 fn_005b2930(s32, s32);
    s32 fn_005fbd00(s32);
    void fn_005fbe20(s32, s32, s32);
    s32 fn_005fc010(s32);
    s32 fn_005fc130(s32);
    s32 fn_005fc250(s32);
    s32 fn_005fc370(s32);
    s32 fn_005fc490(s32);
    s32 fn_0068d1b0();
    s32 fn_00729600(s32, s32);
    s32 fn_00729e30(s32, s32);
    s32 fn_00896660(s32, s32);
    s32 fn_008976a0(s32, s32);
    s32 fn_00897990(s32, s32, s32, s32);
    s32 fn_00897dc0(s32, s32, s32);
    s8 fn_00898040(s32, s32, s32);
    s32 fn_008a7440(s32, s32, s32, s32, s32, s32);
    void fn_008a9370();
    void fn_008abe30();
};

s32 T::fn_008a7440(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6)
{
    s32 self = (s32)this;
    s8 row;
    s8 column;
    u32 o_frame_0_plain[2];
    u8 o_frame_8[8];
    u8 local_18f0__0[6372];
    s32 local_100054;
    s32 local_100038;
    u8 local_10001c[28];
    s8 v1;
    s32 v2;
    s8 v3;
    s8 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s8 v8;
    s32 v9;
    s8 v10;
    s8 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s16 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s8 v27;
    s32 v28;
    s32 v29;
    s8 v30;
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
    s32 v44;
    s32 v45;
    s32 v46;
    v42 = self + 24;
    *(s32 *)(local_10001c + 24) = self;
    fn_009463af(v42 + 287, 1573, 2, (u32)fn_00453c30, (u32)fn_00453c10);
    v46 = self + 3652;
    *&local_100038 = v46;
    ((T *)v46)->fn_005b27c0();
    fn_009463af(v46 + 0x18f1, 446, 20, (u32)fn_006eada0, (u32)fn_006ebd60);
    v45 = self + 0x4a63;
    *&local_100054 = v45;
    ((T *)v45)->fn_005b27c0();
    fn_009463af(v45 + 0x18f1, 446, 20, (u32)fn_006eada0, (u32)fn_006ebd60);
    v44 = self + 0x8682;
    *(s32 *)&o_frame_8 = v44;
    ((T *)v44)->fn_005b27c0();
    fn_009463af(v44 + 0x18f1, 446, 20, (u32)fn_006eada0, (u32)fn_006ebd60);
    List o_frame_10;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a8b94c, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x12b6);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return self;
    }
    ((T *)g_00b63c98)->fn_005fbe20(a3, a1, 0);
    *(s32 *)self = a1;
    *(s32 *)(self + 4) = a2;
    *(s32 *)(self + 8) = a3;
    *(s32 *)(self + 12) = a4;
    *(s32 *)(self + 16) = a5;
    *(s32 *)(self + 20) = a6;
    if (a5 > -1) {
        if (((T *)g_00b6b7c0)->fn_00729600(a5, v42) == 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_00a8b94c, 0, 0, (s32)file_name_1, (s32)file_type_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 0x12d6);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return self;
        }
        if (((T *)g_00b6b7c0)->fn_00729e30(*(s32 *)(self + 16), self + 3474) == 0) {
            {
                u8 file_name_3[256];
                u8 file_type_4[256];
                fn_00944cff((u32)g_00a8b94c, 0, 0, (s32)file_name_3, (s32)file_type_4);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 0x12de);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return self;
        }
        v43 = *(s32 *)self;
        v41 = *(s32 *)v42;
        *(s32 *)(self + 3553) = 1;
        if (*(s32 *)v43 == v41) {
            *(s32 *)(self + 3557) = *(s32 *)g_00ae23b4 + *(s32 *)(self + 28) * 581;
        } else {
            *(s32 *)(self + 3557) = *(s32 *)g_00ae23b4 + v41 * 581;
        }
        if (*(s32 *)v43 == v41) {
            *(s8 *)(self + 3561) = 0;
        } else {
            *(s8 *)(self + 3561) = 1;
        }
        if (*(s32 *)v43 == v41) {
            *(s8 *)(self + 3562) = 1;
        } else {
            *(s8 *)(self + 3562) = 0;
        }
        v40 = *(s8 *)(*(s8 *)(self + 3561) * 1573 + self + 362);
        *(s32 *)(self + 3564) = 0;
        *(s8 *)(self + 3563) = v40;
    } else {
        v29 = *(s32 *)(self + 4);
        if (v29 != 0) {
            memcpy((s32 *)(self + 3474), (s32 *)*(s32 *)(v29 + 0x4792), 79);
            *(s32 *)(self + 3553) = 1;
            v39 = *(s32 *)(v29 + 0x4792);
            if (v39 != 0) {
                v38 = *(s32 *)(v39 + 28);
            } else {
                v38 = 0;
            }
            v33 = *(s32 *)self;
            v37 = v29 + 0x4792;
            if (v33 == v38) {
                if (*(s32 *)v37 != 0) {
                    v36 = *(s32 *)(*(s32 *)v37 + 32);
                    goto L33_l;
                }
            } else if (*(s32 *)v37 != 0) {
                v36 = *(s32 *)(*(s32 *)v37 + 28);
                goto L33_l;
            }
            v36 = 0;
        L33_l:;
            ;
            *(s32 *)(self + 3557) = v36;
            v35 = *(s32 *)(v29 + 0x4792);
            if (v35 != 0) {
                v34 = *(s32 *)(v35 + 28);
            } else {
                v34 = 0;
            }
            if (v33 == v34) {
                *(s8 *)(self + 3561) = 0;
            } else {
                *(s8 *)(self + 3561) = 1;
            }
            v32 = *(s32 *)(v29 + 0x4792);
            if (v32 != 0) {
                v31 = *(s32 *)(v32 + 28);
            } else {
                v31 = 0;
            }
            if (v33 == v31) {
                *(s8 *)(self + 3562) = 1;
            } else {
                *(s8 *)(self + 3562) = 0;
            }
            v27 = *(s8 *)(self + 3561);
            if (v27 == 0) {
                v30 = *(s8 *)(v29 + 0x8d4f);
            } else {
                v30 = *(s8 *)(v29 + 0x8d50);
            }
            *(s8 *)(self + 3563) = v30;
            *(s32 *)&o_frame_0_plain = 20;
            v28 = v29 + v27;
            v26 = v27 * 637;
            *(s32 *)&o_frame_8 = self + 0x2735;
            *(s32 *)(self + 3564) = v28 + v26 * 10 + 0x91e2;
            v24 = 0;
            do {
                memcpy((s32 *)*(s32 *)&o_frame_8, (s32 *)(*(s32 *)(self + 4) + v24++ * 446 + *(s8 *)(self + 3561) * 0x22d8 + 0x4796), 446);
                v23 = *(s32 *)&o_frame_0_plain - 1;
                *(s32 *)&o_frame_8 += 446;
                *(s32 *)&o_frame_0_plain = v23;
            } while (v23 != 0);
        } else {
            *(s32 *)(self + 3553) = 0;
            if (fn_0053b900(*(s32 *)self) != 0) {
                v21 = *(s16 *)((u32)&(((T *)(u32)g_00ae2c90)->fn_0054c770(24)) + 2);
                Date o_frame_0 = ((T *)(u32)g_00ae2c90)->fn_0054c770(24);
                v22 = (u32)&o_frame_0;
            } else {
                v21 = *(s16 *)((u32)&(((T *)(u32)g_00ae2c90)->fn_0054c770(8)) + 2);
                Date o_frame_0_2 = ((T *)(u32)g_00ae2c90)->fn_0054c770(8);
                v22 = (u32)&o_frame_0_2;
            }
            ((T *)g_00ae2a58)->fn_005acbe0(*(s16 *)g_00ae2c90, g_00ae2c92, *(s16 *)v22, v21, *(s32 *)*(s32 *)self, (u32)(u8 *)&o_frame_10, -1, -2, (s8)(*(s32 *)(self + 8) == 0));
            if (*(s16 *)&o_frame_10 != 0) {
                *(s32 *)((u8 *)&o_frame_10 + 10) = *(s32 *)((u8 *)&o_frame_10 + 2);
                v20 = ((T *)(u32)(u8 *)&o_frame_10)->fn_0068d1b0();
                if (v20 != 0) {
                    do {
                        if (*(s8 *)(v20 + 67) == -1) {
                            memcpy((s32 *)(self + 3474), (s32 *)v20, 79);
                            *(s32 *)(self + 3553) = 1;
                            break;
                        }
                        v20 = ((T *)(u32)(u8 *)&o_frame_10)->fn_0068d1b0();
                    } while (v20 != 0);
                }
            }
            if (*(s32 *)(self + 3553) != 0) {
                v19 = *(s32 *)(self + 3502);
                if (*(s32 *)self == v19) {
                    v19 = *(s32 *)(self + 3506);
                }
                *(s32 *)(self + 3557) = v19;
            } else {
                *(s32 *)(self + 3557) = 0;
            }
            *(s8 *)(self + 3563) = 1;
            if (fn_00600a50(*(s32 *)self, 0, 1, 0, 1) != 0) {
                v18 = ((T *)g_00b63c98)->fn_005fbd00(fn_0053ca90(*(s32 *)self));
            } else {
                v18 = ((T *)g_00de1d08)->fn_00896660(*(s32 *)self, 0);
            }
            *(s32 *)(self + 3564) = v18;
            ((T *)self)->fn_008abe30();
        }
    }
    if (*(s32 *)(self + 16) > -1) {
        memcpy((s32 *)(self + 3652), (s32 *)((T *)(u32)local_18f0__0)->fn_005b2930(self + 24, *(s8 *)(self + 3561)), 0x18e3);
        v17 = *(s8 *)(self + 3561);
        *(s8 *)(self + 0x2727) = 1;
        v16 = v17 * 65;
        *(s8 *)(self + 0x2728) = 1;
        *(s16 *)(self + 0x272b) = 0;
        *(s16 *)(self + 0x2729) = 0;
        v15 = v17 + v16 * 2;
        *(s16 *)(self + 0x272f) = 0;
        *(s16 *)(self + 0x272d) = 0;
        *(s32 *)(self + 0x2731) = 0;
        v14 = v15 * 12 + v17;
        *(s8 *)(self + 0x4a1f) = 0;
        *(s32 *)(self + 0x4a20) = *(s32 *)(v14 + *(s8 *)(v14 + self + 363) * 73 + self + 424);
        memset((s32 *)(self + 0x4a2c), 0, 40);
        *(s32 *)(self + 0x4a54) = -1;
        *(s32 *)(self + 0x4a58) = -1;
        *(s16 *)(self + 0x4a5c) = -1;
        *(s8 *)(self + 0x4a5e) = -1;
        *(s32 *)(self + 0x4a28) = 0;
        *(s32 *)(self + 0x4a24) = 0;
    } else {
        v7 = self + 3564;
        if (fn_00600c90(*(s32 *)self, 0, 1) != 0) {
            if (*(s32 *)v7 != 0) {
                memcpy((s32 *)(self + 3652), (s32 *)*(s32 *)v7, 0x18e3);
            }
            *(s8 *)(self + 0x2727) = *(s8 *)((T *)g_00b63c98)->fn_005fc250(0);
            *(s8 *)(self + 0x2728) = *(s8 *)((T *)g_00b63c98)->fn_005fc370(0);
            *(s32 *)(self + 0x2729) = *(s32 *)((T *)g_00b63c98)->fn_005fc010(0);
            *(s32 *)(self + 0x272d) = *(s32 *)((T *)g_00b63c98)->fn_005fc130(0);
            *(s32 *)(self + 0x2731) = *(s32 *)((T *)g_00b63c98)->fn_005fc490(0);
            *(s8 *)(self + 0x4a1f) = 0;
            *(s32 *)(self + 0x4a20) = ((T *)g_00de1d08)->fn_008976a0(*(s32 *)self, *(s32 *)(self + 8));
            row = 0;
            v12 = self + 0x4a2c;
            do {
                v13 = row;
                column = 0;
                do {
                    *(s32 *)v12 = ((T *)g_00de1d08)->fn_00897990(*(s32 *)self, v13, column, *(s32 *)(self + 8));
                    v11 = column + 1;
                    v12 = v12 + 4;
                    column = v11;
                } while (v11 < 2);
                v10 = row += 1;
            } while (v10 < 5);
            ((T *)self)->fn_008a9370();
            row = 0;
            v9 = self + 0x4a54;
            do {
                *(s8 *)v9 = ((T *)g_00de1d08)->fn_00898040(*(s32 *)self, row, *(s32 *)(self + 8));
                v8 = row + 1;
                v9 = v9 + 1;
                row = v8;
            } while (v8 < 11);
            *(s32 *)(self + 0x4a24) = ((T *)g_00de1d08)->fn_00897dc0(*(s32 *)self, 0, *(s32 *)(self + 8));
            *(s32 *)(self + 0x4a28) = ((T *)g_00de1d08)->fn_00897dc0(*(s32 *)self, 1, *(s32 *)(self + 8));
            *(s32 *)(self + 0x4a5f) = 0;
            *(s8 *)(self + 0xc4dd) = 0;
            *(s32 *)(self + 0xc4de) = 0;
            *(s32 *)(self + 3648) = 0;
            goto L91_l;
        }
        if (*(s32 *)v7 != 0) {
            memcpy((s32 *)(self + 3652), (s32 *)*(s32 *)v7, 0x18e3);
        }
        *(s8 *)(self + 0x2727) = 1;
        *(s8 *)(self + 0x2728) = 1;
        *(s16 *)(self + 0x272b) = 0;
        *(s16 *)(self + 0x2729) = 0;
        *(s16 *)(self + 0x272f) = 0;
        *(s16 *)(self + 0x272d) = 0;
        *(s32 *)(self + 0x2731) = 0;
        *(s8 *)(self + 0x4a1f) = 0;
        *(s32 *)(self + 0x4a20) = ((T *)g_00de1d08)->fn_008976a0(*(s32 *)self, *(s32 *)(self + 8));
        row = 0;
        v5 = self + 0x4a2c;
        do {
            v6 = row;
            column = 0;
            do {
                *(s32 *)v5 = ((T *)g_00de1d08)->fn_00897990(*(s32 *)self, v6, column, *(s32 *)(self + 8));
                v4 = column + 1;
                v5 = v5 + 4;
                column = v4;
            } while (v4 < 2);
            v3 = row += 1;
        } while (v3 < 5);
        row = 0;
        v2 = self + 0x4a54;
        do {
            *(s8 *)v2 = ((T *)g_00de1d08)->fn_00898040(*(s32 *)self, row, *(s32 *)(self + 8));
            v1 = row + 1;
            v2 = v2 + 1;
            row = v1;
        } while (v1 < 11);
        *(s32 *)(self + 0x4a24) = ((T *)g_00de1d08)->fn_00897dc0(*(s32 *)self, 0, *(s32 *)(self + 8));
        *(s32 *)(self + 0x4a28) = ((T *)g_00de1d08)->fn_00897dc0(*(s32 *)self, 1, *(s32 *)(self + 8));
    }
    *(s32 *)(self + 0x4a5f) = 0;
    *(s8 *)(self + 0xc4dd) = 0;
    *(s32 *)(self + 0xc4de) = 0;
    *(s32 *)(self + 3648) = 1;
L91_l:;
    ;
    memcpy((s32 *)(self + 0x8682), (s32 *)(self + 3652), 0x3c1f);
    goto L92_l;
L92_l:;
    ;
    return self;
}
