#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009c8784[];
extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s32 fn_00540a50(s32, s32, s32);
void fn_00541f90(s32, s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_00600a50(s32, s32, s32, s32, s32);
s32 fn_0090cfc0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s32 fn_004cf5f0(s32, s32);
    s32 fn_004d0c60(s32, s32, s32, s32, s32);
    s8 fn_005986b0();
    s32 fn_0059dd40(s32, s32);
    s32 fn_0059e050(s32, s32);
    s32 fn_0059e5a0(s32, s32);
    s32 fn_0059e940(s32, s32);
    void fn_0059ed70(s32, s32);
    void fn_0059f900(s32, s32, s32);
    void fn_0059fc60(s32);
    void fn_0059ffb0(s32, s32, s32);
    void fn_005a02f0(s32);
};

#pragma optimize("p", on)
void T::fn_0059ed70(s32 a1, s32 a2)
{
    u8 whole_frame[520];
    s32 self = (s32)this;



    s8 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s16 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s16 v9;
    s32 v10;
    s8 v11;
    s32 v12;
    s8 v13;
    s8 v14;
    s8 v15;
    s8 v16;
    s8 v17;
    s8 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s8 v25;
    u32 v26;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009c8784, a1, a1, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x20b5);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, a1);
            *(s32 *)g_00b67a34 = a1;
        }
        v2 = a1;
    } else {
        v3 = fn_00540a50(a1, (u32)&(*(s32 *)(whole_frame + 0)), 1);
        if (v3 != 0) {
            if (*&(*(s32 *)(whole_frame + 0)) == 0) {
            } else {
                v3 = a1;
            }
        } else {
            v3 = a1;
        }
        v2 = *(s32 *)v3 * 359 + *(s32 *)self;
    }
    v26 = ((T *)v2)->fn_005986b0() + 2;
    switch ((s32)v26) {
    case 1:
        v25 = *(s8 *)(v2 + 357);
        if (v25 != 2) {
            if (v25 == 1) {
                ((T *)self)->fn_005a02f0(*(s32 *)a1);
            }
            *(s8 *)(v2 + 357) = 2;
        }
        if (a2 != 0) {
            if (*(s8 *)(a1 + 109) != 0) {
                *(s8 *)(v2 + 358) += 1;
            }
            if (*(s8 *)(a1 + 127) == 20 && *(s16 *)(a1 + 128) < 0x1c52 && fn_0090cfc0(10) == 0) {
                *(s8 *)(a1 + 127) -= 1;
            }
            if (((T *)self)->fn_0059dd40(a1, v2) == 0 && ((T *)self)->fn_0059e5a0(a1, v2) == 0) {
                ((T *)self)->fn_0059e940(a1, v2);
                goto L78_l;
            }
            goto L78_l;
        }
        return;
    case 0:
        if (*(s8 *)(v2 + 357) != 1) {
            ((T *)self)->fn_0059fc60(a1);
            if (*(s8 *)(a1 + 130) != 0) {
                *(s8 *)(a1 + 130) = 0;
            }
            *(s8 *)(v2 + 357) = 1;
            if (fn_00600a50(a1, 1, 1, 0, 0) != 0) {
                fn_00541f90(a1, (u32)(*(u8 (*)[256])(whole_frame + 8)), 0);
                *&(*(s32 *)(whole_frame + 0)) = (u32)(*(u8 (*)[256])(whole_frame + 8));
                v19 = 50;
                do {
                    v21 = *(s32 *)*&(*(s32 *)(whole_frame + 0));
                    if (v21 != 0 && *(s32 *)(v21 + 97) != 0) {
                        v23 = club_of(v21);
                        v22 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5f0(v21, v23);
                        if (v23 == a1 && v22 != 0) {
                            v20 = ((T *)*(s32 *)g_00ae1050)->fn_004d0c60(v21, v23, 0, -1, 1);
                            if (v20 < *(s32 *)(v21 + 82)) {
                                *(s8 *)(v22 + 78) = *(s8 *)(v22 + 78) | 4;
                                *(s32 *)(v21 + 82) = v20;
                            }
                        }
                    }
                    v19 = v19 - 1;
                    *&(*(s32 *)(whole_frame + 0)) += 4;
                } while (v19 != 0);
            }
            return;
        }
        if (a2 != 0) {
            if (((T *)self)->fn_0059e940(a1, v2) == 0 && ((T *)self)->fn_0059e5a0(a1, v2) == 0) {
                ((T *)self)->fn_0059e050(a1, v2);
            }
            if (*(s8 *)(a1 + 127) == 20 && *(s16 *)(a1 + 128) < 0x1c52 && fn_0090cfc0(10) == 0) {
                *(s8 *)(a1 + 127) -= 1;
            }
            if (*(s8 *)(a1 + 109) != 0) {
                *(s8 *)(v2 + 358) += 3;
                goto L78_l;
            }
            goto L78_l;
        }
        return;
    case 3:
        v18 = *(s8 *)(v2 + 357);
        if (v18 != 1) {
            if (v18 == 2) {
                if (v18 != 1) {
                    goto L52_l;
                }
            } else {
                goto L53_l;
            }
        }
        ((T *)self)->fn_005a02f0(*(s32 *)a1);
    L52_l:;
        ;
        *(s8 *)(v2 + 357) = 0;
    L53_l:;
        ;
        if (a2 != 0) {
            v17 = *(s8 *)(v2 + 358);
            if (v17 > 0) {
                *(s8 *)(v2 + 358) = v17 - 1;
            }
            if (((T *)self)->fn_0059e050(a1, v2) == 0 && ((T *)self)->fn_0059dd40(a1, v2) == 0) {
            } else {
                goto L78_l;
            }
        } else {
            return;
        }
        break;
    case 4:
        v16 = *(s8 *)(v2 + 357);
        if (v16 != 1) {
            if (v16 == 2) {
                if (v16 != 1) {
                    goto L63_l;
                }
            } else {
                goto L64_l;
            }
        }
        ((T *)self)->fn_005a02f0(*(s32 *)a1);
    L63_l:;
        ;
        *(s8 *)(v2 + 357) = 0;
    L64_l:;
        ;
        if (a2 != 0) {
            v15 = *(s8 *)(v2 + 358);
            if (v15 > 5) {
                *(s8 *)(v2 + 358) = v15 - 1;
                goto L78_l;
            }
            goto L78_l;
        }
        return;
    default:
        v14 = *(s8 *)(v2 + 357);
        if (v14 != 1) {
            if (v14 == 2) {
                if (v14 != 1) {
                    goto L71_l;
                }
            } else {
                goto L72_l;
            }
        }
        ((T *)self)->fn_005a02f0(*(s32 *)a1);
    L71_l:;
        ;
        *(s8 *)(v2 + 357) = 0;
    L72_l:;
        ;
        if (a2 != 0) {
            v13 = *(s8 *)(v2 + 358);
            if (v13 > 10) {
                *(s8 *)(v2 + 358) = v13 - 1;
            }
            if (((T *)self)->fn_0059e050(a1, v2) != 0 || ((T *)self)->fn_0059dd40(a1, v2) != 0) {
                goto L78_l;
            }
        } else {
            return;
        }
        break;
    }
    ((T *)self)->fn_0059e5a0(a1, v2);
