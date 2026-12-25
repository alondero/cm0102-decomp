#include "match.h"

u32 fn_00932c30(s32, s32, s32, s32);
extern "C" u32 fn_00945bfe(s32, s32, s32, s32);

u32 fn_0054ffd0(s32 a1, s32 a2, u32 a3, u32 a4)
{
    u32 v1;
    s32 v2;
    u32 v3;
    u32 v4;
    u32 v5;
    u32 v6;
    u32 v7;
    u32 v8;
    u32 v9;
    u32 v10;
    u32 v11;
    u32 v12;
    u32 v13;
    v1 = 0;
    if (*(u32 *)((u8 *)&a3 + 4) > 0) {
        v2 = *(s32 *)&a3 + 56;
        while (1) {
            if (a2 != 0) {
                v13 = fn_00932c30(v2 - 56, 4, 1, a1);
            } else {
                v13 = fn_00945bfe(v2 - 56, 4, 1, a1);
            }
            if (v13 >= 1) {
                if (a2 != 0) {
                    v12 = fn_00932c30(v2 - 52, 51, 1, a1);
                } else {
                    v12 = fn_00945bfe(v2 - 52, 51, 1, a1);
                }
                if (v12 >= 1) {
                    if (a2 != 0) {
                        v11 = fn_00932c30(v2, 26, 1, a1);
                    } else {
                        v11 = fn_00945bfe(v2, 26, 1, a1);
                    }
                    if (v11 >= 1) {
                        if (a2 != 0) {
                            v10 = fn_00932c30(v2 + 27, 4, 1, a1);
                        } else {
                            v10 = fn_00945bfe(v2 + 27, 4, 1, a1);
                        }
                        if (v10 >= 1) {
                            if (a2 != 0) {
                                v9 = fn_00932c30(v2 + 31, 1, 1, a1);
                            } else {
                                v9 = fn_00945bfe(v2 + 31, 1, 1, a1);
                            }
                            if (v9 >= 1) {
                                if (a2 != 0) {
                                    v8 = fn_00932c30(v2 + 32, 1, 1, a1);
                                } else {
                                    v8 = fn_00945bfe(v2 + 32, 1, 1, a1);
                                }
                                if (v8 >= 1) {
                                    if (a2 != 0) {
                                        v7 = fn_00932c30(v2 + 33, 4, 1, a1);
                                    } else {
                                        v7 = fn_00945bfe(v2 + 33, 4, 1, a1);
                                    }
                                    if (v7 >= 1) {
                                        if (a2 != 0) {
                                            v6 = fn_00932c30(v2 + 37, 4, 1, a1);
                                        } else {
                                            v6 = fn_00945bfe(v2 + 37, 4, 1, a1);
                                        }
                                        if (v6 >= 1) {
                                            if (a2 != 0) {
                                                v5 = fn_00932c30(v2 + 41, 4, 1, a1);
                                            } else {
                                                v5 = fn_00945bfe(v2 + 41, 4, 1, a1);
                                            }
                                            if (v5 >= 1) {
                                                if (a2 != 0) {
                                                    v4 = fn_00932c30(v2 + 45, 4, 1, a1);
                                                } else {
                                                    v4 = fn_00945bfe(v2 + 45, 4, 1, a1);
                                                }
                                                if (v4 >= 1) {
                                                    if (a2 != 0) {
                                                        v3 = fn_00932c30((u32)&a3, 1, 1, a1);
                                                    } else {
                                                        v3 = fn_00945bfe((u32)&a3, 1, 1, a1);
                                                    }
                                                    if (v3 >= 1) {
                                                        *(s16 *)(v2 + 49) = *(u8 *)&a3;
                                                        v1 = v1 + 1;
                                                        v2 = v2 + 107;
                                                        if (v1 >= *(u32 *)((u8 *)&a3 + 4)) {
                                                            break;
                                                        }
                                                    } else {
                                                        goto L48_l;
                                                    }
                                                } else {
                                                    goto L48_l;
                                                }
                                            } else {
                                                goto L48_l;
                                            }
                                        } else {
                                            goto L48_l;
                                        }
                                    } else {
                                        goto L48_l;
                                    }
                                } else {
                                    goto L48_l;
                                }
                            } else {
                                goto L48_l;
                            }
                        } else {
                            goto L48_l;
                        }
                    } else {
                        goto L48_l;
                    }
                } else {
                    goto L48_l;
                }
            } else {
                goto L48_l;
            }
        }
        goto L47_l;
    L48_l:;
        ;
        return 0;
    }
L47_l:;
    ;
    return 1;
}
