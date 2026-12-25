#include "match.h"

extern "C" s32 g_00b63d28;
s32 fn_0090cfc0(s32);
struct T {
    s8 fn_0062ec00(s32);
    s8 fn_0062ece0(s32);
    s32 fn_0062ed70(s32);
    void fn_006cfe10(s32, u32, u32, u32, s8);
    void fn_006d0980(s32, s32, s32, s32);
};

#pragma optimize("p", on)
void T::fn_006cfe10(s32 a1, u32 a2, u32 a3, u32 a4, s8 a5)
{
    u8 whole_frame[24];
    s32 self = (s32)this;




    s8 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    u32 v5;
    u32 v6;
    s32 v7;
    u32 v8;
    u32 v9;
    u32 v10;
    s32 v11;
    double v12;
    double v13;
    s32 v14;
    double v15;
    double v16;
    double v17;
    double v18;
    double v19;
    double v20;
    u32 v21;
    s32 v22;
    u32 v23;
    u32 v24;
    double v25;
    double v26;
    double v27;
    double v28;
    s32 v29;
    s8 v30;
    s32 v31;
    double v32;
    double v33;
    double v34;
    double v35;
    s8 v36;
    s8 v37;
    s8 v38;
    s8 v39;
    s32 v40;
    *(s8 *)&(*(s16 *)(whole_frame + 2)) = -1;
    *(s8 *)((u8 *)&(*(s16 *)(whole_frame + 2)) + 1) = -1;
    *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = 0x40800000;
    *(s32 *)((*(u8 (*)[8])(whole_frame + 8)) + 4) = 0x40800000;
    v37 = fn_0090cfc0(fn_0090cfc0(102));
    *(s8 *)&(*(s32 *)(whole_frame + 4)) = v37;
    if (v37 > 50 && fn_0090cfc0(3) != 0) {
        *(s8 *)&(*(s32 *)(whole_frame + 4)) = fn_0090cfc0(fn_0090cfc0(76));
        v38 = *(s8 *)&(*(s32 *)(whole_frame + 4));
        v37 = v38;
    }
    *(s8 *)((u8 *)&(*(s32 *)(whole_frame + 4)) + 1) = fn_0090cfc0(fn_0090cfc0(102));
    if (*(s8 *)((u8 *)&(*(s32 *)(whole_frame + 4)) + 1) > 50 && fn_0090cfc0(3) != 0) {
        *(s8 *)((u8 *)&(*(s32 *)(whole_frame + 4)) + 1) = fn_0090cfc0(fn_0090cfc0(76));
    }
    if (a1 != 0) {
        v40 = ((T *)g_00b63d28)->fn_0062ed70(*(s32 *)(a1 + 105));
        if (v40 != 0) {
            v39 = *(s8 *)v40;
            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = 0x40c00000;
            *(s8 *)&(*(s16 *)(whole_frame + 2)) = ((T *)g_00b63d28)->fn_0062ec00(v39);
            if (fn_0090cfc0(25) != 0) {
                *(s8 *)&(*(s32 *)(whole_frame + 4)) = v37 * 2;
            }
        }
        v35 = *(float *)(a1 + 77) * 0.5 + 5000.0;
        if (v35 <= 1000.0) {
            v35 = 1000.0;
        }
        v36 = *(s8 *)(*(s32 *)(a1 + 109) + 45);
        v34 = 10000.0 / v35 * *(float *)(*(u8 (*)[8])(whole_frame + 8));
        if (v36 > 10) {
            v33 = (double)v36 * v34 * 0.10000000149011612;
        } else {
            v33 = ((double)(v36 - 10) * 0.10000000149011612 + 1.0) * v34;
        }
        *(float *)(*(u8 (*)[8])(whole_frame + 8)) = v33;
        if (((T *)g_00b63d28)->fn_0062ece0(*(s32 *)(a1 + 105)) != 0) {
            v32 = (double)((T *)g_00b63d28)->fn_0062ece0(*(s32 *)(a1 + 105)) * 0.5 + 1.5;
            if (v32 > 3.0) {
                v32 = 3.0;
            }
            *(float *)(*(u8 (*)[8])(whole_frame + 8)) = v32 * *(float *)(*(u8 (*)[8])(whole_frame + 8));
        }
    }
    v22 = *(s32 *)((u8 *)&a2 + 4);
    if (v22 != 0) {
        v31 = ((T *)g_00b63d28)->fn_0062ed70(*(s32 *)(v22 + 105));
        if (v31 != 0) {
            v30 = *(s8 *)v31;
            v29 = g_00b63d28;
            *(s32 *)((*(u8 (*)[8])(whole_frame + 8)) + 4) = 0x40c00000;
            *(s8 *)((u8 *)&(*(s16 *)(whole_frame + 2)) + 1) = ((T *)v29)->fn_0062ec00(v30);
            if (fn_0090cfc0(25) != 0) {
                *(s8 *)((u8 *)&(*(s32 *)(whole_frame + 4)) + 1) = *(s8 *)((u8 *)&(*(s32 *)(whole_frame + 4)) + 1) * 2;
            }
        }
        v28 = *(float *)(v22 + 77) * 0.5 + 5000.0;
        if (v28 <= 1000.0) {
            v28 = 1000.0;
        }
        v27 = 10000.0 / v28 * *(float *)((*(u8 (*)[8])(whole_frame + 8)) + 4);
        if (*(s8 *)(*(s32 *)(a1 + 109) + 45) > 10) {
            v26 = (double)*(s8 *)(*(s32 *)(v22 + 109) + 45) * v27 * 0.10000000149011612;
        } else {
            v26 = ((double)(*(s8 *)(*(s32 *)(v22 + 109) + 45) - 10) * 0.10000000149011612 + 1.0) * v27;
        }
        *(float *)((*(u8 (*)[8])(whole_frame + 8)) + 4) = v26;
        if (((T *)g_00b63d28)->fn_0062ece0(*(s32 *)(v22 + 105)) != 0) {
            v25 = (double)((T *)g_00b63d28)->fn_0062ece0(*(s32 *)(v22 + 105)) * 0.5 + 1.5;
            if (v25 > 3.0) {
                v25 = 3.0;
            }
            *(float *)((*(u8 (*)[8])(whole_frame + 8)) + 4) = v25 * *(float *)((*(u8 (*)[8])(whole_frame + 8)) + 4);
        }
    }
    if (a1 != 0 && *(float *)(a1 + 77) < 4000.0) {
        ((T *)self)->fn_006d0980(-1, 0, a1, 0);
        return;
    }
    if (a5 != 0 && a1 != 0) {
        if (fn_0090cfc0(0xc350) < (s32)(*(float *)(*(u8 (*)[8])(whole_frame + 8)) * 10.0)) {
            v24 = *(s8 *)&(*(s16 *)(whole_frame + 2)) - 1;
            switch ((s32)v24) {
            default:
                v23 = fn_0090cfc0(11);
                switch ((s32)v23) {
                case 0:
                case 1:
                case 2:
                    break;
                case 3:
                case 4:
                case 5:
                    goto L43_l;
                case 6:
                case 7:
                    goto L44_l;
                case 8:
                case 9:
                    goto L45_l;
                case 10:
                    goto L46_l;
                default:
                    return;
                }
                break;
            case 0:
                break;
            case 2:
                goto L43_l;
            case 3:
                goto L44_l;
            case 1:
                goto L45_l;
            case 4:
                goto L46_l;
            }
            ((T *)self)->fn_006d0980(1, *&(*(s32 *)(whole_frame + 4)), a1, 0);
            return;
        L43_l:;
            ;
            ((T *)self)->fn_006d0980(3, *&(*(s32 *)(whole_frame + 4)), a1, 0);
            return;
        L44_l:;
            ;
            ((T *)self)->fn_006d0980(4, *&(*(s32 *)(whole_frame + 4)), a1, 0);
            return;
        L45_l:;
            ;
            ((T *)self)->fn_006d0980(2, *&(*(s32 *)(whole_frame + 4)), a1, 0);
            return;
        L46_l:;
            ;
            ((T *)self)->fn_006d0980(5, *&(*(s32 *)(whole_frame + 4)), a1, 0);
            return;
        }
    } else {
        *(s16 *)((u8 *)&a2 + 2) = *(s16 *)((u8 *)&a2 + 8);
        v1 = 0;
        *(s32 *)(*(u8 (*)[8])(whole_frame + 16)) = a1;
        *(s32 *)((*(u8 (*)[8])(whole_frame + 16)) + 4) = v22;
        *(s16 *)&a2 = *(s16 *)&a2;
        while (v1 < 2) {
            v3 = *(s32 *)((u32)(*(u8 (*)[8])(whole_frame + 16)) + v1 * 4);
            if (v3 != 0) {
                if (v3 == *(s32 *)(self + 0xf582)) {
                    v14 = *(s32 *)((u32)(*(u8 (*)[8])(whole_frame + 16)) + (v1 == 0) * 4);
                    if (v14 != 0) {
                        v21 = *(s16 *)((u32)&a2 + (v1 == 0) * 2) - 1;
                        switch ((s32)v21) {
                        case 18:
                        case 32:
                        case 44:
                        case 45:
                            v13 = *(float *)(v14 + 217) * 0.1;
                            break;
                        case 41:
                            v13 = *(float *)(v14 + 217) * 0.02;
                            break;
                        case 46:
                            v20 = *(float *)(v14 + 217);
                            v19 = *(float *)((u32)(*(u8 (*)[8])(whole_frame + 8)) + v1 * 4);
                            *(s8 *)((u32)&(*(s32 *)(whole_frame + 4)) + v1) = *(s8 *)((u32)&(*(s32 *)(whole_frame + 4)) + v1) * 2;
                            *(float *)((u32)(*(u8 (*)[8])(whole_frame + 8)) + v1 * 4) = v19 * (v20 * 0.47619047619047616);
                            goto L65_l;
                        case 42:
                            v13 = *(float *)(v14 + 217) * 0.0625;
                            break;
                        case 43:
                            v18 = *(float *)(v14 + 217);
                            v17 = *(float *)((u32)(*(u8 (*)[8])(whole_frame + 8)) + v1 * 4);
                            *(s8 *)((u32)&(*(s32 *)(whole_frame + 4)) + v1) = *(s8 *)((u32)&(*(s32 *)(whole_frame + 4)) + v1) * 2;
                            *(float *)((u32)(*(u8 (*)[8])(whole_frame + 8)) + v1 * 4) = v17 * (v18 * 0.5555555555555556);
                            goto L65_l;
                        case 33:
                            v16 = *(float *)(v14 + 217);
                            v15 = *(float *)((u32)(*(u8 (*)[8])(whole_frame + 8)) + v1 * 4);
                            *(s32 *)((u8 *)&a2 + 8) = *(s8 *)((u32)&(*(s32 *)(whole_frame + 4)) + v1);
                            *(float *)((u32)(*(u8 (*)[8])(whole_frame + 8)) + v1 * 4) = v15 * (v16 * 0.125);
                            *(s8 *)((u32)&(*(s32 *)(whole_frame + 4)) + v1) = (s32)((double)*(s32 *)((u8 *)&a2 + 8) * 1.1);
                            goto L65_l;
                        case 40:
                            v13 = *(float *)(v14 + 217) * 0.125;
                            break;
                        case 0:
                            v13 = *(float *)(v14 + 217) * 0.03571428571428571;
                            break;
                        case 20:
                            v13 = *(float *)(v14 + 217) * 0.06666666666666667;
                            break;
                        case 11:
                            v13 = *(float *)(v14 + 217) * 0.09090909090909091;
                            break;
                        default:
                            v13 = *(float *)(v14 + 217) * 0.2;
                            break;
                        }
                        *(float *)((u32)(*(u8 (*)[8])(whole_frame + 8)) + v1 * 4) = v13 * *(float *)((u32)(*(u8 (*)[8])(whole_frame + 8)) + v1 * 4);
                    }
                }
            L65_l:;
                ;
                if (*(s16 *)((u32)&a2 + v1 * 2) == 5) {
                    if (*(float *)(v3 + 121) > 2.0) {
                        v12 = *(float *)(v3 + 121);
                    } else {
                        v12 = 2.0;
                    }
                    *(float *)((u32)(*(u8 (*)[8])(whole_frame + 8)) + v1 * 4) = 10.0 / v12 * *(float *)((u32)(*(u8 (*)[8])(whole_frame + 8)) + v1 * 4);
                }
                if (fn_0090cfc0(0xc350) < (s32)(*(float *)((u32)(*(u8 (*)[8])(whole_frame + 8)) + v1 * 4) * 10.0)) {
                    if (*(s16 *)((u32)&a2 + v1 * 2) == 5) {
                        v11 = *(s8 *)((u32)&(*(s16 *)(whole_frame + 2)) + v1);
                        switch (v11) {
                        default:
                            v10 = fn_0090cfc0(5);
                            switch ((s32)v10) {
                            case 0:
                            case 1:
                            case 2:
                                ((T *)self)->fn_006d0980(9, *(s8 *)((u32)&(*(s32 *)(whole_frame + 4)) + v1), v3, 0);
                                break;
                            case 3:
                                ((T *)self)->fn_006d0980(6, *(s8 *)((u32)&(*(s32 *)(whole_frame + 4)) + v1), v3, 0);
                                break;
                            case 4:
                                ((T *)self)->fn_006d0980(10, *(s8 *)((u32)&(*(s32 *)(whole_frame + 4)) + v1), v3, 0);
                                break;
                            }
                            break;
                        case 10:
                            ((T *)self)->fn_006d0980(10, *(s8 *)((u32)&(*(s32 *)(whole_frame + 4)) + v1), *(s32 *)((u32)(*(u8 (*)[8])(whole_frame + 16)) + v1 * 4), 0);
                            return;
                        case 9:
                            ((T *)self)->fn_006d0980(9, *(s8 *)((u32)&(*(s32 *)(whole_frame + 4)) + v1), *(s32 *)((u32)(*(u8 (*)[8])(whole_frame + 16)) + v1 * 4), 0);
                            return;
                        case 6:
                            ((T *)self)->fn_006d0980(6, *(s8 *)((u32)&(*(s32 *)(whole_frame + 4)) + v1), *(s32 *)((u32)(*(u8 (*)[8])(whole_frame + 16)) + v1 * 4), 0);
                            return;
                        }
                    } else {
                        if (*(s8 *)(self + 0x8ea9) == 4) {
                            v4 = *(s32 *)((u32)(*(u8 (*)[8])(whole_frame + 16)) + (v1 == 0) * 4);
                            if (v4 != 0) {
                                ((T *)self)->fn_006d0980(11, *(s8 *)((u32)&(*(s32 *)(whole_frame + 4)) + v1), v3, v4);
                                goto L125_l;
                            }
                        }
                        v7 = *(s8 *)((u32)&(*(s16 *)(whole_frame + 2)) + v1);
                        v2 = *(s32 *)((u32)(*(u8 (*)[8])(whole_frame + 16)) + (v1 == 0) * 4);
                        if (v2 == 0) {
                            v9 = v7 - 1;
                            switch ((s32)v9) {
                            default:
                                v8 = fn_0090cfc0(11);
                                switch ((s32)v8) {
                                case 0:
                                case 9:
                                case 10:
                                    ((T *)self)->fn_006d0980(1, *(s8 *)((u32)&(*(s32 *)(whole_frame + 4)) + v1), v3, 0);
                                    goto L125_l;
                                case 1:
                                case 2:
                                case 3:
                                    ((T *)self)->fn_006d0980(3, *(s8 *)((u32)&(*(s32 *)(whole_frame + 4)) + v1), v3, 0);
                                    goto L125_l;
                                case 4:
                                case 5:
                                    ((T *)self)->fn_006d0980(4, *(s8 *)((u32)&(*(s32 *)(whole_frame + 4)) + v1), v3, 0);
                                    goto L125_l;
                                case 6:
                                    ((T *)self)->fn_006d0980(2, *(s8 *)((u32)&(*(s32 *)(whole_frame + 4)) + v1), v3, 0);
                                    break;
                                case 7:
                                    ((T *)self)->fn_006d0980(2, *(s8 *)((u32)&(*(s32 *)(whole_frame + 4)) + v1), v3, 0);
                                    break;
                                case 8:
                                    break;
                                default:
                                    goto L125_l;
                                }
                                ((T *)self)->fn_006d0980(5, *(s8 *)((u32)&(*(s32 *)(whole_frame + 4)) + v1), v3, 0);
                                break;
                            case 0:
                                ((T *)self)->fn_006d0980(1, *(s8 *)((u32)&(*(s32 *)(whole_frame + 4)) + v1), *(s32 *)((u32)(*(u8 (*)[8])(whole_frame + 16)) + v1 * 4), 0);
                                return;
                            case 2:
                                ((T *)self)->fn_006d0980(3, *(s8 *)((u32)&(*(s32 *)(whole_frame + 4)) + v1), *(s32 *)((u32)(*(u8 (*)[8])(whole_frame + 16)) + v1 * 4), 0);
                                return;
                            case 3:
                                ((T *)self)->fn_006d0980(4, *(s8 *)((u32)&(*(s32 *)(whole_frame + 4)) + v1), *(s32 *)((u32)(*(u8 (*)[8])(whole_frame + 16)) + v1 * 4), 0);
                                return;
                            case 1:
                                ((T *)self)->fn_006d0980(2, *(s8 *)((u32)&(*(s32 *)(whole_frame + 4)) + v1), *(s32 *)((u32)(*(u8 (*)[8])(whole_frame + 16)) + v1 * 4), 0);
                                return;
                            case 4:
                                ((T *)self)->fn_006d0980(5, *(s8 *)((u32)&(*(s32 *)(whole_frame + 4)) + v1), *(s32 *)((u32)(*(u8 (*)[8])(whole_frame + 16)) + v1 * 4), 0);
                                return;
                            }
                        } else {
                            v6 = v7 - 1;
                            switch ((s32)v6) {
                            default:
                                v5 = fn_0090cfc0(9);
                                switch ((s32)v5) {
                                case 0:
                                    ((T *)self)->fn_006d0980(1, *(s8 *)((u32)&(*(s32 *)(whole_frame + 4)) + v1), v3, v2);
                                    break;
                                case 1:
                                    ((T *)self)->fn_006d0980(2, *(s8 *)((u32)&(*(s32 *)(whole_frame + 4)) + v1), v3, v2);
                                    break;
                                case 2:
                                    ((T *)self)->fn_006d0980(3, *(s8 *)((u32)&(*(s32 *)(whole_frame + 4)) + v1), v3, v2);
                                    break;
                                case 3:
                                    ((T *)self)->fn_006d0980(4, *(s8 *)((u32)&(*(s32 *)(whole_frame + 4)) + v1), v3, v2);
                                    break;
                                case 4:
                                    ((T *)self)->fn_006d0980(5, *(s8 *)((u32)&(*(s32 *)(whole_frame + 4)) + v1), v3, v2);
                                    break;
                                case 5:
                                    ((T *)self)->fn_006d0980(6, *(s8 *)((u32)&(*(s32 *)(whole_frame + 4)) + v1), v3, v2);
                                    break;
                                case 6:
                                    ((T *)self)->fn_006d0980(7, *(s8 *)((u32)&(*(s32 *)(whole_frame + 4)) + v1), v3, v2);
                                    break;
                                case 7:
                                    ((T *)self)->fn_006d0980(8, *(s8 *)((u32)&(*(s32 *)(whole_frame + 4)) + v1), v3, v2);
                                    break;
                                case 8:
                                    ((T *)self)->fn_006d0980(9, *(s8 *)((u32)&(*(s32 *)(whole_frame + 4)) + v1), v3, v2);
                                    break;
                                }
                                break;
                            case 0:
                                ((T *)self)->fn_006d0980(1, *(s8 *)((u32)&(*(s32 *)(whole_frame + 4)) + v1), *(s32 *)((u32)(*(u8 (*)[8])(whole_frame + 16)) + v1 * 4), *(s32 *)((u32)(*(u8 (*)[8])(whole_frame + 16)) + (v1 == 0) * 4));
                                return;
                            case 2:
                                ((T *)self)->fn_006d0980(3, *(s8 *)((u32)&(*(s32 *)(whole_frame + 4)) + v1), *(s32 *)((u32)(*(u8 (*)[8])(whole_frame + 16)) + v1 * 4), *(s32 *)((u32)(*(u8 (*)[8])(whole_frame + 16)) + (v1 == 0) * 4));
                                return;
                            case 3:
                                ((T *)self)->fn_006d0980(4, *(s8 *)((u32)&(*(s32 *)(whole_frame + 4)) + v1), *(s32 *)((u32)(*(u8 (*)[8])(whole_frame + 16)) + v1 * 4), *(s32 *)((u32)(*(u8 (*)[8])(whole_frame + 16)) + (v1 == 0) * 4));
                                return;
                            case 1:
                                ((T *)self)->fn_006d0980(2, *(s8 *)((u32)&(*(s32 *)(whole_frame + 4)) + v1), *(s32 *)((u32)(*(u8 (*)[8])(whole_frame + 16)) + v1 * 4), *(s32 *)((u32)(*(u8 (*)[8])(whole_frame + 16)) + (v1 == 0) * 4));
                                return;
                            case 4:
                                ((T *)self)->fn_006d0980(5, *(s8 *)((u32)&(*(s32 *)(whole_frame + 4)) + v1), *(s32 *)((u32)(*(u8 (*)[8])(whole_frame + 16)) + v1 * 4), *(s32 *)((u32)(*(u8 (*)[8])(whole_frame + 16)) + (v1 == 0) * 4));
                                return;
                            case 5:
                                ((T *)self)->fn_006d0980(6, *(s8 *)((u32)&(*(s32 *)(whole_frame + 4)) + v1), *(s32 *)((u32)(*(u8 (*)[8])(whole_frame + 16)) + v1 * 4), *(s32 *)((u32)(*(u8 (*)[8])(whole_frame + 16)) + (v1 == 0) * 4));
                                return;
                            case 6:
                                ((T *)self)->fn_006d0980(7, *(s8 *)((u32)&(*(s32 *)(whole_frame + 4)) + v1), *(s32 *)((u32)(*(u8 (*)[8])(whole_frame + 16)) + v1 * 4), *(s32 *)((u32)(*(u8 (*)[8])(whole_frame + 16)) + (v1 == 0) * 4));
                                return;
                            case 7:
                                ((T *)self)->fn_006d0980(8, *(s8 *)((u32)&(*(s32 *)(whole_frame + 4)) + v1), *(s32 *)((u32)(*(u8 (*)[8])(whole_frame + 16)) + v1 * 4), *(s32 *)((u32)(*(u8 (*)[8])(whole_frame + 16)) + (v1 == 0) * 4));
                                return;
                            case 8:
                                ((T *)self)->fn_006d0980(9, *(s8 *)((u32)&(*(s32 *)(whole_frame + 4)) + v1), *(s32 *)((u32)(*(u8 (*)[8])(whole_frame + 16)) + v1 * 4), *(s32 *)((u32)(*(u8 (*)[8])(whole_frame + 16)) + (v1 == 0) * 4));
                                return;
                            }
                        }
                    }
                }
            }
        L125_l:;
            ;
            v1 = v1 + 1;
        }
        return;
    }
}
