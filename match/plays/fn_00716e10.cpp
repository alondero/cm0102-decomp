#include "match.h"

extern "C" s32 g_009cf2e4;
s32 fn_0090cfc0(s32);
struct T {
    void fn_006bb8d0(s32, s32);
    s8 fn_006cb960(s32, s32, s32);
    void fn_006cda20(s32, s32);
    void fn_006cfd40(s32, s32, s32, s32);
    s8 fn_006d6f70(s32, s32, s32, s32, s32, s32, s32);
    s8 fn_007164b0(s32, s32);
    s8 fn_00716e10(s32);
};

#pragma optimize("p", on)
s8 T::fn_00716e10(s32 a1)
{
    s32 self = (s32)this;
    u8 local_5[5];
    s8 v1;
    s32 v2;
    s8 v3;
    s32 v4;
    s32 v5;
    s8 v6;
    s8 v7;
    s8 v8;
    s8 v9;
    s8 v10;
    s32 v11;
    s32 v12;
    s8 v13;
    s8 v14;
    s8 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s8 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    u32 v23;
    *(s8 *)local_5 = 0;
    if (((T *)self)->fn_007164b0(5, 0) != 0) {
        if (fn_0090cfc0((s32)(20.0 - *(float *)(self + 117))) == 0 && *(float *)(self + 117) >= 5.0) {
            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->fn_006d6f70(0x20db, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), -1, -1, 0);
            ((T *)*(s32 *)(self + 414))->fn_006cfd40(self, (u32)local_5, 5, a1);
            v22 = 0;
            goto L25_l;
        }
    } else if (((T *)self)->fn_007164b0(4, 0) != 0) {
        if (fn_0090cfc0((s32)(20.0 - *(float *)(self + 117))) == 0 && *(float *)(self + 117) >= 5.0) {
            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->fn_006d6f70(0x20da, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), -1, -1, 0);
            ((T *)*(s32 *)(self + 414))->fn_006cfd40(self, (u32)local_5, 4, a1);
            v22 = 0;
            goto L25_l;
        }
    } else {
        if (((T *)self)->fn_007164b0(2, 0) != 0) {
            v22 = 1;
            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->fn_006d6f70(0x20e6, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), -1, -1, 0);
            ((T *)*(s32 *)(self + 414))->fn_006cfd40(self, (u32)local_5, 3, a1);
            goto L25_l;
        }
        if (((T *)self)->fn_007164b0(2, 0) != 0) {
            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->fn_006d6f70(0x20d8, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), -1, -1, 0);
            ((T *)*(s32 *)(self + 414))->fn_006cfd40(self, (u32)local_5, 2, a1);
            v22 = 0;
            goto L25_l;
        }
        v22 = 0;
        if (((T *)self)->fn_007164b0(1, 0) != 0) {
            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->fn_006d6f70(0x20d8, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), -1, -1, 0);
            ((T *)*(s32 *)(self + 414))->fn_006cfd40(self, (u32)local_5, 1, a1);
            v22 = 0;
            goto L25_l;
        }
        goto L25_l;
    }
    v22 = 1;
    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->fn_006d6f70(0x20e6, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), -1, -1, 0);
    ((T *)*(s32 *)(self + 414))->fn_006cfd40(self, (u32)local_5, 3, a1);
