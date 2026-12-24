#include "match.h"

struct T {
    u8 fn_00923970(s32, s32);
};

u8 T::fn_00923970(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s32 v1;
    s8 v2;
    s8 v3;
    s8 v4;
    s32 v5;
    s32 v6;
    s8 v7;
    s8 v8;
    s8 v9;
    s8 v10;
    if (a2 != 0) {
        v1 = *(s32 *)(a2 + 24);
        if (v1 != 0 && *(s8 *)(v1 + 76) == 0) {
            v6 = (*(u16 *)(a2 + 42) + *(s32 *)(a2 + 16) + *(s32 *)(a2 + 12) + *(s32 *)a2) % 20;
            if (*(s8 *)(a1 + 1) == 5) {
                v10 = *(s8 *)(a1 + 2);
                if (v10 >= 1 && v10 < 29) {
                    if (*(s8 *)(v1 + 77) != 0) {
                        if (*(s32 *)(v1 + 60) <= 0x6b6c) {
                            return 1;
                        }
                        return 2;
                    }
                    if (*(s32 *)(v1 + 60) > 0x445c) {
                        return 1;
                    }
                    return 8;
                }
            }
            if (*(s8 *)(a1 + 1) != 1) {
                goto L16_l;
            }
            v9 = *(s8 *)(a1 + 2);
            if (v9 < *(s8 *)(a1 + 1) || v9 >= 29) {
                goto L16_l;
            }
            if (*(s8 *)(v1 + 77) == 0) {
                goto L41_l;
            }
            if (*(s32 *)(v1 + 60) > 0x6b6c) {
                if (v6 < 4) {
                    return 2;
                }
                return 0;
            }
            if (v6 < 6) {
                return 2;
            }
            return 0;
        L16_l:;
            ;
            if (*(s8 *)(a1 + 1) == 2 || *(s8 *)(a1 + 1) == 3) {
                v8 = *(s8 *)(a1 + 2);
                if (v8 >= 1 && v8 < 29) {
                    if (*(s8 *)(v1 + 77) != 0) {
                        if (*(s32 *)(v1 + 60) > 0x6b6c) {
                            if (v6 == 0) {
                                return 2;
                            }
                            return 0;
                        }
                        if (v6 < 4) {
                                return 2;
                            }
                            return 0;
                    }
                    goto L28_l;
                }
            }
            if (*(s8 *)(a1 + 1) == 4) {
                v7 = *(s8 *)(a1 + 2);
                if (v7 >= 1 && v7 < 29) {
                    if (*(s8 *)(v1 + 77) != 0) {
                        if (*(s32 *)(v1 + 60) > 0x6b6c) {
                            goto L28_l;
                        }
                        goto L41_l;
                    }
                    if (*(s32 *)(v1 + 60) <= 0x445c) {
                        return 1;
                    }
                    return 2;
                }
            }
            v2 = *(s8 *)(a1 + 2);
            if (v2 < 1 && (*(s8 *)(a1 + 1) == 1 || *(s8 *)(a1 + 1) == 8)) {
                if (*(s8 *)(v1 + 77) != 0) {
                    return 2;
                }
                v5 = *(s32 *)(v1 + 60);
                if (v5 > 0xafc8) {
                    return 2;
                }
                if (v5 > 0x30d4) {
                    return 1;
                }
                return 16;
            }
            if (*(s8 *)(a1 + 1) == 9) {
                if (*(s8 *)(v1 + 77) != 0 && *(s32 *)(v1 + 60) > 0x7530) {
                    goto L41_l;
                }
                if (*(s8 *)(v1 + 77) != 0) {
                    return 1;
                }
                if (*(s32 *)(v1 + 60) > 0x4e20) {
                    return 1;
                }
                return 32;
            }
            if (*(s8 *)(a1 + 1) == 0 && v2 >= 29) {
                if (*(s32 *)(v1 + 60) > 0x88b8) {
                    return 4;
                }
                return 64;
            }
            goto L48_l;
        L28_l:;
            ;
            if (v6 < 3) {
                return 2;
            }
            return 0;
        L41_l:;
            ;
            return 2;
        }
    }
L48_l:;
    ;
    return 0;
}