L78_l:;
    ;
    v12 = *(s32 *)(a1 + 87);
    if (v12 != 0 && *(s32 *)(g_00adadfc + *(s32 *)v12 * 4) != 0 && *(s8 *)(v2 + 358) > 50) {
        v10 = *(s32 *)(a1 + 105);
        if (v10 != 0) {
            if (*(s8 *)(v10 + 77) != 0 && *(s16 *)(a1 + 128) < 0x109a) {
                ((T *)self)->fn_0059ffb0(a1, 0, 7);
                *(s8 *)(*(s32 *)(a1 + 105) + 77) = 0;
                v11 = *(s8 *)(a1 + 127);
                if (v11 == 20) {
                    *(s8 *)(a1 + 127) += -1 - fn_0090cfc0(4);
                    return;
                }
                if (v11 > 1 && fn_0090cfc0(v11) != 0) {
                } else {
                    return;
                }
            } else if (v10 != 0 && *(s32 *)(v10 + 60) > 2750) {
                v7 = *(s32 *)(a1 + 105);
                v9 = *(s16 *)(a1 + 128);
                v8 = *(s32 *)(v7 + 60);
                *&(*(s32 *)(whole_frame + 0)) = v8;
                if (fn_0090cfc0(v9) < v8) {
                    v6 = *(s32 *)(v7 + 64);
                    v5 = (s16)(s32)((double)*&(*(s32 *)(whole_frame + 0)) * 0.1) / 10 * 10;
                    v4 = v5;
                    if (v6 > v4) {
                        *(s32 *)(v7 + 64) = v6 - v4;
                        ((T *)self)->fn_0059f900(a1, v5, 1);
                    } else {
                        ((T *)self)->fn_0059f900(a1, v5, 0);
                    }
                    *(s32 *)(*(s32 *)(a1 + 105) + 60) -= v4;
                    *(s32 *)(*(s32 *)(a1 + 105) + 68) += v4;
                    *(s8 *)(v2 + 358) = 20;
                    v1 = *(s8 *)(a1 + 127);
                    if (v1 > 15) {
                        *(s8 *)(a1 + 127) += -1 - fn_0090cfc0(5);
                        return;
                    }
                    if (v1 <= 7) {
                        if (v1 <= 1 || fn_0090cfc0(v1) == 0) {
                            return;
                        }
                    } else {
                        goto L103_l;
                    }
                } else {
                    return;
                }
            } else {
                return;
            }
            v1 = *(s8 *)(a1 + 127);
        L103_l:;
            ;
            *(s8 *)(a1 + 127) = v1 - 1;
        }
    }
}
