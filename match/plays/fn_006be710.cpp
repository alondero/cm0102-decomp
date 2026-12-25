#include "match.h"

s32 fn_0090cfc0(s32);
struct T {
    s32 fn_006be520();
    u32 fn_006be710(s8);
    s32 fn_006ce110(s32);
    void fn_006d6f70(s32, s32, s32, s32, s32, s32, s32);
    void fn_006f0630();
    void fn_006f46b0(s32, s32);
    s16 fn_00700bd0(s32, s32);
    void fn_00702050(s32, s32, s32, s32, s32, s32);
    s8 fn_007109f0(s32);
    void fn_00714d40();
    void fn_007160d0(s32);
    void fn_007160e0(s32);
};

#pragma optimize("p", on)
u32 T::fn_006be710(s8 a1)
{
    u8 whole_frame[8];
    s32 self = (s32)this;


    s32 v1;
    s32 v2;
    u32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s8 v7;
    s16 v8;
    s8 v9;
    s8 v10;
    s8 v11;
    s32 v12;
    s16 v13;
    s32 v14;
    s32 v15;
    s8 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s8 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s8 v25;
    s32 v26;
    double v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    v3 = *(s8 *)(self + 0x8eb3) - 1;
    switch ((s32)v3) {
    case 0:
        v34 = *(s32 *)(self + 0x8f7a);
        *(s16 *)(self + 0x475f) = -1;
        *(s32 *)(self + 0x4761) = 0;
        *(s32 *)(self + 0x4765) = 0;
        *(s8 *)(self + 0x4769) = 0;
        *(s8 *)(self + 0x475a) = 0;
        *(s8 *)(self + 0x475b) = -1;
        *(s8 *)(self + 0x475c) = -1;
        *(s8 *)(self + 0x475d) = -1;
        *(s8 *)(self + 0x475e) = -1;
        *(s8 *)(self + 0x8ea4) = *(s8 *)v34;
        *(s8 *)v34 = 0;
        *(s8 *)(self + 0x8e9e) = 1;
        *(s8 *)(self + 453) = 0;
        *(s32 *)(self + 0x477e) = 0;
        *(s8 *)(self + 0x8eaa) = 0;
        *(s8 *)(self + 0x8ea9) = 0;
        *(s32 *)(self + 0xf5aa) = 0;
        *(s32 *)(self + 0xf5a6) = 0;
        *(s32 *)(self + 0xf576) = 0;
        *(s32 *)(self + 0xf57a) = 0;
        *(s8 *)(self + 0x8ea6) = -1;
        *(s8 *)(self + 0x8eb9) = -1;
        *(s16 *)(self + 0x8ed6) = 0;
        *(s32 *)(self + 0x91de) = 0;
        *(s8 *)(self + 0x8ea2) = 5;
        *(s8 *)(self + 0x8ea1) = 5;
        *(s8 *)(self + 0x8ea0) = 0;
        *(s8 *)(self + 0x8e9f) = 0;
        v33 = ((T *)self)->fn_006be520();
        *(s8 *)(self + 0x8ea3) = 0;
        *(s8 *)(self + 0x8eb3) = 2;
        return v33;
    case 3:
        v32 = *(s32 *)(self + 0x8f7a);
        *(s16 *)(self + 0x475f) = -1;
        *(s32 *)(self + 0x4761) = 0;
        *(s32 *)(self + 0x4765) = 0;
        *(s8 *)(self + 0x4769) = 0;
        *(s8 *)(self + 0x475a) = 0;
        *(s8 *)(self + 0x475b) = -1;
        *(s8 *)(self + 0x475c) = -1;
        *(s8 *)(self + 0x475d) = -1;
        *(s8 *)(self + 0x475e) = -1;
        *(s8 *)(self + 0x8ea4) = *(s8 *)v32;
        *(s8 *)v32 = 0;
        *(s8 *)(self + 0x8e9e) = fn_0090cfc0(2);
        *(s8 *)(self + 453) = 0;
        *(s32 *)(self + 0x477e) = 0;
        *(s8 *)(self + 0x8eaa) = 0;
        *(s8 *)(self + 0x8ea9) = 0;
        *(s32 *)(self + 0xf5aa) = 0;
        *(s32 *)(self + 0xf5a6) = 0;
        *(s32 *)(self + 0xf576) = 0;
        *(s32 *)(self + 0xf57a) = 0;
        *(s8 *)(self + 0x8ea6) = -1;
        *(s8 *)(self + 0x8eb9) = -1;
        *(s16 *)(self + 0x8ed6) = 0;
        *(s32 *)(self + 0x91de) = 0;
        *(s8 *)(self + 0x8ea2) = 5;
        *(s8 *)(self + 0x8ea1) = 5;
        *(s8 *)(self + 0x8ea0) = 0;
        *(s8 *)(self + 0x8e9f) = 0;
        v31 = ((T *)self)->fn_006be520();
        *(s8 *)(self + 0x8ea3) = 0;
        *(s8 *)(self + 0x8eb3) = 5;
        return v31;
    case 1:
    case 4:
        *(s8 *)(self + 0x8eb2) = 0;
        if (*(s8 *)(self + 0x8ea1) == 0 && *(s8 *)(self + 0x8ea2) == 0) {
            *(s8 *)(self + 0x8ea2) = 1;
            *(s8 *)(self + 0x8ea1) = 1;
            *(s8 *)(self + 0x8ea3) = 1;
        }
        v7 = *(s8 *)(self + 0x8e9e);
        v6 = self + *(s8 *)(v7 * 11 + self + (s8)(*(s8 *)(v7 + self + 0x8e9f) % 11) + 431) * 446 + v7 * 0x22d8 + 0x4796;
        v12 = ((T *)self)->fn_006ce110((s8)(v7 == 0));
        *(s8 *)(*(s8 *)(self + 0x8e9e) + self + 0x8e9f) += 1;
        ((T *)v6)->fn_007160e0(0);
        ((T *)v12)->fn_007160e0(0);
        *(s8 *)(self + *(s8 *)v6 + *(s8 *)(self + 0x8e9e) * 20 + 0x8eda) = 1;
        ((T *)v6)->fn_006f0630();
        v16 = *(s8 *)(self + 0x8e9e);
        *(s8 *)(self + 0x8ea9) = 0;
        v15 = *(s8 *)(self + v16 + 0x8ea1);
        v14 = -(fn_0090cfc0(*(s8 *)(*(s32 *)(v6 + 109) + 53)) * (v15 + 4) * 2) + 400;
        v30 = *(u8 *)(self + v16 * 54 + 0xf5bc);
        v29 = v16 == 0;
        v28 = *(u8 *)(self + v29 * 54 + 0xf5bc);
        if (v28 > v15 + v30 - 1) {
            if (*(s8 *)(self + 0x8ea3) == 0) {
                ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(0x2005, self, *(s8 *)(v6 + 46), v16, -1, -1, 0);
            }
            v27 = (double)v14 * 2.25;
        } else if (v30 + 1 > *(s8 *)(v29 + self + 0x8ea1) + v28) {
            if (*(s8 *)(self + 0x8ea3) == 0) {
                ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(0x2006, self, *(s8 *)(v6 + 46), v16, -1, -1, 0);
            }
            v27 = (double)v14 * 0.75;
        } else {
            goto L16_l;
        }
        v14 = v14 + fn_0090cfc0((s32)v27);
    L16_l:;
        ;
        if (a1 == 3) {
            *(s8 *)&(*(s32 *)(whole_frame + 0)) = 51;
            v8 = ((T *)v6)->fn_00700bd0((u32)&(*(s32 *)(whole_frame + 0)), (u32)&(*(s32 *)(whole_frame + 4)));
            ((T *)v6)->fn_00702050(*&(*(s32 *)(whole_frame + 0)), v8 - fn_0090cfc0(v14), *&(*(s32 *)(whole_frame + 4)), 3, 0, 0);
        } else {
            if (*(s8 *)(self + 0x8e9e) == 0) {
                v26 = v6 + 45;
                *(s16 *)(v6 + 410) = 0;
                v25 = 4;
                if (*(s8 *)v26 > 3) {
                    if (*(s8 *)(v6 + 44) == 0) {
                        v25 = 4 - fn_0090cfc0(2);
                    } else {
                        v25 = fn_0090cfc0(2) + 4;
                    }
                }
                ((T *)v6)->fn_006f46b0(v25, 7);
                ((T *)v12)->fn_006f46b0(4, 11);
                v24 = self + 0x4796;
                v22 = 20;
                do {
                    if (v24 != v6 && v24 != v12 && *(s8 *)(v24 + 25) >= 0) {
                        ((T *)v24)->fn_006f46b0(0, 0);
                        ((T *)v24)->fn_007160e0(10);
                    }
                    v23 = v24 + 0x22d8;
                    if (v23 != v6 && v23 != v12 && *(s8 *)(v24 + 0x22f1) >= 0) {
                        ((T *)v23)->fn_006f46b0(0, 0);
                        ((T *)v23)->fn_007160e0(10);
                    }
                    v24 = v24 + 446;
                    v22 = v22 - 1;
                } while (v22 != 0);
            } else {
                v21 = v6 + 45;
                *(s16 *)(v6 + 410) = 180;
                v20 = 4;
                if (*(s8 *)v21 > 3) {
                    if (*(s8 *)(v6 + 44) == 0) {
                        v20 = fn_0090cfc0(2) + 4;
                    } else {
                        v20 = 4 - fn_0090cfc0(2);
                    }
                }
                ((T *)v6)->fn_006f46b0(v20, 4);
                ((T *)v12)->fn_006f46b0(4, 0);
                v19 = self + 0x4796;
                v17 = 20;
                do {
                    if (v19 != v6 && v19 != v12 && *(s8 *)(v19 + 25) >= 0) {
                        ((T *)v19)->fn_006f46b0(8, 11);
                        ((T *)v19)->fn_007160e0(10);
                    }
                    v18 = v19 + 0x22d8;
                    if (v18 != v6 && v18 != v12 && *(s8 *)(v19 + 0x22f1) >= 0) {
                        ((T *)v18)->fn_006f46b0(8, 11);
                        ((T *)v18)->fn_007160e0(10);
                    }
                    v19 = v19 + 446;
                    v17 = v17 - 1;
                } while (v17 != 0);
            }
            v13 = 200 - fn_0090cfc0(v14);
            *(s16 *)(v6 + 412) = v13;
            if (v13 > 200) {
                *(s16 *)(v6 + 412) = 200;
            } else if (v13 < -200) {
                *(s16 *)(v6 + 412) = -200;
            }
            v9 = 0;
            v10 = 0;
            while (1) {
                ((T *)v12)->fn_00714d40();
                if (*(s8 *)(self + 0x8eb2) == 0 && *(s8 *)(self + 0x8ea9) != -1) {
                    v9 = ((T *)v6)->fn_007109f0(4);
                }
                ((T *)v6)->fn_007160d0(-1);
                ((T *)v12)->fn_007160d0(-1);
                if (*(s8 *)(self + 0x8eb2) == 0 && *(s8 *)(self + 0x8ea9) != -1) {
                    v11 = v10 + 1;
                    if (v10 < 4 && v9 == 0) {
                        v10 = v11;
                        if (*(s32 *)(self + 0xf582) != v6) {
                            break;
                        }
                    } else {
                        break;
                    }
                } else {
                    break;
                }
            }
            if (*(s32 *)(self + 0xf582) == v6 && *(s8 *)(self + 0x8eb2) == 0 && *(s8 *)(self + 0x8ea9) != -1) {
                *(s8 *)&(*(s32 *)(whole_frame + 0)) = -1;
                ((T *)v6)->fn_00702050(*&(*(s32 *)(whole_frame + 0)), ((T *)v6)->fn_00700bd0((u32)&(*(s32 *)(whole_frame + 0)), (u32)&(*(s32 *)(whole_frame + 4))), *&(*(s32 *)(whole_frame + 4)), 4, 0, 0);
            }
        }
        *(s8 *)(*(s8 *)(self + 0x8e9e) + self + 0x8ea1) -= 1;
        *(s8 *)(self + 0x8e9e) = *(s8 *)(self + 0x8e9e) == 0;
        v2 = *(u8 *)(self + 0xf5f2);
        v5 = *(u8 *)(self + 0xf5bc);
        if (v5 <= *(s8 *)(self + 0x8ea2) + v2 && v2 <= *(s8 *)(self + 0x8ea1) + v5) {
            return v2;
        }
        v4 = a1 == 4 ? 3 : 6;
        *(s8 *)(self + 0x8eb3) = v4;
        return v4;
    case 2:
    case 5:
        if (*(u8 *)(self + 0xf5bc) > *(u8 *)(self + 0xf5f2)) {
            ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(0x2004, self, -1, 0, -1, -1, 0);
        } else {
            ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(0x2004, self, -1, 1, -1, -1, 0);
        }
        *(s8 *)(*(s32 *)(self + 0x4792) + 73) = *(s8 *)(self + 0xf5bc);
        *(s8 *)(*(s32 *)(self + 0x4792) + 74) = *(s8 *)(self + 0xf5f2);
        v1 = *(s32 *)(self + 0x8f7a);
        *(s8 *)(self + 0x8eb3) = 0;
        *(s8 *)v1 = *(s8 *)(self + 0x8ea4);
        return v1;
    default:
        return v3;
    }
}
