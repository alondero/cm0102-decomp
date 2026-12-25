#include "match.h"
#include "classes.h"
void before() {}
#pragma pack(push, 1)
struct Request { s32 id; s8 status; Date date; s8 a3, a4, a5, a6, a7, a8; s16 a9; s8 reason; s16 amount; s8 a10; };
#pragma pack(pop)

extern "C" s32 g_009cf224;
extern "C" s32 g_009cf300;
extern "C" s32 g_009cf31c;
extern "C" s32 g_00ae23e8;
extern "C" u8 g_00ae2c90[];
extern "C" s32 g_00ae2d14;
extern "C" s32 g_00b6b7c8;
extern "C" s32 g_00b74340;
s8 fn_005487b0(s32);
s8 fn_005487d0(s32);
s32 fn_0090cfc0(s32);
struct Plain { s16 day, year; s32 leap; Plain fn_0054c5b0(s16); };
struct T {
    Date fn_00417c10(s32);
    Date fn_0054c5b0(s32);
    void fn_0068d0d0(s32, s32);
    s8 fn_006ab800(s32, s8, s8, s8, s8, s8, s8, s8, s16, s8, s32);
    void fn_00758de0(s32, s32, s32, s32, s32, s32);
    s8 fn_0079d3b0(s32);
};

