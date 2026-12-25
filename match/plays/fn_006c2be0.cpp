#include "match.h"

struct Bits0_4 {
    u8 field : 4;
};
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
struct T {
    void fn_006c2be0(s32, s32, s32, u32);
    s8 fn_00714d30();
    s8 fn_00716270();
    s8 fn_00716310();
    s16 fn_00717410();
};

void T::fn_006c2be0(s32 a1, s32 a2, s32 a3, u32 a4)
{
    s32 self = (s32)this;
    s8 v1;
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
    s8 v13;
    s8 v14;
    s32 v15;
    s8 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s8 v20;
    s8 v21;
    s32 v22;
    s8 v23;
    s8 v24;
    s8 v25;
    s8 v26;
    s32 v27;
    s32 v28;
    s8 v29;
    s32 v30;
    s32 v31;
    s8 v32;
    s32 v33;
    s32 v34;
    s32 v35;
    s8 v36;
    s8 v37;
    s8 v38;
    s32 v39;
    s8 v40;
    v32 = *(s8 *)(self + 0x8ea7);
    v29 = *(s8 *)(self + 0x8ea8);
    v31 = (u8)v32;
    v28 = (u8)v29;
    if (v32 < 0) {
        v31 = 0;
    } else if (v32 >= 9) {
        v31 = 8;
    }
    if (v29 < 0) {
        v28 = 0;
    } else if (v29 >= 12) {
        v28 = 11;
    }
    v14 = *(s8 *)(a1 + 39);
    v13 = v14 == 1;
    v38 = ((T *)a1)->fn_00714d30();
    v40 = *(s8 *)(self + 0x8eae);
    if (v40 != (v38 == 0)) {
        v16 = 1;
        if (v38 != v40) {
            v39 = *(s32 *)(self + 0xf57a);
            if (v39 != 0) {
                v16 = 1;
                if (*(s8 *)(v39 + 39) == v38) {
                    goto L24_l;
                }
            }
            v36 = *(s8 *)(self + 0x8ea8);
            v37 = *(s8 *)(self + 0x8ea7);
            if (v38 == 0) {
                if (v37 >= 2 && v37 <= 6 && v36 >= 10) {
                    if (v36 > 11) {
                        goto L23_l;
                    }
                } else {
                    goto L23_l;
                }
            } else if (v37 < 2 || v37 > 6 || v36 < 0 || v36 > 1) {
                goto L23_l;
            }
            v16 = 1;
            if (*(s8 *)(self + 0x8ea9) != -1) {
                goto L24_l;
            }
        } else {
            goto L24_l;
        }
    }
L23_l:;
    ;
    v16 = 0;
L24_l:;
    ;
    if (*(s8 *)(self + 0x8eb1) > 0) {
        if (v16 != 0) {
            if (((T *)a1)->fn_00716270() != 0) {
                *(s8 *)a2 = *(s8 *)(a1 + 258);
                *(s8 *)a3 = *(s8 *)(a1 + 259);
                goto L31_l;
            }
        } else if (((T *)a1)->fn_00716310() != 0) {
            *(s8 *)a2 = *(s8 *)(a1 + 258);
            *(s8 *)a3 = *(s8 *)(a1 + 259);
            goto L31_l;
        }
        v34 = (s8)v31;
        v35 = self + (v14 == 1) * 4 + 0xf56e;
        v33 = (s8)v28;
        *(s8 *)a2 = ((Bits0_4 *)(*(s32 *)v35 + v16 * 108 + *(s8 *)(a1 + 25) * 216 + v34 * 12 + v33))->field;
        *(s8 *)a3 = ((Bits4_4 *)(*(s32 *)v35 + v16 * 108 + *(s8 *)(a1 + 25) * 216 + v34 * 12 + v33))->field;
    L31_l:;
        ;
        if (*(s8 *)a3 < 0) {
            *(s8 *)a3 = 0;
        }
        if (*(s8 *)a3 >= 12) {
            *(s8 *)a3 = 11;
        }
        if (*(s8 *)a2 < 0) {
            *(s8 *)a2 = 0;
        }
        if (*(s8 *)a2 >= 9) {
            *(s8 *)a2 = 8;
            return;
        }
    } else {
        v15 = v14 == 1;
        v30 = (s8)v31;
        v27 = (s8)v28;
        *(s8 *)a2 = ((Bits0_4 *)(*(s32 *)(self + v15 * 4 + 0xf56e) + v16 * 108 + *(s8 *)(a1 + 25) * 216 + v30 * 12 + v27))->field;
        *(s8 *)a3 = ((Bits4_4 *)(*(s32 *)(self + v15 * 4 + 0xf56e) + v16 * 108 + *(s8 *)(a1 + 25) * 216 + v30 * 12 + v27))->field;
        if (((T *)a1)->fn_00717410() != 1) {
            v19 = v15 + self;
            v18 = v15 * 6370 + v19;
            v17 = v18 + 0x9766;
            v22 = *(s32 *)(v18 + 0x9766);
            if ((v22 & 0x1000) != 0 && *(s8 *)(v15 + self + 6) == 0) {
                v26 = *(s8 *)a3;
                if (v14 == 1) {
                    v25 = v26 + 1;
                } else {
                    v25 = v26 - 1;
                }
                *(s8 *)a3 = v25;
                if (v25 < 0) {
                    *(s8 *)a3 = 0;
                }
                if (*(s8 *)a3 >= 12) {
                    *(s8 *)a3 = 11;
                }
                if (*(s8 *)a2 < 0) {
                } else {
                    goto L73_l;
                }
            } else if ((v22 & 0x10000) != 0 && v16 != 0) {
                v24 = *(s8 *)a3;
                if (v14 == 1) {
                    v23 = v24 - 1;
                } else {
                    v23 = v24 + 1;
                }
                *(s8 *)a3 = v23;
                if (v23 < 0) {
                    *(s8 *)a3 = 0;
                }
                if (*(s8 *)a3 >= 12) {
                    *(s8 *)a3 = 11;
                }
                if (*(s8 *)a2 < 0) {
                } else {
                    goto L73_l;
                }
            } else if ((v22 & 0x8000) != 0 && v16 == 0) {
                v21 = *(s8 *)a3;
                if (v14 == 1) {
                    v20 = v21 + 1;
                } else {
                    v20 = v21 - 1;
                }
                *(s8 *)a3 = v20;
                if (v20 < 0) {
                    *(s8 *)a3 = 0;
                }
                if (*(s8 *)a3 >= 12) {
                    *(s8 *)a3 = 11;
                }
                if (*(s8 *)a2 >= 0) {
                    goto L73_l;
                }
            } else {
                goto L76_l;
            }
            *(s8 *)a2 = 0;
        L73_l:;
            ;
            if (*(s8 *)a2 >= 9) {
                *(s8 *)a2 = 8;
            }
        L76_l:;
            ;
            if ((*(s32 *)v17 & 0x4000) != 0) {
                if (v16 != 0 && *(s8 *)(v15 + self + 6) == 0) {
                    if (v13 != 0) {
                        v1 = *(s8 *)a3 += 2;
                        if (v1 > 11) {
                            *(s8 *)a3 = 11;
                            return;
                        }
                    } else {
                        v1 = *(s8 *)a3 -= 2;
                        if (v1 < 0) {
                            *(s8 *)a3 = 0;
                            return;
                        }
                    }
                } else {
                    v7 = *(s8 *)(self + 0x8ea8);
                    if (v13 != 0) {
                        v12 = *(s8 *)a3;
                        v11 = v7 + 2;
                        if (v11 <= v12) {
                            v11 = v12;
                        }
                        *(s8 *)a3 = v11;
                        if ((s8)v11 < 9) {
                            v10 = 9;
                        } else {
                            v10 = (s8)v11;
                        }
                        *(s8 *)a3 = v10;
                        v8 = (s8)v10;
                        v9 = *(s8 *)(self + 0x8ea8) + 4;
                        if (v9 < v8) {
                            v8 = v9;
                        }
                        v1 = v8;
                        *(s8 *)a3 = v8;
                        if ((s8)v8 > 11) {
                            *(s8 *)a3 = 11;
                            return;
                        }
                    } else {
                        v6 = *(s8 *)a3;
                        v5 = v7 - 2;
                        if (v5 >= v6) {
                            v5 = v6;
                        }
                        *(s8 *)a3 = v5;
                        if ((s8)v5 > 2) {
                            v4 = 2;
                        } else {
                            v4 = (s8)v5;
                        }
                        *(s8 *)a3 = v4;
                        v2 = (s8)v4;
                        v3 = *(s8 *)(self + 0x8ea8) - 4;
                        if (v3 > v2) {
                            v2 = v3;
                        }
                        v1 = v2;
                        *(s8 *)a3 = v2;
                        if ((s8)v2 < 0) {
                            *(s8 *)a3 = 0;
                            return;
                        }
                    }
                }
                *(s8 *)a3 = v1;
            }
        }
    }
}
