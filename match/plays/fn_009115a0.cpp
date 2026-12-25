#include "match.h"

struct T {
    s32 fn_004a4850(s32);
    s32 fn_009115a0(s32, s8, u8, u8, u8);
};

s32 T::fn_009115a0(s32 a1, s8 a2, u8 a3, u8 a4, u8 a5)
{
    s32 self = (s32)this;
    s32 v1;
    s8 v2;
    s8 v3;
    s32 v4;
    s8 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s8 v13;
    s8 v14;
    s8 v15;
    s8 v16;
    u32 v17;
    u32 v18;
    u32 v19;
    s8 v20;
    s8 v21;
    u32 v22;
    u32 v23;
    u32 v24;
    s8 v25;
    u32 v26;
    u32 v27;
    u32 v28;
    u32 v29;
    u32 v30;
    u32 v31;
    v1 = ((T *)*(s32 *)(self + 8))->fn_004a4850(a1);
    v25 = *(s8 *)(self + 186);
    if (v25 == 0) {
        if (a2 != -1) {
            if (a2 < 5) {
                v31 = a4 - 1;
                switch ((s32)v31) {
                case 0:
                    v12 = 1;
                    break;
                case 1:
                    v12 = 6;
                    break;
                case 2:
                    v12 = 11;
                    break;
                case 3:
                    v12 = 16;
                    break;
                case 4:
                    v12 = 21;
                    break;
                default:
                    v12 = (s8)a4;
                    break;
                }
                v5 = v12;
                v21 = v12;
                a4 = v12;
                v30 = a5 - 1;
                switch ((s32)v30) {
                case 0:
                    v4 = 1;
                    break;
                case 1:
                    v4 = 6;
                    break;
                case 2:
                    v4 = 11;
                    break;
                case 3:
                    v4 = 16;
                    break;
                case 4:
                    v4 = 21;
                    break;
                default:
                    v4 = a5;
                    break;
                }
                v2 = v4;
                v3 = v4;
                a5 = v4;
                v29 = a3 - 1;
                switch ((s32)v29) {
                case 1:
                    *(s8 *)(v1 + 116) = v12;
                    *(s8 *)(v1 + 115) = 6;
                    *(s8 *)(v1 + 117) = v4;
                    return v1;
                case 2:
                    *(s8 *)(v1 + 116) = v12;
                    *(s8 *)(v1 + 115) = 11;
                    *(s8 *)(v1 + 117) = v4;
                    return v1;
                case 3:
                    *(s8 *)(v1 + 116) = v12;
                    *(s8 *)(v1 + 115) = 16;
                    *(s8 *)(v1 + 117) = v4;
                    return v1;
                case 4:
                    goto L34_l;
                case 0:
                    goto L88_l;
                default:
                    goto L152_l;
                }
            } else {
                goto L151_l;
            }
        }
    } else {
        if (v25 == 1) {
            if (a2 == -1) {
                goto L26_l;
            }
            if (a2 < 4) {
                v28 = a4 - 1;
                switch ((s32)v28) {
                case 0:
                    v11 = 1;
                    break;
                case 1:
                    v11 = 5;
                    break;
                case 2:
                    v11 = 9;
                    break;
                case 3:
                    v11 = 13;
                    break;
                case 4:
                    v11 = 17;
                    break;
                case 5:
                    v11 = 21;
                    break;
                default:
                    v11 = (s8)a4;
                    break;
                }
                v5 = v11;
                v13 = v11;
                v14 = v11;
                v15 = v11;
                v16 = v11;
                v21 = v11;
                a4 = v11;
                v27 = a5 - 1;
                switch ((s32)v27) {
                case 0:
                    a5 = 1;
                    break;
                case 1:
                    a5 = 5;
                    break;
                case 2:
                    a5 = 9;
                    break;
                case 3:
                    a5 = 13;
                    break;
                case 4:
                    a5 = 17;
                    break;
                case 5:
                    a5 = 21;
                    break;
                default:
                    break;
                }
                v26 = a3 - 1;
                v2 = a5;
                if (v26 <= 5) {
                    v3 = a5;
                    switch ((s32)v26) {
                    case 5:
                        goto L34_l;
                    case 0:
                        goto L88_l;
                    case 1:
                        break;
                    case 2:
                        goto L134_l;
                    case 3:
                        goto L135_l;
                    case 4:
                        goto L136_l;
                    }
                } else {
                    goto L152_l;
                }
            } else {
                goto L151_l;
            }
        } else {
            if (v25 == 2) {
                if (a2 == -1) {
                    switch (a4) {
                    case 2:
                        v10 = 25;
                        break;
                    case 1:
                        v10 = 1;
                        break;
                    default:
                        v10 = (s8)a4;
                        break;
                    }
                    v5 = v10;
                    v20 = v10;
                    switch (a5) {
                    case 2:
                        a5 = 25;
                        break;
                    case 1:
                        a5 = 19;
                        break;
                    default:
                        break;
                    }
                    if (a3 != 1) {
                        v2 = a5;
                        if (a3 == 2) {
                            *(s8 *)(v1 + 116) = v10;
                            *(s8 *)(v1 + 115) = 25;
                            *(s8 *)(v1 + 117) = a5;
                            return v1;
                        }
                        goto L152_l;
                    }
                } else if (a2 < 5) {
                    v24 = a4 - 1;
                    switch ((s32)v24) {
                    case 0:
                        v9 = 1;
                        break;
                    case 1:
                        v9 = 7;
                        break;
                    case 2:
                        v9 = 13;
                        break;
                    case 3:
                        v9 = 19;
                        break;
                    default:
                        v9 = (s8)a4;
                        break;
                    }
                    v5 = v9;
                    v14 = v9;
                    v20 = v9;
                    v21 = v9;
                    v23 = a5 - 1;
                    switch ((s32)v23) {
                    case 0:
                        a5 = 4;
                        break;
                    case 1:
                        a5 = 7;
                        break;
                    case 2:
                        a5 = 13;
                        break;
                    case 3:
                        a5 = 19;
                        break;
                    default:
                        break;
                    }
                    v22 = a3 - 1;
                    v2 = a5;
                    if (v22 <= 3) {
                        v3 = a5;
                        switch ((s32)v22) {
                        case 0:
                            goto L88_l;
                        case 1:
                            *(s8 *)(v1 + 116) = v9;
                            *(s8 *)(v1 + 115) = 7;
                            *(s8 *)(v1 + 117) = a5;
                            return v1;
                        case 3:
                            break;
                        case 2:
                            goto L135_l;
                        }
                    } else {
                        goto L152_l;
                    }
                } else {
                    switch (a4) {
                    case 2:
                        v8 = 4;
                        break;
                    case 1:
                        v8 = 1;
                        break;
                    default:
                        v8 = (s8)a4;
                        break;
                    }
                    v5 = v8;
                    v21 = v8;
                    switch (a5) {
                    case 2:
                        v3 = 4;
                        break;
                    case 1:
                        v3 = 1;
                        break;
                    default:
                        v3 = a5;
                        break;
                    }
                    if (a3 != 1) {
                        v2 = v3;
                        if (a3 == 2) {
                            *(s8 *)(v1 + 116) = v8;
                            *(s8 *)(v1 + 115) = 4;
                            *(s8 *)(v1 + 117) = v3;
                            return v1;
                        }
                        goto L152_l;
                    }
                    goto L88_l;
                }
                *(s8 *)(v1 + 116) = v20;
                *(s8 *)(v1 + 115) = 19;
                *(s8 *)(v1 + 117) = a5;
                return v1;
            }
            if (a2 == -1) {
                goto L26_l;
            }
            if (a2 < 4) {
                v19 = a4 - 1;
                switch ((s32)v19) {
                case 0:
                    v7 = 1;
                    break;
                case 1:
                    v7 = 5;
                    break;
                case 2:
                    v7 = 9;
                    break;
                case 3:
                    v7 = 13;
                    break;
                case 4:
                    v7 = 17;
                    break;
                case 5:
                    v7 = 21;
                    break;
                default:
                    v7 = (s8)a4;
                    break;
                }
                v5 = v7;
                v13 = v7;
                v14 = v7;
                v15 = v7;
                v16 = v7;
                a4 = v7;
                v18 = a5 - 1;
                switch ((s32)v18) {
                case 0:
                    a5 = 3;
                    break;
                case 1:
                    a5 = 5;
                    break;
                case 2:
                    a5 = 9;
                    break;
                case 3:
                    a5 = 13;
                    break;
                case 4:
                    a5 = 17;
                    break;
                case 5:
                    a5 = 21;
                    break;
                default:
                    break;
                }
                v17 = a3 - 1;
                v2 = a5;
                switch ((s32)v17) {
                case 5:
                    goto L34_l;
                case 0:
                    *(s8 *)(v1 + 116) = v7;
                    *(s8 *)(v1 + 115) = 3;
                    *(s8 *)(v1 + 117) = a5;
                    return v1;
                case 1:
                    break;
                case 2:
                    goto L134_l;
                case 3:
                    goto L135_l;
                case 4:
                    goto L136_l;
                default:
                    goto L152_l;
                }
            } else {
                if (a2 == 4) {
                    switch (a4) {
                    case 2:
                        v6 = 3;
                        break;
                    case 1:
                        v6 = 1;
                        break;
                    default:
                        v6 = (s8)a4;
                        break;
                    }
                    v5 = v6;
                    v21 = v6;
                    switch (a5) {
                    case 2:
                        v3 = 3;
                        break;
                    case 1:
                        v3 = 1;
                        break;
                    default:
                        v3 = a5;
                        break;
                    }
                    if (a3 != 1) {
                        v2 = v3;
                        if (a3 == 2) {
                            *(s8 *)(v1 + 116) = v6;
                            *(s8 *)(v1 + 115) = 3;
                            *(s8 *)(v1 + 117) = v3;
                            return v1;
                        }
                        goto L152_l;
                    }
                    goto L88_l;
                }
                goto L151_l;
            }
        }
        *(s8 *)(v1 + 116) = v16;
        *(s8 *)(v1 + 115) = 5;
        *(s8 *)(v1 + 117) = a5;
        return v1;
    L134_l:;
        ;
        *(s8 *)(v1 + 116) = v15;
        *(s8 *)(v1 + 115) = 9;
        *(s8 *)(v1 + 117) = a5;
        return v1;
    L135_l:;
        ;
        *(s8 *)(v1 + 116) = v14;
        *(s8 *)(v1 + 115) = 13;
        *(s8 *)(v1 + 117) = a5;
        return v1;
    L136_l:;
        ;
        *(s8 *)(v1 + 116) = v13;
        *(s8 *)(v1 + 115) = 17;
        *(s8 *)(v1 + 117) = a5;
        return v1;
    }
L26_l:;
    ;
    switch (a4) {
    case 2:
        a4 = 25;
        break;
    case 1:
        a4 = 1;
        break;
    default:
        break;
    }
    switch (a5) {
    default:
        break;
    case 2:
        a5 = 25;
        break;
    case 1:
        a5 = 21;
        break;
    }
    if (a3 != 1) {
        v2 = a5;
        v5 = a4;
        if (a3 == 2) {
            *(s8 *)(v1 + 116) = a4;
            *(s8 *)(v1 + 115) = 25;
            *(s8 *)(v1 + 117) = a5;
            return v1;
        }
        goto L152_l;
    }
L34_l:;
    ;
    *(s8 *)(v1 + 116) = a4;
    *(s8 *)(v1 + 115) = 21;
    *(s8 *)(v1 + 117) = a5;
    return v1;
L88_l:;
    ;
    *(s8 *)(v1 + 116) = v21;
    *(s8 *)(v1 + 115) = 1;
    *(s8 *)(v1 + 117) = v3;
    return v1;
L151_l:;
    ;
    v5 = a4;
    v2 = a5;
L152_l:;
    ;
    *(s8 *)(v1 + 116) = v5;
    *(s8 *)(v1 + 115) = a3;
    *(s8 *)(v1 + 117) = v2;
    return v1;
}
