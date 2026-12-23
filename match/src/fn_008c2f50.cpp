#include "match.h"

struct Bits0_4 {
    u8 field : 4;
};
struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00b7431c[];
s32 fn_00600a50(s32, s32, u8, s32, s32);
s8 fn_0090cfc0(s32);
#pragma pack(push, 1)
struct P110 { u8 x[110]; };
#pragma pack(pop)
inline s32 a_unless(s32 i) { return (*(s32 *)g_00ae1080 = ((Entries *)*(s32 *)g_00ae1050)->fn_004cf5a0((s32)&((P110 *)*(s32 *)g_00ae23bc)[i])) != 0 && (*(u8 *)(*(s32 *)g_00ae1080 + 0x35) & 0x3f) != 5 ? *(s32 *)g_00ae23b4 + *(s32 *)(*(s32 *)g_00ae1080 + 4) * 581 : 0; }
inline s32 a_is(s32 i) { return (*(s32 *)g_00ae1080 = ((Entries *)*(s32 *)g_00ae1050)->fn_004cf5a0((s32)&((P110 *)*(s32 *)g_00ae23bc)[i])) != 0 ? (*(u8 *)(*(s32 *)g_00ae1080 + 0x35) & 0x3f) == 5 : 0; }
inline s32 a_of(s32 i) { return (*(s32 *)g_00ae1080 = ((Entries *)*(s32 *)g_00ae1050)->fn_004cf5a0((s32)&((P110 *)*(s32 *)g_00ae23bc)[i])) != 0 ? *(s32 *)g_00ae23b4 + *(s32 *)(*(s32 *)g_00ae1080 + 4) * 581 : 0; }
struct T {
    s32 fn_0068d1b0();
    s32 fn_007875e0(s32);
    void fn_0084aeb0(s32, s32);
    void fn_008bfcb0(s32, s32, s32);
    void fn_008c2f50(s32);
    void fn_008c3310(s32, s32);
    void fn_008c36b0(s32, s32, s32);
    void fn_008c6220(s32, s8, u8);
    s32 fn_008c7470(s32);
    s8 fn_008cfc90(s32, s32, s32, s32);
    void fn_008da5e0(s32);
    void fn_008e2a00(s32);
};

void T::fn_008c2f50(s32 a1)
{
    s32 self = (s32)this;
    s32 local_8;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v7;
    s32 v8;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    v7 = a1;
    v5 = *(s32 *)g_00ae23b4 + *(s32 *)(v7 + 8) * 581;
    v1 = a_unless(*(s32 *)(v7 + 12));
    if (a_is(*(s32 *)(a1 + 12)) != 0) {
        v1 = 0;
    }
    if (*(s8 *)(a1 + 44) != 10) {
        if (*(s8 *)(a1 + 16) == 2) {
            v22 = *(s32 *)(a1 + 4);
            if (v22 != 0) {
                *(s32 *)(v22 + 10) = *(s32 *)(v22 + 2);
                v21 = ((T *)*(s32 *)(a1 + 4))->fn_0068d1b0();
                if (v21 != 0) {
                    while (1) {
                        if (*(s8 *)(v21 + 4) == 2) {
                            v21 = ((T *)*(s32 *)(a1 + 4))->fn_0068d1b0();
                            if (v21 == 0) {
                                break;
                            }
                        } else {
                            return;
                        }
                    }
                }
            }
            v20 = *(s32 *)a1;
            if (v20 != 0) {
                *(s32 *)(v20 + 10) = *(s32 *)(v20 + 2);
                v10 = ((T *)*(s32 *)a1)->fn_0068d1b0();
                if (v10 != 0) {
                    do {
                        v19 = *(s32 *)v10;
                        v18 = *(s32 *)(*(s32 *)self + v19 * 4);
                        if (v18 != 0 && v19 != *(s32 *)(a1 + 32)) {
                            *(s8 *)(v18 + 44) = 15;
                            *(s8 *)(*(s32 *)(*(s32 *)self + *(s32 *)v10 * 4) + 46) = 3;
                            ((T *)self)->fn_008c6220(*(s32 *)(*(s32 *)self + *(s32 *)v10 * 4), 20, 0);
                            v12 = *(s32 *)(*(s32 *)self + *(s32 *)v10 * 4);
                            v17 = *(s32 *)g_00ae23bc + *(s32 *)(v12 + 12) * 110;
                            v13 = club_of(v17);
                            ((T *)*(s32 *)(self + 2134))->fn_0084aeb0(*(s32 *)g_00ae23b4 + *(s32 *)(v12 + 8) * 581, v17);
                            v16 = *(s32 *)(v12 + 4);
                            if (v16 != 0) {
                                *(s32 *)(v16 + 10) = *(s32 *)(v16 + 2);
                                v11 = ((T *)*(s32 *)(v12 + 4))->fn_0068d1b0();
                                if (v11 != 0) {
                                    do {
                                        ((T *)*(s32 *)(self + 2134))->fn_0084aeb0(v13, *(s32 *)g_00ae23bc + *(s32 *)v11 * 110);
                                        v11 = ((T *)*(s32 *)(v12 + 4))->fn_0068d1b0();
                                    } while (v11 != 0);
                                }
                            }
                        }
                        v10 = ((T *)*(s32 *)a1)->fn_0068d1b0();
                    } while (v10 != 0);
                }
            }
            if (((Bits0_4 *)(a1 + 48))->field == 0) {
                if (((T *)self)->fn_008c7470(a1) != 0 && *(s8 *)(a1 + 46) == 0) {
                    s32 p = a1;
                    ((T *)self)->fn_008e2a00(p);
                    *(s8 *)(p + 44) = 10;
                    ((T *)self)->fn_008c6220(p, (s8)(fn_0090cfc0(7) + 18), 0);
                    return;
                }
            }
        } else {
            return;
        }
    }
    *(s8 *)(a1 + 44) = 11;
    if (((T *)*(s32 *)g_00b7431c)->fn_007875e0(v5) != 0 || v1 != 0 && ((T *)*(s32 *)g_00b7431c)->fn_007875e0(v1) != 0) {
        ((T *)self)->fn_008da5e0(a1);
    }
    if (fn_00600a50(v5, 0, 1, 0, 0) == 0) {
        if (((T *)self)->fn_008cfc90(a1, v5, (u32)&local_8, 1) == 1) {
            v8 = a1;
            if (*(u8 *)(v8 + 46) < 3) {
                ((T *)self)->fn_008c36b0(v8, v5, *&local_8);
            } else {
                ((T *)self)->fn_008bfcb0((u32)&a1, 0, *&local_8);
            }
        } else {
            ((T *)self)->fn_008c3310(a1, v5);
        }
    }
    v4 = a1;
    if (*(s8 *)(v4 + 47) != 0) {
        ((T *)self)->fn_008c3310(v4, v1);
    } else {
        if (v1 != 0) {
            v3 = fn_00600a50(v1, 0, 1, 0, 0);
            if (v3 == 0) {
                if (((T *)self)->fn_008cfc90(a1, v1, (u32)&local_8, 1) == 1) {
                    ((T *)self)->fn_008c36b0(a1, v1, 0);
                    return;
                }
                ((T *)self)->fn_008c3310(a1, v1);
                return;
            }
        } else {
            ((T *)self)->fn_008c3310(v4, 0);
        }
    }
}