L25_l:;
    ;
    v23 = *(s8 *)local_5 - 2;
    switch ((s32)v23) {
    case 1:
        v16 = 0x1ff7;
        ((T *)*(s32 *)(self + 414))->fn_006bb8d0(self, 0x3f400000);
        break;
    case 0:
        v16 = 0x1ff9;
        ((T *)*(s32 *)(self + 414))->fn_006bb8d0(self, 0x3f59999a);
        break;
    case 2:
        v16 = 0x1ff8;
        ((T *)*(s32 *)(self + 414))->fn_006bb8d0(self, 0x3f000000);
        break;
    case 7:
        v16 = 0x210a;
        ((T *)*(s32 *)(self + 414))->fn_006bb8d0(self, 0x3f733333);
        break;
    default:
        goto L51_l;
    }
    if (fn_0090cfc0(8) != 0 && (s8)v22 != 0) {
        if (fn_0090cfc0(3) != 0) {
            v17 = *(s32 *)(self + 414);
            v19 = *(s8 *)(self + 39);
            v21 = v17 + 0x4792;
            if (v19 == 0) {
                v20 = *(s32 *)(*(s32 *)v21 + 32);
            } else {
                v20 = *(s32 *)(*(s32 *)v21 + 28);
            }
            if (*(s32 *)(v20 + 83) != 0) {
                if (v19 == 0) {
                    v18 = *(s32 *)(*(s32 *)(v17 + 0x4792) + 32);
                } else {
                    v18 = *(s32 *)(*(s32 *)(v17 + 0x4792) + 28);
                }
                if (*(s8 *)(*(s32 *)(v18 + 83) + 119) == 8) {
                    ((T *)*(s32 *)(v17 + 0x8f7a))->fn_006d6f70(0x20f5, v17, 0, 0, -1, -1, 0);
                }
            }
        }
        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->fn_006d6f70(0x2109, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), -1, -1, 0);
    }
    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->fn_006d6f70(v16, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), -1, -1, 0);
    v15 = *(s8 *)local_5;
    if (v15 == 3 || v15 == 4) {
        ((T *)*(s32 *)(self + 414))->fn_006cda20(self, 0);
    }
L51_l:;
    ;
    v4 = *(s32 *)(self + 414);
    v10 = *(s8 *)(self + 39);
    if (*(s8 *)(v4 + 0x8eae) == (v10 == 0)) {
        if (*(s8 *)local_5 != 0) {
            if (*(s8 *)local_5 != 9) {
                v14 = *(s8 *)(v4 + 0x8ea8);
                if (v14 > 0) {
                    if (v14 < 11) {
                        v13 = *(s8 *)(v4 + 0x8eb2);
                        if (v13 != 6 && v13 != 7) {
                            return v4;
                        }
                        v12 = *(s32 *)(*(s32 *)(v4 + 0x4792) + 20);
                        if (v12 != 0) {
                            v11 = *(s32 *)(v12 + 93);
                            if (v11 != 0) {
                                if (*(s32 *)v11 == g_009cf2e4) {
                                    v8 = *(s8 *)(v4 + 0x8ea8);
                                    if (v10 != 0) {
                                        v9 = v8 - 1;
                                        *(s8 *)(v4 + 0x8ea8) = v9;
                                        if (v9 > 11) {
                                            *(s8 *)(v4 + 0x8ea8) = 11;
                                            goto L70_l;
                                        }
                                        if (v9 < 0) {
                                        } else {
                                            goto L70_l;
                                        }
                                    } else {
                                        v7 = v8 + 1;
                                        *(s8 *)(v4 + 0x8ea8) = v7;
                                        if (v7 > 11) {
                                            *(s8 *)(v4 + 0x8ea8) = 11;
                                            goto L70_l;
                                        }
                                        if (v7 >= 0) {
                                            goto L70_l;
                                        }
                                    }
                                    *(s8 *)(v4 + 0x8ea8) = 0;
                                L70_l:;
                                    ;
                                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->fn_006d6f70(0x21b9, *(s32 *)(self + 414), -1, (s8)(*(s8 *)(self + 39) == 0), -1, -1, 0);
                                    v5 = *(s32 *)(self + 414);
                                    v6 = *(s8 *)(v5 + 0x8ea8);
                                    *(s8 *)(local_5 + 1) = *(s8 *)(v5 + 0x8ea7);
                                    v3 = ((T *)v5)->fn_006cb960(*(s8 *)(self + 39), *(s32 *)(local_5 + 1), v6);
                                    if (v3 != 0) {
                                        v2 = *(s32 *)(self + 414);
                                        v1 = v2;
                                        if (*(s8 *)(v2 + 0x8eb2) == 6) {
                                            v1 = ((T *)*(s32 *)(v2 + 0x8f7a))->fn_006d6f70(0x21ba, v2, -1, (s8)(*(s8 *)(self + 39) == 0), -1, -1, 0);
                                        }
                                        *(s8 *)(*(s32 *)(self + 414) + 0x8eb2) = 7;
                                        return v1;
                                    }
                                    return v3;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return v4;
}
