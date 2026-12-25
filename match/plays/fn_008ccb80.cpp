#include "match.h"
#include "classes.h"
void before() {}

struct Bits0_4 {
    u8 field : 4;
};
struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_009a7ff8[];
extern "C" u8 g_009a8108[];
extern "C" u8 g_009a8120[];
extern "C" u8 g_00a8d514[];
extern "C" u8 g_00a8ecfc[];
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae1080[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae26c4[];
extern "C" u8 g_00ae28bc[];
void fn_005e8290(s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" s32 fn_00945667(s32, s32);
void fn_008e55f0();
struct T {
    Date fn_00417c10(s32);
    s32 fn_004cf5a0(s32);
    void fn_0068d0d0(s32, s32);
    s32 fn_0068d1b0();
    void fn_008c6100(s32, s32);
    u32 fn_008ccb80(s32, s32);
};

u32 T::fn_008ccb80(s32 a1, s32 a2)
{
    u8 whole_frame[528];
    s32 self = (s32)this;


    u8 frame__48[4];
    u8 frame__0[8];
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
    s8 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    u32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s8 v30;
    s32 v31;
    {
    List o_frame_8;
    {
    Date o_frame_20;
    v31 = *(s32 *)(self + 4);
    v27 = 0;
    v28 = *(s32 *)a1;
    *(s32 *)&frame__48 = 0;
    if (v31 > 0) {
        do {
            v29 = *(s32 *)(*(s32 *)self + v27 * 4);
            if (v29 != 0) {
                v30 = *(s8 *)(v29 + 44);
                if (v30 != 2 && v30 != 3 && v30 != 20) {
                    if (v30 != 15) {
                        if (v30 != 16 && v30 != 4) {
                            goto L10_l;
                        }
                    } else {
                        goto L9_l;
                    }
                }
                if (v30 != 15) {
                    goto L13_l;
                }
            L9_l:;
                ;
                if (*(u8 *)(v29 + 46) >= 3) {
                    goto L13_l;
                }
            L10_l:;
                ;
                if (*(s32 *)(v29 + 8) == v28 && (u32)(u8 *)&o_frame_8 != 0) {
                    ((T *)(u32)(u8 *)&o_frame_8)->fn_0068d0d0((u32)(u8 *)&frame__48, 4);
                    v27 = *(s32 *)&frame__48;
                }
            }
        L13_l:;
            ;
            v26 = *(s32 *)(self + 4);
            v27 = v27 + 1;
            *(s32 *)&frame__48 = v27;
        } while (v27 < v26);
    }
    ((T *)self)->fn_008c6100(a1, (u32)(u8 *)&o_frame_8);
    *(s32 *)((u8 *)&o_frame_8 + 10) = *(s32 *)((u8 *)&o_frame_8 + 2);
    v3 = ((T *)(u32)(u8 *)&o_frame_8)->fn_0068d1b0();
    v1 = 0;
    v2 = 0;
    if (v3 != 0) {
        v1 = 0;
        v2 = 0;
        v12 = 0;
        do {
            v5 = *(s32 *)(*(s32 *)self + *(s32 *)v3 * 4);
            if (*(s8 *)(v5 + 31) != 1) {
                v25 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(*(s32 *)g_00ae23bc + *(s32 *)(v5 + 12) * 110);
                *(s32 *)g_00ae1080 = v25;
                if (v25 != 0 && ((Bits0_6 *)(v25 + 53))->field != 5) {
                    *(s32 *)&frame__0 = *(s32 *)g_00ae23b4 + *(s32 *)(v25 + 4) * 581;
                } else {
                    *(s32 *)&frame__0 = 0;
                }
                v20 = *(s32 *)&frame__0;
                v24 = *(s8 *)(v5 + 44);
                switch ((s32)v24) {
                case 1:
                    v10 = 1;
                    break;
                case 5:
                case 6:
                case 7:
                case 8:
                    v10 = 2;
                    break;
                case 10:
                    v10 = 3;
                    break;
                case 11:
                case 12:
                case 13:
                    v10 = 4;
                    break;
                case 17:
                case 18:
                    v10 = 5;
                    break;
                case 14:
                case 19:
                    v10 = 6;
                    break;
                case 0:
                    v10 = 0;
                    break;
                case 2:
                case 3:
                case 4:
                case 9:
                case 15:
                case 16:
                    v10 = 0;
                    break;
                default:
                    v10 = 0;
                    break;
                }
                v21 = *(s32 *)(self + 2344);
                v18 = 0;
                if (v21 > 0) {
                    v22 = *(s32 *)(v5 + 32);
                    v19 = *(s32 *)(self + 2336);
                    v23 = v19 + 8;
                    do {
                        if (*(s32 *)v23 == v22) {
                            v17 = v19 + v18 * 12;
                            if (v17 != 0) {
                                ((T *)(u32)(u8 *)&o_frame_20)->fn_00417c10(v17);
                                goto L38_l;
                            }
                            break;
                        }
                        v18 = v18 + 1;
                        v23 = v23 + 12;
                    } while (v18 < v21);
                }
                ((T *)(u32)(u8 *)&o_frame_20)->fn_00417c10(v5 + 18);
            L38_l:;
                ;
                if (v12 == v1) {
                    v12 = v12 + 20;
                    v2 = fn_00945667(v2, v12 * 27);
                    if (v2 == 0) {
                        fn_00944cff((u32)g_00a8d514, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 260)), (u32)(*(u8 (*)[256])(whole_frame + 4)));
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 260)), (u32)(*(u8 (*)[256])(whole_frame + 4)), 0x2b2c, (u32)g_00a8ecfc);
                        fn_0066f4e0((u32)g_00ae28bc, (u32)g_009a8108);
                        fn_0066f4e0((u32)g_00ae26c4, (u32)g_009a7ff8, (u32)g_00ae24d0);
                        fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
                        *(s32 *)a2 = 0;
                        v1 = 0;
                        return v1;
                    }
                }
                v14 = v1 * 27 + v2;
                *(s8 *)(v14 + 25) = v10;
                ((T *)v14)->fn_00417c10((u32)(u8 *)&o_frame_20);
                *(s32 *)(v14 + 8) = *(s32 *)(v5 + 12);
                *(s8 *)(v14 + 26) = *(s8 *)(v5 + 45);
                v16 = *(s32 *)(v5 + 8);
                if (*(s32 *)a1 == v16) {
                    if (v20 != 0) {
                        *(s32 *)(v14 + 12) = *(s32 *)v20;
                        *(s32 *)(v14 + 16) = 0;
                    } else {
                        *(s32 *)(v14 + 12) = -1;
                        *(s32 *)(v14 + 16) = 0;
                    }
                } else {
                    *(s32 *)(v14 + 12) = v16;
                    *(s32 *)(v14 + 16) = 1;
                }
                *(s32 *)(v14 + 20) = *(s32 *)(v5 + 27);
                if (*(s8 *)(v5 + 47) != 0 && *(s32 *)(v5 + 27) == 0) {
                    v15 = ((Bits0_4 *)(v5 + 48))->field;
                    if (v15 == 3 || v15 == 4) {
                        *(s8 *)(v14 + 24) = 4;
                        goto L55_l;
                    }
                }
                if (*(s32 *)(v5 + 4) != 0) {
                    *(s8 *)(v14 + 24) = 1;
                } else {
                    *(s8 *)(v14 + 24) = 0;
                }
            L55_l:;
                ;
                v13 = *(s32 *)(v5 + 4);
                v1 = v1 + 1;
                if (v13 != 0) {
                    *(s32 *)(v13 + 10) = *(s32 *)(v13 + 2);
                    v4 = ((T *)*(s32 *)(v5 + 4))->fn_0068d1b0();
                    if (v4 != 0) {
                        v7 = v1 * 27;
                        v11 = v12 * 27;
                        do {
                            if (v12 == v1) {
                                v11 = v11 + 540;
                                v12 = v12 + 20;
                                v2 = fn_00945667(v2, v11);
                                if (v2 != 0) {
                                } else {
                                    fn_00944cff((u32)g_00a8d514, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 4)), (u32)(*(u8 (*)[256])(whole_frame + 260)));
                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 4)), (u32)(*(u8 (*)[256])(whole_frame + 260)), 0x2b63, (u32)g_00a8ecfc);
                                    fn_0066f4e0((u32)g_00ae28bc, (u32)g_009a8108);
                                    fn_0066f4e0((u32)g_00ae26c4, (u32)g_009a7ff8, (u32)g_00ae24d0);
                                    fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
                                    *(s32 *)a2 = 0;
                                    v1 = 0;
                                    return v1;
                                }
                            }
                            v6 = v7 + v2;
                            *(s8 *)(v6 + 25) = v10;
                            ((T *)v6)->fn_00417c10((u32)(u8 *)&o_frame_20);
                            *(s32 *)(v6 + 8) = *(s32 *)v4;
                            v8 = *(s32 *)(v5 + 8);
                            if (*(s32 *)a1 == v8) {
                                v9 = *(s32 *)&frame__0;
                                if (v9 != 0) {
                                    *(s32 *)(v6 + 12) = *(s32 *)v9;
                                    *(s32 *)(v6 + 16) = 1;
                                } else {
                                    *(s32 *)(v6 + 12) = -1;
                                    *(s32 *)(v6 + 16) = 1;
                                }
                            } else {
                                *(s32 *)(v6 + 12) = v8;
                                *(s32 *)(v6 + 16) = 0;
                            }
                            *(s32 *)(v6 + 20) = 0;
                            *(s8 *)(v6 + 24) = 1;
                            v1 = v1 + 1;
                            v7 = v7 + 27;
                            v4 = ((T *)*(s32 *)(v5 + 4))->fn_0068d1b0();
                        } while (v4 != 0);
                    }
                }
            }
            v3 = ((T *)(u32)(u8 *)&o_frame_8)->fn_0068d1b0();
        } while (v3 != 0);
    }
    fn_00945333(v2, v1, 27, (u32)fn_008e55f0);
    *(s32 *)a2 = v2;
    }
    }
    return v1;
}
