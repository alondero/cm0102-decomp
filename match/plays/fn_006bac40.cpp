#include "match.h"

s32 fn_0090cfc0(s32);
struct T {
    u32 fn_006bac40();
    void fn_006cda20(s32, s32);
    void fn_006d6f70(s32, s32, s32, s32, s32, s32, s32);
    void fn_006e9630(s32, s32, s32, s32, s32, s32);
    void fn_006ea4e0(s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_00716450(float);
    void fn_00716e10(s32);
};

#pragma optimize("p", on)
u32 T::fn_006bac40()
{
    s32 self = (s32)this;
    s32 local_4;
    s32 v1;
    s32 v2;
    s32 v3;
    double v4;
    s32 v5;
    s8 v6;
    s8 v7;
    s32 v8;
    s32 v9;
    s8 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    u32 v14;
    s8 v15;
    s32 v16;
    s32 v17;
    s8 v18;
    u32 v19;
    u32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    double v26;
    s32 v27;
    s8 v28;
    s8 v29;
    s32 v30;
    s32 v31;
    s8 v32;
    s32 v33;
    s32 v34;
    u32 v35;
    s8 v36;
    s32 v37;
    s32 v38;
    s32 v39;
    s8 v40;
    u32 v41;
    s8 v42;
    v11 = self + 0x475a;
    if (*(s8 *)(self + 0x475a) == 0) {
        return 0;
    }
    if (*(s8 *)(self + 0x8eb2) != 0) {
        v42 = *(s8 *)(*(s32 *)(self + 0x4761) + 39);
        if (*(s8 *)(self + 0x8eae) == (v42 == 0)) {
            if (*(s8 *)(self + 0x8ea8) > *(s8 *)(self + 0x475c)) {
                if (v42 != 1) {
                } else {
                    goto L9_l;
                }
            }
            if (*(s8 *)(self + 0x8ea8) >= *(s8 *)(self + 0x475c) || v42 != 0) {
                goto L10_l;
            }
        L9_l:;
            ;
            *(s32 *)(self + 0x4761) = 0;
            *(s32 *)(self + 0x4765) = 0;
            *(s16 *)(self + 0x475f) = -1;
            *(s8 *)(self + 0x4769) = 0;
            *(s8 *)(self + 0x475b) = -1;
            *(s8 *)(self + 0x475c) = -1;
            *(s8 *)(self + 0x475d) = -1;
            *(s8 *)(self + 0x475e) = -1;
            *(s8 *)v11 = 0;
            return 0;
        }
    L10_l:;
        ;
        ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(0x20f0, self, -1, (u8)v42, -1, -1, 0);
    }
    v22 = self + 0x4761;
    if (*(s8 *)v11 == 8) {
        ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(0x20ee, self, *(s8 *)(*(s32 *)v22 + 46), *(s8 *)(*(s32 *)v22 + 39), -1, -1, 0);
        *(s8 *)(self + *(s8 *)(*(s32 *)(self + 0x4761) + 39) * 54 + 0xf5ca) += 1;
        *(s8 *)(*(s32 *)(self + 0x4761) + 19) += 1;
        *(s8 *)(self + 0x8ea7) = *(s8 *)(self + 0x475b);
        *(s8 *)(self + 0x8ea8) = *(s8 *)(self + 0x475c);
        *(s8 *)(self + 0x8eb2) = 7;
        *(s8 *)(self + 0x8eae) = *(s8 *)(*(s32 *)(self + 0x4761) + 39) == 0;
        *(s32 *)(self + 0xf582) = 0;
    } else if (*(s32 *)v22 != 0) {
        v21 = *(s32 *)(self + 0x4765);
        if (v21 == 0) {
            ((T *)(self + 0xf5b2))->fn_006e9630(*(s32 *)v22, v11, *(s8 *)(self + 0x475d), *(s8 *)(self + 0x475e), *(s8 *)(self + 0x4769), (u32)&local_4);
            ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(0x20fb, self, *(s8 *)(*(s32 *)(self + 0x4761) + 46), *(s8 *)(*(s32 *)(self + 0x4761) + 39), -1, -1, 0);
            v41 = *(s8 *)v11 - 2;
            v37 = -1;
            switch ((s32)v41) {
            case 4:
                v37 = 0x1ff5;
                break;
            case 1:
                v37 = 0x1ff7;
                break;
            case 0:
                v37 = 0x1ff9;
                break;
            case 2:
                v37 = 0x1ff8;
                break;
            default:
                if (*(s8 *)(self + 0x475e) > fn_0090cfc0(7) + 2) {
                    v37 = 0x210a;
                }
                break;
            }
            if (*(s8 *)v11 == 7) {
                v31 = 0x1f79;
                *(s8 *)(self + 0x8eb2) = 7;
            } else {
                v27 = *(s32 *)(self + 0x4761);
                v28 = *(s8 *)(self + 0x475c);
                v29 = *(s8 *)(self + 0x475b);
                if (*(s8 *)(v27 + 39) == 1) {
                    if (v29 >= 2 && v29 <= 6 && v28 >= 10 && v28 <= 11) {
                        goto L66_l;
                    }
                } else if (v29 >= 2 && v29 <= 6 && v28 >= 0 && v28 <= 1) {
                    goto L66_l;
                }
                v31 = 0x1f79;
                *(s8 *)(self + 0x8eb2) = 6;
                goto L31_l;
            L66_l:;
                ;
                *(s8 *)(self + 0x8eb2) = 5;
                *(s32 *)(self + 0x478a) = 0;
                *(s16 *)(v27 + 53) -= 500;
                v31 = 0x1f7a;
            }
        L31_l:;
            ;
            *(s8 *)(self + 0x8ea8) = *(s8 *)(self + 0x475c);
            v39 = *(s32 *)(self + 0x4761);
            *(s8 *)(self + 0x8ea7) = *(s8 *)(self + 0x475b);
            v40 = *(s8 *)(v39 + 39);
            *(s32 *)(self + 0xf582) = 0;
            *(s8 *)(self + 0x8eae) = v40 == 0;
            if ((s16)v31 == 0x1f7a) {
                ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(0x1f7a, self, -1, (s8)(*(s8 *)(v39 + 39) == 0), -1, -1, 0);
            }
            if ((s16)v37 > -1) {
                if (fn_0090cfc0(4) == 0) {
                    v38 = fn_0090cfc0(*(s8 *)(self + 0x475e));
                    if (v38 > fn_0090cfc0(20)) {
                        ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(0x20f5, self, 0, 0, -1, -1, 0);
                    }
                    ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(0x2109, self, *(s8 *)(*(s32 *)(self + 0x4761) + 46), *(s8 *)(*(s32 *)(self + 0x4761) + 39), -1, -1, 0);
                }
                ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(v37, self, *(s8 *)(*(s32 *)(self + 0x4761) + 46), *(s8 *)(*(s32 *)(self + 0x4761) + 39), -1, -1, 0);
                v36 = *(s8 *)(self + 0x475a);
                v11 = self + 0x475a;
                if (v36 == 6 || v36 == 3 || v36 == 4 || v36 == 5) {
                    ((T *)self)->fn_006cda20(*(s32 *)(self + 0x4761), 0);
                }
            }
            if ((s16)v31 != 0x1f7a) {
                ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(v31, self, -1, (s8)(*(s8 *)(*(s32 *)(self + 0x4761) + 39) == 0), -1, -1, 0);
            }
            v35 = *(s8 *)(self + 0x475f) - 37;
            switch ((s32)v35) {
            default:
                v34 = fn_0090cfc0(9);
                if (v34 == 0) {
                    ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(0x20df, self, -1, *(s8 *)(*(s32 *)(self + 0x4761) + 39), -1, -1, v34);
                    v33 = fn_0090cfc0(3);
                    if (v33 == 0) {
                        ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(0x20e0, self, -1, *(s8 *)(*(s32 *)(self + 0x4761) + 39), -1, -1, v33);
                    }
                    v32 = *(s8 *)v11;
                    if (v32 == 6 || v32 == 3 || v32 == 4 || v32 == 5 || (s16)v31 == 0x1f7a) {
                        *(s8 *)(*(s32 *)(self + 0x4761) + 22) = 1;
                        v30 = fn_0090cfc0(7);
                        if (v30 == 0) {
                            ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(0x20d9, self, -1, *(s8 *)(*(s32 *)(self + 0x4761) + 39), -1, -1, v30);
                        }
                    }
                }
                v25 = *(s32 *)(self + 0x4761);
                v26 = *(float *)&local_4;
                v23 = 20;
                v24 = self + *(s8 *)(v25 + 39) * 0x22d8 + 0x4796;
                do {
                    if (*(s32 *)(v24 + 105) != 0) {
                        if (v24 != v25) {
                            if (*(s8 *)(v24 + 25) < 0) {
                                ((T *)v24)->fn_00716450(v26 * 0.16666666666666666 + 0.83);
                            } else {
                                ((T *)v24)->fn_00716450((v26 + 1.0) * 0.5);
                            }
                        } else {
                            ((T *)v24)->fn_00716450(v26);
                        }
                    }
                    v24 = v24 + 446;
                    v23 = v23 - 1;
                } while (v23 != 0);
                break;
            case 0:
            case 5:
            case 6:
            case 7:
            case 8:
            case 9:
            case 10:
            case 11:
            case 12:
            case 13:
            case 59:
            case 60:
                goto L159_l;
            }
        } else {
            ((T *)(self + 0xf5b2))->fn_006ea4e0(*(s32 *)v22, v21, v11, *(s8 *)(self + 0x475d), *(s8 *)(self + 0x475e), *(s8 *)(self + 0x4769), (u32)&local_4, 0);
            v20 = *(s16 *)(self + 0x475f) - 1;
            switch ((s32)v20) {
            case 44:
                ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(0x20fd, self, *(s8 *)(*(s32 *)(self + 0x4761) + 46), *(s8 *)(*(s32 *)(self + 0x4761) + 39), *(s8 *)(*(s32 *)(self + 0x4765) + 46), *(s8 *)(*(s32 *)(self + 0x4765) + 39), 0);
                break;
            case 41:
                ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(0x20fe, self, *(s8 *)(*(s32 *)(self + 0x4761) + 46), *(s8 *)(*(s32 *)(self + 0x4761) + 39), *(s8 *)(*(s32 *)(self + 0x4765) + 46), *(s8 *)(*(s32 *)(self + 0x4765) + 39), 0);
                break;
            case 42:
                ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(0x20ff, self, *(s8 *)(*(s32 *)(self + 0x4761) + 46), *(s8 *)(*(s32 *)(self + 0x4761) + 39), *(s8 *)(*(s32 *)(self + 0x4765) + 46), *(s8 *)(*(s32 *)(self + 0x4765) + 39), 0);
                break;
            case 43:
                ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(0x2100, self, *(s8 *)(*(s32 *)(self + 0x4761) + 46), *(s8 *)(*(s32 *)(self + 0x4761) + 39), *(s8 *)(*(s32 *)(self + 0x4765) + 46), *(s8 *)(*(s32 *)(self + 0x4765) + 39), 0);
                break;
            case 18:
            case 32:
                ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(0x2101, self, *(s8 *)(*(s32 *)(self + 0x4761) + 46), *(s8 *)(*(s32 *)(self + 0x4761) + 39), *(s8 *)(*(s32 *)(self + 0x4765) + 46), *(s8 *)(*(s32 *)(self + 0x4765) + 39), 0);
                break;
            case 33:
                ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(0x2105, self, *(s8 *)(*(s32 *)(self + 0x4761) + 46), *(s8 *)(*(s32 *)(self + 0x4761) + 39), *(s8 *)(*(s32 *)(self + 0x4765) + 46), *(s8 *)(*(s32 *)(self + 0x4765) + 39), 0);
                break;
            case 40:
                ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(0x2102, self, *(s8 *)(*(s32 *)(self + 0x4761) + 46), *(s8 *)(*(s32 *)(self + 0x4761) + 39), *(s8 *)(*(s32 *)(self + 0x4765) + 46), *(s8 *)(*(s32 *)(self + 0x4765) + 39), 0);
                break;
            case 0:
                ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(0x2104, self, *(s8 *)(*(s32 *)(self + 0x4761) + 46), *(s8 *)(*(s32 *)(self + 0x4761) + 39), *(s8 *)(*(s32 *)(self + 0x4765) + 46), *(s8 *)(*(s32 *)(self + 0x4765) + 39), 0);
                break;
            case 20:
                ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(0x2103, self, *(s8 *)(*(s32 *)(self + 0x4761) + 46), *(s8 *)(*(s32 *)(self + 0x4761) + 39), *(s8 *)(*(s32 *)(self + 0x4765) + 46), *(s8 *)(*(s32 *)(self + 0x4765) + 39), 0);
                break;
            case 45:
                ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(0x2106, self, *(s8 *)(*(s32 *)(self + 0x4761) + 46), *(s8 *)(*(s32 *)(self + 0x4761) + 39), *(s8 *)(*(s32 *)(self + 0x4765) + 46), *(s8 *)(*(s32 *)(self + 0x4765) + 39), 0);
                break;
            case 11:
                ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(0x2107, self, *(s8 *)(*(s32 *)(self + 0x4761) + 46), *(s8 *)(*(s32 *)(self + 0x4761) + 39), *(s8 *)(*(s32 *)(self + 0x4765) + 46), *(s8 *)(*(s32 *)(self + 0x4765) + 39), 0);
                break;
            default:
                ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(0x20fc, self, *(s8 *)(*(s32 *)(self + 0x4761) + 46), *(s8 *)(*(s32 *)(self + 0x4761) + 39), *(s8 *)(*(s32 *)(self + 0x4765) + 46), *(s8 *)(*(s32 *)(self + 0x4765) + 39), 0);
                break;
            }
            v19 = *(s8 *)v11 - 2;
            v16 = -1;
            switch ((s32)v19) {
            case 3:
                v16 = 0x1ff6;
                break;
            case 1:
                v16 = 0x1ff7;
                break;
            case 0:
                v16 = 0x1ff9;
                break;
            case 2:
                v16 = 0x1ff8;
                break;
            default:
                if (*(s8 *)(self + 0x475e) > fn_0090cfc0(7) + 2) {
                    v16 = 0x210a;
                }
                break;
            }
            if (*(s8 *)v11 == 7) {
                v9 = 0x1f79;
                *(s8 *)(self + 0x8eb2) = 7;
            } else {
                v6 = *(s8 *)(self + 0x475c);
                v7 = *(s8 *)(self + 0x475b);
                if (*(s8 *)(*(s32 *)(self + 0x4761) + 39) == 1) {
                    if (v7 >= 2 && v7 <= 6 && v6 >= 10 && v6 <= 11) {
                        goto L151_l;
                    }
                } else if (v7 >= 2 && v7 <= 6 && v6 >= 0 && v6 <= 1) {
                    goto L151_l;
                }
                v9 = 0x1f79;
                *(s8 *)(self + 0x8eb2) = 6;
                goto L116_l;
            L151_l:;
                ;
                v5 = *(s32 *)(self + 0x4765);
                *(s8 *)(self + 0x8eb2) = 5;
                *(s32 *)(self + 0x478a) = v5;
                v9 = 0x1f7a;
                *(s16 *)(v5 + 53) -= 500;
            }
        L116_l:;
            ;
            *(s8 *)(self + 0x8ea7) = *(s8 *)(self + 0x475b);
            *(s8 *)(self + 0x8ea8) = *(s8 *)(self + 0x475c);
            v18 = *(s8 *)(*(s32 *)(self + 0x4761) + 39);
            *(s32 *)(self + 0xf582) = 0;
            *(s8 *)(self + 0x8eae) = v18 == 0;
            if ((s16)v9 == 0x1f7a) {
                ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(0x1f7a, self, -1, *(s8 *)(*(s32 *)(self + 0x4765) + 39), -1, -1, 0);
            }
            if ((s16)v16 > -1) {
                if (fn_0090cfc0(4) == 0) {
                    v17 = fn_0090cfc0(*(s8 *)(self + 0x475e));
                    if (v17 > fn_0090cfc0(20)) {
                        ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(0x20f5, self, 0, 0, -1, -1, 0);
                    }
                    ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(0x2109, self, *(s8 *)(*(s32 *)(self + 0x4761) + 46), *(s8 *)(*(s32 *)(self + 0x4761) + 39), -1, -1, 0);
                }
                ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(v16, self, *(s8 *)(*(s32 *)(self + 0x4761) + 46), *(s8 *)(*(s32 *)(self + 0x4761) + 39), -1, -1, 0);
                v15 = *(s8 *)(self + 0x475a);
                v11 = self + 0x475a;
                if (v15 == 6 || v15 == 3 || v15 == 4 || v15 == 5) {
                    ((T *)self)->fn_006cda20(*(s32 *)(self + 0x4761), 0);
                }
            }
            if ((s16)v9 != 0x1f7a) {
                ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(v9, self, -1, *(s8 *)(*(s32 *)(self + 0x4765) + 39), -1, -1, 0);
            }
            v14 = *(s8 *)(self + 0x475f) - 37;
            switch ((s32)v14) {
            default:
                v13 = fn_0090cfc0(9);
                if (v13 == 0) {
                    ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(0x20df, self, -1, (s8)(*(s8 *)(*(s32 *)(self + 0x4765) + 39) == 0), -1, -1, v13);
                    v12 = fn_0090cfc0(3);
                    if (v12 == 0) {
                        ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(0x20e0, self, -1, (s8)(*(s8 *)(*(s32 *)(self + 0x4761) + 39) == 0), -1, -1, v12);
                    }
                    v10 = *(s8 *)v11;
                    if (v10 == 6 || v10 == 3 || v10 == 4 || v10 == 5 || (s16)v9 == 0x1f7a) {
                        *(s8 *)(*(s32 *)(self + 0x4761) + 22) = 1;
                        v8 = fn_0090cfc0(7);
                        if (v8 == 0) {
                            ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(0x20d9, self, -1, (s8)(*(s8 *)(*(s32 *)(self + 0x4761) + 39) == 0), -1, -1, v8);
                        }
                    }
                }
                v3 = *(s32 *)(self + 0x4761);
                v4 = *(float *)&local_4;
                v1 = 20;
                v2 = self + *(s8 *)(v3 + 39) * 0x22d8 + 0x4796;
                do {
                    if (*(s32 *)(v2 + 105) != 0) {
                        if (v2 != v3) {
                            if (*(s8 *)(v2 + 25) < 0) {
                                ((T *)v2)->fn_00716450(v4 * 0.16666666666666666 + 0.83);
                            } else {
                                ((T *)v2)->fn_00716450((v4 + 1.0) * 0.5);
                            }
                        } else {
                            ((T *)v2)->fn_00716450(v4);
                        }
                    }
                    v2 = v2 + 446;
                    v1 = v1 - 1;
                } while (v1 != 0);
                break;
            case 0:
            case 5:
            case 6:
            case 7:
            case 8:
            case 9:
            case 10:
            case 11:
            case 12:
            case 13:
            case 59:
            case 60:
                goto L159_l;
            }
        }
        ((T *)*(s32 *)(self + 0x4761))->fn_00716e10(0);
    }
L159_l:;
    ;
    *(s16 *)(self + 0x475f) = -1;
    *(s32 *)(self + 0x4761) = 0;
    *(s32 *)(self + 0x4765) = 0;
    *(s8 *)(self + 0x4769) = 0;
    *(s8 *)(self + 0x475a) = 0;
    *(s8 *)(self + 0x475b) = -1;
    *(s8 *)(self + 0x475c) = -1;
    *(s8 *)(self + 0x475d) = -1;
    *(s8 *)(self + 0x475e) = -1;
    return 1;
}
