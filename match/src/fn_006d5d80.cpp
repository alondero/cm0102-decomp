#include "match.h"

s32 fn_0090cfc0(s32);
struct T {
    s16 fn_006d5d80(s32, u32, s8);
};

s16 T::fn_006d5d80(s32 a1, u32 a2, s8 a3)
{
    s32 self = (s32)this;
    s16 v1;
    s16 v2;
    s8 v3;
    s16 v4;
    s16 v5;
    s16 v6;
    s16 v7;
    v3 = 0;
    if (fn_0090cfc0(3) != 0) {
        return *(s16 *)a1;
    }
    if ((s8)a2 == 4 || (s8)a2 == 3 || (s8)a2 == 2) {
        v3 = 1;
    }
    if (a3 == 1) {
        v7 = *(s16 *)a1;
        if (v7 == 0x216f) {
            return 0x2199;
        }
        if (v7 == 0x2150) {
            return 0x2197;
        }
        if (v7 == 0x2112) {
            return 0x2195;
        }
        if (v7 == 0x1fee) {
            return 0x218d;
        }
        if (v7 == 0x1f49) {
            return 0x2182;
        }
        if (v7 == 0x205a) {
            return 0x2190;
        }
        if (v7 == 0x205b) {
            return 0x2191;
        }
        if (v7 == 0x2079) {
            return 0x2192;
        }
    } else {
        if (a3 == 2) {
            v6 = *(s16 *)a1;
            if (v6 == 0x216f) {
                return 0x2199;
            }
            if (v6 == 0x2150) {
                return 0x2197;
            }
            if (v6 == 0x2112) {
                return 0x2195;
            }
            if (v6 == 0x1fe6) {
                return 0x2193;
            }
            if (v6 == 0x1fee) {
                return 0x218d;
            }
            if (v6 == 0x1f48) {
                return 0x2181;
            }
            if (v6 == 0x1f41) {
                return 0x2180;
            }
            if (v6 == 0x1f44) {
                return 0x2187;
            }
            if (v6 == 0x1f86) {
                return 0x2189;
            }
            if (v6 == 0x1fa2) {
                return 0x218a;
            }
        } else {
            if (a3 == 8) {
                v5 = *(s16 *)a1;
                if (v5 == 0x216f) {
                    return 0x2199;
                }
                if (v5 == 0x2150) {
                    return 0x2197;
                }
                if (v5 == 0x2112) {
                    return 0x2195;
                }
                if (v5 == 0x1fe6) {
                    return 0x2193;
                }
                if (v5 == 0x1fee) {
                    return 0x218d;
                }
                if (v5 == 0x205a) {
                    return 0x218e;
                }
                if (v5 == 0x205b) {
                    return 0x218f;
                }
                if (v5 == 0x1f4b) {
                    return 0x2183;
                }
                if (v5 == 0x1f41) {
                    return 0x2184;
                }
                if (v5 == 0x1f4a) {
                    return 0x2188;
                }
            } else {
                if (a3 != 64) {
                    if (a3 == 16) {
                        if (*(s16 *)a1 == 0x1f48) {
                            return 0x2185;
                        }
                    } else {
                        if (a3 == 32 && fn_0090cfc0(3) == 0) {
                            v4 = *(s16 *)a1;
                            if (v4 == 0x216f) {
                                return 0x2199;
                            }
                            if (v4 == 0x1fee) {
                                return 0x218d;
                            }
                            if (v4 == 0x1f42) {
                                return 0x217c;
                            }
                            if (v4 == 0x1f4b) {
                                return 0x217d;
                            }
                            if (v4 == 0x1f48) {
                                return 0x2186;
                            }
                        }
                    }
                }
            }
        }
    }
    if (v3 != 0) {
        v2 = *(s16 *)a1;
        if (v2 == 0x2112) {
            return 0x2196;
        }
        if (v2 == 0x1fa6) {
            return 0x2194;
        }
        if (v2 == 0x1f8b) {
            return 0x218b;
        }
        if (v2 == 0x1fbf) {
            return 0x218c;
        }
        if (v2 == 0x211f) {
            return 0x217f;
        }
    }
    if ((((s8 *)&a2)[1] == 3 || ((s8 *)&a2)[1] == 4 || ((s8 *)&a2)[1] == 5) && *(s16 *)a1 == 0x1f4b) {
        return 0x217e;
    }
    v1 = *(s16 *)a1;
    return v1;
}