#pragma optimize("p", on)
s8 T::fn_006ab800(s32 a1, s8 a2, s8 a3, s8 a4, s8 a5, s8 a6, s8 a7, s8 a8, s16 a9, s8 a10, s32 a11)
{
    s32 self = (s32)this;
    s8 v1;
    s32 v2;
    s32 v3;
    s16 v4;
    s32 v5;
    s8 v6;
    s32 v7;
    s32 v8;
    s16 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s8 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s16 v20;
    s32 v21;
    s16 v22;
    s32 v23;
    s32 v24;
    v24 = 0;
    Request request;
    request.status = 1;
    if (a1 != 0 && *(s32 *)(a1 + 97) != 0) {
        if (a11 > -1) {
            v24 = g_00ae23e8 + a11 * 43;
        }
        v23 = g_00b74340;
        if (v23 != 0 && ((T *)v23)->fn_0079d3b0(v24) > 6) {
            if (a2 != 0) {
                request.status = 0;
                request.amount = -1;
                request.reason = -1;
                ((T *)(u32)&request.date)->fn_00417c10((u32)&(((Plain *)(u32)g_00ae2c90)->fn_0054c5b0(2)));
                goto L100_l;
            }
        } else if (a2 != 0) {
            request.status = 0;
        }
        v5 = *(s32 *)(a1 + 57);
        if (v5 == 0) {
            request.status = 0;
            request.amount = -1;
            request.reason = -1;
            ((T *)(u32)&request.date)->fn_00417c10((u32)&(((Plain *)(u32)g_00ae2c90)->fn_0054c5b0(2)));
        } else {
            v15 = *(s32 *)(v5 + 207);
            if (v15 != 0) {
                v21 = *(s32 *)(v15 + 105);
                if (v21 != 0) {
                    v22 = *(s16 *)(v5 + 128);
                    v6 = 2;
                    if (v22 > 0x1a5e) {
                        v6 = 7;
                    } else if (v22 > 0x109a) {
                        v6 = 5;
                    } else if (v22 > 2000) {
                        v6 = 3;
                    }
                    v20 = *(s16 *)(v21 + 10);
                    if (v20 > 0x1a5e) {
                        v6 = v6 + 3;
                    } else if (v20 > 0x109a) {
                        v6 = v6 + 1;
                    }
                    v19 = *(s32 *)v5;
                    v3 = 0;
                    if ((s8)(*(s8 *)(v19 * 73 + *(s32 *)self + 64) & 248) > 24) {
                        if (*(s8 *)(g_00ae2d14 + v19 * 6 + 4) < -3 && fn_0090cfc0(5) == 0) {
                            ((T *)g_00b6b7c8)->fn_00758de0(v5, a1, 1, a8, a9, -1);
                        } else if ((s8)(*(s8 *)(*(s32 *)v5 * 73 + *(s32 *)self + 64) & 248) > 40 && fn_0090cfc0(5) == 0) {
                            ((T *)g_00b6b7c8)->fn_00758de0(v5, a1, 3, -1, -1, -1);
                        } else {
                            v3 = 0;
                            if (*(s8 *)(g_00ae2d14 + *(s32 *)v5 * 6 + 4) > -1) {
                                v3 = 0;
                                if (fn_0090cfc0(5) == 0) {
                                    ((T *)g_00b6b7c8)->fn_00758de0(v5, a1, 2, -1, -1, -1);
                                } else {
                                    goto L39_l;
                                }
                            } else {
                                goto L39_l;
                            }
                        }
                        v3 = 1;
                    }
                L39_l:;
                    ;
                    if ((s8)(*(s8 *)(*(s32 *)v5 * 73 + *(s32 *)self + 64) >> 3) >= v6 && a2 != 0 && fn_0090cfc0(0x2710) > *(s16 *)(v5 + 128)) {
                        request.status = 0;
                        request.amount = -1;
                        request.reason = -1;
                        ((T *)(u32)&request.date)->fn_00417c10((u32)&(((Plain *)(u32)g_00ae2c90)->fn_0054c5b0(2)));
                        request.id = *(s32 *)a1;
                        request.a7 = a7;
                        request.a8 = a8;
                        request.a3 = a3;
                        request.a4 = a4;
                        request.a5 = a5;
                        request.a9 = a9;
                        request.a6 = a6;
                        request.a10 = a10;
                        ((T *)*(s32 *)(self + 20))->fn_0068d0d0((u32)&request, 25);
                        goto L103_l;
                    }
                    if (a10 == 3) {
                        request.status = 0;
                        request.amount = -1;
                        request.reason = -1;
                    }
                    if ((s8)v3 == 0) {
                        v18 = fn_0090cfc0(1000);
                        if (v18 == 0) {
                            ((T *)g_00b6b7c8)->fn_00758de0(v5, a1, v18, -1, -1, -1);
                        }
                    }
                    v17 = *(s32 *)v5 * 73 + *(s32 *)self + 64;
                    v16 = *(s8 *)v17;
                    if ((s8)(v16 >> 3) < 32) {
                        *(s8 *)v17 = (v16 & 248) + 8 ^ v16 & 7;
                    }
                    v14 = *(s16 *)(*(s32 *)(v15 + 105) + 10) + *(s16 *)(v5 + 128);
                    v13 = *(s32 *)(a1 + 97);
                    v12 = *(s8 *)(v13 + 37) + *(s8 *)(v13 + 28) - *(s8 *)(a1 + 91);
                    if (*(s16 *)(v13 + 13) > 0x1482) {
                        v12 = (s32)((double)v12 * 1.5);
                    }
                    v11 = (s32)((double)v14 * 0.5) - v12 * 125;
                    if (v11 > 0x186a) {
                        if (fn_0090cfc0(3) == 0) {
                        } else {
                            goto L60_l;
                        }
                    } else if (v11 > 3250) {
                        if (fn_0090cfc0(20) != 0) {
                        } else {
                            goto L60_l;
                        }
                    } else if (fn_0090cfc0(50) == 0) {
                        goto L60_l;
                    }
                    request.status = 0;
                L60_l:;
                    ;
                    v10 = *(s32 *)*(s32 *)(v5 + 83);
                    if (v10 == g_009cf31c || v10 == g_009cf224) {
                        request.status = 0;
                    }
                    if (a10 != 3 && request.status == 0) {
                        v4 = (*(s8 *)(*(s32 *)(a1 + 97) + 28) * *(s8 *)(*(s32 *)(a1 + 97) + 28) - *(s8 *)(a1 + 91) * *(s8 *)(a1 + 91) + *(s8 *)(*(s32 *)(a1 + 97) + 37) * *(s8 *)(*(s32 *)(a1 + 97) + 37) + (*(s8 *)(*(s32 *)(a1 + 97) + 28) * *(s8 *)(*(s32 *)(a1 + 97) + 28) - *(s8 *)(a1 + 91) * *(s8 *)(a1 + 91) + *(s8 *)(*(s32 *)(a1 + 97) + 37) * *(s8 *)(*(s32 *)(a1 + 97) + 37)) * 4) * 2;
                        if (a2 == 0) {
                            v4 = v4 - 0x1770;
                        }
                        if (fn_005487d0(v5) != 0 && a9 > 60) {
                            if (*(s16 *)(v5 + 128) > (s16)(fn_0090cfc0(0x2710) + v4 + 3250)) {
                                v9 = fn_0090cfc0(5);
                                request.status = 2;
                                switch (v9) {
                                default:
                                    request.amount = 10;
                                    break;
                                case 2:
                                    request.amount = 20;
                                    break;
                                case 1:
                                    request.amount = 30;
                                    break;
                                case 0:
                                    request.amount = 40;
                                    break;
                                }
                            }
                        } else if (fn_005487b0(v5) != 0) {
                            if (a8 > 3 && *(s16 *)(v5 + 128) > (s16)(fn_0090cfc0(0x30d4) + v4 + 3250)) {
                                v8 = g_009cf300;
                                request.status = 2;
                                v7 = *(s32 *)*(s32 *)(v5 + 83);
                                if (v7 != v8) {
                                    if (v7 != g_009cf31c) {
                                        if (a8 <= 5) {
                                            goto L81_l;
                                        }
                                    }
                                    request.reason = fn_0090cfc0(2) + 1;
                                    goto L91_l;
                                }
                            L81_l:;
                                ;
                                request.reason = 1;
                            } else if (a8 > 2 && (s8)(*(s8 *)(*(s32 *)v5 * 73 + *(s32 *)self + 64) >> 3) < v6 && *(s16 *)(v5 + 128) > (s16)(fn_0090cfc0(0x3a98) + v4 + 0x109a)) {
                                request.status = 2;
                                request.reason = 1;
                            }
                        }
                    } else {
                        request.amount = -1;
                        request.reason = -1;
                    }
                L91_l:;
                    ;
                    if (a10 == 4 || a10 == 0 || (s8)v3 != 0) {
                        request.status = 0;
                        request.amount = -1;
                        request.reason = -1;
                    }
                    ((T *)(u32)&request.date)->fn_00417c10((u32)&(((Plain *)(u32)g_00ae2c90)->fn_0054c5b0(2)));
                    request.id = *(s32 *)a1;
                    request.a9 = a9;
                    request.a8 = a8;
                    request.a7 = a7;
                    request.a4 = a4;
                    request.a5 = a5;
                    request.a3 = a3;
                    request.a10 = a10;
                    v2 = *(s32 *)(self + 20);
                    request.a6 = a6;
                    ((T *)v2)->fn_0068d0d0((u32)&request, 25);
                    v1 = request.status;
                    return v1;
                }
            }
            request.status = 0;
            request.amount = -1;
            request.reason = -1;
            ((T *)(u32)&request.date)->fn_00417c10((u32)&(((Plain *)(u32)g_00ae2c90)->fn_0054c5b0(2)));
        }
    L100_l:;
        ;
        request.id = *(s32 *)a1;
        request.a7 = a7;
        request.a9 = a9;
        request.a8 = a8;
        request.a3 = a3;
        request.a4 = a4;
        request.a5 = a5;
        request.a6 = a6;
        request.a10 = a10;
        ((T *)*(s32 *)(self + 20))->fn_0068d0d0((u32)&request, 25);
    }
L103_l:;
    ;
    v1 = 0;
    return v1;
}
