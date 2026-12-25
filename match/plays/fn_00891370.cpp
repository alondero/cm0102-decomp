#include "match.h"

extern "C" s32 g_009cf5f4;
extern "C" s32 g_009cf5f8;
extern "C" s32 g_009cf5fc;
extern "C" s32 g_009cf600;
extern "C" s32 g_009cf604;
extern "C" s32 g_009cf608;
struct T {
    u32 fn_00891370(s32, s32);
};

#pragma optimize("p", on)
u32 T::fn_00891370(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    double v1;
    s32 v2;
    s32 v3;
    double v4;
    v3 = *(s32 *)(a1 + 105);
    if (v3 != 0) {
        v2 = *(s32 *)(v3 + 56);
        if (v2 != 0) {
            v1 = *(double *)(v2 + 43);
            v4 = *(double *)(v2 + 35);
            if (a2 == g_009cf5f4) {
                if (v4 < 54.0) {
                    return 100;
                }
                if (v4 < 55.0) {
                    return 80;
                }
                if (v4 < 56.0) {
                    return 70;
                }
                if (v4 < 57.0) {
                    return 60;
                }
                if (v4 < 59.0) {
                    return 40;
                }
            } else if (a2 == g_009cf5f8) {
                if (v4 > 62.0) {
                    return 100;
                }
                if (v4 > 61.0) {
                    return 90;
                }
                if (v4 > 60.0) {
                    return 70;
                }
                if (v4 > 58.0) {
                    return 50;
                }
            } else {
                if (a2 == g_009cf600) {
                    if (v4 > 57.0 && v4 < 59.0 && v1 > 14.0 && v1 < 17.0) {
                        return 100;
                    }
                    if (v4 <= 56.0) {
                        goto L61_l;
                    }
                } else {
                    if (a2 == g_009cf608) {
                        if (v4 > 58.0 && v4 < 58.5 && v1 < 15.0) {
                            return 100;
                        }
                        if (v4 > 57.5) {
                            if (v4 < 59.0) {
                                if (v1 < 16.0) {
                                    goto L60_l;
                                }
                                goto L62_l;
                            }
                            goto L62_l;
                        }
                        goto L61_l;
                    }
                    if (a2 == g_009cf5fc) {
                        if (v4 > 57.0 && v4 < 59.0 && v1 > 17.0) {
                            return 100;
                        }
                        if (v4 > 56.0) {
                            if (v4 < 60.0 && v1 > 16.0) {
                                return 80;
                            }
                            goto L62_l;
                        }
                        goto L61_l;
                    }
                    if (a2 == g_009cf604) {
                        if (v4 > 59.3 && v4 < 59.7 && v1 > 14.0 && v1 < 17.0) {
                            return 100;
                        }
                        if (v4 <= 59.0) {
                            goto L61_l;
                        }
                    } else {
                        goto L61_l;
                    }
                }
                if (v4 < 60.0 && v1 > 13.0) {
                    if (v1 >= 18.0) {
                        goto L62_l;
                    }
                } else {
                    goto L62_l;
                }
            L60_l:;
                ;
                return 80;
            L61_l:;
                ;
            }
        L62_l:;
            ;
            return 0;
        }
    }
    return 20;
}
