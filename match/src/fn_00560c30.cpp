#include "match.h"

extern "C" u8 g_009c36e8[];
extern "C" u8 g_00b67a08[];
extern "C" u8 g_00b67a14[];
extern "C" u8 g_00b67a20[];
extern "C" u8 g_00b67a34[];
#pragma pack(push, 1)
struct Q { u8 p0[530]; s16 list[1201]; s16 count; u8 p1[2]; s16 next; };
#pragma pack(pop)
struct T {
    void fn_00402d10();
    void fn_00402d80();
    s16 fn_00560c30();
    void fn_005eec20();
    void fn_005eecb0();
};

s16 T::fn_00560c30()
{
    s32 self = (s32)this;
    s16 v1;
    s16 v2;
    s16 v3;
    s16 v4;
    s32 v6;
    s32 v7;
    s16 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s16 v13;
    s32 v14;
    s16 v16;
    s32 v17;
    s16 v18;
    s32 v19;
    s32 v20;
    s16 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    v1 = -1;
    v2 = -1;
    v10 = *(s32 *)g_00b67a34;
    v11 = 1;
    do {
        v8 = 0;
        if (*(s16 *)(self + 0x12f4f6) > 0) {
            do {
                v7 = self + v8 * 2 + 0x12e9a2;
                v25 = *(s16 *)(self + v8 * 2 + 0x12e9a2) * 3057 + self;
                if (*(s32 *)(v25 + 3053) != 0 && *(s16 *)(v25 + 530) != -1) {
                    *(s16 *)(v25 + 2940) = *(s16 *)(v25 + 2938);
                    while (1) {
                        v6 = *(s16 *)v7;
                        Q *q = (Q *)(v6 + (self + v6 * 3056) + 4);
                        if (q->next >= q->count) {
                            break;
                        }
                        v3 = q->list[q->next++];
                        if (v3 == -1) {
                            break;
                        }
                        v22 = *(s16 *)v7 * 3057 + self;
                        v14 = self + v3 * 396;
                        if (*(s32 *)(v14 + 0xba982) - *(s32 *)(self + *(s16 *)(v22 + *(s16 *)(v22 + 2938) * 2 + 534) * 396 + 0xba982) > *(u8 *)(v22 + 2992) - 1) {
                            break;
                        }
                        if ((s8)(*(s8 *)(v14 + 0xba96a) & 2) != 0) {
                            v24 = *(s32 *)g_00b67a20;
                            if (v24 >= *(s32 *)(v14 + 0xba96e) && v24 <= *(s32 *)(v14 + 0xba976)) {
                                v23 = *(s32 *)g_00b67a14;
                                if (v23 >= *(s32 *)(v14 + 0xba972) && v23 <= *(s32 *)(v14 + 0xba97a)) {
                                    if (*(s32 *)(v14 + 0xbaae6) == 0) {
                                        v21 = *(s16 *)((*(s16 *)v7 * 3057 + self) + 532);
                                        if (v21 != -1) {
                                            v20 = v21 * 396 + self;
                                            if (*(s32 *)(v20 + 0xbaae6) != 0) {
                                                ((T *)(v20 + 0xba95e))->fn_005eecb0();
                                            }
                                        }
                                        ((T *)(v14 + 0xba95e))->fn_005eec20();
                                        v19 = *(s16 *)(*(s16 *)v7 * 3057 + self + 530) * 396 + self;
                                        if (*(s32 *)(v19 + 0xbaae6) == 0) {
                                            v18 = *(s16 *)(*(s16 *)(v19 + 0xba9d8) * 3057 + self + 532);
                                            if (v18 != -1) {
                                                v17 = v18 * 396 + self;
                                                if (*(s32 *)(v17 + 0xbaae6) != 0) {
                                                    ((T *)(v17 + 0xba95e))->fn_005eecb0();
                                                }
                                            }
                                            ((T *)(self + *(s16 *)(*(s16 *)v7 * 3057 + self + 530) * 396 + 0xba95e))->fn_005eec20();
                                        }
                                    }
                                    if (v10 != 0) {
                                        v2 = v3;
                                    }
                                    if (*(s32 *)(v14 + 0xba966) == 0 && *(s16 *)(v14 + 0xba9da) == -1) {
                                        goto L30_l;
                                    }
                                    *(s32 *)g_009c36e8 = 2;
                                    goto L30_l;
                                }
                            }
                            if (*(s32 *)(v14 + 0xbaae6) == 0) {
                                goto L31_l;
                            }
                            if (*(s16 *)(v14 + 0xba9da) == -1) {
                                ((T *)(v14 + 0xba95e))->fn_005eecb0();
                            }
                        L30_l:;
                            ;
                            if (*(s32 *)(v14 + 0xbaae6) != 0) {
                                goto L36_l;
                            }
                        L31_l:;
                            ;
                            if ((u32)(*(s32 *)g_00b67a08 - *(s32 *)(v14 + 0xba9ae)) < 300) {
                                goto L37_l;
                            }
                            v16 = *(s16 *)(v14 + 0xba9da);
                            if (v16 == -1) {
                                goto L37_l;
                            }
                            if (*(s32 *)(v16 + (self + v16 * 3056) + 3053) == 0 || (s16)v11 != 1) {
                                goto L37_l;
                            }
                            ((T *)(v16 + (self + v16 * 3056) + 4))->fn_00402d80();
                        L36_l:;
                            ;
                        L37_l:;
                            ;
                            if (*(s32 *)(v14 + 0xbaae6) != 0 && (u32)(*(s32 *)g_00b67a08 - *(s32 *)(v14 + 0xba9ae)) >= 300) {
                                v13 = *(s16 *)(v14 + 0xba9da);
                                if (v13 != -1) {
                                    if (*(s32 *)(v13 + (self + v13 * 3056) + 3053) == 0 && (s16)v11 == 2) {
                                        ((T *)(v13 + (self + v13 * 3056) + 4))->fn_00402d10();
                                    }
                                }
                            }
                        }
                    }
                }
                v8 = v8 + 1;
            } while (v8 < *(s16 *)(self + 0x12f4f6));
            v1 = v2;
        }
        v11 = v11 + 1;
    } while ((s16)v11 <= 2);
    if (v1 != -1 && *(s16 *)(self + v1 * 396 + 0xba9da) == -1 || v10 != 0) {
        ((T *)(*(s16 *)(self + 0x12f52d) * 3057 + self + 4))->fn_00402d80();
        *(s32 *)self = 0;
        *(s32 *)g_00b67a34 = 0;
    }
    return v1;
}
